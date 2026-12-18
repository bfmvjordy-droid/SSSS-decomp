#-------------------------------------------------
#
# Project created by QtCreator 2016-01-10T12:20:40
#
#-------------------------------------------------

QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

TARGET = ssssmins
TEMPLATE = app


SOURCES += main.cpp\
        mainwindow.cpp \
    ../sssscommon/tinyxml/tinystr.cpp \
    ../sssscommon/tinyxml/tinyxml.cpp \
    ../sssscommon/tinyxml/tinyxmlerror.cpp \
    ../sssscommon/tinyxml/tinyxmlparser.cpp \
    ../sssscommon/BaseFile.cpp \
    ../sssscommon/CdcFile.cpp \
    ../sssscommon/CmsFile.cpp \
    ../sssscommon/CspFile.cpp \
    ../sssscommon/RpdFile.cpp \
    ../sssscommon/SlotsFile.cpp \
    ../sssscommon/SsssData.cpp \
    ../sssscommon/SszFile.cpp \
    ../sssscommon/TdbFile.cpp \
    ../sssscommon/Utils.cpp \
    debug.cpp \
    ../sssscommon/SsminsConfigFile.cpp \
    installdialog.cpp \
    selectdialog.cpp \
    previewdialog.cpp \
    ../sssscommon/SstFile.cpp \
    ../sssscommon/GpdFile.cpp \
    ../sssscommon/GwdFile.cpp

HEADERS  += mainwindow.h \
    ../sssscommon/tinyxml/tinystr.h \
    ../sssscommon/tinyxml/tinyxml.h \
    ../sssscommon/BaseFile.h \
    ../sssscommon/CdcFile.h \
    ../sssscommon/CmsFile.h \
    ../sssscommon/common.h \
    ../sssscommon/CspFile.h \
    ../sssscommon/debug.h \
    ../sssscommon/RpdFile.h \
    ../sssscommon/SlotsFile.h \
    ../sssscommon/SsssData.h \
    ../sssscommon/SszFile.h \
    ../sssscommon/TdbFile.h \
    ../sssscommon/Utils.h \
    ../sssscommon/SsminsConfigFile.h \
    installdialog.h \
    selectdialog.h \
    previewdialog.h \
    ../sssscommon/SstFile.h \
    ../sssscommon/GpdFile.h \
    ../sssscommon/GwdFile.h

FORMS    += mainwindow.ui \
    installdialog.ui \
    selectdialog.ui \
    previewdialog.ui

INCLUDEPATH += ../sssscommon
 
QMAKE_CXXFLAGS += -mno-ms-bitfields -std=c++11 -DTIXML_USE_STL 

LIBS += -lzip -lstdc++

RESOURCES += \
    resources.qrc
	
win32:RC_ICONS += ssssmins.ico


