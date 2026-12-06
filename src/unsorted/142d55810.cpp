#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d55810.h"
#include "unsorted/140001000.h"
#include "unsorted/140127220.h"
#include "unsorted/1402eb370.h"
#include "unsorted/140358c00.h"
#include "unsorted/14037d730.h"
#include "unsorted/14037e810.h"
#include "unsorted/141068dd0.h"
#include "unsorted/1410a9b10.h"
#include "unsorted/142462d30.h"
#include "unsorted/1454eeef0.h"

void sub_142d55810(struct s_1402eb370_0 *a1, struct s_14037e810_1 *a2)
{
    struct s_1454eeef0_0 *v1;
    uint64_t v2;
    uint8_t local_2c8[73];
    uint8_t local_268[592];

    v1 = (struct s_1454eeef0_0 *)sub_1402eb370(a1, 0);
    if (v1 != NULL) {
        if (sub_1454eeef0(v1, 5000, 0) != 0) {
            sub_14037d980(local_2c8);
            sub_14037e810(local_2c8, a2);
            if (*(uint8_t *)&local_2c8[72] == 1) {
                v2 = sub_1410a9b10(a1);
                sub_14246a620(local_268, (uint32_t)v2, a1, local_2c8);
                sub_140365c60(local_268);
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_268))->dtor();
            }
        }
    }
    return;
}
