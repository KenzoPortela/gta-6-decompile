#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e66920.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f90.h"
#include "unsorted/141139e30.h"
#include "unsorted/141585360.h"
#include "unsorted/1446015f0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145b4e900.h"

uint64_t sub_145e66920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d64488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d64488)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446015f0)), ((uint64_t)(sub_145b4e900)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d63f6d = sub_141585360();
        *(uint64_u *)&g_146d64058 = sub_141139e30();
        *(uint64_u *)&g_146d64263 = sub_140435740();
        *(uint64_u *)&g_146d6444b = sub_141139e30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}
