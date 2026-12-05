#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b2bb00.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140a64540.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141a755a0.h"
#include "unsorted/1448c7a20.h"
#include "unsorted/1448c7a50.h"
#include "unsorted/1448c7c50.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145816a90.h"
#include "unsorted/1458ccef0.h"
#include "unsorted/145abef30.h"
#include "unsorted/145b02490.h"

uint64_t sub_145b2bb00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d90c78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d90c78)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c7a20)), ((uint64_t)(sub_145abef30)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d90c40 = sub_145b2bb70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ccef0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b2bb70(void)
{
    return sub_145b2bb80();
}

uint64_t sub_145b2bb80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9c78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9c78)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c7c50)), ((uint64_t)(sub_145b02490)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d909a3 = sub_141a755a0();
        *(uint64_u *)&g_146d909ff = sub_141a755a0();
        *(uint64_u *)&g_146d90a5b = sub_141a755a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145816b70());
    }
    return (uint64_t)v1;
}
