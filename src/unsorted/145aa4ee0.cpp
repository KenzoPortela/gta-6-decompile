#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa4ee0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1428dcc30.h"
#include "unsorted/1428dcc40.h"
#include "unsorted/1428dcd20.h"
#include "unsorted/1428dcd30.h"
#include "unsorted/1428dcd70.h"

uint64_t sub_145aa4ee0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146947460;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146947460, sub_1428dcc30);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1428dcc40, sub_1428dcc70, sub_1428dcc80);
        *(uint64_u *)&g_1469473cd = sub_145aa4f40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa4f40(void)
{
    return sub_145aa4f50();
}

uint64_t sub_145aa4f50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146947290;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146947290, sub_1428dcd20);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1428dcd30, sub_1428dcd70, sub_140004380);
    }
    return (uint64_t)v1;
}
