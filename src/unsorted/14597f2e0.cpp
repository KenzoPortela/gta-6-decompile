#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14597f2e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141279920.h"
#include "unsorted/1422f8580.h"
#include "unsorted/1422f8d90.h"
#include "unsorted/1422f8da0.h"
#include "unsorted/1422f8dd0.h"
#include "unsorted/1427d2840.h"

uint64_t sub_14597f2e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14691ad68;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14691ad68, class_1462f6e50__vf6);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1427d29e0, sub_1427d2a30, sub_1427d2a60);
        *(uint64_u *)&g_14691ad2f = sub_14597f350();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597f360());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597f350(void)
{
    return sub_14597f370();
}

uint64_t sub_14597f360(void)
{
    return sub_14597f3d0();
}

uint64_t sub_14597f370(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14685aec0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14685aec0, sub_1422f8d90);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1422f8da0, sub_1422f8dd0, sub_1422f8580);
        *(uint64_u *)&g_14685ae4b = sub_141279920();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597f3d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14691ace8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14691ace8, sub_1408cefd0);
        *(uint64_u *)&g_14691acab = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597f420());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597f420(void)
{
    return sub_14597f430();
}

struct class_14659e650 *sub_14597f430(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14691ac68;
    if (v1 != NULL) {
        return v1;
    }
    return sub_140c884b0(&g_14691ac68, sub_1408cefd0);
}
