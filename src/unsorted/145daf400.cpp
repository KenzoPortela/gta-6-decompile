#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145daf400.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143cecba0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457f9990.h"
#include "unsorted/1458bee90.h"
#include "unsorted/145993490.h"

uint64_t sub_145daf400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c307d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c307d8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143cecba0)), ((uint64_t)(sub_145993490)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bee90());
    }
    return (uint64_t)v1;
}
