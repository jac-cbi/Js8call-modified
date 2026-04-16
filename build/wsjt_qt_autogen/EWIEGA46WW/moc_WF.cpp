/****************************************************************************
** Meta object code from reading C++ file 'WF.hpp'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../WF.hpp"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'WF.hpp' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.4.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
namespace {
struct qt_meta_stringdata_WF_t {
    uint offsetsAndSizes[10];
    char stringdata0[3];
    char stringdata1[9];
    char stringdata2[8];
    char stringdata3[11];
    char stringdata4[10];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_WF_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_WF_t qt_meta_stringdata_WF = {
    {
        QT_MOC_LITERAL(0, 2),  // "WF"
        QT_MOC_LITERAL(3, 8),  // "Spectrum"
        QT_MOC_LITERAL(12, 7),  // "Current"
        QT_MOC_LITERAL(20, 10),  // "Cumulative"
        QT_MOC_LITERAL(31, 9)   // "LinearAvg"
    },
    "WF",
    "Spectrum",
    "Current",
    "Cumulative",
    "LinearAvg"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_WF[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       1,   14, // enums/sets
       0,    0, // constructors
       4,       // flags
       0,       // signalCount

 // enums: name, alias, flags, count, data
       1,    1, 0x2,    3,   19,

 // enum data: key, value
       2, uint(WF::Spectrum::Current),
       3, uint(WF::Spectrum::Cumulative),
       4, uint(WF::Spectrum::LinearAvg),

       0        // eod
};

Q_CONSTINIT const QMetaObject WF::staticMetaObject = { {
    nullptr,
    qt_meta_stringdata_WF.offsetsAndSizes,
    qt_meta_data_WF,
    nullptr,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_WF_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<void, std::true_type>
    >,
    nullptr
} };

QT_WARNING_POP
QT_END_MOC_NAMESPACE
