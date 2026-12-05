#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cedd20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/142b44eb0.h"
#include "unsorted/142b44f80.h"
#include "unsorted/1459b0500.h"

uint64_t sub_145cedd20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b1740));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b1740)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b44eb0)), ((uint64_t)(sub_142b44ee0)), ((uint64_t)(sub_140c10490)));
        sub_141293be0(&g_1469b16f1, 0x1e84d00c);
        sub_141293be0(&g_1469b1719, 0x1e84d00c);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b0500());
    }
    return (uint64_t)v1;
}
