#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3e3d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1418b7760.h"
#include "unsorted/1431bcbd0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a01770.h"

uint64_t sub_145d3e3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad4200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad4200)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431bcbd0)), ((uint64_t)(sub_145a01770)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146ad40d1, 0x655a56e4);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1418baaa0());
    }
    return (uint64_t)v1;
}
