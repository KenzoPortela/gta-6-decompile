#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0b810.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140c99360.h"
#include "unsorted/141502ce0.h"
#include "unsorted/142d33d80.h"
#include "unsorted/142d33f60.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145917ed0.h"
#include "unsorted/145eca4b0.h"

uint64_t sub_145d0b810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a13090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a13090)), ((uint64_t)(sub_140c99360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d33d80)), ((uint64_t)(sub_145eca4b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a13017 = sub_145917ed0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141502ce0());
    }
    return (uint64_t)v1;
}
