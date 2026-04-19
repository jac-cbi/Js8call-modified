/****************************************************************************
** Meta object code from reading C++ file 'Modulator.hpp'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../Modulator.hpp"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Modulator.hpp' doesn't include <QObject>."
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
struct qt_meta_stringdata_Modulator_t {
    uint offsetsAndSizes[32];
    char stringdata0[10];
    char stringdata1[13];
    char stringdata2[1];
    char stringdata3[6];
    char stringdata4[13];
    char stringdata5[10];
    char stringdata6[6];
    char stringdata7[8];
    char stringdata8[13];
    char stringdata9[7];
    char stringdata10[8];
    char stringdata11[8];
    char stringdata12[5];
    char stringdata13[6];
    char stringdata14[5];
    char stringdata15[6];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_Modulator_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_Modulator_t qt_meta_stringdata_Modulator = {
    {
        QT_MOC_LITERAL(0, 9),  // "Modulator"
        QT_MOC_LITERAL(10, 12),  // "stateChanged"
        QT_MOC_LITERAL(23, 0),  // ""
        QT_MOC_LITERAL(24, 5),  // "State"
        QT_MOC_LITERAL(30, 12),  // "setFrequency"
        QT_MOC_LITERAL(43, 9),  // "frequency"
        QT_MOC_LITERAL(53, 5),  // "start"
        QT_MOC_LITERAL(59, 7),  // "submode"
        QT_MOC_LITERAL(67, 12),  // "SoundOutput*"
        QT_MOC_LITERAL(80, 6),  // "stream"
        QT_MOC_LITERAL(87, 7),  // "Channel"
        QT_MOC_LITERAL(95, 7),  // "channel"
        QT_MOC_LITERAL(103, 4),  // "stop"
        QT_MOC_LITERAL(108, 5),  // "quick"
        QT_MOC_LITERAL(114, 4),  // "tune"
        QT_MOC_LITERAL(119, 5)   // "state"
    },
    "Modulator",
    "stateChanged",
    "",
    "State",
    "setFrequency",
    "frequency",
    "start",
    "submode",
    "SoundOutput*",
    "stream",
    "Channel",
    "channel",
    "stop",
    "quick",
    "tune",
    "state"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_Modulator[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   56,    2, 0x106,    1 /* Public | MethodIsConst  */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       4,    1,   59,    2, 0x0a,    3 /* Public */,
       6,    4,   62,    2, 0x0a,    5 /* Public */,
      12,    1,   71,    2, 0x0a,   10 /* Public */,
      12,    0,   74,    2, 0x2a,   12 /* Public | MethodCloned */,
      14,    1,   75,    2, 0x0a,   13 /* Public */,
      14,    0,   78,    2, 0x2a,   15 /* Public | MethodCloned */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    2,

 // slots: parameters
    QMetaType::Void, QMetaType::Double,    5,
    QMetaType::Void, QMetaType::Double, QMetaType::Int, 0x80000000 | 8, 0x80000000 | 10,    5,    7,    9,   11,
    QMetaType::Void, QMetaType::Bool,   13,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   15,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject Modulator::staticMetaObject = { {
    QMetaObject::SuperData::link<AudioDevice::staticMetaObject>(),
    qt_meta_stringdata_Modulator.offsetsAndSizes,
    qt_meta_data_Modulator,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_Modulator_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<Modulator, std::true_type>,
        // method 'stateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<State, std::false_type>,
        // method 'setFrequency'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double const, std::false_type>,
        // method 'start'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<double, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<SoundOutput *, std::false_type>,
        QtPrivate::TypeAndForceComplete<Channel, std::false_type>,
        // method 'stop'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'stop'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'tune'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'tune'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void Modulator::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Modulator *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->stateChanged((*reinterpret_cast< std::add_pointer_t<State>>(_a[1]))); break;
        case 1: _t->setFrequency((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 2: _t->start((*reinterpret_cast< std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<SoundOutput*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<Channel>>(_a[4]))); break;
        case 3: _t->stop((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->stop(); break;
        case 5: _t->tune((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 6: _t->tune(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Modulator::*)(State ) const;
            if (_t _q_method = &Modulator::stateChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *Modulator::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Modulator::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Modulator.stringdata0))
        return static_cast<void*>(this);
    return AudioDevice::qt_metacast(_clname);
}

int Modulator::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = AudioDevice::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void Modulator::stateChanged(State _t1)const
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(const_cast< Modulator *>(this), &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
