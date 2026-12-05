#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aff2c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412be960.h"
#include "unsorted/141426b20.h"
#include "unsorted/142ac5da0.h"
#include "unsorted/142ac5db0.h"
#include "unsorted/142ac5dc0.h"
#include "unsorted/142ac5dd0.h"
#include "unsorted/145afb580.h"
#include "unsorted/145ceb200.h"

uint64_t sub_145aff2c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a9100));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a9100)), ((uint64_t)(sub_142ac5da0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145afb580)), ((uint64_t)(sub_142ac5db0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145aff320());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aff320(void)
{
    return sub_145aff330();
}

uint64_t sub_145aff330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a9070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a9070)), ((uint64_t)(sub_142ac5dc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb200)), ((uint64_t)(sub_142ac5dd0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a8fe7 = sub_141426b20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}
