/****************************************************************************
** Meta object code from reading C++ file 'WF.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.11.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../WF.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'WF.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN2WFE_t {};
} // unnamed namespace

template <> constexpr inline auto WF::qt_create_metaobjectdata<qt_meta_tag_ZN2WFE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "WF",
        "Spectrum",
        "Current",
        "Cumulative",
        "LinearAvg"
    };

    QtMocHelpers::UintData qt_methods {
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
        // enum 'Spectrum'
        QtMocHelpers::EnumData<Spectrum>(1, 1, QMC::EnumIsScoped).add({
            {    2, Spectrum::Current },
            {    3, Spectrum::Cumulative },
            {    4, Spectrum::LinearAvg },
        }),
    };
    return QtMocHelpers::metaObjectData<void, qt_meta_tag_ZN2WFE_t>(QMC::PropertyAccessInStaticMetaCall, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}

static constexpr auto qt_staticMetaObjectContent_ZN2WFE =
    WF::qt_create_metaobjectdata<qt_meta_tag_ZN2WFE_t>();
static constexpr auto qt_staticMetaObjectStaticContent_ZN2WFE =
    qt_staticMetaObjectContent_ZN2WFE.staticData;
static constexpr auto qt_staticMetaObjectRelocatingContent_ZN2WFE =
    qt_staticMetaObjectContent_ZN2WFE.relocatingData;

Q_CONSTINIT const QMetaObject WF::staticMetaObject = { {
    nullptr,
    qt_staticMetaObjectStaticContent_ZN2WFE.stringdata,
    qt_staticMetaObjectStaticContent_ZN2WFE.data,
    nullptr,
    nullptr,
    qt_staticMetaObjectRelocatingContent_ZN2WFE.metaTypes,
    nullptr
} };

QT_WARNING_POP
