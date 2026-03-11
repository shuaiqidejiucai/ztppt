#ifndef ZTPPT_GLOBAL_H
#define ZTPPT_GLOBAL_H

#include <QtCore/qglobal.h>

#if defined(ZTPPT_LIBRARY)
#define ZTPPT_EXPORT Q_DECL_EXPORT
#else
#define ZTPPT_EXPORT Q_DECL_IMPORT
#endif

#endif // ZTPPT_GLOBAL_H
