#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458cc6a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141186f90.h"
#include "unsorted/142ae6810.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458cc710.h"
#include "unsorted/145cec3f0.h"
#include "unsorted/145ec1d40.h"

uint64_t sub_1458cc6a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146988870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146988870)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cec3f0)), ((uint64_t)(sub_145ec1d40)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469887ef = sub_1458cc710();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}
