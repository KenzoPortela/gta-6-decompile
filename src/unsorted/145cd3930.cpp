#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd3930.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141345460.h"
#include "unsorted/1428c3e90.h"
#include "unsorted/1428c3f50.h"

uint64_t sub_145cd3930(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14693d2d0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14693d2d0, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1428c3e90, sub_1428c3ed0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141345460());
    }
    return (uint64_t)v1;
}
