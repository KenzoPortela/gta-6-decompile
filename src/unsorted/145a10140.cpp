#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a10140.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141186f90.h"
#include "unsorted/142ae42e0.h"
#include "unsorted/142ae4320.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457d7100.h"
#include "unsorted/1457d7110.h"
#include "unsorted/14594dfc0.h"
#include "unsorted/14599c500.h"

uint64_t sub_145a10140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469900c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469900c0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae42e0)), ((uint64_t)(sub_14594dfc0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146990025 = sub_145a101c0();
        *(uint64_u *)&g_146990081 = sub_145a101c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a101c0(void)
{
    return sub_145a101d0();
}

uint64_t sub_145a101d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698ffd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698ffd8)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae4320)), ((uint64_t)(sub_14599c500)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698ff9d = sub_140435740();
    }
    return (uint64_t)v1;
}
