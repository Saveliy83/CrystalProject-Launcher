# Crystal Project Launcher

Специализированная сборка PrismLauncher-Cracked для сервера Crystal Project.

## Что изменено

- В мастере создания профиля оставлен только Crystal Project — выбор версии Minecraft и загрузчика скрыт.
- Профиль фиксирован на Minecraft Java Edition **26.3** и Fabric Loader **0.20.1**.
- При установке загружаются 34 клиентских JAR-мода из `Saveliy83/modsforlauncher`.
- Конфигурации из исходной папки `моды для лаунчера/крутая сборка/config` попадают в профиль автоматически.
- В список серверов Minecraft автоматически добавляется **Crystal Project** (`crystal-project.xyz`).
- Название приложения изменено на Crystal Project Launcher.
- Главная страница переработана в фирменную тёмную фиолетово-синюю тему: боковая навигация, большая карточка сборки, обложка, состояние установки и одна основная кнопка установки/запуска.
- Встроенный механизм Prism автоматически обнаруживает или скачивает Mojang Java, требуемую метаданными Minecraft. Для Minecraft 26.3 метаданные указывают Java 25 (`java-runtime-epsilon`).

Пакет `launcher/resources/modpacks/crystal-project.mrpack` содержит manifest и конфиги; сами JAR-файлы скачиваются при установке, а не встраиваются в исполняемый файл. SHA-512 каждого JAR сверяется с manifest.

## Требования

- Minecraft Java Edition 26.3 требует **Java 25**. При первом запуске Prism автоматически скачивает совместимый Mojang runtime, если его нет на компьютере; вручную указывать путь к Java не требуется.
- Во время установки сборки и первой загрузки Java нужно подключение к интернету.
- Сервер `crystal-project.xyz` автоматически появляется в списке серверов Minecraft после установки профиля.

## Сборка

Сборка использует оригинальную систему CMake и зависимости исходного Prism Launcher. При работе из ZIP недостающий submodule `libnbtplusplus` скачивается автоматически CI. Инструкции по установке зависимостей и сборке находятся в `README.md` исходного проекта. Пример:

```bash
cmake -S . -B build -DLauncher_ENABLE_JAVA_DOWNLOADER=ON
cmake --build build --parallel
```

## Источник модов

JAR-файлы скачиваются с:
https://github.com/Saveliy83/modsforlauncher

Пакет установщика строится из файлов `моды для лаунчера/крутая сборка` в приложенном архиве. Если состав модов меняется, обновите `modrinth.index.json` внутри `crystal-project.mrpack`, включая SHA-512 и размеры файлов.

## Создание Windows-установщика

В репозитории добавлен workflow `.github/workflows/crystal-project-installer.yml`. Он явно включает `Launcher_ENABLE_JAVA_DOWNLOADER=ON`, собирает Windows x64 (MSVC) и прикладывает `Crystal-Project-Launcher-Setup.exe` к GitHub Actions Artifacts. После обновления репозитория запусти workflow повторно, чтобы получить установщик с новой главной страницей и автозагрузкой Java 25. Сборку можно запустить вручную через Actions или автоматически тегом `crystal-project-v*`. Для неподписанного установщика не нужны секреты подписи.

Локальная сборка в текущем Linux-контейнере не завершена: отсутствуют Qt 6, Extra CMake Modules, vcpkg Windows toolchain и NSIS/Windows SDK. Поэтому готовый `.exe` из этой среды не выдаётся как собранный/проверенный файл.

## Исправление неактивной кнопки «Установить»

Ресурс `launcher/resources/modpacks/modpacks.qrc` хранится в статической библиотеке `Launcher_logic`, поэтому он должен быть явно инициализирован в `launcher/main.cpp` через `Q_INIT_RESOURCE(modpacks);`. Без этой строки встроенный `crystal-project.mrpack` может отсутствовать в таблице Qt-ресурсов во время запуска, профиль не получает задачу импорта, а кнопка «Установить» остаётся неактивной.
