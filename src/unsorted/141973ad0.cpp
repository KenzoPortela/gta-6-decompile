#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141973ad0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/1408cf240.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1428049d0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457e6980.h"
#include "unsorted/14589b850.h"
#include "unsorted/145ef45d0.h"

uint64_t sub_141973ad0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ddf610;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ddf610, sub_1408cefd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1428091f0, sub_145ef45d0, sub_1457980f0);
        *(uint64_u *)&g_146bc98f3 = sub_14589b850();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457e6980());
    }
    return (uint64_t)v1;
}
