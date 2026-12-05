#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dc12a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141139e40.h"
#include "unsorted/141774a80.h"
#include "unsorted/14209fa70.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458c9330.h"
#include "unsorted/145dc28d0.h"

uint64_t sub_145dc12a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5c5a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5c5a8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14209fa70)), ((uint64_t)(sub_145dc28d0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c5c48e = sub_1458c9330();
        *(uint64_u *)&g_146c5c52a = sub_1458c9330();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}
