#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd7de0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140e44d30.h"
#include "unsorted/141293be0.h"
#include "unsorted/142961690.h"
#include "unsorted/1458178e0.h"
#include "unsorted/145818f30.h"
#include "unsorted/145cd84d0.h"

uint64_t sub_145cd7de0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694b728));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694b728)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cd84d0)), ((uint64_t)(sub_142961690)), ((uint64_t)(sub_140c10490)));
        sub_141293be0(&g_14694b68f, 0x298a33b);
        sub_141293be0(&g_14694b6b7, 0x9f58dcbd);
        sub_141293be0(&g_14694b6df, 0xad1b7842);
        sub_141293be0(&g_14694b707, 0xbbf595f6);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}
