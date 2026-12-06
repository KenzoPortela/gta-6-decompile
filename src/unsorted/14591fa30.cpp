#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591fa30.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1442fac40.h"
#include "unsorted/1442fad40.h"

uint64_t sub_14591fa30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cc49f0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cc49f0, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1442fac40, sub_1442fac70, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591fa90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591fa90(void)
{
    return sub_14591faa0();
}

struct class_14659e650 *sub_14591faa0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cc49a8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146cc49a8, sub_14067edf0);
    }
    return v1;
}
