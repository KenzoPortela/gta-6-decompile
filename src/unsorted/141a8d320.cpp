#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a8d320.h"
#include "unsorted/140057650.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410424f0.h"
#include "unsorted/141165690.h"
#include "unsorted/1411cd930.h"
#include "unsorted/141306ac0.h"
#include "unsorted/141440690.h"
#include "unsorted/14581ed50.h"

uint64_t sub_141a8d320(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1dec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1dec0)), ((uint64_t)(sub_1408cefd0)));
        *(uint64_u *)&g_146c1ddc9 = sub_141165690();
        *(uint64_u *)&g_146c1de25 = sub_141440690();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14581ed50(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
