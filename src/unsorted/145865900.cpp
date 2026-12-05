#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145865900.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140979fd0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140c8e000.h"
#include "unsorted/143648710.h"
#include "unsorted/14432ec60.h"

uint64_t sub_145865900(void)
{
    return sub_145865940();
}

uint64_t sub_145865910(void)
{
    return sub_145865920();
}

uint64_t sub_145865920(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146cd8e58;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd8e58)), ((uint64_t)(sub_14067edf0)))));
    }
    return v1;
}

uint64_t sub_145865940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6bda0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6bda0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140c8e000)), ((uint64_t)(sub_143648710)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
