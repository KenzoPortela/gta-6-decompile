#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d12d50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141713be0.h"
#include "unsorted/142e5d1d0.h"
#include "unsorted/1456ded80.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458bb3a0.h"
#include "unsorted/145a8d490.h"

uint64_t sub_145d12d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3b780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3b780)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5d1d0)), ((uint64_t)(sub_145a8d490)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a3b702 = sub_141713be0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bb3a0());
    }
    return (uint64_t)v1;
}
