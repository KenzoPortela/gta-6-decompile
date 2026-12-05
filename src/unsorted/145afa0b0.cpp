#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afa0b0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f90.h"
#include "unsorted/1445fe880.h"
#include "unsorted/1445fe8b0.h"
#include "unsorted/1445fe8c0.h"
#include "unsorted/1445fe8f0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145937da0.h"
#include "unsorted/1459d7240.h"

uint64_t sub_145afa0b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6f5e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6f5e0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445fe880)), ((uint64_t)(sub_1459d7240)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6f51b = sub_145937ea0();
        *(uint64_u *)&g_146d6f5a3 = sub_145afa130();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afa130(void)
{
    return sub_145afa140();
}

uint64_t sub_145afa140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6f4c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6f4c8)), ((uint64_t)(sub_1445fe8b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445fe8c0)), ((uint64_t)(sub_1445fe8f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
