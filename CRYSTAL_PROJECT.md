# Crystal Project Launcher

Специализированная сборка PrismLauncher-Cracked для сервера Crystal Project.

## Что изменено

- В мастере создания профиля оставлен только Crystal Project — выбор версии Minecraft и загрузчика скрыт.
- Профиль фиксирован на Minecraft Java Edition **26.3** и Fabric Loader **0.20.1**.
- При установке загружаются 34 клиентских JAR-мода из `Saveliy83/modsforlauncher`.
- Конфигурации из исходной папки `моды для лаунчера/крутая сборка/config` попадают в профиль автоматически.
- В список серверов Minecraft автоматически добавляется **Crystal Project** (`crystal-project.xyz`).
- Название приложения изменено на Crystal Project Launcher.

Пакет `launcher/resources/modpacks/crystal-project.mrpack` содержит manifest и конфиги; сами JAR-файлы скачиваются при установке, а не встраиваются в исполняемый файл. SHA-512 каждого JAR сверяется с manifest.

## Требования

- Minecraft Java Edition 26.3 требует **Java 25**.
- Во время первой установки нужно подключение к интернету.
- Сервер `crystal-project.xyz` автоматически появляется в списке серверов Minecraft после установки профиля.

## Сборка

Сборка использует оригинальную систему CMake и зависимости исходного Prism Launcher. При работе из ZIP недостающий submodule `libnbtplusplus` скачивается автоматически CI. Инструкции по установке зависимостей и сборке находятся в `README.md` исходного проекта. Пример:

```bash
cmake -S . -B build
cmake --build build --parallel
```

## Источник модов

JAR-файлы скачиваются с:
https://github.com/Saveliy83/modsforlauncher

Пакет установщика строится из файлов `моды для лаунчера/крутая сборка` в приложенном архиве. Если состав модов меняется, обновите `modrinth.index.json` внутри `crystal-project.mrpack`, включая SHA-512 и размеры файлов.

## Создание Windows-установщика

В репозитории добавлен workflow `.github/workflows/crystal-project-installer.yml`. После публикации исходников в GitHub он собирает Windows x64 (MSVC) и прикладывает `Crystal-Project-Launcher-Setup.exe` к GitHub Actions Artifacts. Сборку можно запустить вручную через Actions или автоматически тегом `crystal-project-v*`. Для неподписанного установщика не нужны секреты подписи.

Локальная сборка в текущем Linux-контейнере не завершена: отсутствуют Qt 6, Extra CMake Modules, vcpkg Windows toolchain и NSIS/Windows SDK. Поэтому готовый `.exe` из этой среды не выдаётся как собранный/проверенный файл.
