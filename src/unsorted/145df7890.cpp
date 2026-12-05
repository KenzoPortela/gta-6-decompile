#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df7890.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1411ffa80.h"
#include "unsorted/141bfde90.h"
#include "unsorted/14431a960.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a1db70.h"

uint64_t sub_145df7890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbe970));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbe970)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14431a960)), ((uint64_t)(sub_145a1db70)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cbe87f = sub_140435740();
        *(uint64_u *)&g_146cbe8db = sub_140435740();
        *(uint64_u *)&g_146cbe937 = sub_141bfde90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}
