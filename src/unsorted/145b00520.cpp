#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b00520.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1411ffa80.h"
#include "unsorted/143643840.h"
#include "unsorted/1436438a0.h"
#include "unsorted/144305460.h"
#include "unsorted/1443054c0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145886870.h"
#include "unsorted/1459ae350.h"
#include "unsorted/145a12300.h"

uint64_t sub_145b00520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc3078));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc3078)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144305460)), ((uint64_t)(sub_145a12300)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b00580());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b00580(void)
{
    return sub_145b00590();
}

uint64_t sub_145b00590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6dfe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6dfe8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143643840)), ((uint64_t)(sub_1459ae350)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6ddad = sub_145886870();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}
