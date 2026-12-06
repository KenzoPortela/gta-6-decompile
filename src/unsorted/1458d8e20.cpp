#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d8e20.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1420374c0.h"
#include "unsorted/143648040.h"
#include "unsorted/143648050.h"
#include "unsorted/143648080.h"
#include "unsorted/143648090.h"
#include "unsorted/143648720.h"
#include "unsorted/143648730.h"
#include "unsorted/143648760.h"
#include "unsorted/1436487c0.h"
#include "unsorted/1436487d0.h"
#include "unsorted/143648800.h"
#include "unsorted/143648810.h"
#include "unsorted/143648820.h"
#include "unsorted/143648850.h"
#include "unsorted/145865900.h"

uint64_t sub_1458d8e20(void)
{
    return sub_1458d8e30();
}

uint64_t sub_1458d8e30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cd96d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cd96d8, sub_143648040);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143648050, sub_143648080, sub_143648090);
        *(uint64_u *)&g_146b6c6ad = sub_1458d8ec0();
        *(uint64_u *)&g_146b6c709 = sub_1458d8ed0();
        *(uint64_u *)&g_146b6c765 = sub_1458d8ee0();
        *(uint64_u *)&g_146b6c7c1 = sub_145865910();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8ec0(void)
{
    return sub_1458d8ef0();
}

uint64_t sub_1458d8ed0(void)
{
    return sub_1458d8f40();
}

uint64_t sub_1458d8ee0(void)
{
    return sub_1458d8f90();
}

uint64_t sub_1458d8ef0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b6ba90;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b6ba90, sub_143648810);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143648820, sub_143648850, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8f40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b6bbb8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b6bbb8, sub_1436487c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1436487d0, sub_143648800, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d8f90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b6bd18;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b6bd18, sub_143648720);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143648730, sub_143648760, sub_140004380);
        sub_141293be0(&g_146b6bc9f, 0xadd23fff, 96, sub_140004380);
    }
    return (uint64_t)v1;
}
