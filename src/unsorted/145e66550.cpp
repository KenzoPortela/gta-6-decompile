#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e66550.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141029f90.h"
#include "unsorted/141139e30.h"
#include "unsorted/141293be0.h"
#include "unsorted/141585360.h"
#include "unsorted/1446017c0.h"
#include "unsorted/1446017f0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145b7d900.h"

uint64_t sub_145e66550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d62d90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d62d90)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446017c0)), ((uint64_t)(sub_145b7d900)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6292f = sub_141585360();
        *(uint64_u *)&g_146d62ae6 = sub_140435740();
        *(uint64_u *)&g_146d62bc2 = sub_141139e30();
        *(uint64_u *)&g_146d62c1e = sub_141139e30();
        *(uint64_u *)&g_146d62c7a = sub_141139e30();
        sub_141293be0(&g_146d629d2, 0x34c53e77);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}
