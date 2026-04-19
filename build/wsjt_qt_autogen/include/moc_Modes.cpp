/****************************************************************************
** Meta object code from reading C++ file 'Modes.hpp'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../Modes.hpp"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Modes.hpp' doesn't include <QObject>."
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
struct qt_meta_stringdata_Modes_t {
    uint offsetsAndSizes[10];
    char stringdata0[6];
    char stringdata1[5];
    char stringdata2[4];
    char stringdata3[4];
    char stringdata4[29];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_Modes_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_Modes_t qt_meta_stringdata_Modes = {
    {
        QT_MOC_LITERAL(0, 5),  // "Modes"
        QT_MOC_LITERAL(6, 4),  // "Mode"
        QT_MOC_LITERAL(11, 3),  // "ALL"
        QT_MOC_LITERAL(15, 3),  // "JS8"
        QT_MOC_LITERAL(19, 28)   // "MODES_END_SENTINAL_AND_COUNT"
    },
    "Modes",
    "Mode",
    "ALL",
    "JS8",
    "MODES_END_SENTINAL_AND_COUNT"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_Modes[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       1,   14, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // enums: name, alias, flags, count, data
       1,    1, 0x0,    3,   19,

 // enum data: key, value
       2, uint(Modes::ALL),
       3, uint(Modes::JS8),
       4, uint(Modes::MODES_END_SENTINAL_AND_COUNT),

       0        // eod
};

Q_CONSTINIT const QMetaObject Modes::staticMetaObject = { {
    QMetaObject::SuperData::link<QAbstractListModel::staticMetaObject>(),
    qt_meta_stringdata_Modes.offsetsAndSizes,
    qt_meta_data_Modes,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_Modes_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<Modes, std::true_type>
    >,
    nullptr
} };

void Modes::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    (void)_o;
    (void)_id;
    (void)_c;
    (void)_a;
}

const QMetaObject *Modes::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Modes::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Modes.stringdata0))
        return static_cast<void*>(this);
    return QAbstractListModel::qt_metacast(_clname);
}

int Modes::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QAbstractListModel::qt_metacall(_c, _id, _a);
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
