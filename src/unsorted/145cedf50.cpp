#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cedf50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/142b43f00.h"
#include "unsorted/142b43fe0.h"
#include "unsorted/1458ea140.h"

uint64_t sub_145cedf50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b4458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b4458)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43f00)), ((uint64_t)(sub_142b43f30)), ((uint64_t)(sub_140c10490)));
        sub_141293be0(&g_1469b43f7, 0xf416c5e4);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ea1d0());
    }
    return (uint64_t)v1;
}
