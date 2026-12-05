#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d1fe90.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141731da0.h"
#include "unsorted/142ef0a20.h"
#include "unsorted/142ef0a90.h"
#include "unsorted/145d20360.h"

uint64_t sub_145d1fe90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a72bd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a72bd8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d20360)), ((uint64_t)(sub_142ef0a20)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141731da0());
    }
    return (uint64_t)v1;
}
