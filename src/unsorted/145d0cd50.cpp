#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0cd50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142d194c0.h"
#include "unsorted/142d1aa60.h"
#include "unsorted/142d1aaa0.h"
#include "unsorted/1457696a0.h"
#include "unsorted/145b87ad0.h"

uint64_t sub_145d0cd50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1dfc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1dfc0)), ((uint64_t)(sub_142d194c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b87ad0)), ((uint64_t)(sub_142d1aa60)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457696a0());
    }
    return (uint64_t)v1;
}
