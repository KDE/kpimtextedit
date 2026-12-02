# SPDX-FileCopyrightText: none
# SPDX-License-Identifier: BSD-3-Clause

########### CMake Config Files ###########
set(CMAKECONFIG_INSTALL_DIR "${KDE_INSTALL_CMAKEPACKAGEDIR}/KPim6TextEdit")
ecm_setup_version(PROJECT VARIABLE_PREFIX KPIMTEXTEDIT
    VERSION_HEADER "${CMAKE_CURRENT_BINARY_DIR}/kpimtextedit_version.h"
    PACKAGE_VERSION_FILE "${CMAKE_CURRENT_BINARY_DIR}/KPim6TextEditConfigVersion.cmake"
    SOVERSION ${PROJECT_SOVERSION}
)

if(BUILD_TESTING)
    add_subdirectory(autotests)
    add_subdirectory(tests)
endif()

add_library(KPim6TextEdit)
add_library(KPim6::TextEdit ALIAS KPim6TextEdit)

# precompiled headers support
if(ENABLE_PCH)
    target_precompile_headers(
        KPim6TextEdit
        PRIVATE
            <QObject>
            <QString>
            <QStringList>
            <QList>
            <QUrl>
            <QDebug>
            <QTextDocument>
            <QTextCursor>
            <QTextBlock>
            <QTextCharFormat>
            <QTextList>
            <QWidget>
            <QDialog>
            <QDialogButtonBox>
            <QVBoxLayout>
            <QHBoxLayout>
            <QLabel>
            <QPushButton>
            <QCheckBox>
            <QComboBox>
            <QAction>
            <KLocalizedString>
            <memory>
    )
endif()

target_sources(
    KPim6TextEdit
    PRIVATE
        composer-ng/richtextcomposer.cpp
        composer-ng/richtextcomposercontroler.cpp
        composer-ng/richtextcomposeractions.cpp
        composer-ng/klinkdialog.cpp
        composer-ng/nestedlisthelper.cpp
        composer-ng/richtextexternalcomposer.cpp
        composer-ng/richtextcomposerimages.cpp
        composer-ng/richtextcomposeremailquotedecorator.cpp
        composer-ng/richtextcomposeremailquotehighlighter.cpp
        composer-ng/richtextcomposerwidget.cpp
        composer-ng/richtextcomposer.h
        composer-ng/richtextcomposercontroler.h
        composer-ng/richtextcomposeractions.h
        composer-ng/klinkdialog_p.h
        composer-ng/nestedlisthelper_p.h
        composer-ng/richtextexternalcomposer.h
        composer-ng/richtextcomposerimages.h
        composer-ng/richtextcomposeremailquotedecorator.h
        composer-ng/richtextcomposeremailquotehighlighter.h
        composer-ng/richtextcomposerwidget.h
)

target_sources(
    KPim6TextEdit
    PRIVATE
        grantleebuilder/plaintextmarkupbuilder.cpp
        grantleebuilder/markupdirector.cpp
        grantleebuilder/texthtmlbuilder.cpp
        grantleebuilder/plaintextmarkupbuilder.h
        grantleebuilder/markupdirector.h
        grantleebuilder/texthtmlbuilder.h
)

target_sources(
    KPim6TextEdit
    PRIVATE
        inserthtmldialog.cpp
        insertimagedialog.cpp
        insertimagewidget.cpp
        inserttabledialog.cpp
        tableactionmenu.cpp
        tablecellformatdialog.cpp
        tableformatdialog.cpp
        textutils.cpp
        inserttablewidget.cpp
        inserthtmleditor.cpp
        inserthtmldialog.h
        insertimagedialog.h
        insertimagewidget.h
        inserttabledialog.h
        tableactionmenu.h
        tablecellformatdialog.h
        tableformatdialog.h
        textutils.h
        inserttablewidget.h
        inserthtmleditor.h
)

ecm_qt_declare_logging_category(KPim6TextEdit HEADER kpimtextedit_debug.h IDENTIFIER KPIMTEXTEDIT_LOG CATEGORY_NAME org.kde.pim.kpimtextedit
        DESCRIPTION "kpimtextedit (kpimtextedit)" EXPORT KPIMTEXTEDIT
)

if(COMPILE_WITH_UNITY_CMAKE_SUPPORT)
    set_target_properties(
        KPim6TextEdit
        PROPERTIES
            UNITY_BUILD
                ON
    )
endif()
ecm_generate_export_header(KPim6TextEdit
    BASE_NAME kpimtextedit
    VERSION ${KPIMTEXTEDIT_VERSION}
    DEPRECATED_BASE_VERSION 0
    USE_VERSION_HEADER
)

target_include_directories(KPim6TextEdit INTERFACE "$<INSTALL_INTERFACE:${KDE_INSTALL_INCLUDEDIR}/KPim6/KPIMTextEdit;>")
target_include_directories(
    KPim6TextEdit
    PUBLIC
        "$<BUILD_INTERFACE:${KPimTextEdit_SOURCE_DIR}/src;${KPimTextEdit_BINARY_DIR}/src>"
)

target_link_libraries(
    KPim6TextEdit
    PUBLIC
        KF6::TextCustomEditor
        Qt::Core
        Qt::Gui
        Qt::Widgets
        KF6::SonnetUi
    PRIVATE
        KF6::SonnetCore
        KF6::WidgetsAddons
        KF6::KIOWidgets
        KF6::XmlGui
        KF6::I18n
        KF6::SyntaxHighlighting
        KF6::Codecs
        KF6::TextEmoticonsWidgets
)

set_target_properties(
    KPim6TextEdit
    PROPERTIES
        VERSION
            ${KPIMTEXTEDIT_VERSION}
        SOVERSION
            ${KPIMTEXTEDIT_SOVERSION}
        EXPORT_NAME
            PimTextEdit
)

install(TARGETS KPim6TextEdit EXPORT KPim6TextEditTargets ${KDE_INSTALL_TARGETS_DEFAULT_ARGS})

########### Generate Headers ###############
ecm_generate_headers(KPimTextEdit_CamelCase_HEADERS
    HEADER_NAMES
    TextUtils

    PREFIX KPIMTextEdit
    REQUIRED_HEADERS kpimtextedit_HEADERS
)

ecm_generate_headers(KPimTextEdit_CamelCasegrantlee_HEADERS
    HEADER_NAMES
    PlainTextMarkupBuilder
    TextHTMLBuilder
    MarkupDirector
    AbstractMarkupBuilder
    PREFIX KPIMTextEdit
    REQUIRED_HEADERS kpimtextedit_HEADERS
    RELATIVE grantleebuilder
)

ecm_generate_headers(KPimTextEdit_Camelcasecomposerng_HEADERS
    HEADER_NAMES
    RichTextComposer
    RichTextComposerControler
    RichTextComposerImages
    RichTextExternalComposer
    RichTextComposerActions
    RichTextComposerEmailQuoteHighlighter
    RichTextComposerWidget
    REQUIRED_HEADERS KPimTextEdit_composerng_HEADERS
    PREFIX KPIMTextEdit
    RELATIVE composer-ng
)

########### install files ###############
set(KPimTextEdit_includes
    ${kpimtextedit_HEADERS}
    ${KPimTextEdit_composerng_HEADERS}
)

install(
    FILES
        ${CMAKE_CURRENT_BINARY_DIR}/kpimtextedit_export.h
        ${KPimTextEdit_includes}
    DESTINATION ${KDE_INSTALL_INCLUDEDIR}/KPim6/KPIMTextEdit/kpimtextedit
    COMPONENT Devel
)

install(
    FILES
        ${KPimTextEdit_CamelCase_HEADERS}
        ${KPimTextEdit_Camelcasecomposerng_HEADERS}
        ${KPimTextEdit_CamelCasegrantlee_HEADERS}
    DESTINATION ${KDE_INSTALL_INCLUDEDIR}/KPim6/KPIMTextEdit/KPIMTextEdit/
    COMPONENT Devel
)

if(BUILD_TESTING)
    add_subdirectory(composer-ng/autotests)
    add_subdirectory(composer-ng/tests)
    add_subdirectory(grantleebuilder/autotests)
endif()

ecm_qt_install_logging_categories(EXPORT KPIMTEXTEDIT FILE kpimtextedit.categories DESTINATION ${KDE_INSTALL_LOGGINGCATEGORIESDIR})

configure_package_config_file(
    "${CMAKE_CURRENT_SOURCE_DIR}/KPimTextEditConfig.cmake.in"
    "${CMAKE_CURRENT_BINARY_DIR}/KPim6TextEditConfig.cmake"
    INSTALL_DESTINATION ${CMAKECONFIG_INSTALL_DIR}
)

install(
    FILES
        "${CMAKE_CURRENT_BINARY_DIR}/KPim6TextEditConfig.cmake"
        "${CMAKE_CURRENT_BINARY_DIR}/KPim6TextEditConfigVersion.cmake"
    DESTINATION "${CMAKECONFIG_INSTALL_DIR}"
    COMPONENT Devel
)

install(
    EXPORT KPim6TextEditTargets
    DESTINATION "${CMAKECONFIG_INSTALL_DIR}"
    FILE KPim6TextEditTargets.cmake
    NAMESPACE KPim6::
)

install(
    FILES
        ${CMAKE_CURRENT_BINARY_DIR}/kpimtextedit_version.h
    DESTINATION ${KDE_INSTALL_INCLUDEDIR}/KPim6/KPIMTextEdit
    COMPONENT Devel
)
ecm_generate_qdoc(KPim6TextEdit kpimtextedit.qdocconf
    HEADERS
        ${KPimTextEdit_includes}
        kpimtextedit_qdocmoduleheader.h
)

ecm_add_installed_library_check(KPim6TextEdit
    PACKAGE_NAME "KPim6TextEdit"
    PACKAGE_VERSION ${KPIMTEXTEDIT_VERSION}
    PACKAGE_TARGET_NAMESPACE "KPim6::"
)

ecm_installed_library_check_include_strings(KPim6TextEdit
    HEADERS ${KPimTextEdit_includes}
    PREFIX kpimtextedit
)

ecm_installed_library_check_include_strings(KPim6TextEdit
    HEADERS
            ${KPimTextEdit_CamelCase_HEADERS}
        ${KPimTextEdit_Camelcasecomposerng_HEADERS}
        ${KPimTextEdit_CamelCasegrantlee_HEADERS}
    PREFIX KPIMTextEdit
)
