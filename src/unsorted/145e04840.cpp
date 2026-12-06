#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e04840.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1420bdc50.h"
#include "unsorted/142d6f1b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145f069f0.h"

uint64_t sub_145e04840(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cd4080;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cd4080, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420bdc50, sub_145f069f0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
