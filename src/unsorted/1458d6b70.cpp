#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d6b70.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c212b0.h"
#include "unsorted/140c212c0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143789ca0.h"
#include "unsorted/1437a0140.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145b4bd90.h"

uint64_t sub_1458d6b70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bbcc00;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bbcc00, class_1463985b0__vf23);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1437a0140, sub_145b4bd90, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d6bd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d6bd0(void)
{
    return sub_1458d6be0();
}

uint64_t sub_1458d6be0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bc2930;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bc2930, class_1463985b0__vf23);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d6c20());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d6c20(void)
{
    return sub_1458d6c30();
}

struct class_14659e650 *sub_1458d6c30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bc2828;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146bc2828, class_1463985b0__vf23);
    }
    return v1;
}
