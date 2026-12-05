#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145943110.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d859a0.h"
#include "unsorted/1448d66a0.h"
#include "unsorted/1448d6780.h"
#include "unsorted/1448d6790.h"

uint64_t sub_145943110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9610));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9610)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d66a0)), ((uint64_t)(sub_1448d66f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d8310f = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145943180());
    }
    return (uint64_t)v1;
}

uint64_t sub_145943180(void)
{
    return sub_145943190();
}

uint64_t sub_145943190(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146d830c8;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d830c8)), ((uint64_t)(sub_140a64340)))));
    }
    return v1;
}
