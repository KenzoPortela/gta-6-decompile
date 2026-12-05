#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ff750.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401a0620.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140bfd050.h"
#include "unsorted/140c92be0.h"
#include "unsorted/140e16550.h"
#include "unsorted/140e16580.h"
#include "unsorted/14148cb80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/14544ed30.h"
#include "unsorted/1457daf90.h"
#include "unsorted/1457dafb0.h"
#include "unsorted/1457daff0.h"

void class_1466ff390::vf44()
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3, *v11, *v12, *v13;
    uint32_t v8;
    uint128_t v9, v14;
    struct s_1418ff750_32 *v10;
    struct s_1418ff9f0_0 *v15;
    uint64_t local_38;
    uint64_t local_30;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_30);
    v1 = local_30;
    v2 = this->f0x78_64;
    v3 = (void *)(v1 != 0 ? v1 : (v2 == 0 ? v1 : v2));
    if (v3 == NULL) {
        sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
    }
    if ((uint32_t)VCALL(v3, 6)(v3)   != 2) {
        if ((uint32_t)VCALL(v3, 6)(v3)   != 42) {
            sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
        }
    }
    v4 = sub_14544ed30(8, 32);
    v5 = sub_14544ed30((uint32_t)v4, 1);
    v6 = sub_14544ed30((uint32_t)v5, 2);
    v7 = sub_14544ed30((uint32_t)v6, 4);
    if ((uint8_t)this->sub_1418ff910() != 0) {
        v8 = (uint32_t)sub_14544ed30((uint32_t)v7, 16);
    } else {
        v8 = v7;
    }
    this->f0x80_32 = this->f0x80_32 | v8;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v9);
    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
    v10 = (struct s_1418ff750_32 *)local_30;
    if (v10 == NULL) {
        return;
    }
    for (;;) {
        v11 = (void *)v10->f0x8_64;
        if (v11 == NULL) goto continue_b13;
        if ((uint8_t)sub_140e16550(v11) != 0) break;
        v12 = (void *)v10->f0x8_64;
        if (v12 == NULL) goto continue_b13;
        if ((uint8_t)sub_140e16580(v12) != 0) break;
        v13 = (void *)v10->f0x8_64;
        if (v13 != NULL) {
            if ((uint8_t)sub_1457daf90(v13) != 0) break;
        }
    continue_b13:
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v10,   &v14);
        sub_145100c00(((struct class_1463cda20 *)(v10->f0x48_64)), &local_38);
        v10 = (struct s_1418ff750_32 *)local_38;
        if (v10 == NULL) {
            return;
        }
        v9 = insert128(v14, as_u32(as_f32((uint32_t)v14) + as_f32((uint32_t)v9)), 0, 32);
    }
    sub_140c92be0(v10, 1);
    sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_38);
    v15 = (struct s_1418ff9f0_0 *)local_38;
    if (v15 != NULL) {
        sub_1418ff9f0(v15, ((uint64_t)(v10)), v9); return;
    }
    return;
}

int8_t class_1466ff390::sub_1418ff910()
{
    bool v1;

    v1 = as_f32((uint32_t)this->vt->vf55(this)) > 1e-6f;
    return v1;
}

__regs_t class_1466ff390__vf55(struct class_1466ff390 *self)
{
    uint64_t rax;
    void *v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = (void *)self->f0x98_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1);
        v3 = sub_145100b40(((struct class_146707380 *)(self)));
        rax = ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(self,   &v4);
        if (as_f32((uint32_t)v2) + 0.1f > as_f32((uint32_t)v3) - as_f32((uint32_t)v4)) {
            ((float (*)(FD_ANYARGS))sub_145100b40)(self,   &v5);
            rax = ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(self,   &v6);
            v2 = insert128(v5, as_u32(as_f32((uint32_t)v5) + -0.1f - as_f32((uint32_t)v6)), 0, 32);
        }
    }
    return __regs(  rax,   v2);
}

void class_14670d8b0::vf4()
{
    return;
}

void sub_1418ff9f0(struct s_1418ff9f0_0 *a1, uint64_t a2, float a3)
{
    uint64_t v1, v2, v5, v6, v8, v10, v13, v16;
    uint32_t v3, v4, v9, v11, v12, v17;
    void *v7, *v14, *v15;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = as_u32(a3);
    if (0.0f > a3) {
        return;
    }
    v1 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v3 = a1->f0x120_32;
        if (v3 == 0) goto continue_b13;
        v4 = v3 - 1;
        v5 = a1->f0x130_64;
        v6 = v4 & ((uint32_t)(v2 >> 33) ^ (uint32_t)v2);
        v7 = (void *)(v5 + (v6 << 7));
        v8 = *(uint64_u *)v7;
        while (v8 != a2) {
            if (v8 != 0) goto continue_1418ffb6a;
            if (a1->f0x124_32 == v3 * 75 / 100) goto continue_b13;
            *(uint64_u *)v7 = a2;
            a1->f0x124_32 = a1->f0x124_32 + 1;
            v5 = a1->f0x130_64;
            v9 = a1->f0x120_32;
            v10 = (uint64_t)v7 - v5;
            v11 = v10 >> 7;
            if (v9 != (uint32_t)(v10 >> 7)) {
                for (;;) {
                    if (*(uint64_u *)(v5 + ((uint64_t)v11 << 7)) != 0) break;
                    v12 = v11 + 1;
                    if (v9 == v12) {
                        v11 = v9;
                        break;
                    }
                    v11 = v12;
                }
            }
            v13 = v11;
            v14 = (void *)(v5 + (v13 << 7));
            v15 = ((char *)(v14)) + 48;
            *(ptr_u *)(((char *)(v14)) + 32) = v15;
            *(uint64_u *)(((char *)(v14)) + 16) = 1;
            *(uint64_u *)v15 = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + 8) = 0x8080808080808080;
            goto break_b10;
        continue_1418ffb6a:
            v6 = (uint32_t)(((uint64_t)v7 - v5 + 128) >> 7) & v4;
            v7 = (void *)(v5 + (v6 << 7));
            v8 = *(uint64_u *)v7;
        }
        for (;;) {
            if (v3 == (uint32_t)v6) {
                v16 = v3;
                break;
            }
            v16 = (uint32_t)v6;
            if (*(uint64_u *)(v5 + (v16 << 7)) != 0) break;
            v6 = (uint32_t)v6 + 1;
        }
        v13 = (uint32_t)v16;
        break;
    continue_b13:
        sub_1418ffbd0(((struct s_1401a0620_0 *)(((char *)((void *)a1)) + 288)), v3 << 1);
    }
break_b10:
    sub_140bfd0b0(((struct s_1400056a0_0 *)(v5 + (v13 << 7) + 16)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    if (*(uint8_t *)&local_38[16] == 1) {
        v17 = *(uint32_u *)&local_38[12];
        *(uint32_u *)((uint64_t)(v17 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v17 & 0xf) << 2) + 16) = local_3c;
    }
    return;
}

void sub_1418ffbd0(struct s_1418ffbd0_0 *a1, uint32_t a2)
{
    void *v1, *v10, *v16, *v18, *v23, *v24;
    uint32_t v2, v3, v21;
    uint64_t v4, v9, v17, v19, v20, v22;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = sub_144d9c140(16, (uint64_t)v3 << 7);
    a1->f0x10_64 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = (void *)(v4 + 384);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 384) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 256) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 128) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = ((char *)(v10)) + 512;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v16 = v1;
    do {
        v17 = *(uint64_u *)v16;
        if (v17 == 0) goto continue_b16;
        v18 = (void *)a1->f0x10_64;
        v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = a1->f0x0_32 - 1;
        v22 = ((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v21;
        v23 = ((char *)(v18)) + (v22 << 7);
        if (*(uint64_u *)v23 != 0) {
            for (;;) {
                v22 = (uint32_t)(((v22 << 7) + 128) >> 7) & v21;
                v23 = ((char *)(v18)) + (v22 << 7);
                if (*(uint64_u *)v23 == 0) break;
            }
        }
        v24 = ((char *)(v16)) + 16;
        *(uint64_u *)v23 = v17;
        sub_1457daff0(((struct s_1410be730_0 *)(((char *)(v23)) + 16)), ((struct s_1400056a0_0 *)(v24)));
        sub_1457dafb0(((struct s_1400056a0_0 *)(v24)));
        *(uint64_u *)v16 = 0;
    continue_b16:
        v16 = ((char *)(v16)) + 128;
    } while ((uint64_t)v16 != ((uint64_t)v2 << 7) + (uint64_t)v1);
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
