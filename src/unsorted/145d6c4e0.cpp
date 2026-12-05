#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6c4e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14167de60.h"
#include "unsorted/143648a40.h"
#include "unsorted/1458d8e20.h"

uint64_t sub_145d6c4e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6b5a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6b5a0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143648a40)), ((uint64_t)(sub_143648a90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b6b499 = sub_1458d8e20();
        *(uint64_u *)&g_146b6b51d = sub_14167de60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14167de60());
    }
    return (uint64_t)v1;
}
