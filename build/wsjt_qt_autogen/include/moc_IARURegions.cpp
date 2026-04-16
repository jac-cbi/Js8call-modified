/****************************************************************************
** Meta object code from reading C++ file 'IARURegions.hpp'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../IARURegions.hpp"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'IARURegions.hpp' doesn't include <QObject>."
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
struct qt_meta_stringdata_IARURegions_t {
    uint offsetsAndSizes[14];
    char stringdata0[12];
    char stringdata1[7];
    char stringdata2[4];
    char stringdata3[3];
    char stringdata4[3];
    char stringdata5[3];
    char stringdata6[9];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_IARURegions_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_IARURegions_t qt_meta_stringdata_IARURegions = {
    {
        QT_MOC_LITERAL(0, 11),  // "IARURegions"
        QT_MOC_LITERAL(12, 6),  // "Region"
        QT_MOC_LITERAL(19, 3),  // "ALL"
        QT_MOC_LITERAL(23, 2),  // "R1"
        QT_MOC_LITERAL(26, 2),  // "R2"
        QT_MOC_LITERAL(29, 2),  // "R3"
        QT_MOC_LITERAL(32, 8)   // "SENTINAL"
    },
    "IARURegions",
    "Region",
    "ALL",
    "R1",
    "R2",
    "R3",
    "SENTINAL"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_IARURegions[] = {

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
       1,    1, 0x0,    5,   19,

 // enum data: key, value
       2, uint(IARURegions::ALL),
       3, uint(IARURegions::R1),
       4, uint(IARURegions::R2),
       5, uint(IARURegions::R3),
       6, uint(IARURegions::SENTINAL),

       0        // eod
};

Q_CONSTINIT const QMetaObject IARURegions::staticMetaObject = { {
    QMetaObject::SuperData::link<QAbstractListModel::staticMetaObject>(),
    qt_meta_stringdata_IARURegions.offsetsAndSizes,
    qt_meta_data_IARURegions,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_IARURegions_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<IARURegions, std::true_type>
    >,
    nullptr
} };

void IARURegions::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    (void)_o;
    (void)_id;
    (void)_c;
    (void)_a;
}

const QMetaObject *IARURegions::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *IARURegions::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_IARURegions.stringdata0))
        return static_cast<void*>(this);
    return QAbstractListModel::qt_metacast(_clname);
}

int IARURegions::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QAbstractListModel::qt_metacall(_c, _id, _a);
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
