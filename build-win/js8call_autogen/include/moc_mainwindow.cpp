/****************************************************************************
** Meta object code from reading C++ file 'mainwindow.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.11.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../mainwindow.h"
#include <QtGui/qtextcursor.h>
#include <QtGui/qscreen.h>
#include <QtNetwork/QSslError>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mainwindow.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN10MainWindowE_t {};
} // unnamed namespace

template <> constexpr inline auto MainWindow::qt_create_metaobjectdata<qt_meta_tag_ZN10MainWindowE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "MainWindow",
        "apiSetMaxConnections",
        "",
        "n",
        "apiSetServer",
        "host",
        "port",
        "apiStartServer",
        "apiStopServer",
        "aprsClientEnqueueSpot",
        "by_call",
        "from_call",
        "grid",
        "comment",
        "aprsClientEnqueueThirdParty",
        "text",
        "aprsClientSetSkipPercent",
        "skipPercent",
        "aprsClientSetServer",
        "aprsClientSetPaused",
        "paused",
        "aprsClientSetLocalStation",
        "mycall",
        "passcode",
        "aprsClientSendReports",
        "pskReporterSendReport",
        "pskReporterSetLocalStation",
        "pskReporterAddRemoteStation",
        "Radio::Frequency",
        "spotClientSetLocalStation",
        "spotClientEnqueueCmd",
        "spotClientEnqueueSpot",
        "decodedLineReady",
        "t",
        "playNotification",
        "name",
        "initializeNotificationAudioOutputStream",
        "QAudioDevice",
        "initializeAudioOutputStream",
        "channels",
        "msBuffered",
        "stopAudioOutputStream",
        "startAudioInputStream",
        "framesPerBuffer",
        "AudioDevice*",
        "sink",
        "AudioDevice::Channel",
        "suspendAudioInputStream",
        "resumeAudioInputStream",
        "startDetector",
        "FFTSize",
        "detectorClose",
        "finished",
        "transmitFrequency",
        "endTransmitMessage",
        "quick",
        "tune",
        "sendMessage",
        "frequency",
        "submode",
        "SoundOutput*",
        "outAttenuationChanged",
        "toggleShorthand",
        "showSoundInError",
        "errorMsg",
        "showSoundOutError",
        "showStatusMessage",
        "statusMsg",
        "dataSink",
        "frames",
        "guiUpdate",
        "setXIT",
        "qsy",
        "hzDelta",
        "drifted",
        "prev",
        "cur",
        "setFreqOffsetForRestore",
        "freq",
        "shouldRestore",
        "tryRestoreFreqOffset",
        "changeFreq",
        "hasExistingMessageBufferToMe",
        "int*",
        "pOffset",
        "hasExistingMessageBuffer",
        "offset",
        "drift",
        "pPrevOffset",
        "hasClosedExistingMessageBuffer",
        "logCallActivity",
        "CallDetail",
        "d",
        "spot",
        "logHeardGraph",
        "from",
        "to",
        "lookupCallInCompoundCache",
        "call",
        "cacheActivity",
        "key",
        "restoreActivity",
        "clearActivity",
        "clearBandActivity",
        "clearRXActivity",
        "clearCallActivity",
        "createGroupCallsignTableRows",
        "QTableWidget*",
        "table",
        "selectedCall",
        "bool&",
        "showIconColumn",
        "displayTextForFreq",
        "date",
        "isTx",
        "isNewLine",
        "isLast",
        "writeNoticeTextToUI",
        "writeMessageTextToUI",
        "block",
        "isMessageQueuedForTransmit",
        "isInDecodeDelayThreshold",
        "seconds",
        "prependMessageText",
        "addMessageText",
        "clear",
        "selectFirstPlaceholder",
        "confirmThenEnqueueMessage",
        "timeout",
        "priority",
        "message",
        "Callback",
        "c",
        "enqueueMessage",
        "resetMessage",
        "resetMessageUI",
        "restoreMessage",
        "initializeDummyData",
        "initializeGroupMessageDummyData",
        "ensureCallsignSet",
        "alert",
        "ensureKeyNotStuck",
        "ensureNotIdle",
        "ensureCanTransmit",
        "ensureCreateMessageReady",
        "createMessage",
        "bool*",
        "pDisableTypeahead",
        "appendMessage",
        "isData",
        "createMessageTransmitQueue",
        "reset",
        "resetMessageTransmitQueue",
        "popMessageFrame",
        "std::pair<QString,int>",
        "tryNotify",
        "processDecodeEvent",
        "JS8::Event::Variant",
        "initialize_fonts",
        "on_menuModeJS8_aboutToShow",
        "on_menuControl_aboutToShow",
        "on_actionCheck_for_Updates_triggered",
        "on_actionEnable_Monitor_RX_toggled",
        "checked",
        "on_actionEnable_Transmitter_TX_toggled",
        "on_actionEnable_Reporting_SPOT_toggled",
        "on_actionEnable_Tuning_Tone_TUNE_toggled",
        "on_menuWindow_aboutToShow",
        "on_actionFocus_Message_Receive_Area_triggered",
        "on_actionFocus_Message_Reply_Area_triggered",
        "on_actionFocus_Band_Activity_Table_triggered",
        "on_actionFocus_Call_Activity_Table_triggered",
        "on_actionClear_All_Activity_triggered",
        "on_actionClear_Band_Activity_triggered",
        "on_actionClear_RX_Activity_triggered",
        "on_actionClear_Call_Activity_triggered",
        "on_actionSetOffset_triggered",
        "on_actionShow_Fullscreen_triggered",
        "on_actionShow_Statusbar_triggered",
        "on_actionShow_Frequency_Clock_triggered",
        "on_actionShow_Band_Activity_triggered",
        "on_actionShow_Band_Heartbeats_and_ACKs_triggered",
        "on_actionShow_Call_Activity_triggered",
        "on_actionShow_Waterfall_triggered",
        "on_actionShow_Waterfall_Controls_triggered",
        "on_actionShow_Waterfall_Time_Drift_Controls_triggered",
        "on_actionReset_Window_Sizes_triggered",
        "on_actionSettings_triggered",
        "openSettings",
        "tab",
        "prepareApi",
        "prepareSpotting",
        "on_spotButton_clicked",
        "on_monitorButton_clicked",
        "on_actionAbout_triggered",
        "resetPushButtonToggleText",
        "QPushButton*",
        "btn",
        "on_stopTxButton_clicked",
        "on_dialFreqUpButton_clicked",
        "on_dialFreqDownButton_clicked",
        "on_actionAdd_Log_Entry_triggered",
        "on_actionOpen_log_directory_triggered",
        "on_actionCopyright_Notice_triggered",
        "decode",
        "k",
        "isDecodeReady",
        "k0",
        "qint32*",
        "pCurrentDecodeStart",
        "pNextDecodeStart",
        "pStart",
        "pSz",
        "pCycle",
        "decodeEnqueueReady",
        "decodeEnqueueReadyExperiment",
        "decodeProcessQueue",
        "pSubmode",
        "decodeStart",
        "decodeBusy",
        "b",
        "decodeDone",
        "on_startTxButton_toggled",
        "toggleTx",
        "start",
        "on_logQSOButton_clicked",
        "on_actionModeJS8HB_toggled",
        "on_actionModeJS8Normal_triggered",
        "on_actionModeJS8Fast_triggered",
        "on_actionModeJS8Turbo_triggered",
        "on_actionModeJS8Slow_triggered",
        "on_actionModeJS8Ultra_triggered",
        "on_actionHeartbeatAcknowledgements_toggled",
        "on_actionModeMultiDecoder_toggled",
        "on_actionModeAutoreply_toggled",
        "canCurrentModeSendHeartbeat",
        "prepareMonitorControls",
        "prepareHeartbeatMode",
        "enabled",
        "f11f12",
        "on_actionErase_ALL_TXT_triggered",
        "on_actionErase_js8call_log_adi_triggered",
        "startTx",
        "startTx2",
        "stopTx",
        "stopTx2",
        "buildFrequencyMenu",
        "QMenu*",
        "menu",
        "buildHeartbeatMenu",
        "buildCQMenu",
        "buildRepeatMenu",
        "button",
        "isLowInterval",
        "interval",
        "sendHeartbeat",
        "sendHeartbeatAck",
        "snr",
        "extra",
        "on_hbMacroButton_toggled",
        "on_hbMacroButton_clicked",
        "sendCQ",
        "repeat",
        "on_cqMacroButton_toggled",
        "on_cqMacroButton_clicked",
        "on_replyMacroButton_clicked",
        "on_snrMacroButton_clicked",
        "on_infoMacroButton_clicked",
        "on_statusMacroButton_clicked",
        "setShowColumn",
        "tableKey",
        "columnKey",
        "value",
        "showColumn",
        "default_",
        "buildShowColumnsMenu",
        "setSortBy",
        "getSortBy",
        "defaultValue",
        "getSortByReverse",
        "SortByReverse",
        "buildSortByMenu",
        "QList<std::pair<QString,QString>>",
        "values",
        "buildBandActivitySortByMenu",
        "buildCallActivitySortByMenu",
        "buildQueryMenu",
        "callsign",
        "buildMacroValues",
        "QMap<QString,QString>",
        "buildSuggestionsMenu",
        "QTextEdit*",
        "edit",
        "QPoint",
        "point",
        "buildSavedMessagesMenu",
        "buildRelayMenu",
        "buildRelayAction",
        "QAction*",
        "buildEditMenu",
        "on_queryButton_pressed",
        "on_macrosMacroButton_pressed",
        "on_deselectButton_pressed",
        "on_tableWidgetRXAll_cellClicked",
        "row",
        "col",
        "on_tableWidgetRXAll_cellDoubleClicked",
        "generateCallDetail",
        "on_tableWidgetCalls_cellClicked",
        "on_tableWidgetCalls_cellDoubleClicked",
        "buildMessageFrames",
        "QList<std::pair<QString,int>>",
        "prepareNextMessageFrame",
        "isFreqOffsetFree",
        "f",
        "bw",
        "findFreeFreqOffset",
        "fmin",
        "fmax",
        "checkRepeat",
        "setDrift",
        "on_tuneButton_clicked",
        "acceptQSO",
        "Frequency",
        "dial_freq",
        "mode",
        "rpt_sent",
        "rpt_received",
        "comments",
        "QSO_date_on",
        "operator_call",
        "my_call",
        "my_grid",
        "ADIF",
        "QVariantMap",
        "additionalFields",
        "on_readFreq_clicked",
        "on_outAttenuation_valueChanged",
        "rigOpen",
        "handle_transceiver_update",
        "Transceiver::TransceiverState",
        "handle_transceiver_failure",
        "reason",
        "band_changed",
        "monitor",
        "end_tuning",
        "stop_tuning",
        "stopTuneATU",
        "auto_tx_mode",
        "on_monitorButton_toggled",
        "on_monitorTxButton_toggled",
        "on_tuneButton_toggled",
        "on_spotButton_toggled",
        "emitPTT",
        "on",
        "emitTones",
        "udpNetworkMessage",
        "Message",
        "tcpNetworkMessage",
        "networkMessage",
        "canSendNetworkMessage",
        "sendNetworkMessage",
        "type",
        "params",
        "pskReporterError",
        "TxAgain",
        "checkVersion",
        "alertOnUpToDate",
        "checkStartupWarnings",
        "clearCallsignSelected",
        "refreshTextDisplay",
        "manualBandHop",
        "StationList::Station",
        "station"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'apiSetMaxConnections'
        QtMocHelpers::SignalData<void(int)>(1, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 3 },
        }}),
        // Signal 'apiSetServer'
        QtMocHelpers::SignalData<void(QString, quint16)>(4, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 5 }, { QMetaType::UShort, 6 },
        }}),
        // Signal 'apiStartServer'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPrivate, QMetaType::Void),
        // Signal 'apiStopServer'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPrivate, QMetaType::Void),
        // Signal 'aprsClientEnqueueSpot'
        QtMocHelpers::SignalData<void(QString, QString, QString, QString)>(9, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 10 }, { QMetaType::QString, 11 }, { QMetaType::QString, 12 }, { QMetaType::QString, 13 },
        }}),
        // Signal 'aprsClientEnqueueThirdParty'
        QtMocHelpers::SignalData<void(QString, QString, QString)>(14, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 10 }, { QMetaType::QString, 11 }, { QMetaType::QString, 15 },
        }}),
        // Signal 'aprsClientSetSkipPercent'
        QtMocHelpers::SignalData<void(float)>(16, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Float, 17 },
        }}),
        // Signal 'aprsClientSetServer'
        QtMocHelpers::SignalData<void(QString, quint16)>(18, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 5 }, { QMetaType::UShort, 6 },
        }}),
        // Signal 'aprsClientSetPaused'
        QtMocHelpers::SignalData<void(bool)>(19, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 20 },
        }}),
        // Signal 'aprsClientSetLocalStation'
        QtMocHelpers::SignalData<void(QString, QString)>(21, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 22 }, { QMetaType::QString, 23 },
        }}),
        // Signal 'aprsClientSendReports'
        QtMocHelpers::SignalData<void()>(24, 2, QMC::AccessPrivate, QMetaType::Void),
        // Signal 'pskReporterSendReport'
        QtMocHelpers::SignalData<void(bool)>(25, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 2 },
        }}),
        // Signal 'pskReporterSetLocalStation'
        QtMocHelpers::SignalData<void(QString, QString, QString)>(26, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 2 }, { QMetaType::QString, 2 }, { QMetaType::QString, 2 },
        }}),
        // Signal 'pskReporterAddRemoteStation'
        QtMocHelpers::SignalData<void(QString, QString, Radio::Frequency, QString, int)>(27, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 2 }, { QMetaType::QString, 2 }, { 0x80000000 | 28, 2 }, { QMetaType::QString, 2 },
            { QMetaType::Int, 2 },
        }}),
        // Signal 'spotClientSetLocalStation'
        QtMocHelpers::SignalData<void(QString, QString, QString)>(29, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 2 }, { QMetaType::QString, 2 }, { QMetaType::QString, 2 },
        }}),
        // Signal 'spotClientEnqueueCmd'
        QtMocHelpers::SignalData<void(QString, QString, QString, QString, QString, QString, QString, int, int, int, int)>(30, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 2 }, { QMetaType::QString, 2 }, { QMetaType::QString, 2 }, { QMetaType::QString, 2 },
            { QMetaType::QString, 2 }, { QMetaType::QString, 2 }, { QMetaType::QString, 2 }, { QMetaType::Int, 2 },
            { QMetaType::Int, 2 }, { QMetaType::Int, 2 }, { QMetaType::Int, 2 },
        }}),
        // Signal 'spotClientEnqueueSpot'
        QtMocHelpers::SignalData<void(QString, QString, int, int, int, int)>(31, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 2 }, { QMetaType::QString, 2 }, { QMetaType::Int, 2 }, { QMetaType::Int, 2 },
            { QMetaType::Int, 2 }, { QMetaType::Int, 2 },
        }}),
        // Signal 'decodedLineReady'
        QtMocHelpers::SignalData<void(QByteArray)>(32, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QByteArray, 33 },
        }}),
        // Signal 'playNotification'
        QtMocHelpers::SignalData<void(const QString &)>(34, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 35 },
        }}),
        // Signal 'initializeNotificationAudioOutputStream'
        QtMocHelpers::SignalData<void(const QAudioDevice &, unsigned ) const>(36, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 37, 2 }, { QMetaType::UInt, 2 },
        }}),
        // Signal 'initializeAudioOutputStream'
        QtMocHelpers::SignalData<void(QAudioDevice, unsigned , unsigned ) const>(38, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 37, 2 }, { QMetaType::UInt, 39 }, { QMetaType::UInt, 40 },
        }}),
        // Signal 'stopAudioOutputStream'
        QtMocHelpers::SignalData<void() const>(41, 2, QMC::AccessPrivate, QMetaType::Void),
        // Signal 'startAudioInputStream'
        QtMocHelpers::SignalData<void(QAudioDevice const &, int, AudioDevice *, AudioDevice::Channel) const>(42, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 37, 2 }, { QMetaType::Int, 43 }, { 0x80000000 | 44, 45 }, { 0x80000000 | 46, 2 },
        }}),
        // Signal 'suspendAudioInputStream'
        QtMocHelpers::SignalData<void() const>(47, 2, QMC::AccessPrivate, QMetaType::Void),
        // Signal 'resumeAudioInputStream'
        QtMocHelpers::SignalData<void() const>(48, 2, QMC::AccessPrivate, QMetaType::Void),
        // Signal 'startDetector'
        QtMocHelpers::SignalData<void(AudioDevice::Channel) const>(49, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 46, 2 },
        }}),
        // Signal 'FFTSize'
        QtMocHelpers::SignalData<void(unsigned ) const>(50, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::UInt, 2 },
        }}),
        // Signal 'detectorClose'
        QtMocHelpers::SignalData<void() const>(51, 2, QMC::AccessPrivate, QMetaType::Void),
        // Signal 'finished'
        QtMocHelpers::SignalData<void() const>(52, 2, QMC::AccessPrivate, QMetaType::Void),
        // Signal 'transmitFrequency'
        QtMocHelpers::SignalData<void(double) const>(53, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Double, 2 },
        }}),
        // Signal 'endTransmitMessage'
        QtMocHelpers::SignalData<void(bool) const>(54, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 55 },
        }}),
        // Signal 'endTransmitMessage'
        QtMocHelpers::SignalData<void() const>(54, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void),
        // Signal 'tune'
        QtMocHelpers::SignalData<void(bool) const>(56, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 2 },
        }}),
        // Signal 'tune'
        QtMocHelpers::SignalData<void() const>(56, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void),
        // Signal 'sendMessage'
        QtMocHelpers::SignalData<void(double, int, SoundOutput *, AudioDevice::Channel) const>(57, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Double, 58 }, { QMetaType::Int, 59 }, { 0x80000000 | 60, 2 }, { 0x80000000 | 46, 2 },
        }}),
        // Signal 'outAttenuationChanged'
        QtMocHelpers::SignalData<void(qreal) const>(61, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QReal, 2 },
        }}),
        // Signal 'toggleShorthand'
        QtMocHelpers::SignalData<void() const>(62, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'showSoundInError'
        QtMocHelpers::SlotData<void(const QString &)>(63, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 64 },
        }}),
        // Slot 'showSoundOutError'
        QtMocHelpers::SlotData<void(const QString &)>(65, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 64 },
        }}),
        // Slot 'showStatusMessage'
        QtMocHelpers::SlotData<void(const QString &)>(66, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 67 },
        }}),
        // Slot 'dataSink'
        QtMocHelpers::SlotData<void(qint64)>(68, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::LongLong, 69 },
        }}),
        // Slot 'guiUpdate'
        QtMocHelpers::SlotData<void()>(70, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'setXIT'
        QtMocHelpers::SlotData<void(int)>(71, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 3 },
        }}),
        // Slot 'qsy'
        QtMocHelpers::SlotData<void(int)>(72, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 73 },
        }}),
        // Slot 'drifted'
        QtMocHelpers::SlotData<void(int, int)>(74, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 75 }, { QMetaType::Int, 76 },
        }}),
        // Slot 'setFreqOffsetForRestore'
        QtMocHelpers::SlotData<void(int, bool)>(77, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 78 }, { QMetaType::Bool, 79 },
        }}),
        // Slot 'tryRestoreFreqOffset'
        QtMocHelpers::SlotData<bool()>(80, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'changeFreq'
        QtMocHelpers::SlotData<void(int)>(81, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 2 },
        }}),
        // Slot 'hasExistingMessageBufferToMe'
        QtMocHelpers::SlotData<bool(int *)>(82, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { 0x80000000 | 83, 84 },
        }}),
        // Slot 'hasExistingMessageBuffer'
        QtMocHelpers::SlotData<bool(int, int, bool, int *)>(85, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::Int, 59 }, { QMetaType::Int, 86 }, { QMetaType::Bool, 87 }, { 0x80000000 | 83, 88 },
        }}),
        // Slot 'hasClosedExistingMessageBuffer'
        QtMocHelpers::SlotData<bool(int)>(89, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::Int, 86 },
        }}),
        // Slot 'logCallActivity'
        QtMocHelpers::SlotData<void(CallDetail, bool)>(90, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 91, 92 }, { QMetaType::Bool, 93 },
        }}),
        // Slot 'logCallActivity'
        QtMocHelpers::SlotData<void(CallDetail)>(90, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { 0x80000000 | 91, 92 },
        }}),
        // Slot 'logHeardGraph'
        QtMocHelpers::SlotData<void(QString, QString)>(94, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 95 }, { QMetaType::QString, 96 },
        }}),
        // Slot 'lookupCallInCompoundCache'
        QtMocHelpers::SlotData<QString(QString const &)>(97, 2, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 98 },
        }}),
        // Slot 'cacheActivity'
        QtMocHelpers::SlotData<void(QString)>(99, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 100 },
        }}),
        // Slot 'restoreActivity'
        QtMocHelpers::SlotData<void(QString)>(101, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 100 },
        }}),
        // Slot 'clearActivity'
        QtMocHelpers::SlotData<void()>(102, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'clearBandActivity'
        QtMocHelpers::SlotData<void()>(103, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'clearRXActivity'
        QtMocHelpers::SlotData<void()>(104, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'clearCallActivity'
        QtMocHelpers::SlotData<void()>(105, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'createGroupCallsignTableRows'
        QtMocHelpers::SlotData<void(QTableWidget *, const QString &, bool &)>(106, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 107, 108 }, { QMetaType::QString, 109 }, { 0x80000000 | 110, 111 },
        }}),
        // Slot 'displayTextForFreq'
        QtMocHelpers::SlotData<void(QString, int, QDateTime, bool, bool, bool)>(112, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 15 }, { QMetaType::Int, 78 }, { QMetaType::QDateTime, 113 }, { QMetaType::Bool, 114 },
            { QMetaType::Bool, 115 }, { QMetaType::Bool, 116 },
        }}),
        // Slot 'writeNoticeTextToUI'
        QtMocHelpers::SlotData<void(QDateTime, QString)>(117, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QDateTime, 113 }, { QMetaType::QString, 15 },
        }}),
        // Slot 'writeMessageTextToUI'
        QtMocHelpers::SlotData<int(QDateTime, QString, int, bool, int)>(118, 2, QMC::AccessPublic, QMetaType::Int, {{
            { QMetaType::QDateTime, 113 }, { QMetaType::QString, 15 }, { QMetaType::Int, 78 }, { QMetaType::Bool, 114 },
            { QMetaType::Int, 119 },
        }}),
        // Slot 'writeMessageTextToUI'
        QtMocHelpers::SlotData<int(QDateTime, QString, int, bool)>(118, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Int, {{
            { QMetaType::QDateTime, 113 }, { QMetaType::QString, 15 }, { QMetaType::Int, 78 }, { QMetaType::Bool, 114 },
        }}),
        // Slot 'isMessageQueuedForTransmit'
        QtMocHelpers::SlotData<bool()>(120, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'isInDecodeDelayThreshold'
        QtMocHelpers::SlotData<bool(int)>(121, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::Int, 122 },
        }}),
        // Slot 'prependMessageText'
        QtMocHelpers::SlotData<void(QString)>(123, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 15 },
        }}),
        // Slot 'addMessageText'
        QtMocHelpers::SlotData<void(QString, bool, bool)>(124, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 15 }, { QMetaType::Bool, 125 }, { QMetaType::Bool, 126 },
        }}),
        // Slot 'addMessageText'
        QtMocHelpers::SlotData<void(QString, bool)>(124, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::QString, 15 }, { QMetaType::Bool, 125 },
        }}),
        // Slot 'addMessageText'
        QtMocHelpers::SlotData<void(QString)>(124, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::QString, 15 },
        }}),
        // Slot 'confirmThenEnqueueMessage'
        QtMocHelpers::SlotData<void(int, int, QString, int, Callback)>(127, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 128 }, { QMetaType::Int, 129 }, { QMetaType::QString, 130 }, { QMetaType::Int, 86 },
            { 0x80000000 | 131, 132 },
        }}),
        // Slot 'enqueueMessage'
        QtMocHelpers::SlotData<void(int, QString, int, Callback)>(133, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 129 }, { QMetaType::QString, 130 }, { QMetaType::Int, 86 }, { 0x80000000 | 131, 132 },
        }}),
        // Slot 'resetMessage'
        QtMocHelpers::SlotData<void()>(134, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'resetMessageUI'
        QtMocHelpers::SlotData<void()>(135, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'restoreMessage'
        QtMocHelpers::SlotData<void()>(136, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'initializeDummyData'
        QtMocHelpers::SlotData<void()>(137, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'initializeGroupMessageDummyData'
        QtMocHelpers::SlotData<void()>(138, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'ensureCallsignSet'
        QtMocHelpers::SlotData<bool(bool)>(139, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::Bool, 140 },
        }}),
        // Slot 'ensureCallsignSet'
        QtMocHelpers::SlotData<bool()>(139, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Bool),
        // Slot 'ensureKeyNotStuck'
        QtMocHelpers::SlotData<bool(QString const &)>(141, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 15 },
        }}),
        // Slot 'ensureNotIdle'
        QtMocHelpers::SlotData<bool()>(142, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'ensureCanTransmit'
        QtMocHelpers::SlotData<bool()>(143, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'ensureCreateMessageReady'
        QtMocHelpers::SlotData<bool(const QString &)>(144, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 15 },
        }}),
        // Slot 'createMessage'
        QtMocHelpers::SlotData<QString(QString const &, bool *)>(145, 2, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 15 }, { 0x80000000 | 146, 147 },
        }}),
        // Slot 'appendMessage'
        QtMocHelpers::SlotData<QString(QString const &, bool, bool *)>(148, 2, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 15 }, { QMetaType::Bool, 149 }, { 0x80000000 | 146, 147 },
        }}),
        // Slot 'createMessageTransmitQueue'
        QtMocHelpers::SlotData<QString(QString const &, bool, bool, bool *)>(150, 2, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 15 }, { QMetaType::Bool, 151 }, { QMetaType::Bool, 149 }, { 0x80000000 | 146, 147 },
        }}),
        // Slot 'resetMessageTransmitQueue'
        QtMocHelpers::SlotData<void()>(152, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'popMessageFrame'
        QtMocHelpers::SlotData<QPair<QString,int>()>(153, 2, QMC::AccessPublic, 0x80000000 | 154),
        // Slot 'tryNotify'
        QtMocHelpers::SlotData<void(const QString &)>(155, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 100 },
        }}),
        // Slot 'processDecodeEvent'
        QtMocHelpers::SlotData<void(JS8::Event::Variant const &)>(156, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 157, 2 },
        }}),
        // Slot 'initialize_fonts'
        QtMocHelpers::SlotData<void()>(158, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_menuModeJS8_aboutToShow'
        QtMocHelpers::SlotData<void()>(159, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_menuControl_aboutToShow'
        QtMocHelpers::SlotData<void()>(160, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionCheck_for_Updates_triggered'
        QtMocHelpers::SlotData<void()>(161, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionEnable_Monitor_RX_toggled'
        QtMocHelpers::SlotData<void(bool)>(162, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionEnable_Transmitter_TX_toggled'
        QtMocHelpers::SlotData<void(bool)>(164, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionEnable_Reporting_SPOT_toggled'
        QtMocHelpers::SlotData<void(bool)>(165, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionEnable_Tuning_Tone_TUNE_toggled'
        QtMocHelpers::SlotData<void(bool)>(166, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_menuWindow_aboutToShow'
        QtMocHelpers::SlotData<void()>(167, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionFocus_Message_Receive_Area_triggered'
        QtMocHelpers::SlotData<void()>(168, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionFocus_Message_Reply_Area_triggered'
        QtMocHelpers::SlotData<void()>(169, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionFocus_Band_Activity_Table_triggered'
        QtMocHelpers::SlotData<void()>(170, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionFocus_Call_Activity_Table_triggered'
        QtMocHelpers::SlotData<void()>(171, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionClear_All_Activity_triggered'
        QtMocHelpers::SlotData<void()>(172, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionClear_Band_Activity_triggered'
        QtMocHelpers::SlotData<void()>(173, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionClear_RX_Activity_triggered'
        QtMocHelpers::SlotData<void()>(174, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionClear_Call_Activity_triggered'
        QtMocHelpers::SlotData<void()>(175, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionSetOffset_triggered'
        QtMocHelpers::SlotData<void()>(176, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionShow_Fullscreen_triggered'
        QtMocHelpers::SlotData<void(bool)>(177, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionShow_Statusbar_triggered'
        QtMocHelpers::SlotData<void(bool)>(178, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionShow_Frequency_Clock_triggered'
        QtMocHelpers::SlotData<void(bool)>(179, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionShow_Band_Activity_triggered'
        QtMocHelpers::SlotData<void(bool)>(180, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionShow_Band_Heartbeats_and_ACKs_triggered'
        QtMocHelpers::SlotData<void(bool)>(181, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionShow_Call_Activity_triggered'
        QtMocHelpers::SlotData<void(bool)>(182, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionShow_Waterfall_triggered'
        QtMocHelpers::SlotData<void(bool)>(183, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionShow_Waterfall_Controls_triggered'
        QtMocHelpers::SlotData<void(bool)>(184, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionShow_Waterfall_Time_Drift_Controls_triggered'
        QtMocHelpers::SlotData<void(bool)>(185, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionReset_Window_Sizes_triggered'
        QtMocHelpers::SlotData<void()>(186, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionSettings_triggered'
        QtMocHelpers::SlotData<void()>(187, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'openSettings'
        QtMocHelpers::SlotData<void(int)>(188, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 189 },
        }}),
        // Slot 'openSettings'
        QtMocHelpers::SlotData<void()>(188, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void),
        // Slot 'prepareApi'
        QtMocHelpers::SlotData<void()>(190, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'prepareSpotting'
        QtMocHelpers::SlotData<void()>(191, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_spotButton_clicked'
        QtMocHelpers::SlotData<void(bool)>(192, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_monitorButton_clicked'
        QtMocHelpers::SlotData<void(bool)>(193, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 2 },
        }}),
        // Slot 'on_actionAbout_triggered'
        QtMocHelpers::SlotData<void()>(194, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'resetPushButtonToggleText'
        QtMocHelpers::SlotData<void(QPushButton *)>(195, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 196, 197 },
        }}),
        // Slot 'on_stopTxButton_clicked'
        QtMocHelpers::SlotData<void()>(198, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_dialFreqUpButton_clicked'
        QtMocHelpers::SlotData<void()>(199, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_dialFreqDownButton_clicked'
        QtMocHelpers::SlotData<void()>(200, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionAdd_Log_Entry_triggered'
        QtMocHelpers::SlotData<void()>(201, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionOpen_log_directory_triggered'
        QtMocHelpers::SlotData<void()>(202, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionCopyright_Notice_triggered'
        QtMocHelpers::SlotData<void()>(203, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'decode'
        QtMocHelpers::SlotData<bool(qint32)>(204, 2, QMC::AccessPrivate, QMetaType::Bool, {{
            { QMetaType::Int, 205 },
        }}),
        // Slot 'isDecodeReady'
        QtMocHelpers::SlotData<bool(int, qint32, qint32, qint32 *, qint32 *, qint32 *, qint32 *, qint32 *)>(206, 2, QMC::AccessPrivate, QMetaType::Bool, {{
            { QMetaType::Int, 59 }, { QMetaType::Int, 205 }, { QMetaType::Int, 207 }, { 0x80000000 | 208, 209 },
            { 0x80000000 | 208, 210 }, { 0x80000000 | 208, 211 }, { 0x80000000 | 208, 212 }, { 0x80000000 | 208, 213 },
        }}),
        // Slot 'decodeEnqueueReady'
        QtMocHelpers::SlotData<bool(qint32, qint32)>(214, 2, QMC::AccessPrivate, QMetaType::Bool, {{
            { QMetaType::Int, 205 }, { QMetaType::Int, 207 },
        }}),
        // Slot 'decodeEnqueueReadyExperiment'
        QtMocHelpers::SlotData<bool(qint32, qint32)>(215, 2, QMC::AccessPrivate, QMetaType::Bool, {{
            { QMetaType::Int, 205 }, { QMetaType::Int, 207 },
        }}),
        // Slot 'decodeProcessQueue'
        QtMocHelpers::SlotData<bool(qint32 *)>(216, 2, QMC::AccessPrivate, QMetaType::Bool, {{
            { 0x80000000 | 208, 217 },
        }}),
        // Slot 'decodeStart'
        QtMocHelpers::SlotData<void()>(218, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'decodeBusy'
        QtMocHelpers::SlotData<void(bool)>(219, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 220 },
        }}),
        // Slot 'decodeDone'
        QtMocHelpers::SlotData<void()>(221, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_startTxButton_toggled'
        QtMocHelpers::SlotData<void(bool)>(222, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'toggleTx'
        QtMocHelpers::SlotData<void(bool)>(223, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 224 },
        }}),
        // Slot 'on_logQSOButton_clicked'
        QtMocHelpers::SlotData<void()>(225, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionModeJS8HB_toggled'
        QtMocHelpers::SlotData<void(bool)>(226, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionModeJS8Normal_triggered'
        QtMocHelpers::SlotData<void()>(227, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionModeJS8Fast_triggered'
        QtMocHelpers::SlotData<void()>(228, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionModeJS8Turbo_triggered'
        QtMocHelpers::SlotData<void()>(229, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionModeJS8Slow_triggered'
        QtMocHelpers::SlotData<void()>(230, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionModeJS8Ultra_triggered'
        QtMocHelpers::SlotData<void()>(231, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionHeartbeatAcknowledgements_toggled'
        QtMocHelpers::SlotData<void(bool)>(232, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionModeMultiDecoder_toggled'
        QtMocHelpers::SlotData<void(bool)>(233, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_actionModeAutoreply_toggled'
        QtMocHelpers::SlotData<void(bool)>(234, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'canCurrentModeSendHeartbeat'
        QtMocHelpers::SlotData<bool() const>(235, 2, QMC::AccessPrivate, QMetaType::Bool),
        // Slot 'prepareMonitorControls'
        QtMocHelpers::SlotData<void()>(236, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'prepareHeartbeatMode'
        QtMocHelpers::SlotData<void(bool)>(237, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 238 },
        }}),
        // Slot 'f11f12'
        QtMocHelpers::SlotData<void(int)>(239, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 3 },
        }}),
        // Slot 'on_actionErase_ALL_TXT_triggered'
        QtMocHelpers::SlotData<void()>(240, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_actionErase_js8call_log_adi_triggered'
        QtMocHelpers::SlotData<void()>(241, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'startTx'
        QtMocHelpers::SlotData<void()>(242, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'startTx2'
        QtMocHelpers::SlotData<void()>(243, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'stopTx'
        QtMocHelpers::SlotData<void()>(244, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'stopTx2'
        QtMocHelpers::SlotData<void()>(245, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'buildFrequencyMenu'
        QtMocHelpers::SlotData<void(QMenu *)>(246, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 247, 248 },
        }}),
        // Slot 'buildHeartbeatMenu'
        QtMocHelpers::SlotData<void(QMenu *)>(249, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 247, 248 },
        }}),
        // Slot 'buildCQMenu'
        QtMocHelpers::SlotData<void(QMenu *)>(250, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 247, 248 },
        }}),
        // Slot 'buildRepeatMenu'
        QtMocHelpers::SlotData<void(QMenu *, QPushButton *, bool, int *)>(251, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 247, 248 }, { 0x80000000 | 196, 252 }, { QMetaType::Bool, 253 }, { 0x80000000 | 83, 254 },
        }}),
        // Slot 'sendHeartbeat'
        QtMocHelpers::SlotData<void()>(255, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'sendHeartbeatAck'
        QtMocHelpers::SlotData<void(QString, int, QString)>(256, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 96 }, { QMetaType::Int, 257 }, { QMetaType::QString, 258 },
        }}),
        // Slot 'on_hbMacroButton_toggled'
        QtMocHelpers::SlotData<void(bool)>(259, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_hbMacroButton_clicked'
        QtMocHelpers::SlotData<void()>(260, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'sendCQ'
        QtMocHelpers::SlotData<void(bool)>(261, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 262 },
        }}),
        // Slot 'sendCQ'
        QtMocHelpers::SlotData<void()>(261, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void),
        // Slot 'on_cqMacroButton_toggled'
        QtMocHelpers::SlotData<void(bool)>(263, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_cqMacroButton_clicked'
        QtMocHelpers::SlotData<void()>(264, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_replyMacroButton_clicked'
        QtMocHelpers::SlotData<void()>(265, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_snrMacroButton_clicked'
        QtMocHelpers::SlotData<void()>(266, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_infoMacroButton_clicked'
        QtMocHelpers::SlotData<void()>(267, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_statusMacroButton_clicked'
        QtMocHelpers::SlotData<void()>(268, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'setShowColumn'
        QtMocHelpers::SlotData<void(QString, QString, bool)>(269, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 270 }, { QMetaType::QString, 271 }, { QMetaType::Bool, 272 },
        }}),
        // Slot 'showColumn'
        QtMocHelpers::SlotData<bool(QString, QString, bool)>(273, 2, QMC::AccessPrivate, QMetaType::Bool, {{
            { QMetaType::QString, 270 }, { QMetaType::QString, 271 }, { QMetaType::Bool, 274 },
        }}),
        // Slot 'showColumn'
        QtMocHelpers::SlotData<bool(QString, QString)>(273, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Bool, {{
            { QMetaType::QString, 270 }, { QMetaType::QString, 271 },
        }}),
        // Slot 'buildShowColumnsMenu'
        QtMocHelpers::SlotData<void(QMenu *, QString)>(275, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 247, 248 }, { QMetaType::QString, 270 },
        }}),
        // Slot 'setSortBy'
        QtMocHelpers::SlotData<void(QString, QString)>(276, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 100 }, { QMetaType::QString, 272 },
        }}),
        // Slot 'getSortBy'
        QtMocHelpers::SlotData<QString(QString const &, QString const &) const>(277, 2, QMC::AccessPrivate, QMetaType::QString, {{
            { QMetaType::QString, 100 }, { QMetaType::QString, 278 },
        }}),
        // Slot 'getSortByReverse'
        QtMocHelpers::SlotData<SortByReverse(QString const &, QString const &) const>(279, 2, QMC::AccessPrivate, 0x80000000 | 280, {{
            { QMetaType::QString, 100 }, { QMetaType::QString, 278 },
        }}),
        // Slot 'buildSortByMenu'
        QtMocHelpers::SlotData<void(QMenu *, QString, QString, QList<QPair<QString,QString>>)>(281, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 247, 248 }, { QMetaType::QString, 100 }, { QMetaType::QString, 278 }, { 0x80000000 | 282, 283 },
        }}),
        // Slot 'buildBandActivitySortByMenu'
        QtMocHelpers::SlotData<void(QMenu *)>(284, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 247, 248 },
        }}),
        // Slot 'buildCallActivitySortByMenu'
        QtMocHelpers::SlotData<void(QMenu *)>(285, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 247, 248 },
        }}),
        // Slot 'buildQueryMenu'
        QtMocHelpers::SlotData<void(QMenu *, QString)>(286, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 247, 2 }, { QMetaType::QString, 287 },
        }}),
        // Slot 'buildMacroValues'
        QtMocHelpers::SlotData<QMap<QString,QString>()>(288, 2, QMC::AccessPrivate, 0x80000000 | 289),
        // Slot 'buildSuggestionsMenu'
        QtMocHelpers::SlotData<void(QMenu *, QTextEdit *, const QPoint &)>(290, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 247, 248 }, { 0x80000000 | 291, 292 }, { 0x80000000 | 293, 294 },
        }}),
        // Slot 'buildSavedMessagesMenu'
        QtMocHelpers::SlotData<void(QMenu *)>(295, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 247, 248 },
        }}),
        // Slot 'buildRelayMenu'
        QtMocHelpers::SlotData<void(QMenu *)>(296, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 247, 248 },
        }}),
        // Slot 'buildRelayAction'
        QtMocHelpers::SlotData<QAction *(QString)>(297, 2, QMC::AccessPrivate, 0x80000000 | 298, {{
            { QMetaType::QString, 98 },
        }}),
        // Slot 'buildEditMenu'
        QtMocHelpers::SlotData<void(QMenu *, QTextEdit *)>(299, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 247, 2 }, { 0x80000000 | 291, 2 },
        }}),
        // Slot 'on_queryButton_pressed'
        QtMocHelpers::SlotData<void()>(300, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_macrosMacroButton_pressed'
        QtMocHelpers::SlotData<void()>(301, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_deselectButton_pressed'
        QtMocHelpers::SlotData<void()>(302, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_tableWidgetRXAll_cellClicked'
        QtMocHelpers::SlotData<void(int, int)>(303, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 304 }, { QMetaType::Int, 305 },
        }}),
        // Slot 'on_tableWidgetRXAll_cellDoubleClicked'
        QtMocHelpers::SlotData<void(int, int)>(306, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 304 }, { QMetaType::Int, 305 },
        }}),
        // Slot 'generateCallDetail'
        QtMocHelpers::SlotData<QString(QString)>(307, 2, QMC::AccessPrivate, QMetaType::QString, {{
            { QMetaType::QString, 109 },
        }}),
        // Slot 'on_tableWidgetCalls_cellClicked'
        QtMocHelpers::SlotData<void(int, int)>(308, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 304 }, { QMetaType::Int, 305 },
        }}),
        // Slot 'on_tableWidgetCalls_cellDoubleClicked'
        QtMocHelpers::SlotData<void(int, int)>(309, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 304 }, { QMetaType::Int, 305 },
        }}),
        // Slot 'buildMessageFrames'
        QtMocHelpers::SlotData<QList<QPair<QString,int>>(QString const &, bool, bool *)>(310, 2, QMC::AccessPrivate, 0x80000000 | 311, {{
            { QMetaType::QString, 15 }, { QMetaType::Bool, 149 }, { 0x80000000 | 146, 147 },
        }}),
        // Slot 'prepareNextMessageFrame'
        QtMocHelpers::SlotData<bool()>(312, 2, QMC::AccessPrivate, QMetaType::Bool),
        // Slot 'isFreqOffsetFree'
        QtMocHelpers::SlotData<bool(int, int)>(313, 2, QMC::AccessPrivate, QMetaType::Bool, {{
            { QMetaType::Int, 314 }, { QMetaType::Int, 315 },
        }}),
        // Slot 'findFreeFreqOffset'
        QtMocHelpers::SlotData<int(int, int, int)>(316, 2, QMC::AccessPrivate, QMetaType::Int, {{
            { QMetaType::Int, 317 }, { QMetaType::Int, 318 }, { QMetaType::Int, 315 },
        }}),
        // Slot 'checkRepeat'
        QtMocHelpers::SlotData<void()>(319, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'setDrift'
        QtMocHelpers::SlotData<void(int)>(320, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 3 },
        }}),
        // Slot 'on_tuneButton_clicked'
        QtMocHelpers::SlotData<void(bool)>(321, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 2 },
        }}),
        // Slot 'acceptQSO'
        QtMocHelpers::SlotData<void(QDateTime const &, QString const &, QString const &, Frequency, QString const &, QString const &, QString const &, QString const &, QString const &, QString const &, QDateTime const &, QString const &, QString const &, QString const &, QByteArray const &, QVariantMap const &)>(322, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QDateTime, 2 }, { QMetaType::QString, 98 }, { QMetaType::QString, 12 }, { 0x80000000 | 323, 324 },
            { QMetaType::QString, 325 }, { QMetaType::QString, 59 }, { QMetaType::QString, 326 }, { QMetaType::QString, 327 },
            { QMetaType::QString, 328 }, { QMetaType::QString, 35 }, { QMetaType::QDateTime, 329 }, { QMetaType::QString, 330 },
            { QMetaType::QString, 331 }, { QMetaType::QString, 332 }, { QMetaType::QByteArray, 333 }, { 0x80000000 | 334, 335 },
        }}),
        // Slot 'on_readFreq_clicked'
        QtMocHelpers::SlotData<void()>(336, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_outAttenuation_valueChanged'
        QtMocHelpers::SlotData<void(int)>(337, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 2 },
        }}),
        // Slot 'rigOpen'
        QtMocHelpers::SlotData<void()>(338, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'handle_transceiver_update'
        QtMocHelpers::SlotData<void(Transceiver::TransceiverState const &)>(339, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 340, 2 },
        }}),
        // Slot 'handle_transceiver_failure'
        QtMocHelpers::SlotData<void(QString const &)>(341, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 342 },
        }}),
        // Slot 'band_changed'
        QtMocHelpers::SlotData<void()>(343, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'monitor'
        QtMocHelpers::SlotData<void(bool)>(344, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 2 },
        }}),
        // Slot 'end_tuning'
        QtMocHelpers::SlotData<void()>(345, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'stop_tuning'
        QtMocHelpers::SlotData<void()>(346, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'stopTuneATU'
        QtMocHelpers::SlotData<void()>(347, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'auto_tx_mode'
        QtMocHelpers::SlotData<void(bool)>(348, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 2 },
        }}),
        // Slot 'on_monitorButton_toggled'
        QtMocHelpers::SlotData<void(bool)>(349, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_monitorTxButton_toggled'
        QtMocHelpers::SlotData<void(bool)>(350, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_tuneButton_toggled'
        QtMocHelpers::SlotData<void(bool)>(351, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'on_spotButton_toggled'
        QtMocHelpers::SlotData<void(bool)>(352, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 163 },
        }}),
        // Slot 'emitPTT'
        QtMocHelpers::SlotData<void(bool)>(353, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 354 },
        }}),
        // Slot 'emitTones'
        QtMocHelpers::SlotData<void()>(355, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'udpNetworkMessage'
        QtMocHelpers::SlotData<void(Message const &)>(356, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 357, 130 },
        }}),
        // Slot 'tcpNetworkMessage'
        QtMocHelpers::SlotData<void(Message const &)>(358, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 357, 130 },
        }}),
        // Slot 'networkMessage'
        QtMocHelpers::SlotData<void(Message const &)>(359, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 357, 130 },
        }}),
        // Slot 'canSendNetworkMessage'
        QtMocHelpers::SlotData<bool()>(360, 2, QMC::AccessPrivate, QMetaType::Bool),
        // Slot 'sendNetworkMessage'
        QtMocHelpers::SlotData<void(QString const &, QString const &)>(361, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 362 }, { QMetaType::QString, 130 },
        }}),
        // Slot 'sendNetworkMessage'
        QtMocHelpers::SlotData<void(QString const &, QString const &, const QVariantMap &)>(361, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 362 }, { QMetaType::QString, 130 }, { 0x80000000 | 334, 363 },
        }}),
        // Slot 'pskReporterError'
        QtMocHelpers::SlotData<void(QString const &)>(364, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 2 },
        }}),
        // Slot 'TxAgain'
        QtMocHelpers::SlotData<void()>(365, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'checkVersion'
        QtMocHelpers::SlotData<void(bool)>(366, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 367 },
        }}),
        // Slot 'checkStartupWarnings'
        QtMocHelpers::SlotData<void()>(368, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'clearCallsignSelected'
        QtMocHelpers::SlotData<void()>(369, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'refreshTextDisplay'
        QtMocHelpers::SlotData<void()>(370, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'manualBandHop'
        QtMocHelpers::SlotData<void(const StationList::Station)>(371, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 372, 373 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<MainWindow, qt_meta_tag_ZN10MainWindowE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject MainWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10MainWindowE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10MainWindowE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN10MainWindowE_t>.metaTypes,
    nullptr
} };

void MainWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MainWindow *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->apiSetMaxConnections((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 1: _t->apiSetServer((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<quint16>>(_a[2]))); break;
        case 2: _t->apiStartServer(); break;
        case 3: _t->apiStopServer(); break;
        case 4: _t->aprsClientEnqueueSpot((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4]))); break;
        case 5: _t->aprsClientEnqueueThirdParty((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3]))); break;
        case 6: _t->aprsClientSetSkipPercent((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 7: _t->aprsClientSetServer((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<quint16>>(_a[2]))); break;
        case 8: _t->aprsClientSetPaused((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 9: _t->aprsClientSetLocalStation((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 10: _t->aprsClientSendReports(); break;
        case 11: _t->pskReporterSendReport((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 12: _t->pskReporterSetLocalStation((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3]))); break;
        case 13: _t->pskReporterAddRemoteStation((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<Radio::Frequency>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[5]))); break;
        case 14: _t->spotClientSetLocalStation((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3]))); break;
        case 15: _t->spotClientEnqueueCmd((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[5])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[6])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[7])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[8])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[9])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[10])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[11]))); break;
        case 16: _t->spotClientEnqueueSpot((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[5])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[6]))); break;
        case 17: _t->decodedLineReady((*reinterpret_cast<std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 18: _t->playNotification((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 19: _t->initializeNotificationAudioOutputStream((*reinterpret_cast<std::add_pointer_t<QAudioDevice>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<uint>>(_a[2]))); break;
        case 20: _t->initializeAudioOutputStream((*reinterpret_cast<std::add_pointer_t<QAudioDevice>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<uint>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<uint>>(_a[3]))); break;
        case 21: _t->stopAudioOutputStream(); break;
        case 22: _t->startAudioInputStream((*reinterpret_cast<std::add_pointer_t<QAudioDevice>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<AudioDevice*>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<AudioDevice::Channel>>(_a[4]))); break;
        case 23: _t->suspendAudioInputStream(); break;
        case 24: _t->resumeAudioInputStream(); break;
        case 25: _t->startDetector((*reinterpret_cast<std::add_pointer_t<AudioDevice::Channel>>(_a[1]))); break;
        case 26: _t->FFTSize((*reinterpret_cast<std::add_pointer_t<uint>>(_a[1]))); break;
        case 27: _t->detectorClose(); break;
        case 28: _t->finished(); break;
        case 29: _t->transmitFrequency((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 30: _t->endTransmitMessage((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 31: _t->endTransmitMessage(); break;
        case 32: _t->tune((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 33: _t->tune(); break;
        case 34: _t->sendMessage((*reinterpret_cast<std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<SoundOutput*>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<AudioDevice::Channel>>(_a[4]))); break;
        case 35: _t->outAttenuationChanged((*reinterpret_cast<std::add_pointer_t<qreal>>(_a[1]))); break;
        case 36: _t->toggleShorthand(); break;
        case 37: _t->showSoundInError((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 38: _t->showSoundOutError((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 39: _t->showStatusMessage((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 40: _t->dataSink((*reinterpret_cast<std::add_pointer_t<qint64>>(_a[1]))); break;
        case 41: _t->guiUpdate(); break;
        case 42: _t->setXIT((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 43: _t->qsy((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 44: _t->drifted((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 45: _t->setFreqOffsetForRestore((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 46: { bool _r = _t->tryRestoreFreqOffset();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 47: _t->changeFreq((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 48: { bool _r = _t->hasExistingMessageBufferToMe((*reinterpret_cast<std::add_pointer_t<int*>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 49: { bool _r = _t->hasExistingMessageBuffer((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<int*>>(_a[4])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 50: { bool _r = _t->hasClosedExistingMessageBuffer((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 51: _t->logCallActivity((*reinterpret_cast<std::add_pointer_t<CallDetail>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 52: _t->logCallActivity((*reinterpret_cast<std::add_pointer_t<CallDetail>>(_a[1]))); break;
        case 53: _t->logHeardGraph((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 54: { QString _r = _t->lookupCallInCompoundCache((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 55: _t->cacheActivity((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 56: _t->restoreActivity((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 57: _t->clearActivity(); break;
        case 58: _t->clearBandActivity(); break;
        case 59: _t->clearRXActivity(); break;
        case 60: _t->clearCallActivity(); break;
        case 61: _t->createGroupCallsignTableRows((*reinterpret_cast<std::add_pointer_t<QTableWidget*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool&>>(_a[3]))); break;
        case 62: _t->displayTextForFreq((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[5])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[6]))); break;
        case 63: _t->writeNoticeTextToUI((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 64: { int _r = _t->writeMessageTextToUI((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[5])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 65: { int _r = _t->writeMessageTextToUI((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 66: { bool _r = _t->isMessageQueuedForTransmit();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 67: { bool _r = _t->isInDecodeDelayThreshold((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 68: _t->prependMessageText((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 69: _t->addMessageText((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3]))); break;
        case 70: _t->addMessageText((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 71: _t->addMessageText((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 72: _t->confirmThenEnqueueMessage((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<Callback>>(_a[5]))); break;
        case 73: _t->enqueueMessage((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<Callback>>(_a[4]))); break;
        case 74: _t->resetMessage(); break;
        case 75: _t->resetMessageUI(); break;
        case 76: _t->restoreMessage(); break;
        case 77: _t->initializeDummyData(); break;
        case 78: _t->initializeGroupMessageDummyData(); break;
        case 79: { bool _r = _t->ensureCallsignSet((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 80: { bool _r = _t->ensureCallsignSet();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 81: { bool _r = _t->ensureKeyNotStuck((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 82: { bool _r = _t->ensureNotIdle();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 83: { bool _r = _t->ensureCanTransmit();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 84: { bool _r = _t->ensureCreateMessageReady((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 85: { QString _r = _t->createMessage((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool*>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 86: { QString _r = _t->appendMessage((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool*>>(_a[3])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 87: { QString _r = _t->createMessageTransmitQueue((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<bool*>>(_a[4])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 88: _t->resetMessageTransmitQueue(); break;
        case 89: { std::pair<QString,int> _r = _t->popMessageFrame();
            if (_a[0]) *reinterpret_cast<std::pair<QString,int>*>(_a[0]) = std::move(_r); }  break;
        case 90: _t->tryNotify((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 91: _t->processDecodeEvent((*reinterpret_cast<std::add_pointer_t<JS8::Event::Variant>>(_a[1]))); break;
        case 92: _t->initialize_fonts(); break;
        case 93: _t->on_menuModeJS8_aboutToShow(); break;
        case 94: _t->on_menuControl_aboutToShow(); break;
        case 95: _t->on_actionCheck_for_Updates_triggered(); break;
        case 96: _t->on_actionEnable_Monitor_RX_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 97: _t->on_actionEnable_Transmitter_TX_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 98: _t->on_actionEnable_Reporting_SPOT_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 99: _t->on_actionEnable_Tuning_Tone_TUNE_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 100: _t->on_menuWindow_aboutToShow(); break;
        case 101: _t->on_actionFocus_Message_Receive_Area_triggered(); break;
        case 102: _t->on_actionFocus_Message_Reply_Area_triggered(); break;
        case 103: _t->on_actionFocus_Band_Activity_Table_triggered(); break;
        case 104: _t->on_actionFocus_Call_Activity_Table_triggered(); break;
        case 105: _t->on_actionClear_All_Activity_triggered(); break;
        case 106: _t->on_actionClear_Band_Activity_triggered(); break;
        case 107: _t->on_actionClear_RX_Activity_triggered(); break;
        case 108: _t->on_actionClear_Call_Activity_triggered(); break;
        case 109: _t->on_actionSetOffset_triggered(); break;
        case 110: _t->on_actionShow_Fullscreen_triggered((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 111: _t->on_actionShow_Statusbar_triggered((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 112: _t->on_actionShow_Frequency_Clock_triggered((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 113: _t->on_actionShow_Band_Activity_triggered((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 114: _t->on_actionShow_Band_Heartbeats_and_ACKs_triggered((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 115: _t->on_actionShow_Call_Activity_triggered((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 116: _t->on_actionShow_Waterfall_triggered((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 117: _t->on_actionShow_Waterfall_Controls_triggered((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 118: _t->on_actionShow_Waterfall_Time_Drift_Controls_triggered((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 119: _t->on_actionReset_Window_Sizes_triggered(); break;
        case 120: _t->on_actionSettings_triggered(); break;
        case 121: _t->openSettings((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 122: _t->openSettings(); break;
        case 123: _t->prepareApi(); break;
        case 124: _t->prepareSpotting(); break;
        case 125: _t->on_spotButton_clicked((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 126: _t->on_monitorButton_clicked((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 127: _t->on_actionAbout_triggered(); break;
        case 128: _t->resetPushButtonToggleText((*reinterpret_cast<std::add_pointer_t<QPushButton*>>(_a[1]))); break;
        case 129: _t->on_stopTxButton_clicked(); break;
        case 130: _t->on_dialFreqUpButton_clicked(); break;
        case 131: _t->on_dialFreqDownButton_clicked(); break;
        case 132: _t->on_actionAdd_Log_Entry_triggered(); break;
        case 133: _t->on_actionOpen_log_directory_triggered(); break;
        case 134: _t->on_actionCopyright_Notice_triggered(); break;
        case 135: { bool _r = _t->decode((*reinterpret_cast<std::add_pointer_t<qint32>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 136: { bool _r = _t->isDecodeReady((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<qint32>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<qint32>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<qint32*>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<qint32*>>(_a[5])),(*reinterpret_cast<std::add_pointer_t<qint32*>>(_a[6])),(*reinterpret_cast<std::add_pointer_t<qint32*>>(_a[7])),(*reinterpret_cast<std::add_pointer_t<qint32*>>(_a[8])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 137: { bool _r = _t->decodeEnqueueReady((*reinterpret_cast<std::add_pointer_t<qint32>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<qint32>>(_a[2])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 138: { bool _r = _t->decodeEnqueueReadyExperiment((*reinterpret_cast<std::add_pointer_t<qint32>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<qint32>>(_a[2])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 139: { bool _r = _t->decodeProcessQueue((*reinterpret_cast<std::add_pointer_t<qint32*>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 140: _t->decodeStart(); break;
        case 141: _t->decodeBusy((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 142: _t->decodeDone(); break;
        case 143: _t->on_startTxButton_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 144: _t->toggleTx((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 145: _t->on_logQSOButton_clicked(); break;
        case 146: _t->on_actionModeJS8HB_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 147: _t->on_actionModeJS8Normal_triggered(); break;
        case 148: _t->on_actionModeJS8Fast_triggered(); break;
        case 149: _t->on_actionModeJS8Turbo_triggered(); break;
        case 150: _t->on_actionModeJS8Slow_triggered(); break;
        case 151: _t->on_actionModeJS8Ultra_triggered(); break;
        case 152: _t->on_actionHeartbeatAcknowledgements_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 153: _t->on_actionModeMultiDecoder_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 154: _t->on_actionModeAutoreply_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 155: { bool _r = _t->canCurrentModeSendHeartbeat();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 156: _t->prepareMonitorControls(); break;
        case 157: _t->prepareHeartbeatMode((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 158: _t->f11f12((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 159: _t->on_actionErase_ALL_TXT_triggered(); break;
        case 160: _t->on_actionErase_js8call_log_adi_triggered(); break;
        case 161: _t->startTx(); break;
        case 162: _t->startTx2(); break;
        case 163: _t->stopTx(); break;
        case 164: _t->stopTx2(); break;
        case 165: _t->buildFrequencyMenu((*reinterpret_cast<std::add_pointer_t<QMenu*>>(_a[1]))); break;
        case 166: _t->buildHeartbeatMenu((*reinterpret_cast<std::add_pointer_t<QMenu*>>(_a[1]))); break;
        case 167: _t->buildCQMenu((*reinterpret_cast<std::add_pointer_t<QMenu*>>(_a[1]))); break;
        case 168: _t->buildRepeatMenu((*reinterpret_cast<std::add_pointer_t<QMenu*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QPushButton*>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<int*>>(_a[4]))); break;
        case 169: _t->sendHeartbeat(); break;
        case 170: _t->sendHeartbeatAck((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3]))); break;
        case 171: _t->on_hbMacroButton_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 172: _t->on_hbMacroButton_clicked(); break;
        case 173: _t->sendCQ((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 174: _t->sendCQ(); break;
        case 175: _t->on_cqMacroButton_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 176: _t->on_cqMacroButton_clicked(); break;
        case 177: _t->on_replyMacroButton_clicked(); break;
        case 178: _t->on_snrMacroButton_clicked(); break;
        case 179: _t->on_infoMacroButton_clicked(); break;
        case 180: _t->on_statusMacroButton_clicked(); break;
        case 181: _t->setShowColumn((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3]))); break;
        case 182: { bool _r = _t->showColumn((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 183: { bool _r = _t->showColumn((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 184: _t->buildShowColumnsMenu((*reinterpret_cast<std::add_pointer_t<QMenu*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 185: _t->setSortBy((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 186: { QString _r = _t->getSortBy((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 187: { SortByReverse _r = _t->getSortByReverse((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<SortByReverse*>(_a[0]) = std::move(_r); }  break;
        case 188: _t->buildSortByMenu((*reinterpret_cast<std::add_pointer_t<QMenu*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QList<std::pair<QString,QString>>>>(_a[4]))); break;
        case 189: _t->buildBandActivitySortByMenu((*reinterpret_cast<std::add_pointer_t<QMenu*>>(_a[1]))); break;
        case 190: _t->buildCallActivitySortByMenu((*reinterpret_cast<std::add_pointer_t<QMenu*>>(_a[1]))); break;
        case 191: _t->buildQueryMenu((*reinterpret_cast<std::add_pointer_t<QMenu*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 192: { QMap<QString,QString> _r = _t->buildMacroValues();
            if (_a[0]) *reinterpret_cast<QMap<QString,QString>*>(_a[0]) = std::move(_r); }  break;
        case 193: _t->buildSuggestionsMenu((*reinterpret_cast<std::add_pointer_t<QMenu*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QTextEdit*>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QPoint>>(_a[3]))); break;
        case 194: _t->buildSavedMessagesMenu((*reinterpret_cast<std::add_pointer_t<QMenu*>>(_a[1]))); break;
        case 195: _t->buildRelayMenu((*reinterpret_cast<std::add_pointer_t<QMenu*>>(_a[1]))); break;
        case 196: { QAction* _r = _t->buildRelayAction((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QAction**>(_a[0]) = std::move(_r); }  break;
        case 197: _t->buildEditMenu((*reinterpret_cast<std::add_pointer_t<QMenu*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QTextEdit*>>(_a[2]))); break;
        case 198: _t->on_queryButton_pressed(); break;
        case 199: _t->on_macrosMacroButton_pressed(); break;
        case 200: _t->on_deselectButton_pressed(); break;
        case 201: _t->on_tableWidgetRXAll_cellClicked((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 202: _t->on_tableWidgetRXAll_cellDoubleClicked((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 203: { QString _r = _t->generateCallDetail((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 204: _t->on_tableWidgetCalls_cellClicked((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 205: _t->on_tableWidgetCalls_cellDoubleClicked((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 206: { QList<std::pair<QString,int>> _r = _t->buildMessageFrames((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool*>>(_a[3])));
            if (_a[0]) *reinterpret_cast<QList<std::pair<QString,int>>*>(_a[0]) = std::move(_r); }  break;
        case 207: { bool _r = _t->prepareNextMessageFrame();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 208: { bool _r = _t->isFreqOffsetFree((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 209: { int _r = _t->findFreeFreqOffset((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 210: _t->checkRepeat(); break;
        case 211: _t->setDrift((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 212: _t->on_tuneButton_clicked((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 213: _t->acceptQSO((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<Frequency>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[5])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[6])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[7])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[8])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[9])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[10])),(*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[11])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[12])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[13])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[14])),(*reinterpret_cast<std::add_pointer_t<QByteArray>>(_a[15])),(*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[16]))); break;
        case 214: _t->on_readFreq_clicked(); break;
        case 215: _t->on_outAttenuation_valueChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 216: _t->rigOpen(); break;
        case 217: _t->handle_transceiver_update((*reinterpret_cast<std::add_pointer_t<Transceiver::TransceiverState>>(_a[1]))); break;
        case 218: _t->handle_transceiver_failure((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 219: _t->band_changed(); break;
        case 220: _t->monitor((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 221: _t->end_tuning(); break;
        case 222: _t->stop_tuning(); break;
        case 223: _t->stopTuneATU(); break;
        case 224: _t->auto_tx_mode((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 225: _t->on_monitorButton_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 226: _t->on_monitorTxButton_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 227: _t->on_tuneButton_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 228: _t->on_spotButton_toggled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 229: _t->emitPTT((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 230: _t->emitTones(); break;
        case 231: _t->udpNetworkMessage((*reinterpret_cast<std::add_pointer_t<Message>>(_a[1]))); break;
        case 232: _t->tcpNetworkMessage((*reinterpret_cast<std::add_pointer_t<Message>>(_a[1]))); break;
        case 233: _t->networkMessage((*reinterpret_cast<std::add_pointer_t<Message>>(_a[1]))); break;
        case 234: { bool _r = _t->canSendNetworkMessage();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 235: _t->sendNetworkMessage((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 236: _t->sendNetworkMessage((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[3]))); break;
        case 237: _t->pskReporterError((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 238: _t->TxAgain(); break;
        case 239: _t->checkVersion((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 240: _t->checkStartupWarnings(); break;
        case 241: _t->clearCallsignSelected(); break;
        case 242: _t->refreshTextDisplay(); break;
        case 243: _t->manualBandHop((*reinterpret_cast<std::add_pointer_t<StationList::Station>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 13:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 2:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< Radio::Frequency >(); break;
            }
            break;
        case 22:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 3:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< AudioDevice::Channel >(); break;
            }
            break;
        case 25:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< AudioDevice::Channel >(); break;
            }
            break;
        case 34:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 3:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< AudioDevice::Channel >(); break;
            }
            break;
        case 61:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QTableWidget* >(); break;
            }
            break;
        case 193:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 1:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QTextEdit* >(); break;
            }
            break;
        case 197:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 1:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QTextEdit* >(); break;
            }
            break;
        case 217:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< Transceiver::TransceiverState >(); break;
            }
            break;
        case 243:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< StationList::Station >(); break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(int )>(_a, &MainWindow::apiSetMaxConnections, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(QString , quint16 )>(_a, &MainWindow::apiSetServer, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)()>(_a, &MainWindow::apiStartServer, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)()>(_a, &MainWindow::apiStopServer, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(QString , QString , QString , QString )>(_a, &MainWindow::aprsClientEnqueueSpot, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(QString , QString , QString )>(_a, &MainWindow::aprsClientEnqueueThirdParty, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(float )>(_a, &MainWindow::aprsClientSetSkipPercent, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(QString , quint16 )>(_a, &MainWindow::aprsClientSetServer, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(bool )>(_a, &MainWindow::aprsClientSetPaused, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(QString , QString )>(_a, &MainWindow::aprsClientSetLocalStation, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)()>(_a, &MainWindow::aprsClientSendReports, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(bool )>(_a, &MainWindow::pskReporterSendReport, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(QString , QString , QString )>(_a, &MainWindow::pskReporterSetLocalStation, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(QString , QString , Radio::Frequency , QString , int )>(_a, &MainWindow::pskReporterAddRemoteStation, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(QString , QString , QString )>(_a, &MainWindow::spotClientSetLocalStation, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(QString , QString , QString , QString , QString , QString , QString , int , int , int , int )>(_a, &MainWindow::spotClientEnqueueCmd, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(QString , QString , int , int , int , int )>(_a, &MainWindow::spotClientEnqueueSpot, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(QByteArray )>(_a, &MainWindow::decodedLineReady, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(const QString & )>(_a, &MainWindow::playNotification, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(const QAudioDevice & , unsigned  ) const>(_a, &MainWindow::initializeNotificationAudioOutputStream, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(QAudioDevice , unsigned  , unsigned  ) const>(_a, &MainWindow::initializeAudioOutputStream, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)() const>(_a, &MainWindow::stopAudioOutputStream, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(QAudioDevice const & , int , AudioDevice * , AudioDevice::Channel ) const>(_a, &MainWindow::startAudioInputStream, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)() const>(_a, &MainWindow::suspendAudioInputStream, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)() const>(_a, &MainWindow::resumeAudioInputStream, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(AudioDevice::Channel ) const>(_a, &MainWindow::startDetector, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(unsigned  ) const>(_a, &MainWindow::FFTSize, 26))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)() const>(_a, &MainWindow::detectorClose, 27))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)() const>(_a, &MainWindow::finished, 28))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(double ) const>(_a, &MainWindow::transmitFrequency, 29))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(bool ) const>(_a, &MainWindow::endTransmitMessage, 30))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(bool ) const>(_a, &MainWindow::tune, 32))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(double , int , SoundOutput * , AudioDevice::Channel ) const>(_a, &MainWindow::sendMessage, 34))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)(qreal ) const>(_a, &MainWindow::outAttenuationChanged, 35))
            return;
        if (QtMocHelpers::indexOfMethod<void (MainWindow::*)() const>(_a, &MainWindow::toggleShorthand, 36))
            return;
    }
}

const QMetaObject *MainWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MainWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10MainWindowE_t>.strings))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int MainWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 244)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 244;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 244)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 244;
    }
    return _id;
}

// SIGNAL 0
void MainWindow::apiSetMaxConnections(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void MainWindow::apiSetServer(QString _t1, quint16 _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1, _t2);
}

// SIGNAL 2
void MainWindow::apiStartServer()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void MainWindow::apiStopServer()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void MainWindow::aprsClientEnqueueSpot(QString _t1, QString _t2, QString _t3, QString _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 5
void MainWindow::aprsClientEnqueueThirdParty(QString _t1, QString _t2, QString _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1, _t2, _t3);
}

// SIGNAL 6
void MainWindow::aprsClientSetSkipPercent(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void MainWindow::aprsClientSetServer(QString _t1, quint16 _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1, _t2);
}

// SIGNAL 8
void MainWindow::aprsClientSetPaused(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void MainWindow::aprsClientSetLocalStation(QString _t1, QString _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1, _t2);
}

// SIGNAL 10
void MainWindow::aprsClientSendReports()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void MainWindow::pskReporterSendReport(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 12
void MainWindow::pskReporterSetLocalStation(QString _t1, QString _t2, QString _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1, _t2, _t3);
}

// SIGNAL 13
void MainWindow::pskReporterAddRemoteStation(QString _t1, QString _t2, Radio::Frequency _t3, QString _t4, int _t5)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1, _t2, _t3, _t4, _t5);
}

// SIGNAL 14
void MainWindow::spotClientSetLocalStation(QString _t1, QString _t2, QString _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1, _t2, _t3);
}

// SIGNAL 15
void MainWindow::spotClientEnqueueCmd(QString _t1, QString _t2, QString _t3, QString _t4, QString _t5, QString _t6, QString _t7, int _t8, int _t9, int _t10, int _t11)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 15, nullptr, _t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11);
}

// SIGNAL 16
void MainWindow::spotClientEnqueueSpot(QString _t1, QString _t2, int _t3, int _t4, int _t5, int _t6)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 16, nullptr, _t1, _t2, _t3, _t4, _t5, _t6);
}

// SIGNAL 17
void MainWindow::decodedLineReady(QByteArray _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 17, nullptr, _t1);
}

// SIGNAL 18
void MainWindow::playNotification(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 18, nullptr, _t1);
}

// SIGNAL 19
void MainWindow::initializeNotificationAudioOutputStream(const QAudioDevice & _t1, unsigned  _t2)const
{
    QMetaObject::activate<void>(const_cast< MainWindow *>(this), &staticMetaObject, 19, nullptr, _t1, _t2);
}

// SIGNAL 20
void MainWindow::initializeAudioOutputStream(QAudioDevice _t1, unsigned  _t2, unsigned  _t3)const
{
    QMetaObject::activate<void>(const_cast< MainWindow *>(this), &staticMetaObject, 20, nullptr, _t1, _t2, _t3);
}

// SIGNAL 21
void MainWindow::stopAudioOutputStream()const
{
    QMetaObject::activate(const_cast< MainWindow *>(this), &staticMetaObject, 21, nullptr);
}

// SIGNAL 22
void MainWindow::startAudioInputStream(QAudioDevice const & _t1, int _t2, AudioDevice * _t3, AudioDevice::Channel _t4)const
{
    QMetaObject::activate<void>(const_cast< MainWindow *>(this), &staticMetaObject, 22, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 23
void MainWindow::suspendAudioInputStream()const
{
    QMetaObject::activate(const_cast< MainWindow *>(this), &staticMetaObject, 23, nullptr);
}

// SIGNAL 24
void MainWindow::resumeAudioInputStream()const
{
    QMetaObject::activate(const_cast< MainWindow *>(this), &staticMetaObject, 24, nullptr);
}

// SIGNAL 25
void MainWindow::startDetector(AudioDevice::Channel _t1)const
{
    QMetaObject::activate<void>(const_cast< MainWindow *>(this), &staticMetaObject, 25, nullptr, _t1);
}

// SIGNAL 26
void MainWindow::FFTSize(unsigned  _t1)const
{
    QMetaObject::activate<void>(const_cast< MainWindow *>(this), &staticMetaObject, 26, nullptr, _t1);
}

// SIGNAL 27
void MainWindow::detectorClose()const
{
    QMetaObject::activate(const_cast< MainWindow *>(this), &staticMetaObject, 27, nullptr);
}

// SIGNAL 28
void MainWindow::finished()const
{
    QMetaObject::activate(const_cast< MainWindow *>(this), &staticMetaObject, 28, nullptr);
}

// SIGNAL 29
void MainWindow::transmitFrequency(double _t1)const
{
    QMetaObject::activate<void>(const_cast< MainWindow *>(this), &staticMetaObject, 29, nullptr, _t1);
}

// SIGNAL 30
void MainWindow::endTransmitMessage(bool _t1)const
{
    QMetaObject::activate<void>(const_cast< MainWindow *>(this), &staticMetaObject, 30, nullptr, _t1);
}

// SIGNAL 32
void MainWindow::tune(bool _t1)const
{
    QMetaObject::activate<void>(const_cast< MainWindow *>(this), &staticMetaObject, 32, nullptr, _t1);
}

// SIGNAL 34
void MainWindow::sendMessage(double _t1, int _t2, SoundOutput * _t3, AudioDevice::Channel _t4)const
{
    QMetaObject::activate<void>(const_cast< MainWindow *>(this), &staticMetaObject, 34, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 35
void MainWindow::outAttenuationChanged(qreal _t1)const
{
    QMetaObject::activate<void>(const_cast< MainWindow *>(this), &staticMetaObject, 35, nullptr, _t1);
}

// SIGNAL 36
void MainWindow::toggleShorthand()const
{
    QMetaObject::activate(const_cast< MainWindow *>(this), &staticMetaObject, 36, nullptr);
}
QT_WARNING_POP
