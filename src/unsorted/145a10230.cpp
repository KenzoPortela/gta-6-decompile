#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a10230.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140cdc4b0.h"
#include "unsorted/140f51c80.h"
#include "unsorted/1422a4070.h"
#include "unsorted/14300e070.h"
#include "unsorted/14302a500.h"
#include "unsorted/1458178e0.h"
#include "unsorted/145817910.h"

uint64_t sub_145a10230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9bf80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9bf80)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300e280)), ((uint64_t)(sub_14300e2b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a9bf03 = sub_145a102a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a102b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a102a0(void)
{
    return sub_145a102e0();
}

uint64_t sub_145a102b0(void)
{
    return sub_145a102c0();
}

uint64_t sub_145a102c0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a9be98;
    if (v1 != 0) {
        return v1;
    }
    return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9be98)), ((uint64_t)(sub_14067edf0)))));
}

uint64_t sub_145a102e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9be68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9be68)), ((uint64_t)(sub_14300e6f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300e700)), ((uint64_t)(sub_140f51c80)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146a9bd60 = sub_145a10340();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a10340(void)
{
    return sub_145a10350();
}

uint64_t sub_145a10350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9bc80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9bc80)), ((uint64_t)(sub_14300e730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300e740)), ((uint64_t)(sub_140cdc4b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
