#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e58ce0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140a64870.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/144618ab0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14582ef00.h"
#include "unsorted/1458bdaf0.h"
#include "unsorted/145ae8e20.h"

uint64_t sub_145e58ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d427c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d427c8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618ab0)), ((uint64_t)(sub_145ae8e20)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d4278d = sub_1458bdaf0();
        sub_141293be0(&g_146d4264d, 0xec6aa82d);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582ef00());
    }
    return (uint64_t)v1;
}
