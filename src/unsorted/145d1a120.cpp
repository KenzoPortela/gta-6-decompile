#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d1a120.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141186f90.h"
#include "unsorted/141426b30.h"
#include "unsorted/141794140.h"
#include "unsorted/1419bea10.h"
#include "unsorted/142f1c9b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14592fca0.h"
#include "unsorted/145d21610.h"

uint64_t sub_145d1a120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5e9f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5e9f0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141794140)), ((uint64_t)(sub_145d21610)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a5e8d1 = sub_1419bea10();
        *(uint64_u *)&g_146a5e92d = sub_14592fca0();
        *(uint64_u *)&g_146a5e9b1 = sub_141426b30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}
