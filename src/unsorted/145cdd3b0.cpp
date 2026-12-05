#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdd3b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1419fec00.h"
#include "unsorted/141b37ad0.h"
#include "unsorted/142a21850.h"
#include "unsorted/142a21860.h"
#include "unsorted/142a21960.h"

uint64_t sub_145cdd3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146976fb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146976fb8)), ((uint64_t)(class_14631cb10__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a21860)), ((uint64_t)(sub_142a218f0)), ((uint64_t)(sub_142a21960)));
        *(uint64_u *)&g_146976f3f = sub_1419fec00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b37ad0());
    }
    return (uint64_t)v1;
}
