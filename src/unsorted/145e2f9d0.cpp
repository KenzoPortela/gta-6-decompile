#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e2f9d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1420e6400.h"
#include "unsorted/14440f4c0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145f126f0.h"

uint64_t sub_145e2f9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d09558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d09558)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420e6400)), ((uint64_t)(sub_145f126f0)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146d09415, 0x31880c89);
        sub_141293be0(&g_146d0943d, 0xb470c8b0);
        sub_141293be0(&g_146d09465, 0xd7a0883f);
        sub_141293be0(&g_146d0948d, 0xd7a0883f);
        sub_141293be0(&g_146d094b5, 0x3547a541);
        sub_141293be0(&g_146d094dd, 0x170a35b6);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
