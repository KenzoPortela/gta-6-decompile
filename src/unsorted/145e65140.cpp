#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e65140.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14186ceb0.h"
#include "unsorted/144603de0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a368e0.h"

uint64_t sub_145e65140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d598e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d598e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603de0)), ((uint64_t)(sub_145a368e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5967d = sub_140435740();
        *(uint64_u *)&g_146d596d9 = sub_140435740();
        *(uint64_u *)&g_146d59735 = sub_140435740();
        *(uint64_u *)&g_146d59791 = sub_140435740();
        *(uint64_u *)&g_146d597ed = sub_140435740();
        *(uint64_u *)&g_146d59849 = sub_140435740();
        *(uint64_u *)&g_146d598a5 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14186ceb0());
    }
    return (uint64_t)v1;
}
