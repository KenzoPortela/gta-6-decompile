#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc0c00.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003a110.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1406817a0.h"
#include "unsorted/140748680.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/14110eec0.h"
#include "unsorted/141269f80.h"
#include "unsorted/141460120.h"
#include "unsorted/14176bba0.h"
#include "unsorted/1418532d0.h"
#include "unsorted/142cc0b80.h"
#include "unsorted/142e34540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144fce000.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/1452fe1a0.h"
#include "unsorted/14575f6e0.h"

uint64_t class_146367cd0::vf20(struct s_142cc0c00_1 *a2)
{
    struct s_142cc0c00_32 *v1;
    uint32_t v2, v4, v5, v9, v10, v13, v14, v20;
    struct s_142cc0c00_33 *v3;
    void *v6, *v15, *v18, *v33, *v34, *v35, *v42, *v43;
    uint64_t v7, v11, v17, v24, v28, v29, v30, v32, v37, v38, v39, v41;
    struct s_142cc0c00_34 *v8;
    struct s_142cc0c00_35 *v12;
    struct s_142cc0c00_36 *v16;
    struct s_144ef62d0_0 *v19;
    struct s_142cc0c00_37 *v21;
    uint8_t v22;
    struct s_142cc0c00_38 *v23;
    struct s_142cc0c00_39 *v25;
    struct s_142cc0c00_40 *v26;
    struct s_142cc0c00_41 *v27;
    bool v31, v40;
    struct s_142cc0c00_42 *v36;
    uint8_t local_1d8[8];
    uint8_t local_1c8[305];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142cc0c00_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (uint64_t)v6 + v4 * v3->f0x8_32 + 156;
    v8 = (struct s_142cc0c00_34 *)sub_144dd7540(*(uint32_u *)v7);
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bf10(v8) == 0) {
        return 0;
    }
    v9 = v8->f0x10_32;
    if (((v8->f0x38_32 & 0x200) | (v9 & 0x200000)) != 0) {
        return 0;
    }
    v10 = v1->f0x68_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return 0;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
    if (v12 == NULL) {
        return 0;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    if (((v13 >> 17) & 0x3ff) != v10 >> 22 || (v14 = v12->f0x30_32, (v13 & v14) != v14)) {
        return 0;
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        return 0;
    }
    v16 = (struct s_142cc0c00_36 *)v8->f0x898_64;
    if (((v16 == NULL) | (((uint8_t)v9 & 0x20) == 0)) != 0) {
        return 0;
    }
    v17 = (uint32_t)v11 * v12->f0x8_32;
    *(uint32_u *)&local_1c8[40] = 0;
    *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
    v18 = ((char *)(v15)) + v17;
    *(ptr_u *)local_1c8 = (void *)&g_146714218;
    *(uint128_t *)&local_1c8[48] = 0;
    *(uint32_u *)&local_1c8[64] = 0x104083;
    *(uint128_u *)&local_1c8[72] = 0;
    *(uint32_u *)&local_1c8[88] = 0;
    *(uint64_u *)&local_1c8[92] = 0xbf800000;
    *(uint8_t *)&local_1c8[100] = 0;
    *(v256_u *)&local_1c8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1c8[168] = 0;
    *(uint8_t *)&local_1c8[184] = 0;
    *(uint128_t *)&local_1c8[192] = 0;
    *(uint32_u *)&local_1c8[208] = 0;
    *(uint64_u *)&local_1c8[212] = 0x42700000;
    *(uint8_t *)&local_1c8[220] = 0;
    *(uint128_t *)&local_1c8[224] = 0;
    *(uint32_u *)&local_1c8[244] = 0;
    *(v256_u *)&local_1c8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1c8[92] = 0x40800000;
    *(uint32_u *)&local_1c8[212] = 0x42700000;
    *(uint32_u *)&local_1c8[240] = 0x1ffff;
    local_78 = 0;
    local_68 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
        *(uint32_u *)&local_1c8[244] = 0;
    }
    *(uint128_t *)&local_1c8[272] = 0;
    *(uint128_t *)&local_1c8[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1c8)), ((struct s_1400016d0_33 *)(v18)));
    *(uint32_u *)&local_1c8[92] = this->f0x20_32;
    v19 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)v7);
    if ((uint8_t)sub_144ef62d0(v19, 0) != 0) {
        sub_145760340(local_1d8, 0);
        v20 = *(uint32_u *)local_1d8;
        *(uint32_u *)&local_1c8[64] = v20;
        if ((~v20 & 0x20200) != 0) {
            *(uint32_u *)&local_1c8[64] = v20 | 0x20200;
        }
        sub_1457603d0(v16, 0);
    }
    v21 = (struct s_142cc0c00_37 *)sub_144ef6310(*(uint32_u *)v7);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v23 = (struct s_142cc0c00_38 *)sub_144fce000(v21->f0x14_32);
        if (v23 == NULL) {
            v22 = 0;
        } else if ((uint8_t)sub_1403f15c0(v23->f0x58_32, v23->f0x88_32) == 0) {
            v22 = 0;
        } else {
            local_88 = *(uint128_t *)(((char *)(v18)) + 112);
            sub_144dc3790(&local_88, local_1d8);
            sub_142e34540(v16, local_1d8);
            v22 = 1;
        }
    }
    if (this->f0x24_8 == 1) {
        v24 = ((uint64_t)(sub_144dc4490(v16->f0x9c_32)));
        if (v24 != 0) {
            sub_144dc42f0(((void *)(v24 + 32)), ((struct s_1400016d0_33 *)(v18)), 10, 0, 1);
        }
    }
    v25 = (struct s_142cc0c00_39 *)sub_144fe39f0(v16->f0x9c_32);
    if (v25 != NULL) {
        v26 = (struct s_142cc0c00_40 *)sub_1408a3b20(((struct s_14019bd30_0 *)(v25->f0x78_64)), 506);
        if (v26 != NULL) {
            local_58 = *(uint128_t *)(((char *)((void *)v26)) + 528);
            sub_1452fe1a0(local_1c8, &local_58);
            sub_140fdecc0(v26, ((struct s_140fdecc0_1 *)(local_1c8)));
            sub_14176da20(v26, v22);
            v26->f0x290_32 = v26->f0x290_32 | *(uint32_u *)&g_14a03165c;
            goto L_b35;
        }
    }
    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v28 = v27->f0x20_64;
    for (;;) {
        if ((uint32_t)v28 == 0x1fffe) break;
        v29 = (uint64_t)(uint32_t)v28 << 2;
        v30 = v27->f0x20_64;
        v31 = v28 == v30;
        v27->f0x20_64 = v31 ? (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000) : v30;
        if (v28 == v30) {
            v27->f0x10_32 = v27->f0x10_32 + 1;
            v32 = v27->f0x28_64 + v29;
            *(uint32_u *)v32 = *(uint32_u *)v32 | v27->f0x30_32;
            v33 = (void *)v27->f0x0_64;
            if (v33 == NULL) break;
            v34 = ((char *)(v33)) + v27->f0x8_32 * (uint32_t)v28;
            if (v27->f0x18_64 != 0) {
                sub_14004c030(v27, v34);
            }
            ((struct class_1466a6a90 *)((struct class_1466a6a90 *)v34))->ctor(((struct s_140fdecc0_1 *)(local_1c8)), 0);
            *(ptr_u *)local_1d8 = v34;
            sub_14176da20(((struct s_1401774e0_36 *)(v34)), v22);
            v35 = ((char *)(v34)) + 656;
            *(uint32_u *)v35 = *(uint32_u *)v35 | *(uint32_u *)&g_14a03165c;
            sub_141465d40(v16, local_1d8);
            goto L_b35;
        }
        v28 = v31 ? v28 : v30;
    }
    __trap("bp");
L_b35:
    v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v37 = v36->f0x20_64;
    for (;;) {
        if ((uint32_t)v37 == 0x1fffe) break;
        v38 = (uint64_t)(uint32_t)v37 << 2;
        v39 = v36->f0x20_64;
        v40 = v37 == v39;
        v36->f0x20_64 = v40 ? (*(uint32_u *)(v36->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000) : v39;
        if (v37 == v39) {
            v36->f0x10_32 = v36->f0x10_32 + 1;
            v41 = v36->f0x28_64 + v38;
            *(uint32_u *)v41 = *(uint32_u *)v41 | v36->f0x30_32;
            v42 = (void *)v36->f0x0_64;
            if (v42 == NULL) break;
            v43 = ((char *)(v42)) + v36->f0x8_32 * (uint32_t)v37;
            if (v36->f0x18_64 != 0) {
                sub_14004c030(v36, v43);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v43))->ctor(v16, 2, 0);
            return (uint64_t)v43;
        }
        v37 = v40 ? v37 : v39;
    }
    __trap("bp");
}
