#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac5400.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14097a2f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141968220.h"
#include "unsorted/142a23760.h"
#include "unsorted/142a239e0.h"
#include "unsorted/142a239f0.h"
#include "unsorted/142a23a20.h"
#include "unsorted/145872ea0.h"

uint64_t sub_145ac5400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146976b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146976b60)), ((uint64_t)(class_14631cab0__vf3)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141968220)), ((uint64_t)(sub_142a23760)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146976b27 = sub_145ac5470();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145872f10());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac5470(void)
{
    return sub_145ac5480();
}

uint64_t sub_145ac5480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146976ab8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146976ab8)), ((uint64_t)(sub_142a239e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a239f0)), ((uint64_t)(sub_142a23a20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
