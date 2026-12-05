#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14326eb80.h"
#include "unsorted/140031d50.h"
#include "unsorted/140037b90.h"
#include "unsorted/140291a00.h"
#include "unsorted/140cde4f0.h"
#include "unsorted/142676030.h"
#include "unsorted/143253de0.h"
#include "unsorted/144d9ed20.h"
#include "unsorted/144e51210.h"
#include "unsorted/145565e70.h"
#include "unsorted/145647140.h"

void sub_14326eb80(void *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t ymm3h;
    uint64_t v1, v3, v9, v13, v19, v22, v25, v26, v32, v33, v34, v35;
    uint32_t v2, v7, v8, v10, v11, v12, v14, v16, v17, v18, v20, v21, v23, v24, v27, v29, v30;
    struct s_14326eb80_32 *v4;
    struct s_14326eb80_33 *v5;
    struct s_14326eb80_34 *v6;
    void *v15;
    bool v28;
    v256_t v31, v36;
    uint128_t v37, v38;
    uint8_t local_58[16];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (uint64_t)a2 << 3;
    __chkstk();
    *(ptr_u *)&local_58[8] = (void *)local_58 - ((v1 + 15) & 0xfffffffffffffff0);
    if (a2 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = *(ptr_u *)(a1 + v3);
            v5 = (struct s_14326eb80_33 *)v4->f0x28_64;
            if (v5 != NULL && (v5->f0x12a_8 & 0x20) != 0) goto continue_b15;
            v6 = (struct s_14326eb80_34 *)v4->f0x20_64;
            v7 = v6->f0x5c_32 & 0x3fffff;
            v8 = v7 == 0x3fffff ? 0xffffffff : v7;
            v9 = *(uint64_u *)&g_1484208b0 + ((uint64_t)(v8 >> 5) << 2);
            v10 = *(uint32_u *)v9;
            v11 = v8 & 0x1f;
            *(uint32_u *)v9 = v10 | shl32(1, v11);
            if (lshr32(v10, v11) & 1) goto continue_b15;
            sub_145565e70(v6, &local_44);
            v12 = local_44;
            if ((~v12 & 0xfffffff) != 0) {
                v13 = sub_144d9ed20(v6->f0x83_8, v6->f0x84_8);
                v14 = v6->f0x78_32;
                if ((uint32_t)v13 == 1) {
                    v15 = *(ptr_u *)&g_148420a30;
                } else {
                    if ((uint32_t)v13 != 2) goto L_14326eca6;
                    v15 = *(ptr_u *)&g_148420970;
                }
                v16 = v14 & 0x3fffff;
                v17 = v16 == 0x3fffff ? 0xffffffff : v16;
                if ((*(uint32_u *)(v15 + ((uint64_t)(v17 >> 5) << 2)) >> (v17 & 0x1f)) & 1) goto continue_b15;
            L_14326eca6:
                if ((uint8_t)sub_144e51f40(v12) == 0) {
                    v18 = v4->f0xc8_32;
                    v19 = *(uint64_u *)&local_58[8] + ((uint64_t)v2 << 3);
                    *(uint32_u *)v19 = v12;
                    *(uint32_u *)(v19 + 4) = v18;
                    v2 = v2 + 1;
                } else {
                    sub_142677090(v6);
                }
            }
        continue_b15:
            v3 = v3 + 8;
        } while (v1 != v3);
    }
    v20 = *(uint32_u *)&g_148420894;
    v21 = *(uint32_u *)&g_148420890;
    v22 = *(uint64_u *)&local_58[8];
    v23 = v21 - v20;
    v24 = v23 >= v2 ? v2 : v23;
    if (v24 == 0) {
        return;
    }
    v25 = v24;
    v26 = v20;
    for (;;) {
        v27 = *(uint32_u *)&g_148420894;
        v28 = (uint32_t)v26 == v27;
        *(uint32_u *)&g_148420894 = v28 ? (uint32_t)(v25 + v26) : v27;
        v26 = v28 ? v26 : (uint64_t)v27;
        if (v28) break;
        v29 = v21 - (uint32_t)v26;
        v30 = v29 >= v2 ? v2 : v29;
        if (v30 == 0) {
            return;
        }
        v25 = v30;
    }
    v31 = concat256_128(ymm3h, a4);
    v32 = (uint64_t)(uint32_t)v25 + 0x1fffffffffffffff;
    v33 = ((uint64_t)(uint32_t)v26 << 3) + *(uint64_u *)&g_148420898;
    v34 = v32 & 0x1fffffffffffffff;
    v35 = 0;
    do {
        v36 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v31, v31));
        __unknown("unlifted vpmaskmovq mem=read",   v35,   v22,   trunc128_256(v36),   extract128_256(v36, 128),   &v37,   &v38);
        __unknown("unlifted vpmaskmovq mem=rw",   v33,   v35,   trunc128_256(v36),   v38,   extract128_256(v36, 128),   v37);
        v35 = v35 + 4;
    } while (v34 - ((uint32_t)v32 & 3) + 4 != v35);
    return;
}
