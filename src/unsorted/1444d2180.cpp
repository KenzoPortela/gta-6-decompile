#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d2180.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/1431c7fd0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/145155df0.h"

void sub_1444d2180(struct s_1444d2180_0 *a1, struct s_1444d2180_1 *a2)
{
    struct s_140d498f0_0 *v1;
    uint8_t local_c8[12];
    uint8_t local_b8[16];
    uint8_t local_a8[144];

    if (a1 != NULL) {
        v1 = (struct s_140d498f0_0 *)sub_144dd79f0(a1->f0x9c_32);
        if (((a2 == NULL) | (v1 == NULL)) == 0 && (int32_t)a2->f0xc_32 >= 1) {
            *(uint64_u *)local_c8 = a2->f0x8_64;
            *(uint32_u *)&local_c8[8] = a2->f0x10_32;
            sub_1431c7fd0(local_b8, local_c8);
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
            sub_140d498f0(v1, local_b8, local_a8);
        }
    }
    return;
}
