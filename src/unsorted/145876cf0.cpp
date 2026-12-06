#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145876cf0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141747130.h"
#include "unsorted/141fff780.h"
#include "unsorted/1422224f0.h"
#include "unsorted/1440522b0.h"
#include "unsorted/144052330.h"
#include "unsorted/144052340.h"
#include "unsorted/145876dd0.h"
#include "unsorted/145f02390.h"

uint64_t sub_145876cf0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c87de8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c87de8, sub_145f02390);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fff780, sub_1422224f0, sub_144052320);
        *(uint64_u *)&g_146c87d66 = sub_145876d50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145876d50(void)
{
    return sub_145876d60();
}

uint64_t sub_145876d60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c87cb8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c87cb8, sub_144052330);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141747130, sub_144052340, sub_140004380);
        *(uint64_u *)&g_146c87ab7 = sub_145876dd0();
        *(uint64_u *)&g_146c87b13 = sub_145876dd0();
    }
    return (uint64_t)v1;
}
