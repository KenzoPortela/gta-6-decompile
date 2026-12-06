#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cfa120.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fd30d0.h"
#include "unsorted/142cec800.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ec94b0.h"

uint64_t sub_145cfa120(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469efa30;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469efa30, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fd30d0, sub_145ec94b0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
