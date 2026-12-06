#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e7fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f90.h"
#include "unsorted/1445ffa30.h"
#include "unsorted/1445ffb70.h"
#include "unsorted/1445ffb80.h"
#include "unsorted/1445ffb90.h"
#include "unsorted/1445ffbc0.h"

uint64_t sub_1459e7fc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d6b980;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d6b980, sub_140979f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1445ffa30, sub_1445ffa60, sub_140c10490);
        *(uint64_u *)&g_146d6b8e9 = sub_1459e8040();
        *(uint64_u *)&g_146d6b945 = sub_1459e8040();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e8040(void)
{
    return sub_1459e8050();
}

uint64_t sub_1459e8050(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d6b898;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d6b898, sub_1445ffb80);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1445ffb90, sub_1445ffbc0, sub_140004380);
    }
    return (uint64_t)v1;
}
