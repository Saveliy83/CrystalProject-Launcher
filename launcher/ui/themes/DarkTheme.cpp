// SPDX-License-Identifier: GPL-3.0-only
/*
 *  Prism Launcher - Minecraft Launcher
 *  Copyright (C) 2024 Tayou <git@tayou.org>
 *  Copyright (C) 2024 TheKodeToad <TheKodeToad@proton.me>
 *
 *  This program is free software: you can redistribute it and/or modify
 *  it under the terms of the GNU General Public License as published by
 *  the Free Software Foundation, version 3.
 *
 *  This program is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License
 *  along with this program.  If not, see <https://www.gnu.org/licenses/>.
 *
 * This file incorporates work covered by the following copyright and
 * permission notice:
 *
 *      Copyright 2013-2021 MultiMC Contributors
 *
 *      Licensed under the Apache License, Version 2.0 (the "License");
 *      you may not use this file except in compliance with the License.
 *      You may obtain a copy of the License at
 *
 *          http://www.apache.org/licenses/LICENSE-2.0
 *
 *      Unless required by applicable law or agreed to in writing, software
 *      distributed under the License is distributed on an "AS IS" BASIS,
 *      WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 *      See the License for the specific language governing permissions and
 *      limitations under the License.
 */
#include "DarkTheme.h"

#include <QObject>

QString DarkTheme::id()
{
    return "dark";
}

QString DarkTheme::name()
{
    return QObject::tr("Crystal Project");
}

QPalette DarkTheme::colorScheme()
{
    QPalette palette;
    palette.setColor(QPalette::Window, QColor("#151b38"));
    palette.setColor(QPalette::WindowText, QColor("#f0f2ff"));
    palette.setColor(QPalette::Base, QColor("#171f41"));
    palette.setColor(QPalette::AlternateBase, QColor("#20294d"));
    palette.setColor(QPalette::ToolTipBase, QColor("#242e55"));
    palette.setColor(QPalette::ToolTipText, QColor("#f5f6ff"));
    palette.setColor(QPalette::Text, QColor("#e9edff"));
    palette.setColor(QPalette::Button, QColor("#252f56"));
    palette.setColor(QPalette::ButtonText, QColor("#f0f2ff"));
    palette.setColor(QPalette::BrightText, QColor("#ff7cae"));
    palette.setColor(QPalette::Link, QColor("#c0a0ff"));
    palette.setColor(QPalette::Highlight, QColor("#813ff0"));
    palette.setColor(QPalette::HighlightedText, Qt::white);
    palette.setColor(QPalette::PlaceholderText, QColor("#99a5c9"));
    return fadeInactive(palette, fadeAmount(), fadeColor());
}

double DarkTheme::fadeAmount()
{
    return 0.5;
}

QColor DarkTheme::fadeColor()
{
    return QColor("#151b38");
}

bool DarkTheme::hasStyleSheet()
{
    return true;
}

QString DarkTheme::appStyleSheet()
{
    return QStringLiteral(R"QSS(
        QWidget { color: #edf0ff; selection-background-color: #813ff0; }
        QMainWindow, QDialog { background: #151b38; }
        QMenuBar, QToolBar { background: #1b2344; border: 0; spacing: 6px; }
        QMenuBar::item { padding: 7px 10px; border-radius: 7px; background: transparent; }
        QMenuBar::item:selected, QMenu::item:selected { background: #303b68; }
        QMenu { background: #20294d; border: 1px solid #39466f; border-radius: 9px; padding: 6px; }
        QMenu::item { padding: 7px 22px 7px 12px; border-radius: 6px; }
        QToolBar QToolButton, QToolButton { background: transparent; border: 0; border-radius: 9px; padding: 7px; }
        QToolBar QToolButton:hover, QToolButton:hover { background: #303b68; }
        QPushButton { background: #2a355e; color: #f6f7ff; border: 1px solid #3b4774; border-radius: 10px; padding: 9px 16px; min-height: 18px; }
        QPushButton:hover { background: #374575; border-color: #6652a7; }
        QPushButton:pressed { background: #242d50; }
        QPushButton:disabled { color: #8792b5; background: #222b4b; border-color: #2e385f; }
        QLineEdit, QComboBox, QSpinBox, QDoubleSpinBox, QPlainTextEdit, QTextEdit {
            background: #111832; color: #edf0ff; border: 1px solid #35416b; border-radius: 8px; padding: 7px;
            selection-background-color: #813ff0;
        }
        QLineEdit:focus, QComboBox:focus, QSpinBox:focus, QDoubleSpinBox:focus, QTextEdit:focus { border: 1px solid #a477ff; }
        QComboBox QAbstractItemView { background: #20294d; selection-background-color: #813ff0; border: 1px solid #39466f; }
        QTabWidget::pane { border: 1px solid #2d385f; border-radius: 10px; background: #1a2243; }
        QTabBar::tab { background: #20294d; color: #aeb8d9; padding: 9px 16px; margin: 3px; border-radius: 8px; }
        QTabBar::tab:selected { background: #813ff0; color: white; }
        QGroupBox { border: 1px solid #303b63; border-radius: 10px; margin-top: 12px; padding: 10px; }
        QGroupBox::title { subcontrol-origin: margin; left: 12px; padding: 0 5px; color: #c9b8ff; }
        QTreeView, QListView, QTableView { background: #171f41; alternate-background-color: #1d274a; border: 1px solid #2d385f; border-radius: 9px; }
        QTreeView::item, QListView::item, QTableView::item { padding: 5px; }
        QTreeView::item:selected, QListView::item:selected, QTableView::item:selected { background: #493478; color: white; border-radius: 5px; }
        QHeaderView::section { background: #20294d; color: #d7ddf4; border: 0; border-right: 1px solid #35416b; padding: 7px; }
        QScrollBar:vertical { background: #171f41; width: 10px; margin: 2px; }
        QScrollBar::handle:vertical { background: #46527e; border-radius: 4px; min-height: 24px; }
        QScrollBar::handle:vertical:hover { background: #8a63e6; }
        QScrollBar:horizontal { background: #171f41; height: 10px; margin: 2px; }
        QScrollBar::handle:horizontal { background: #46527e; border-radius: 4px; min-width: 24px; }
        QProgressBar { background: #111832; border: 1px solid #35416b; border-radius: 6px; text-align: center; color: white; }
        QProgressBar::chunk { background: #813ff0; border-radius: 5px; }
        QStatusBar { background: #1b2344; color: #aeb8d9; }
        QToolTip { color: #f6f7ff; background: #29345e; border: 1px solid #7d68c5; padding: 5px; border-radius: 5px; }

        #CrystalRoot { background: #151b38; }
        #CrystalHeader { background: #1b2344; border-bottom: 1px solid #303b63; }
        #CrystalBrand { color: #ffffff; }
        #CrystalHeaderEdition, #CrystalMutedText { color: #9da9d1; }
        #CrystalAccountLabel { color: #c4cbea; }
        #CrystalHeaderButton { background: #242f56; border: 1px solid #3b4774; border-radius: 9px; padding: 8px 12px; }
        #CrystalHeaderButton:hover { background: #34416f; border-color: #7862bb; }
        #CrystalSidebar { background: #1b2344; border: 1px solid #2b365f; border-radius: 16px; }
        #CrystalNavButton { color: #bdc7e8; background: transparent; border: 0; border-radius: 12px; padding: 6px; }
        #CrystalNavButton:hover { color: white; background: #303b68; }
        #CrystalNavButton:checked { color: white; background: #7136d8; }
        #CrystalDashboard { background: transparent; }
        #CrystalEyebrow { color: #ad91ff; font-size: 10px; font-weight: 700; }
        #CrystalHeroCard { background: #1d274a; border: 1px solid #35416b; border-radius: 18px; }
        #CrystalHeroImage { background: #171f41; border: 1px solid #3b4774; border-radius: 13px; }
        #CrystalHeroTitle { color: #ffffff; font-size: 28px; font-weight: 800; }
        #CrystalHeroVersion { color: #b7a0ff; font-size: 15px; font-weight: 600; }
        #CrystalHeroDescription { color: #cbd3ee; font-size: 13px; line-height: 1.45; }
        #CrystalChip { color: #d7caff; background: #302456; border: 1px solid #554080; border-radius: 9px; padding: 7px 10px; font-size: 10px; font-weight: 700; }
        #CrystalInstallState { color: #a7dfca; font-size: 10px; font-weight: 700; }
        #CrystalPrimaryButton { background: #813ff0; color: white; border: 1px solid #9a6aff; border-radius: 12px; padding: 12px 20px; font-size: 13px; font-weight: 800; min-height: 22px; }
        #CrystalPrimaryButton:hover { background: #925bfa; border-color: #bd9cff; }
        #CrystalPrimaryButton:pressed { background: #6930c9; }
        #CrystalInfoPanel { background: #1b2344; border: 1px solid #303b63; border-radius: 13px; }
        #CrystalInfoCaption { color: #9da9d1; font-size: 10px; font-weight: 700; }
        #CrystalInfoValue { color: #e6eaff; font-size: 12px; font-weight: 600; }
    )QSS");
}

QString DarkTheme::tooltip()
{
    return "";
}
