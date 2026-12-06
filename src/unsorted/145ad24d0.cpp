#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ad24d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/1407e14e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14130d300.h"
#include "unsorted/141f6a610.h"
#include "unsorted/1422cde60.h"
#include "unsorted/1422cdf80.h"
#include "unsorted/145c9bc30.h"

uint64_t sub_145ad24d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146850a90;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146850a90, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f6a610, sub_1422cde60, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad2530());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad2530(void)
{
    return sub_145ad2540();
}

uint64_t sub_145ad2540(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146850a70;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146850a70, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145c9bc30, sub_1422cdf80, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14130d300());
    }
    return (uint64_t)v1;
}
