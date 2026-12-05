#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a9e10.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1443f0b20.h"

uint64_t sub_1458a9e10(void)
{
    return sub_1458a9e20();
}

uint64_t sub_1458a9e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d21d60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d21d60)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a9e70());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a9e70(void)
{
    return sub_1458a9e80();
}

uint64_t sub_1458a9e80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146d21ce0;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d21ce0)), ((uint64_t)(sub_14067edf0)))));
    }
    return v1;
}
