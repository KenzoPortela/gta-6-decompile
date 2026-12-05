#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e6c8b0.h"
#include "unsorted/140007210.h"
#include "unsorted/14006dc20.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1406e9390.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/140b59e40.h"
#include "unsorted/140b69420.h"
#include "unsorted/140cd0da0.h"
#include "unsorted/1411bc610.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141e09d50.h"
#include "unsorted/144f97130.h"
#include "unsorted/14501f480.h"
#include "unsorted/145520620.h"
#include "unsorted/14554e350.h"
#include "unsorted/145647140.h"
#include "unsorted/145b54ad0.h"
#include "unsorted/145c4d6a0.h"
#include "unsorted/145c4d7f0.h"

void sub_141e6c8b0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v14, v17, v44;
    int32_t v2;
    void *v3;
    uint64_t v4, v5, v9, v10, v15, v16, v21, v32, v33, v34, v45, v46, v47, v48, v49, v50, v51, v57, v66,
        v69, v70;
    struct s_1406eb740_0 *v6;
    struct s_1406eb740_2 *v7;
    struct s_1406eb740_2 *v8;
    struct s_1406eb740_0 *v11;
    struct s_1406eb740_2 *v12;
    struct s_1406eb740_2 *v13;
    v256_t v18, v19, v20, v24, v25, v26, v28, v29, v30, v31, v38, v55, v63, v64, v65, v67, v68;
    uint128_t v22, v23, v27;
    struct s_1406eb740_0 *v35;
    struct s_1406eb740_2 *v36;
    struct s_1406eb740_2 *v37;
    struct s_145c4d7f0_1 *v39;
    struct class_1461e0360 *v40;
    struct s_145c4d6a0_2 *v41;
    struct s_14554e350_0 *v42;
    struct s_145c4d6a0_2 *v43;
    struct s_1406eb740_0 *v52;
    struct s_1406eb740_2 *v53;
    struct s_1406eb740_2 *v54;
    struct s_141e6c8b0_32 *v56;
    struct s_1406eb740_0 *v58;
    struct s_1406eb740_2 *v59;
    struct s_1406eb740_0 *v60;
    struct s_1406eb740_2 *v61;
    struct s_1406eb740_2 *v62;
    struct s_1406eb740_0 *v71;
    struct s_1406eb740_2 *v72;
    struct s_1406eb740_0 *v73;
    struct s_1406eb740_2 *v74;
    uint8_t local_db8[12];
    uint8_t local_d38[2432];
    uint8_t local_3b8[96];
    uint8_t local_358[96];
    uint8_t local_2f8[72];
    uint8_t local_2a8[44];
    uint8_t local_278[37];
    uint8_t local_250[37];
    uint8_t local_228[37];
    uint8_t local_200[37];
    uint8_t local_1d8[37];
    uint8_t local_1b0[37];
    uint8_t local_188[37];
    uint8_t local_160[37];
    uint8_t local_138[32];
    uint8_t local_10c[16];
    uint8_t local_fc[12];
    uint8_t local_f0[24];
    uint8_t local_d8[37];
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = *(uint32_u *)&g_14ab3cbbc;
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab1a4f8)), v1 >> 1);
    v2 = *(uint32_u *)&g_14ab1a504;
    v3 = (void *)sub_144f97130((int64_t)v2);
    *(ptr_u *)&g_14ab1a508 = v3;
    memset(v3, 0, (int64_t)v2);
    v4 = (int64_t)v2 << 5;
    __chkstk();
    v5 = (uint64_t)local_db8 - v4;
    memset(((void *)(v5)), 0, v4);
    *(uint64_u *)local_278 = v5;
    *(uint64_u *)&local_278[8] = v4;
    *(uint128_u *)&local_278[16] = 0;
    *(uint64_u *)&local_278[29] = 0;
    *(uint64_u *)(v5 - 16) = 0;
    *(uint8_t *)(v5 - 24) = 0;
    *(uint8_t *)(v5 - 40) = 0;
    *(uint8_t *)(v5 - 32) = 45;
    *(uint32_u *)(v5 - 48) = 136;
    v6 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v2, 32, 1, ((struct s_14006dc20_1 *)(local_278)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a550));
    *(uint64_u *)local_db8 = 0xffffffff00000000;
    *(uint32_u *)&local_db8[8] = 0;
    v8 = (struct s_1406eb740_2 *)sub_1406eb740(v6, ((struct s_14005d3e0_1 *)(local_db8)), v7);
    v9 = (uint64_t)v1 * 200;
    *(ptr_u *)&g_14ab1a550 = v8;
    __chkstk();
    v10 = v5 - ((v9 + 15) & 0xfffffffffffffff0);
    memset(((void *)(v10)), 0, v9);
    *(uint64_u *)local_250 = v10;
    *(uint64_u *)&local_250[8] = v9;
    *(uint128_u *)&local_250[16] = 0;
    *(uint64_u *)&local_250[29] = 0;
    *(uint64_u *)(v10 - 16) = 0;
    *(uint8_t *)(v10 - 24) = 0;
    *(uint8_t *)(v10 - 40) = 0;
    *(uint32_u *)(v10 - 48) = 136;
    *(uint8_t *)(v10 - 32) = 45;
    v11 = (struct s_1406eb740_0 *)sub_1406ebaa0(v1, 200, 1, ((struct s_14006dc20_1 *)(local_250)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v12 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a558));
    *(uint64_u *)local_db8 = 0xffffffff00000000;
    *(uint32_u *)&local_db8[8] = 0;
    v13 = (struct s_1406eb740_2 *)sub_1406eb740(v11, ((struct s_14005d3e0_1 *)(local_db8)), v12);
    v14 = v1 + 2;
    *(ptr_u *)&g_14ab1a558 = v13;
    v15 = (uint64_t)v14 << 2;
    __chkstk();
    v16 = v10 - ((v15 + 15) & 0xfffffffffffffff0);
    v17 = v1 + 1;
    *(uint32_u *)v16 = v17;
    *(uint32_u *)(v16 + 4) = 0;
    if (v14 >= 3) {
        v18 = concat256_128(__clobbered_ymm7h, xmm7);
        v19 = zext256_64((uint64_t)v14 - 3);
        v20 = xor256(v_shuffle64x4(v19, v19, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v21 = 0;
        v22 = u128(0x500000004, 0x300000002);
        v23 = u128(0x900000008, 0x700000006);
        do {
            v24 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v_eq32x8(v18, v18));
            v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
            v28 = concat256_128(v23, v22);
            v29 = v_add32x8(v28, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v30 = or256(v_sub32x8(v_shuffle32x8(zext256_32(v17), zext256_32(v17), 0, 0, 0, 0, 0, 0, 0, 0), v28), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
            v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v16 + 8,   v21,   trunc128_256(v31),   trunc128_256(v30),   extract128_256(v31, 128),   extract128_256(v30, 128));
            v21 = v21 + 8;
            v22 = trunc128_256(v29);
            v23 = extract128_256(v29, 128);
        } while ((((uint64_t)v14 + 5) & 0xfffffffffffffff8) != v21);
    }
    *(uint64_u *)local_228 = v16;
    *(uint64_u *)&local_228[8] = v15;
    *(uint128_u *)&local_228[16] = 0;
    *(uint64_u *)&local_228[29] = 0;
    v32 = v16 - 16;
    *(uint64_u *)v32 = 0;
    v33 = v16 - 24;
    *(uint8_t *)v33 = 0;
    *(uint8_t *)(v16 - 40) = 0;
    v34 = v16 - 32;
    *(uint8_t *)v34 = 45;
    *(uint32_u *)(v16 - 48) = 136;
    v35 = (struct s_1406eb740_0 *)sub_1406ebaa0(v14, 4, 1, ((struct s_14006dc20_1 *)(local_228)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v36 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a560));
    *(uint64_u *)local_db8 = 0xffffffff00000000;
    *(uint32_u *)&local_db8[8] = 0;
    v37 = (struct s_1406eb740_2 *)sub_1406eb740(v35, ((struct s_14005d3e0_1 *)(local_db8)), v36);
    v38 = *(v256_t *)&g_146175fc0;
    *(ptr_u *)&g_14ab1a560 = v37;
    *(v256_u *)local_2a8 = v38;
    *(uint64_u *)&local_2a8[32] = 0x780614977405948f;
    *(uint32_u *)&local_2a8[40] = 0x7c06949f;
    v39 = (struct s_145c4d7f0_1 *)sub_140b5afd0(((struct s_140008d40_0 *)(local_2a8)), 11, 0, 0);
    *(ptr_u *)&g_14ab1a518 = v39;
    sub_145c4d7f0(((struct s_140004850_16 *)(local_3b8)), v39);
    *(ptr_u *)local_200 = local_3b8;
    *(uint64_u *)&local_200[8] = 96;
    *(uint128_u *)&local_200[16] = 0;
    *(uint64_u *)&local_200[29] = 0;
    v40 = (struct class_1461e0360 *)sub_144f97130(64);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)v40))->ctor_2();
    v40->f0x38_64 = 0;
    *(ptr_u *)&g_14ab1a538 = v40;
    v40->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    *(uint8_t *)v32 = 0;
    *(ptr_u *)v34 = local_200;
    *(uint32_u *)v33 = 137;
    sub_140b69420(((struct class_1461e0350 *)(v40)), 0x4803, 56, 1, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v41 = ((struct s_145b54b90_2 *)(*(ptr_u *)&g_14ab1a548));
    v42 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14ab1a538));
    *(uint64_u *)local_fc = 0x480100000002;
    *(uint32_u *)&local_fc[8] = 56;
    v43 = (struct s_145c4d6a0_2 *)sub_145c4d6a0(((struct class_1461e0360 *)(v42)), ((struct s_140005a50_0 *)(local_fc)), v41);
    v44 = v1 << 2;
    *(ptr_u *)&g_14ab1a548 = v43;
    __chkstk();
    v45 = v16 - ((uint64_t)v44 << 2);
    v46 = (uint64_t)v1 << 4;
    v47 = v45 - 32;
    memset(((void *)(v45)), 0, v46);
    *(uint64_u *)local_1d8 = v45;
    *(uint64_u *)&local_1d8[8] = v46;
    *(uint128_u *)&local_1d8[16] = 0;
    *(uint64_u *)&local_1d8[29] = 0;
    v48 = v45 - 16;
    *(uint64_u *)v48 = 0;
    v49 = v45 - 24;
    *(uint8_t *)v49 = 0;
    v50 = v45 - 40;
    *(uint8_t *)v50 = 0;
    *(uint8_t *)v47 = 39;
    v51 = v45 - 48;
    *(uint32_u *)v51 = 144;
    v52 = (struct s_1406eb740_0 *)sub_1406ebaa0(v44, 4, 1, ((struct s_14006dc20_1 *)(local_1d8)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v53 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a568));
    *(uint64_u *)local_db8 = 0xffffffff00000000;
    *(uint32_u *)&local_db8[8] = 0;
    v54 = (struct s_1406eb740_2 *)sub_1406eb740(v52, ((struct s_14005d3e0_1 *)(local_db8)), v53);
    v55 = *(v256_u *)&g_146520a60;
    *(ptr_u *)&g_14ab1a568 = v54;
    *(ptr_u *)local_d8 = local_138;
    *(uint64_u *)&local_d8[8] = 32;
    *(uint128_u *)&local_d8[16] = 0;
    *(uint64_u *)&local_d8[29] = 0;
    *(v256_u *)local_138 = v55;
    v56 = ((struct s_140007210_32 *)(*(ptr_u *)&g_14ab1a578));
    if (v56 != NULL) {
        v57 = v56->f0x8_64;
    } else {
        v57 = 0;
    }
    *(uint64_u *)v48 = v57;
    *(uint8_t *)v47 = 39;
    *(uint32_u *)v51 = 144;
    *(uint8_t *)v49 = 0;
    *(uint8_t *)v50 = 0;
    v58 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, ((struct s_14006dc20_1 *)(local_d8)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v59 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a578));
    *(uint64_u *)local_db8 = 0xffffffff00000000;
    *(uint32_u *)&local_db8[8] = 0;
    *(uint64_u *)&g_14ab1a578 = ((uint64_u)(sub_1406eb740(v58, ((struct s_14005d3e0_1 *)(local_db8)), v59)));
    *(uint64_u *)v48 = 0;
    *(uint8_t *)v49 = 0;
    *(uint8_t *)v50 = 0;
    *(uint8_t *)v47 = 45;
    *(uint32_u *)v51 = 136;
    v60 = (struct s_1406eb740_0 *)sub_1406ebaa0(128, 36, 1, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v61 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a570));
    *(uint64_u *)local_db8 = 0xffffffff00000000;
    *(uint32_u *)&local_db8[8] = 0;
    v62 = (struct s_1406eb740_2 *)sub_1406eb740(v60, ((struct s_14005d3e0_1 *)(local_db8)), v61);
    v63 = *(v256_t *)&g_146175fe0;
    v64 = *(v256_t *)&g_146176000;
    v65 = *(v256_t *)&g_146176020;
    *(ptr_u *)&g_14ab1a570 = v62;
    *(ptr_u *)local_1b0 = local_358;
    *(uint64_u *)&local_1b0[8] = 96;
    *(uint128_u *)&local_1b0[16] = 0;
    *(uint64_u *)&local_1b0[29] = 0;
    *(v256_u *)local_358 = v63;
    *(v256_u *)&local_358[32] = v64;
    *(v256_u *)&local_358[64] = v65;
    v66 = sub_141e09d50(8, 12, ((uint64_t)(local_1b0)));
    v67 = *(v256_u *)&g_146520aa0;
    v68 = *(v256_u *)&g_146520a80;
    *(uint64_u *)&g_14ab1a520 = v66;
    *(ptr_u *)local_188 = local_2f8;
    *(uint64_u *)&local_188[8] = 72;
    *(uint128_u *)&local_188[16] = 0;
    *(uint64_u *)&local_2f8[64] = 0x6000400070007;
    *(uint64_u *)&local_188[29] = 0;
    *(v256_u *)&local_2f8[32] = v67;
    *(v256_u *)local_2f8 = v68;
    *(uint64_u *)&g_14ab1a528 = sub_1415ec7a0(36, ((uint64_t)(local_188)));
    local_ac = 768;
    *(uint64_u *)&g_14ab1a530 = ((uint64_u)(sub_140b5afd0(((struct s_140008d40_0 *)(&local_ac)), 1, 0, 0)));
    v69 = 4;
    do {
        v70 = (uint64_t)local_d38 + v69;
        *(uint32_u *)(v70 - 132) = 36;
        *(uint128_u *)(v70 - 128) = 0;
        v69 = v69 + 20;
    } while (v69 != 2564);
    *(ptr_u *)local_160 = local_db8;
    *(uint64_u *)&local_160[8] = 2560;
    *(uint128_u *)&local_160[16] = 0;
    *(uint64_u *)&local_160[29] = 0;
    *(uint64_u *)v48 = 0;
    *(uint8_t *)v49 = 0;
    *(uint8_t *)v50 = 0;
    *(uint8_t *)v47 = 39;
    *(uint32_u *)v51 = 144;
    v71 = (struct s_1406eb740_0 *)sub_1406ebaa0(640, 4, 1, ((struct s_14006dc20_1 *)(local_160)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v72 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a588));
    *(uint64_u *)local_f0 = 0xffffffff00000000;
    *(uint32_u *)&local_f0[8] = 0;
    *(uint64_u *)&g_14ab1a588 = ((uint64_u)(sub_1406eb740(v71, ((struct s_14005d3e0_1 *)(local_f0)), v72)));
    *(uint64_u *)v48 = 0;
    *(uint8_t *)v49 = 0;
    *(uint8_t *)v50 = 0;
    *(uint8_t *)v47 = 45;
    *(uint32_u *)v51 = 136;
    v73 = (struct s_1406eb740_0 *)sub_1406ebaa0(3073, 64, 1, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v74 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a580));
    *(uint64_u *)local_f0 = 0xffffffff00000000;
    *(uint32_u *)&local_f0[8] = 0;
    *(uint64_u *)&g_14ab1a580 = ((uint64_u)(sub_1406eb740(v73, ((struct s_14005d3e0_1 *)(local_f0)), v74)));
    *(uint64_u *)&local_f0[14] = 0;
    *(uint16_u *)&local_f0[22] = 257;
    *(uint32_u *)local_f0 = 0x40001;
    *(uint16_u *)&local_f0[4] = 0;
    *(uint64_u *)&local_f0[6] = 0x101010101010101;
    *(uint16_u *)&g_14ab1a4e4 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_f0)));
    *(uint16_u *)local_10c = 515;
    *(uint64_u *)&local_10c[3] = 0;
    *(uint8_t *)&local_10c[11] = 0;
    *(uint32_u *)&local_10c[12] = 257;
    *(uint8_t *)&local_10c[2] = 0;
    *(uint8_t *)&g_14ab1a4e6 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_10c)));
    return;
}
