#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c05160.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140358c00.h"
#include "unsorted/14037d730.h"
#include "unsorted/14037e810.h"
#include "unsorted/140d35050.h"
#include "unsorted/141068dd0.h"
#include "unsorted/142462d30.h"
#include "unsorted/144c04f20.h"

int32_t sub_144c05160(struct s_144c05160_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    struct s_14037e810_1 *v3;
    uint32_t v4;
    uint8_t local_2c8[96];
    uint8_t local_268[16];
    uint8_t local_224[524];

    if (a2 != 0) {
        v1 = a1->f0x0_64;
        v2 = a1->f0x8_64;
        *(uint64_u *)local_268 = v1;
        *(uint64_u *)&local_268[8] = v2;
        if (v1 != 0) {
            v3 = (struct s_14037e810_1 *)sub_140d35050(local_268);
            if (v3 != NULL) {
                sub_14037d980(local_2c8);
                sub_14037e810(local_2c8, v3);
                sub_142466d50(local_268, 0, v3, local_2c8, a2, 0);
                sub_144c04f20(local_224, 0);
                v4 = (uint32_t)sub_140365c60(local_268);
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_268))->dtor();
                return v4;
            }
        }
    }
    return 0;
}
