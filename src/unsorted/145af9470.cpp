#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145af9470.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412be960.h"
#include "unsorted/141426b20.h"
#include "unsorted/141ff0ef0.h"
#include "unsorted/142ac55a0.h"
#include "unsorted/142ac5e20.h"
#include "unsorted/142ac5e30.h"
#include "unsorted/142ac5e40.h"
#include "unsorted/1458f6240.h"

uint64_t sub_145af9470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a8e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a8e88)), ((uint64_t)(sub_142ac5e20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458f6240)), ((uint64_t)(sub_142ac5e30)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a8dad = sub_141426b20();
        *(uint64_u *)&g_1469a8e09 = sub_145af94f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145af94f0(void)
{
    return sub_145af9500();
}

uint64_t sub_145af9500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a8d58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a8d58)), ((uint64_t)(sub_142ac5e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac55a0)), ((uint64_t)(sub_141ff0ef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
