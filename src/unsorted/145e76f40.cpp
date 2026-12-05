#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e76f40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140c90520.h"
#include "unsorted/140d859a0.h"
#include "unsorted/142128750.h"
#include "unsorted/1448d3560.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458936a0.h"
#include "unsorted/145b67520.h"

uint64_t sub_145e76f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6268)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d3890)), ((uint64_t)(sub_145b67520)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d85a8d = sub_1458936a0();
        *(uint64_u *)&g_146d85ae9 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}
