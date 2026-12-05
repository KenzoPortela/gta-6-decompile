#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591f910.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143ae1910.h"
#include "unsorted/143ae1970.h"
#include "unsorted/145861cd0.h"

uint64_t sub_14591f910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c042a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c042a0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145861cd0)), ((uint64_t)(sub_143ae1910)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591f970());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591f970(void)
{
    return sub_14591f980();
}

uint64_t sub_14591f980(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146c041f8;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c041f8)), ((uint64_t)(sub_140979f70)))));
    }
    return v1;
}
