#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458889b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144602b80.h"
#include "unsorted/1456ea1d0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145888a40.h"
#include "unsorted/145968370.h"

uint64_t sub_1458889b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5c250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5c250)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144602b80)), ((uint64_t)(sub_145968370)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5c127 = sub_140435740();
        *(uint64_u *)&g_146d5c1ba = sub_145888a40();
        *(uint64_u *)&g_146d5c216 = sub_145888a40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145888a40());
    }
    return (uint64_t)v1;
}
