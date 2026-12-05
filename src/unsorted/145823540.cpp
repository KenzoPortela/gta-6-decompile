#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145823540.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140435740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1414ec650.h"
#include "unsorted/1424a0cd0.h"
#include "unsorted/14367b2d0.h"
#include "unsorted/14367b2e0.h"

uint64_t sub_145823540(void)
{
    return sub_145823550();
}

uint64_t sub_145823550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b76da0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b76da0)), ((uint64_t)(sub_14367b2d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367b2e0)), ((uint64_t)(sub_1414ec650)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146b76cf3 = sub_140435740();
    }
    return (uint64_t)v1;
}
