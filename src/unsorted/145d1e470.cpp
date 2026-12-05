#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d1e470.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1403b4ce0.h"
#include "unsorted/1403b4d40.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141642260.h"
#include "unsorted/1417b9450.h"
#include "unsorted/142efb5a0.h"
#include "unsorted/14580fc10.h"

uint64_t sub_145d1e470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6ce10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6ce10)), ((uint64_t)(sub_1403b4ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1417b9450)), ((uint64_t)(sub_142efb5a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a6cdd3 = sub_141642260();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14580fc10());
    }
    return (uint64_t)v1;
}
