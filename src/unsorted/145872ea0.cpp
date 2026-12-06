#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145872ea0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142a23e10.h"
#include "unsorted/142a23e20.h"
#include "unsorted/142a24030.h"
#include "unsorted/142a24040.h"
#include "unsorted/142a24070.h"

uint64_t sub_145872ea0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469765a8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469765a8, class_14631ca50__vf3);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142a23e20, sub_142a23e60, sub_140004380);
        *(uint64_u *)&g_14697656f = sub_145872f40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145872f10());
    }
    return (uint64_t)v1;
}

uint64_t sub_145872f10(void)
{
    return sub_145872f20();
}

struct class_14659e650 *sub_145872f20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469762f0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_1469762f0, sub_140979f70);
    }
    return v1;
}

uint64_t sub_145872f40(void)
{
    return sub_145872f50();
}

uint64_t sub_145872f50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146976500;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146976500, sub_142a24030);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142a24040, sub_142a24070, sub_140004380);
    }
    return (uint64_t)v1;
}
