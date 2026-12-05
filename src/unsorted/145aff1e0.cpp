#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aff1e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140af4e10.h"
#include "unsorted/140af4e20.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142ad5650.h"
#include "unsorted/142ad5a70.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145835f80.h"
#include "unsorted/1458d3400.h"
#include "unsorted/1458e53f0.h"
#include "unsorted/145a3df60.h"
#include "unsorted/145ceb870.h"

uint64_t sub_145aff1e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146996180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146996180)), ((uint64_t)(sub_140af4e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad5650)), ((uint64_t)(sub_145a3df60)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145aff240());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aff240(void)
{
    return sub_145aff250();
}

uint64_t sub_145aff250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146996158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146996158)), ((uint64_t)(sub_140af4e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145835f80)), ((uint64_t)(sub_145ceb870)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469960d5 = sub_1458e5480();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d3400());
    }
    return (uint64_t)v1;
}
