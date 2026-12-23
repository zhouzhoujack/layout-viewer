#pragma once

#include <QString>
#include <string>

#include <toolkit/detail/lkLog.h>
#include <toolkit/lkGLog.h>

namespace toolkit { 

namespace logkit {

//  QString（tr () 的返回类型）没有 to_string () 成员，补一个模板特化。
template <> inline std::string to_string<QString> (const QString &s)
{
  return s.toStdString ();
}

} 

}

// #include "tlCommon.h"
// #include "tlString.h"
// #include "tlThreads.h"
// #include "tlObjectCollection.h"

// //  恢复工程版 tl_assert（tl::assertion_failed）。
// #undef tl_assert
// #define tl_assert(COND) if (!(COND)) { \
//   tl::assertion_failed (__FILE__, __LINE__, #COND); \
// }

