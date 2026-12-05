#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b01b30.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1431c6780.h"
#include "unsorted/1431c6850.h"
#include "unsorted/1431c7960.h"
#include "unsorted/1431c7990.h"
#include "unsorted/1431c79a0.h"
#include "unsorted/1459cc5f0.h"

uint64_t sub_145b01b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac60b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac60b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c6780)), ((uint64_t)(sub_1431c67d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ac6077 = sub_145b01ba0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cc660());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b01ba0(void)
{
    return sub_145b01bb0();
}

uint64_t sub_145b01bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac34f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac34f8)), ((uint64_t)(sub_1431c79a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c7960)), ((uint64_t)(sub_1431c7990)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_146ac34a1, 0x36c1f20f);
    }
    return (uint64_t)v1;
}
