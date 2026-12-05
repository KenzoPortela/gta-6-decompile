#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa8dd0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fff780.h"
#include "unsorted/1422224f0.h"
#include "unsorted/1422c3550.h"
#include "unsorted/144055930.h"
#include "unsorted/144055940.h"
#include "unsorted/1440559e0.h"
#include "unsorted/1440559f0.h"
#include "unsorted/145afb740.h"

uint64_t sub_145aa8dd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c74f68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c74f68)), ((uint64_t)(sub_144055930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_144055940)));
        *(uint64_u *)&g_146c74ee7 = sub_145aa8e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa8e30(void)
{
    return sub_145aa8e40();
}

uint64_t sub_145aa8e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c74e70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c74e70)), ((uint64_t)(sub_1440559e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145afb740)), ((uint64_t)(sub_1440559f0)), ((uint64_t)(sub_1422c35e0)));
    }
    return (uint64_t)v1;
}
