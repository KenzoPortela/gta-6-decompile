#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf2440.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1414e6240.h"
#include "unsorted/1417177c0.h"
#include "unsorted/142beaa60.h"
#include "unsorted/142beaa70.h"

uint64_t sub_145cf2440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c9698));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c9698)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1414e6240)), ((uint64_t)(sub_142beaa60)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417177c0());
    }
    return (uint64_t)v1;
}
