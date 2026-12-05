#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d13200.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141b33a80.h"
#include "unsorted/142e5c820.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ab1620.h"

uint64_t sub_145d13200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3c7f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3c7f8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5c820)), ((uint64_t)(sub_145ab1620)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b33a80());
    }
    return (uint64_t)v1;
}
