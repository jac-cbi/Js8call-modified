/****************************************************************************
** Meta object code from reading C++ file 'logqso.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.11.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../logqso.h"
#include <QtGui/qtextcursor.h>
#include <QtGui/qscreen.h>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'logqso.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN6LogQSOE_t {};
} // unnamed namespace

template <> constexpr inline auto LogQSO::qt_create_metaobjectdata<qt_meta_tag_ZN6LogQSOE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "LogQSO",
        "acceptQSO",
        "",
        "QSO_date_off",
        "call",
        "grid",
        "Radio::Frequency",
        "dial_freq",
        "mode",
        "submode",
        "rpt_sent",
        "rpt_received",
        "comments",
        "name",
        "QSO_date_on",
        "operator_call",
        "my_call",
        "my_grid",
        "ADIF",
        "QVariantMap",
        "additionalFields",
        "accept",
        "acceptText",
        "text",
        "currentCall",
        "createAdditionalField",
        "key",
        "value",
        "resetAdditionalFields",
        "collectAdditionalFields",
        "on_add_new_field_button_pressed",
        "on_start_now_button_pressed",
        "on_end_now_button_pressed"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'acceptQSO'
        QtMocHelpers::SignalData<void(QDateTime const &, QString const &, QString const &, Radio::Frequency, QString const &, QString const &, QString const &, QString const &, QString const &, QString const &, QDateTime const &, QString const &, QString const &, QString const &, QByteArray const &, QVariantMap const &)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QDateTime, 3 }, { QMetaType::QString, 4 }, { QMetaType::QString, 5 }, { 0x80000000 | 6, 7 },
            { QMetaType::QString, 8 }, { QMetaType::QString, 9 }, { QMetaType::QString, 10 }, { QMetaType::QString, 11 },
            { QMetaType::QString, 12 }, { QMetaType::QString, 13 }, { QMetaType::QDateTime, 14 }, { QMetaType::QString, 15 },
            { QMetaType::QString, 16 }, { QMetaType::QString, 17 }, { QMetaType::QByteArray, 18 }, { 0x80000000 | 19, 20 },
        }}),
        // Slot 'accept'
        QtMocHelpers::SlotData<void()>(21, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'acceptText'
        QtMocHelpers::SlotData<bool(QString)>(22, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 23 },
        }}),
        // Slot 'currentCall'
        QtMocHelpers::SlotData<QString()>(24, 2, QMC::AccessPublic, QMetaType::QString),
        // Slot 'createAdditionalField'
        QtMocHelpers::SlotData<void(QString, QString)>(25, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 26 }, { QMetaType::QString, 27 },
        }}),
        // Slot 'createAdditionalField'
        QtMocHelpers::SlotData<void(QString)>(25, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::QString, 26 },
        }}),
        // Slot 'createAdditionalField'
        QtMocHelpers::SlotData<void()>(25, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void),
        // Slot 'resetAdditionalFields'
        QtMocHelpers::SlotData<void()>(28, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'collectAdditionalFields'
        QtMocHelpers::SlotData<QVariantMap()>(29, 2, QMC::AccessPrivate, 0x80000000 | 19),
        // Slot 'on_add_new_field_button_pressed'
        QtMocHelpers::SlotData<void()>(30, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_start_now_button_pressed'
        QtMocHelpers::SlotData<void()>(31, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_end_now_button_pressed'
        QtMocHelpers::SlotData<void()>(32, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<LogQSO, qt_meta_tag_ZN6LogQSOE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject LogQSO::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN6LogQSOE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN6LogQSOE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN6LogQSOE_t>.metaTypes,
    nullptr
} };

void LogQSO::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<LogQSO *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->acceptQSO((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<Radio::Frequency>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[5])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[6])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[7])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[8])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[9])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[10])),(*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[11])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[12])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[13])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[14])),(*reinterpret_cast<std::add_pointer_t<QByteArray>>(_a[15])),(*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[16]))); break;
        case 1: _t->accept(); break;
        case 2: { bool _r = _t->acceptText((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 3: { QString _r = _t->currentCall();
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 4: _t->createAdditionalField((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 5: _t->createAdditionalField((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 6: _t->createAdditionalField(); break;
        case 7: _t->resetAdditionalFields(); break;
        case 8: { QVariantMap _r = _t->collectAdditionalFields();
            if (_a[0]) *reinterpret_cast<QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 9: _t->on_add_new_field_button_pressed(); break;
        case 10: _t->on_start_now_button_pressed(); break;
        case 11: _t->on_end_now_button_pressed(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 0:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 3:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< Radio::Frequency >(); break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (LogQSO::*)(QDateTime const & , QString const & , QString const & , Radio::Frequency , QString const & , QString const & , QString const & , QString const & , QString const & , QString const & , QDateTime const & , QString const & , QString const & , QString const & , QByteArray const & , QVariantMap const & )>(_a, &LogQSO::acceptQSO, 0))
            return;
    }
}

const QMetaObject *LogQSO::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *LogQSO::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN6LogQSOE_t>.strings))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int LogQSO::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    }
    return _id;
}

// SIGNAL 0
void LogQSO::acceptQSO(QDateTime const & _t1, QString const & _t2, QString const & _t3, Radio::Frequency _t4, QString const & _t5, QString const & _t6, QString const & _t7, QString const & _t8, QString const & _t9, QString const & _t10, QDateTime const & _t11, QString const & _t12, QString const & _t13, QString const & _t14, QByteArray const & _t15, QVariantMap const & _t16)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11, _t12, _t13, _t14, _t15, _t16);
}
QT_WARNING_POP
