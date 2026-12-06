#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac61d0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1416bf7f0.h"
#include "unsorted/141f6e870.h"
#include "unsorted/141fefc70.h"
#include "unsorted/142ad7e10.h"
#include "unsorted/142ad7e60.h"
#include "unsorted/142ad7e70.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ec17b0.h"

uint64_t sub_145ac61d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146993528;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146993528, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ad7e10, sub_145ec17b0, sub_1457980f0);
        *(uint64_u *)&g_146993445 = sub_145ac6240();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416bf7f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac6240(void)
{
    return sub_145ac6250();
}

uint64_t sub_145ac6250(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146993320;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146993320, sub_142ad7e70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fefc70, sub_141f6e870, sub_140004380);
    }
    return (uint64_t)v1;
}
