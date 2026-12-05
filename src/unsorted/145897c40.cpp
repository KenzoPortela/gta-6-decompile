#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145897c40.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14238aa00.h"
#include "unsorted/1457d2d90.h"
#include "unsorted/145897cb0.h"

uint64_t sub_145897c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691bd30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691bd30)), ((uint64_t)(sub_14238b1f0)));
        *(uint64_u *)&g_14687701b = sub_145897cb0();
        *(uint64_u *)&g_146877077 = sub_145897cb0();
        *(uint64_u *)&g_1468770d3 = sub_145897cb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2d90());
    }
    return (uint64_t)v1;
}
