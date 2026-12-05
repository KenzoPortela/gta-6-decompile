#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e04c20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1442b4bd0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a7cab0.h"

uint64_t sub_145e04c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd4900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd4900)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442b4bd0)), ((uint64_t)(sub_145a7cab0)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146cd47fe, 0x3f524157);
        sub_141293be0(&g_146cd4889, 0x6d06b37e);
        sub_141293be0(&g_146cd48dd, 0x7d0c143c);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
