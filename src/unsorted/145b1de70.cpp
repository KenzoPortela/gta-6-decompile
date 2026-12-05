#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1de70.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f320.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1416cfa10.h"
#include "unsorted/1436191e0.h"
#include "unsorted/14588fbb0.h"
#include "unsorted/1458deb50.h"
#include "unsorted/145d668e0.h"

uint64_t sub_145b1de70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b61d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b61d00)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d668e0)), ((uint64_t)(sub_1436196b0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b1ded0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1ded0(void)
{
    return sub_145b1dee0();
}

uint64_t sub_145b1dee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b61c18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b61c18)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1416cfa10)), ((uint64_t)(sub_1436196f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b61b27 = sub_14588fbb0();
        *(uint64_u *)&g_146b61b83 = sub_14588fbb0();
        *(uint64_u *)&g_146b61bdf = sub_14588fbb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dec40());
    }
    return (uint64_t)v1;
}
