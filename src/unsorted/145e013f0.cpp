#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e013f0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1442cca70.h"
#include "unsorted/14585f360.h"
#include "unsorted/1458e6df0.h"

uint64_t sub_145e013f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccb638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccb638)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14585f360)), ((uint64_t)(sub_1442cca70)), ((uint64_t)(sub_140c10490)));
        sub_141293be0(&g_146ccb5ed, 0x5fb1985a);
        sub_141293be0(&g_146ccb615, 0x31571dd);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458e6e80());
    }
    return (uint64_t)v1;
}
