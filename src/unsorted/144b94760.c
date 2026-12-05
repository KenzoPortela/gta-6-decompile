#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b94760.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14012d480.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"

void sub_144b94760(struct s_144b94760_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v11, v12, v14, v18, v20;
    void *v2, *v8, *v15, *v21, *v22;
    struct s_144b94760_32 *v6;
    struct s_1450caf90_0 *v9;
    v256_t v10, v13, v16, v17;
    uint16_t v19;
    struct s_1452e2b10_0 *v23;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (struct s_144b94760_32 *)(v4 + 8);
        v7 = 16;
        for (;;) {
            if ((uint64_t)v6 == 8) goto continue_b6;
            v8 = v2 + v7;
            v9 = *(ptr_u *)(v8 - 8);
            v6->f0x0_64 = (uint64_t)v9;
            if (v9 != NULL) {
                *(uint16_u *)((void *)v6 - 8) = (uint16_t)sub_1450caf90(v9, v6);
            }
            v6->f0x8_32 = *(uint32_u *)v8;
        continue_b6:
            if (v7 - ((v5 << 3) + (v5 << 4)) != -8) {
                v6 = (void *)v6 + 24;
                v7 = v7 + 24;
            } else {
                break;
            }
        }
    }
    if (a3 != a2) {
        v10 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v11 = v3 - ((v5 << 3) + (v5 << 4)) - 24;
        v12 = (v11 / 24 + 4) & 0xfffffffffffffffc;
        v13 = zext256_64(mulhi_u64(v11, 0xaaaaaaaaaaaaaaab));
        v14 = 0;
        v15 = (void *)(v4 + v5 * 24);
        do {
            v16 = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)v15), zext256_64((uint64_t)v15), 0, 0, 0, 0), v256(0x48, 0x30, 0x18, 0x0));
            v17 = xor256(or256(v_eq64x4(v16, v256(0, 0, 0, 0)), v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_lshr64x4(v_shuffle64x4(v13, v13, 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)))), v_eq32x8(v10, v10));
            if ((trunc8_256(v17) & 1) != 0) {
                *(uint64_u *)(trunc64_256(v16) + 8) = 0;
            }
            v18 = v_truncsats32to16x4(extract128_256(v17, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v17)) >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v16, 64) + 8) = 0;
            }
            if (((uint8_t)v18 & 1) != 0) {
                *(uint64_u *)(extract64_256(v16, 128) + 8) = 0;
            }
            if (((uint8_t)(v18 >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v16, 192) + 8) = 0;
            }
            v14 = v14 + 4;
            v15 = v15 + 96;
        } while (v12 != v14);
    }
    v19 = a1->f0xa_16;
    if (v19 != 0) {
        v20 = 0;
        do {
            v21 = v2 + v20;
            v22 = v21 + 8;
            v23 = *(ptr_u *)v22;
            if (v23 != NULL) {
                sub_1452e2b10(v23, *(uint16_u *)v21);
            }
            *(uint64_u *)v22 = 0;
            v20 = v20 + 24;
        } while ((uint64_t)((uint32_t)v19 << 3) * 3 != v20);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
