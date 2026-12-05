#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0bea0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1406d14d0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/142d2ada0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458890f0.h"
#include "unsorted/145b01b20.h"

void sub_145d0bea0(void)
{
    sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146a14028))); return;
}

uint64_t sub_145d0beb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a14168));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a14168)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d2ada0)), ((uint64_t)(sub_145b01b20)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a1412c = sub_140435740();
        sub_141293be0(&g_146a1405d, 0x170a35b6);
        sub_141293be0(&g_146a14085, 0xac72d40e);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145889170());
    }
    return (uint64_t)v1;
}
