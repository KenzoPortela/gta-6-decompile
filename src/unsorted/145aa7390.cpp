#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa7390.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fff780.h"
#include "unsorted/1422224f0.h"
#include "unsorted/1422a4070.h"
#include "unsorted/143534720.h"
#include "unsorted/143534730.h"
#include "unsorted/1435347e0.h"
#include "unsorted/1457e65b0.h"

uint64_t sub_145aa7390(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b43740;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b43740, sub_1435347e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fff780, sub_1422224f0, sub_1422a4070);
        *(uint64_u *)&g_146b436c1 = sub_145aa73f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa73f0(void)
{
    return sub_145aa7400();
}

uint64_t sub_145aa7400(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b44f70;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b44f70, sub_143534720);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143534730, sub_1457e65b0, sub_140004380);
    }
    return (uint64_t)v1;
}
