#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bf8a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141642290.h"
#include "unsorted/1458cd030.h"

uint64_t sub_1458bf8a0(void)
{
    return sub_1458bf8b0();
}

uint64_t sub_1458bf8b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddf5f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddf5f0)), ((uint64_t)(sub_140a64340)));
        *(uint64_u *)&g_146ddf5b3 = sub_1458cd030();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}
