#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac6100.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140acd500.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1416bf7f0.h"
#include "unsorted/142382630.h"
#include "unsorted/142ad7e80.h"
#include "unsorted/142ad7eb0.h"
#include "unsorted/142ad7f60.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ec17f0.h"

uint64_t sub_145ac6100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146993278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146993278)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad7e80)), ((uint64_t)(sub_145ec17f0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469931ff = sub_145ac6170();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416bf7f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac6170(void)
{
    return sub_145ac6180();
}

uint64_t sub_145ac6180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469931b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469931b0)), ((uint64_t)(sub_142ad7f60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142382630)), ((uint64_t)(sub_140acd500)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
