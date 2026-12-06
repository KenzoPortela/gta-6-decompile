#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afde60.h"
#include "unsorted/140057650.h"
#include "unsorted/14037fb90.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141569e30.h"
#include "unsorted/1418d9de0.h"
#include "unsorted/141fff780.h"
#include "unsorted/1422224f0.h"
#include "unsorted/143170120.h"
#include "unsorted/144941560.h"
#include "unsorted/1449415b0.h"
#include "unsorted/14583edd0.h"

uint64_t sub_145afde60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146db7418;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146db7418, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1418d9de0, sub_144941560, sub_140c10490);
        *(uint64_u *)&g_146db73dd = sub_145afded0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afded0(void)
{
    return sub_145afdee0();
}

uint64_t sub_145afdee0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146db7318;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146db7318, sub_1449415b0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fff780, sub_1422224f0, sub_143170120);
        *(uint64_u *)&g_146db7297 = sub_14583edd0();
    }
    return (uint64_t)v1;
}
