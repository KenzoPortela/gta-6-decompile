#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572a930.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14546c910.h"
#include "unsorted/14572a9b0.h"

void sub_14572a930(struct class_1466a7c90 *a1, struct s_14572a930_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_14572a930_33 *v2;
    uint64_t v3;

    sub_144ecf9d0(a1);
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_14572a9b0(v1, 563, __noarg, a4) == 0) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_14572a930_33 *)sub_1408a3b20(*(uint64_u *)(sub_144fe39f0(v1) + 144), 563);
    if (v2 != NULL) {
        if (v2->f0x290_32 == 3) {
            v3 = 1;
            sub_14546c910(a1, v3);
            sub_144ecf9b0(); return;
        }
    }
    v3 = (uint32_t)(uint8_t)sub_1401778a0(a1->f0x270_32) | 4;
    sub_14546c910(a1, v3);
    sub_144ecf9b0(); return;
}
