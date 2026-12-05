#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e2fda0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14440e950.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145f125e0.h"

uint64_t sub_145e2fda0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d09a50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d09a50)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14440e950)), ((uint64_t)(sub_145f125e0)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146d09a02, 0x3bfe1e04);
        sub_141293be0(&g_146d09a2a, 0x37403d21);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
