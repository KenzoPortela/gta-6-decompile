#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ebce0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1443fb830.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458ebd40.h"
#include "unsorted/1459c31c0.h"

uint64_t sub_1458ebce0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d18318;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d18318, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1443fb830, sub_1459c31c0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ebd40());
    }
    return (uint64_t)v1;
}
