#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a34a0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400feec0.h"
#include "unsorted/14161db30.h"
#include "unsorted/14161dbe0.h"

int8_t sub_1437a34a0(struct s_1437a34a0_0 *a1, struct s_14161dbe0_1 *a2, struct s_14161dbe0_2 *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1437a34a0_0 *v4;

    for (;;) {
    continue_b1:
        v1 = a1->f0x30_16;
        if (v1 == 0) {
            return a1->f0x3_8 & 1;
        }
        v2 = (void *)a1->f0x28_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                if ((uint8_t)sub_14161dbe0(v4, a2, a3) != 0) {
                    a1 = v4;
                    goto continue_b1;
                }
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
        return a1->f0x3_8 & 1;
    }
}
