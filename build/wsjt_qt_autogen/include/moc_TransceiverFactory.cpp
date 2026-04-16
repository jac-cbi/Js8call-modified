/****************************************************************************
** Meta object code from reading C++ file 'TransceiverFactory.hpp'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../TransceiverFactory.hpp"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'TransceiverFactory.hpp' doesn't include <QObject>."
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
struct qt_meta_stringdata_TransceiverFactory_t {
    uint offsetsAndSizes[52];
    char stringdata0[19];
    char stringdata1[9];
    char stringdata2[16];
    char stringdata3[16];
    char stringdata4[18];
    char stringdata5[9];
    char stringdata6[13];
    char stringdata7[14];
    char stringdata8[18];
    char stringdata9[10];
    char stringdata10[18];
    char stringdata11[15];
    char stringdata12[18];
    char stringdata13[19];
    char stringdata14[10];
    char stringdata15[15];
    char stringdata16[15];
    char stringdata17[15];
    char stringdata18[15];
    char stringdata19[14];
    char stringdata20[22];
    char stringdata21[21];
    char stringdata22[10];
    char stringdata23[16];
    char stringdata24[15];
    char stringdata25[19];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_TransceiverFactory_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_TransceiverFactory_t qt_meta_stringdata_TransceiverFactory = {
    {
        QT_MOC_LITERAL(0, 18),  // "TransceiverFactory"
        QT_MOC_LITERAL(19, 8),  // "DataBits"
        QT_MOC_LITERAL(28, 15),  // "seven_data_bits"
        QT_MOC_LITERAL(44, 15),  // "eight_data_bits"
        QT_MOC_LITERAL(60, 17),  // "default_data_bits"
        QT_MOC_LITERAL(78, 8),  // "StopBits"
        QT_MOC_LITERAL(87, 12),  // "one_stop_bit"
        QT_MOC_LITERAL(100, 13),  // "two_stop_bits"
        QT_MOC_LITERAL(114, 17),  // "default_stop_bits"
        QT_MOC_LITERAL(132, 9),  // "Handshake"
        QT_MOC_LITERAL(142, 17),  // "handshake_default"
        QT_MOC_LITERAL(160, 14),  // "handshake_none"
        QT_MOC_LITERAL(175, 17),  // "handshake_XonXoff"
        QT_MOC_LITERAL(193, 18),  // "handshake_hardware"
        QT_MOC_LITERAL(212, 9),  // "PTTMethod"
        QT_MOC_LITERAL(222, 14),  // "PTT_method_VOX"
        QT_MOC_LITERAL(237, 14),  // "PTT_method_CAT"
        QT_MOC_LITERAL(252, 14),  // "PTT_method_DTR"
        QT_MOC_LITERAL(267, 14),  // "PTT_method_RTS"
        QT_MOC_LITERAL(282, 13),  // "TXAudioSource"
        QT_MOC_LITERAL(296, 21),  // "TX_audio_source_front"
        QT_MOC_LITERAL(318, 20),  // "TX_audio_source_rear"
        QT_MOC_LITERAL(339, 9),  // "SplitMode"
        QT_MOC_LITERAL(349, 15),  // "split_mode_none"
        QT_MOC_LITERAL(365, 14),  // "split_mode_rig"
        QT_MOC_LITERAL(380, 18)   // "split_mode_emulate"
    },
    "TransceiverFactory",
    "DataBits",
    "seven_data_bits",
    "eight_data_bits",
    "default_data_bits",
    "StopBits",
    "one_stop_bit",
    "two_stop_bits",
    "default_stop_bits",
    "Handshake",
    "handshake_default",
    "handshake_none",
    "handshake_XonXoff",
    "handshake_hardware",
    "PTTMethod",
    "PTT_method_VOX",
    "PTT_method_CAT",
    "PTT_method_DTR",
    "PTT_method_RTS",
    "TXAudioSource",
    "TX_audio_source_front",
    "TX_audio_source_rear",
    "SplitMode",
    "split_mode_none",
    "split_mode_rig",
    "split_mode_emulate"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_TransceiverFactory[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       6,   14, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // enums: name, alias, flags, count, data
       1,    1, 0x0,    3,   44,
       5,    5, 0x0,    3,   50,
       9,    9, 0x0,    4,   56,
      14,   14, 0x0,    4,   64,
      19,   19, 0x0,    2,   72,
      22,   22, 0x0,    3,   76,

 // enum data: key, value
       2, uint(TransceiverFactory::seven_data_bits),
       3, uint(TransceiverFactory::eight_data_bits),
       4, uint(TransceiverFactory::default_data_bits),
       6, uint(TransceiverFactory::one_stop_bit),
       7, uint(TransceiverFactory::two_stop_bits),
       8, uint(TransceiverFactory::default_stop_bits),
      10, uint(TransceiverFactory::handshake_default),
      11, uint(TransceiverFactory::handshake_none),
      12, uint(TransceiverFactory::handshake_XonXoff),
      13, uint(TransceiverFactory::handshake_hardware),
      15, uint(TransceiverFactory::PTT_method_VOX),
      16, uint(TransceiverFactory::PTT_method_CAT),
      17, uint(TransceiverFactory::PTT_method_DTR),
      18, uint(TransceiverFactory::PTT_method_RTS),
      20, uint(TransceiverFactory::TX_audio_source_front),
      21, uint(TransceiverFactory::TX_audio_source_rear),
      23, uint(TransceiverFactory::split_mode_none),
      24, uint(TransceiverFactory::split_mode_rig),
      25, uint(TransceiverFactory::split_mode_emulate),

       0        // eod
};

Q_CONSTINIT const QMetaObject TransceiverFactory::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_TransceiverFactory.offsetsAndSizes,
    qt_meta_data_TransceiverFactory,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_TransceiverFactory_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<TransceiverFactory, std::true_type>
    >,
    nullptr
} };

void TransceiverFactory::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    (void)_o;
    (void)_id;
    (void)_c;
    (void)_a;
}

const QMetaObject *TransceiverFactory::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TransceiverFactory::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TransceiverFactory.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int TransceiverFactory::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
