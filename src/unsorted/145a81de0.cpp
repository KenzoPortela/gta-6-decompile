#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a81de0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410424f0.h"
#include "unsorted/141158c00.h"
#include "unsorted/1411cd930.h"
#include "unsorted/141293be0.h"
#include "unsorted/141306ac0.h"
#include "unsorted/141ab1d90.h"
#include "unsorted/1420782a0.h"
#include "unsorted/1421bac40.h"
#include "unsorted/142ccf0f0.h"
#include "unsorted/142cdd5c0.h"
#include "unsorted/142cdd630.h"
#include "unsorted/142cdddc0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ac0d70.h"

uint64_t sub_145a81de0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469f7b98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469f7b98)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cdd5c0)), ((uint64_t)(sub_145ac0d70)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469f791e = sub_141ab1d90();
        *(uint64_u *)&g_1469f797a = sub_145a81ea0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141158c00());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a81eb0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a81ea0(void)
{
    return sub_145a81ec0();
}

void sub_145a81eb0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142ccf0f0;
    return;
}

uint64_t sub_145a81ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469f7858));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469f7858)), ((uint64_t)(sub_142cdddc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_1469f780d, 0x251df52);
    }
    return (uint64_t)v1;
}
