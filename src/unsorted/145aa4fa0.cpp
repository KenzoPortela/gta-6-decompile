#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa4fa0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14281d320.h"
#include "unsorted/1428dcbd0.h"
#include "unsorted/1428dcbe0.h"
#include "unsorted/1428dcc10.h"
#include "unsorted/1428dcc20.h"

uint64_t sub_145aa4fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146947678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146947678)), ((uint64_t)(sub_1428dcbd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dcbe0)), ((uint64_t)(sub_1428dcc10)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469475f9 = sub_145aa5000();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa5000(void)
{
    return sub_145aa5010();
}

uint64_t sub_145aa5010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146947570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146947570)), ((uint64_t)(sub_1428dcc20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d320)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
