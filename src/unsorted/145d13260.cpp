#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d13260.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141b33a80.h"
#include "unsorted/142e5c7b0.h"
#include "unsorted/142e5c810.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a016c0.h"

uint64_t sub_145d13260(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a3c890;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a3c890, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142e5c7b0, sub_145a016c0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b33a80());
    }
    return (uint64_t)v1;
}
