/****************************************************************************
** Meta object code from reading C++ file 'Configuration.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.11.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../Configuration.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Configuration.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN13ConfigurationE_t {};
} // unnamed namespace

template <> constexpr inline auto Configuration::qt_create_metaobjectdata<qt_meta_tag_ZN13ConfigurationE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "Configuration",
        "test_notify",
        "",
        "key",
        "gui_text_font_changed",
        "QFont",
        "tx_text_font_changed",
        "rx_text_font_changed",
        "compose_text_font_changed",
        "table_font_changed",
        "colors_changed",
        "udp_server_name_changed",
        "name",
        "udp_server_port_changed",
        "port_type",
        "port",
        "tcp_server_changed",
        "host",
        "tcp_server_port_changed",
        "tcp_max_connections_changed",
        "n",
        "band_schedule_changed",
        "StationList&",
        "stations",
        "auto_switch_bands_changed",
        "auto_switch_bands",
        "manual_band_hop_requested",
        "StationList::Station",
        "station",
        "transceiver_update",
        "Transceiver::TransceiverState",
        "transceiver_failure",
        "reason",
        "enumerating_audio_devices",
        "transceiver_frequency",
        "Frequency",
        "transceiver_tx_frequency",
        "transceiver_mode",
        "MODE",
        "transceiver_ptt",
        "sync_transceiver",
        "force_signal",
        "enforce_mode_and_split",
        "invalidate_audio_input_device",
        "error",
        "invalidate_audio_output_device",
        "invalidate_notification_audio_output_device",
        "DataMode",
        "data_mode_none",
        "data_mode_USB",
        "data_mode_data"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'test_notify'
        QtMocHelpers::SignalData<void(const QString &)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 3 },
        }}),
        // Signal 'gui_text_font_changed'
        QtMocHelpers::SignalData<void(QFont)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 5, 2 },
        }}),
        // Signal 'tx_text_font_changed'
        QtMocHelpers::SignalData<void(QFont)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 5, 2 },
        }}),
        // Signal 'rx_text_font_changed'
        QtMocHelpers::SignalData<void(QFont)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 5, 2 },
        }}),
        // Signal 'compose_text_font_changed'
        QtMocHelpers::SignalData<void(QFont)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 5, 2 },
        }}),
        // Signal 'table_font_changed'
        QtMocHelpers::SignalData<void(QFont)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 5, 2 },
        }}),
        // Signal 'colors_changed'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'udp_server_name_changed'
        QtMocHelpers::SignalData<void(QString const &)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 12 },
        }}),
        // Signal 'udp_server_port_changed'
        QtMocHelpers::SignalData<void(port_type)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 14, 15 },
        }}),
        // Signal 'tcp_server_changed'
        QtMocHelpers::SignalData<void(QString const &)>(16, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 17 },
        }}),
        // Signal 'tcp_server_port_changed'
        QtMocHelpers::SignalData<void(port_type)>(18, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 14, 15 },
        }}),
        // Signal 'tcp_max_connections_changed'
        QtMocHelpers::SignalData<void(int)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 20 },
        }}),
        // Signal 'band_schedule_changed'
        QtMocHelpers::SignalData<void(StationList &)>(21, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 22, 23 },
        }}),
        // Signal 'auto_switch_bands_changed'
        QtMocHelpers::SignalData<void(bool)>(24, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 25 },
        }}),
        // Signal 'manual_band_hop_requested'
        QtMocHelpers::SignalData<void(StationList::Station const)>(26, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 27, 28 },
        }}),
        // Signal 'transceiver_update'
        QtMocHelpers::SignalData<void(Transceiver::TransceiverState const &) const>(29, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 30, 2 },
        }}),
        // Signal 'transceiver_failure'
        QtMocHelpers::SignalData<void(QString const &) const>(31, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 32 },
        }}),
        // Signal 'enumerating_audio_devices'
        QtMocHelpers::SignalData<void()>(33, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'transceiver_frequency'
        QtMocHelpers::SlotData<void(Frequency)>(34, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 35, 2 },
        }}),
        // Slot 'transceiver_tx_frequency'
        QtMocHelpers::SlotData<void(Frequency)>(36, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 35, 2 },
        }}),
        // Slot 'transceiver_tx_frequency'
        QtMocHelpers::SlotData<void()>(36, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void),
        // Slot 'transceiver_mode'
        QtMocHelpers::SlotData<void(MODE)>(37, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 38, 2 },
        }}),
        // Slot 'transceiver_ptt'
        QtMocHelpers::SlotData<void(bool)>(39, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 2 },
        }}),
        // Slot 'transceiver_ptt'
        QtMocHelpers::SlotData<void()>(39, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void),
        // Slot 'sync_transceiver'
        QtMocHelpers::SlotData<void(bool, bool)>(40, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 41 }, { QMetaType::Bool, 42 },
        }}),
        // Slot 'sync_transceiver'
        QtMocHelpers::SlotData<void(bool)>(40, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::Bool, 41 },
        }}),
        // Slot 'sync_transceiver'
        QtMocHelpers::SlotData<void()>(40, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void),
        // Slot 'invalidate_audio_input_device'
        QtMocHelpers::SlotData<void(QString)>(43, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 44 },
        }}),
        // Slot 'invalidate_audio_output_device'
        QtMocHelpers::SlotData<void(QString)>(45, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 44 },
        }}),
        // Slot 'invalidate_notification_audio_output_device'
        QtMocHelpers::SlotData<void(QString)>(46, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 44 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
        // enum 'DataMode'
        QtMocHelpers::EnumData<enum DataMode>(47, 47, QMC::EnumFlags{}).add({
            {   48, DataMode::data_mode_none },
            {   49, DataMode::data_mode_USB },
            {   50, DataMode::data_mode_data },
        }),
    };
    return QtMocHelpers::metaObjectData<Configuration, qt_meta_tag_ZN13ConfigurationE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject Configuration::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13ConfigurationE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13ConfigurationE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN13ConfigurationE_t>.metaTypes,
    nullptr
} };

void Configuration::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<Configuration *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->test_notify((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 1: _t->gui_text_font_changed((*reinterpret_cast<std::add_pointer_t<QFont>>(_a[1]))); break;
        case 2: _t->tx_text_font_changed((*reinterpret_cast<std::add_pointer_t<QFont>>(_a[1]))); break;
        case 3: _t->rx_text_font_changed((*reinterpret_cast<std::add_pointer_t<QFont>>(_a[1]))); break;
        case 4: _t->compose_text_font_changed((*reinterpret_cast<std::add_pointer_t<QFont>>(_a[1]))); break;
        case 5: _t->table_font_changed((*reinterpret_cast<std::add_pointer_t<QFont>>(_a[1]))); break;
        case 6: _t->colors_changed(); break;
        case 7: _t->udp_server_name_changed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 8: _t->udp_server_port_changed((*reinterpret_cast<std::add_pointer_t<port_type>>(_a[1]))); break;
        case 9: _t->tcp_server_changed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 10: _t->tcp_server_port_changed((*reinterpret_cast<std::add_pointer_t<port_type>>(_a[1]))); break;
        case 11: _t->tcp_max_connections_changed((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 12: _t->band_schedule_changed((*reinterpret_cast<std::add_pointer_t<StationList&>>(_a[1]))); break;
        case 13: _t->auto_switch_bands_changed((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 14: _t->manual_band_hop_requested((*reinterpret_cast<std::add_pointer_t<StationList::Station>>(_a[1]))); break;
        case 15: _t->transceiver_update((*reinterpret_cast<std::add_pointer_t<Transceiver::TransceiverState>>(_a[1]))); break;
        case 16: _t->transceiver_failure((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 17: _t->enumerating_audio_devices(); break;
        case 18: _t->transceiver_frequency((*reinterpret_cast<std::add_pointer_t<Frequency>>(_a[1]))); break;
        case 19: _t->transceiver_tx_frequency((*reinterpret_cast<std::add_pointer_t<Frequency>>(_a[1]))); break;
        case 20: _t->transceiver_tx_frequency(); break;
        case 21: _t->transceiver_mode((*reinterpret_cast<std::add_pointer_t<MODE>>(_a[1]))); break;
        case 22: _t->transceiver_ptt((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 23: _t->transceiver_ptt(); break;
        case 24: _t->sync_transceiver((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 25: _t->sync_transceiver((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 26: _t->sync_transceiver(); break;
        case 27: _t->invalidate_audio_input_device((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 28: _t->invalidate_audio_output_device((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 29: _t->invalidate_notification_audio_output_device((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 14:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< StationList::Station >(); break;
            }
            break;
        case 15:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< Transceiver::TransceiverState >(); break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(const QString & )>(_a, &Configuration::test_notify, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(QFont )>(_a, &Configuration::gui_text_font_changed, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(QFont )>(_a, &Configuration::tx_text_font_changed, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(QFont )>(_a, &Configuration::rx_text_font_changed, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(QFont )>(_a, &Configuration::compose_text_font_changed, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(QFont )>(_a, &Configuration::table_font_changed, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)()>(_a, &Configuration::colors_changed, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(QString const & )>(_a, &Configuration::udp_server_name_changed, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(port_type )>(_a, &Configuration::udp_server_port_changed, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(QString const & )>(_a, &Configuration::tcp_server_changed, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(port_type )>(_a, &Configuration::tcp_server_port_changed, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(int )>(_a, &Configuration::tcp_max_connections_changed, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(StationList & )>(_a, &Configuration::band_schedule_changed, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(bool )>(_a, &Configuration::auto_switch_bands_changed, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(StationList::Station const )>(_a, &Configuration::manual_band_hop_requested, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(Transceiver::TransceiverState const & ) const>(_a, &Configuration::transceiver_update, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)(QString const & ) const>(_a, &Configuration::transceiver_failure, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (Configuration::*)()>(_a, &Configuration::enumerating_audio_devices, 17))
            return;
    }
}

const QMetaObject *Configuration::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Configuration::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13ConfigurationE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int Configuration::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 30)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 30;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 30)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 30;
    }
    return _id;
}

// SIGNAL 0
void Configuration::test_notify(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void Configuration::gui_text_font_changed(QFont _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void Configuration::tx_text_font_changed(QFont _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void Configuration::rx_text_font_changed(QFont _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void Configuration::compose_text_font_changed(QFont _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void Configuration::table_font_changed(QFont _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void Configuration::colors_changed()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void Configuration::udp_server_name_changed(QString const & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}

// SIGNAL 8
void Configuration::udp_server_port_changed(port_type _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void Configuration::tcp_server_changed(QString const & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1);
}

// SIGNAL 10
void Configuration::tcp_server_port_changed(port_type _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1);
}

// SIGNAL 11
void Configuration::tcp_max_connections_changed(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 12
void Configuration::band_schedule_changed(StationList & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1);
}

// SIGNAL 13
void Configuration::auto_switch_bands_changed(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1);
}

// SIGNAL 14
void Configuration::manual_band_hop_requested(StationList::Station const _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1);
}

// SIGNAL 15
void Configuration::transceiver_update(Transceiver::TransceiverState const & _t1)const
{
    QMetaObject::activate<void>(const_cast< Configuration *>(this), &staticMetaObject, 15, nullptr, _t1);
}

// SIGNAL 16
void Configuration::transceiver_failure(QString const & _t1)const
{
    QMetaObject::activate<void>(const_cast< Configuration *>(this), &staticMetaObject, 16, nullptr, _t1);
}

// SIGNAL 17
void Configuration::enumerating_audio_devices()
{
    QMetaObject::activate(this, &staticMetaObject, 17, nullptr);
}
QT_WARNING_POP
