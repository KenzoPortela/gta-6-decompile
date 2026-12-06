#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa9b50.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140ddc680.h"
#include "unsorted/141f6aea0.h"
#include "unsorted/1420ab5c0.h"
#include "unsorted/1422a4070.h"
#include "unsorted/1424a1860.h"
#include "unsorted/14451dbf0.h"
#include "unsorted/14451dc00.h"

uint64_t sub_145aa9b50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d31d88;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d31d88, sub_14451dbf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1424a20e0, sub_140ddc680, sub_1422a4070);
        *(uint64_u *)&g_146d31d09 = sub_145aa9bb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa9bb0(void)
{
    return sub_145aa9bc0();
}

uint64_t sub_145aa9bc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d31c80;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d31c80, sub_14451dc00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ab5c0, sub_141f6aea0, sub_140004380);
    }
    return (uint64_t)v1;
}
