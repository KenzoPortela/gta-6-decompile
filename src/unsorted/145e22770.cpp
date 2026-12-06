#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e22770.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14442b1d0.h"
#include "unsorted/14442b2d0.h"

uint64_t sub_145e22770(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cf12d0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cf12d0, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14442b1d0, sub_14442b210, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
