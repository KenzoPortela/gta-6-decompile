#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458167c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1425c41f0.h"
#include "unsorted/14364c880.h"
#include "unsorted/1458167b0.h"
#include "unsorted/145816880.h"
#include "unsorted/14583c140.h"

uint64_t sub_1458167c0(void)
{
    return sub_1458167e0();
}

uint64_t sub_1458167d0(void)
{
    return sub_145816800();
}

uint64_t sub_1458167e0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b6af80;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6af80)), ((uint64_t)(sub_14067edf0)))));
    }
    return v1;
}

uint64_t sub_145816800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b68428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b68428)), ((uint64_t)(sub_14364d030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c56f0)), ((uint64_t)(sub_1425c5720)), ((uint64_t)(sub_14364d040)));
        *(uint64_u *)&g_146b6830d = sub_14583c140();
        *(uint64_u *)&g_146b68391 = sub_1458167b0();
        *(uint64_u *)&g_146b683ed = sub_145816880();
    }
    return (uint64_t)v1;
}
