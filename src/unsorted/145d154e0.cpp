#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d154e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141473a90.h"
#include "unsorted/142e63320.h"
#include "unsorted/14592c990.h"

uint64_t sub_145d154e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a47898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a47898)), ((uint64_t)(sub_142e649e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141473a90)), ((uint64_t)(sub_142e649f0)), ((uint64_t)(sub_142e64a00)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14592c990());
    }
    return (uint64_t)v1;
}
