#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afc8f0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141186f90.h"
#include "unsorted/14281ebc0.h"
#include "unsorted/142ae50f0.h"
#include "unsorted/142ae5140.h"
#include "unsorted/142ae5150.h"
#include "unsorted/142ae5160.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a1d6b0.h"

uint64_t sub_145afc8f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14698d798;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14698d798, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ae50f0, sub_145a1d6b0, sub_1457980f0);
        *(uint64_u *)&g_14698d5b9 = sub_145afc960();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afc960(void)
{
    return sub_145afc970();
}

uint64_t sub_145afc970(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14698d4a8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14698d4a8, sub_142ae5150);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ae5160, sub_142ae5190, sub_14281ebc0);
        *(uint64_u *)&g_14698d3bf = sub_140435740();
    }
    return (uint64_t)v1;
}
