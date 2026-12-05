#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6c3e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141743390.h"
#include "unsorted/143648dd0.h"
#include "unsorted/1458167c0.h"

uint64_t sub_145d6c3e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6b150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6b150)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143648dd0)), ((uint64_t)(sub_143648e00)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b6b049 = sub_141743390();
        *(uint64_u *)&g_146b6b0cd = sub_141743390();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458167c0());
    }
    return (uint64_t)v1;
}
