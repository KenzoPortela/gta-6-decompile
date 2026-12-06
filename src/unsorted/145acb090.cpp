#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145acb090.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14235eaf0.h"
#include "unsorted/144424250.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145953540.h"
#include "unsorted/145e4f160.h"
#include "unsorted/145f15a10.h"

uint64_t sub_145acb090(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cf7e40;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cf7e40, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145e4f160, sub_145f15a10, sub_1457980f0);
        *(uint64_u *)&g_146cf7dc2 = sub_145acb100();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acb100(void)
{
    return sub_145acb110();
}

uint64_t sub_145acb110(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cf7cf8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cf7cf8, sub_144424250);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235eaf0, sub_145955790, sub_140004380);
    }
    return (uint64_t)v1;
}
