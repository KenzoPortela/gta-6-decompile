#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e2f8c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1420e6440.h"
#include "unsorted/14440fba0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145f12750.h"

uint64_t sub_145e2f8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d092c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d092c8)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420e6440)), ((uint64_t)(sub_145f12750)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146d091fb, 0xc210d548);
        sub_141293be0(&g_146d09223, 0x3f524157);
        sub_141293be0(&g_146d0924b, 0x44b050cc);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
