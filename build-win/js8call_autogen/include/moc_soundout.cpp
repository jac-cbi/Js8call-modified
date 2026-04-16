/****************************************************************************
** Meta object code from reading C++ file 'soundout.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.11.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../soundout.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'soundout.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.11.0. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN11SoundOutputE_t {};
} // unnamed namespace

template <> constexpr inline auto SoundOutput::qt_create_metaobjectdata<qt_meta_tag_ZN11SoundOutputE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "SoundOutput",
        "error",
        "",
        "message",
        "status",
        "setFormat",
        "QAudioDevice",
        "device",
        "channels",
        "msBuffered",
        "setDeviceFormat",
        "QAudioFormat",
        "format",
        "restart",
        "QIODevice*",
        "suspend",
        "resume",
        "reset",
        "stop",
        "setAttenuation",
        "resetAttenuation",
        "handleStateChanged",
        "QAudio::State"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'error'
        QtMocHelpers::SignalData<void(QString) const>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 3 },
        }}),
        // Signal 'status'
        QtMocHelpers::SignalData<void(QString) const>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 3 },
        }}),
        // Slot 'setFormat'
        QtMocHelpers::SlotData<void(QAudioDevice const &, unsigned , unsigned )>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { QMetaType::UInt, 8 }, { QMetaType::UInt, 9 },
        }}),
        // Slot 'setFormat'
        QtMocHelpers::SlotData<void(QAudioDevice const &, unsigned )>(5, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { QMetaType::UInt, 8 },
        }}),
        // Slot 'setDeviceFormat'
        QtMocHelpers::SlotData<void(QAudioDevice const &, QAudioFormat const &, unsigned )>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { 0x80000000 | 11, 12 }, { QMetaType::UInt, 9 },
        }}),
        // Slot 'setDeviceFormat'
        QtMocHelpers::SlotData<void(QAudioDevice const &, QAudioFormat const &)>(10, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { 0x80000000 | 11, 12 },
        }}),
        // Slot 'restart'
        QtMocHelpers::SlotData<void(QIODevice *)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 14, 2 },
        }}),
        // Slot 'suspend'
        QtMocHelpers::SlotData<void()>(15, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'resume'
        QtMocHelpers::SlotData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'reset'
        QtMocHelpers::SlotData<void()>(17, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'stop'
        QtMocHelpers::SlotData<void()>(18, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'setAttenuation'
        QtMocHelpers::SlotData<void(qreal)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QReal, 2 },
        }}),
        // Slot 'resetAttenuation'
        QtMocHelpers::SlotData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'handleStateChanged'
        QtMocHelpers::SlotData<void(QAudio::State) const>(21, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 22, 2 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<SoundOutput, qt_meta_tag_ZN11SoundOutputE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject SoundOutput::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11SoundOutputE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11SoundOutputE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN11SoundOutputE_t>.metaTypes,
    nullptr
} };

void SoundOutput::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SoundOutput *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->error((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 1: _t->status((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->setFormat((*reinterpret_cast<std::add_pointer_t<QAudioDevice>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<uint>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<uint>>(_a[3]))); break;
        case 3: _t->setFormat((*reinterpret_cast<std::add_pointer_t<QAudioDevice>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<uint>>(_a[2]))); break;
        case 4: _t->setDeviceFormat((*reinterpret_cast<std::add_pointer_t<QAudioDevice>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QAudioFormat>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<uint>>(_a[3]))); break;
        case 5: _t->setDeviceFormat((*reinterpret_cast<std::add_pointer_t<QAudioDevice>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QAudioFormat>>(_a[2]))); break;
        case 6: _t->restart((*reinterpret_cast<std::add_pointer_t<QIODevice*>>(_a[1]))); break;
        case 7: _t->suspend(); break;
        case 8: _t->resume(); break;
        case 9: _t->reset(); break;
        case 10: _t->stop(); break;
        case 11: _t->setAttenuation((*reinterpret_cast<std::add_pointer_t<qreal>>(_a[1]))); break;
        case 12: _t->resetAttenuation(); break;
        case 13: _t->handleStateChanged((*reinterpret_cast<std::add_pointer_t<QAudio::State>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 4:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 1:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QAudioFormat >(); break;
            }
            break;
        case 5:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 1:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QAudioFormat >(); break;
            }
            break;
        case 6:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QIODevice* >(); break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (SoundOutput::*)(QString ) const>(_a, &SoundOutput::error, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundOutput::*)(QString ) const>(_a, &SoundOutput::status, 1))
            return;
    }
}

const QMetaObject *SoundOutput::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SoundOutput::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11SoundOutputE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int SoundOutput::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 14)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 14;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 14)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 14;
    }
    return _id;
}

// SIGNAL 0
void SoundOutput::error(QString _t1)const
{
    QMetaObject::activate<void>(const_cast< SoundOutput *>(this), &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void SoundOutput::status(QString _t1)const
{
    QMetaObject::activate<void>(const_cast< SoundOutput *>(this), &staticMetaObject, 1, nullptr, _t1);
}
QT_WARNING_POP
