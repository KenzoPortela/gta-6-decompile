#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab17f0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410424f0.h"
#include "unsorted/1411cd930.h"
#include "unsorted/141306ac0.h"
#include "unsorted/1424a5490.h"
#include "unsorted/143b99000.h"
#include "unsorted/143b990a0.h"
#include "unsorted/1456ea230.h"
#include "unsorted/145863320.h"
#include "unsorted/145da8160.h"
#include "unsorted/145ef9e30.h"

uint64_t sub_145ab17f0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1f828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1f828)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da8160)), ((uint64_t)(sub_143b99000)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c1f7ab = sub_145ab18a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145863320());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145ab18b0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ab18a0(void)
{
    return sub_145ab18c0();
}

void sub_145ab18b0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145ef9e30;
    return;
}

uint64_t sub_145ab18c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1f760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1f760)), ((uint64_t)(sub_143b990a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
