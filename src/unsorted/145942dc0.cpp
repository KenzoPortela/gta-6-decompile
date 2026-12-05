#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145942dc0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1411ffa80.h"
#include "unsorted/143645600.h"
#include "unsorted/1436530b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457dcb90.h"
#include "unsorted/145ee0ac0.h"

uint64_t sub_145942dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6d3c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6d3c0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143645600)), ((uint64_t)(sub_145ee0ac0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6d347 = sub_145942e30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145942e30(void)
{
    return sub_145942e40();
}

uint64_t sub_145942e40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b6d300;
    if (v1 == 0) {
        return ((uint64_t)(sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6d300)), ((uint64_t)(sub_1457dcb90)))));
    }
    return v1;
}
