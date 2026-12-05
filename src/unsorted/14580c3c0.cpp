#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580c3c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141a35880.h"
#include "unsorted/142ac6650.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/145ecb990.h"

uint64_t sub_14580c3c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a20170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a20170)), ((uint64_t)(sub_145ecb990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd3eb0)), ((uint64_t)(sub_142ac6650)), ((uint64_t)(sub_142dd3ee0)));
        *(uint64_u *)&g_146a1ff23 = sub_141a35880();
        *(uint64_u *)&g_146a1ffc3 = sub_141a35880();
        *(uint64_u *)&g_146a2001f = sub_141a35880();
        *(uint64_u *)&g_146a2007b = sub_141a35880();
        *(uint64_u *)&g_146a200d7 = sub_141a35880();
        *(uint64_u *)&g_146a20133 = sub_141a35880();
    }
    return (uint64_t)v1;
}
