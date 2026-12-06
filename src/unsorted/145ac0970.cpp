#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac0970.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14130d300.h"
#include "unsorted/141f6e880.h"
#include "unsorted/141fedb20.h"
#include "unsorted/141fff780.h"
#include "unsorted/1422224f0.h"
#include "unsorted/1424a0cd0.h"
#include "unsorted/1427efe60.h"
#include "unsorted/142a211f0.h"
#include "unsorted/142a21200.h"
#include "unsorted/142a21250.h"

uint64_t sub_145ac0970(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146978020;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146978020, sub_142a211f0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fff780, sub_1422224f0, sub_142a21200);
        *(uint64_u *)&g_146977f9f = sub_145ac09d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac09d0(void)
{
    return sub_145ac09e0();
}

uint64_t sub_145ac09e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146977f28;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146977f28, sub_142a21250);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fedb20, sub_141f6e880, sub_1424a0cd0);
        *(uint64_u *)&g_146977e97 = sub_14130d300();
    }
    return (uint64_t)v1;
}
