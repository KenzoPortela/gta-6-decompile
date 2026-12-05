#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419bd8a0.h"

uint128_t sub_1419bd8a0(void *a1, uint32_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint64_t v12, v64;
    v256_t v13, v14, v15, v16, v17, v18, v60, v61, v62, v63, v65, v66, v67, v68;
    uint8_t local_398[32];
    uint8_t local_378[32];
    uint8_t local_358[32];

    v1 = (uint32_t)a3;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    v4 = u128(0x300000002, 0x100000000);
    v5 = u128(0x700000006, 0x500000004);
    v6 = u128(0xb0000000a, 0x900000008);
    v7 = u128(0xf0000000e, 0xd0000000c);
    v8 = u128(0x1300000012, 0x1100000010);
    v9 = u128(0x1700000016, 0x1500000014);
    v10 = u128(0x1b0000001a, 0x1900000018);
    v11 = u128(0x1f0000001e, 0x1d0000001c);
    v12 = 0;
    do {
        v13 = concat256_128(v5, v4);
        v14 = concat256_128(v7, v6);
        v15 = concat256_128(v9, v8);
        v16 = concat256_128(v11, v10);
        v17 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v13, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v13, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
        *(v256_u *)local_398 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v14, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v14, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
        *(v256_u *)local_358 = v17;
        *(v256_u *)local_378 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v15, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v15, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
        v18 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v16, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v16, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
        v19 = powf(trunc128_256(v17), a3);
        v20 = *(uint128_u *)local_358;
        v21 = powf(v_shuffle32x4(v20, v20, 1, 1, 3, 3), a3);
        v22 = *(uint128_u *)local_358;
        v23 = powf(v_shuffle64x2(v22, v22, 1, 0), a3);
        v24 = *(uint128_u *)local_358;
        v25 = powf(v_shuffle32x4(v24, v24, 3, 3, 3, 3), a3);
        v26 = extract128_256(*(v256_u *)local_358, 128);
        *(uint128_t *)local_358 = as_u128(powf(v26, a3));
        v27 = powf(v_shuffle32x4(v26, v26, 1, 1, 3, 3), a3);
        v28 = powf(v_shuffle64x2(v26, v26, 1, 2), a3);
        v29 = powf(v_shuffle32x4(v26, v26, 3, 3, 7, 7), a3);
        v30 = powf(trunc128_256(*(v256_u *)local_398), a3);
        v31 = *(uint128_u *)local_398;
        v32 = powf(v_shuffle32x4(v31, v31, 1, 1, 3, 3), a3);
        v33 = *(uint128_u *)local_398;
        v34 = powf(v_shuffle64x2(v33, v33, 1, 0), a3);
        v35 = *(uint128_u *)local_398;
        v36 = powf(v_shuffle32x4(v35, v35, 3, 3, 3, 3), a3);
        v37 = extract128_256(*(v256_u *)local_398, 128);
        *(uint128_t *)local_398 = as_u128(powf(v37, a3));
        v38 = powf(v_shuffle64x2(v37, v37, 1, 2), v3);
        v39 = powf(v_shuffle32x4(v37, v37, 1, 1, 3, 3), v2);
        v40 = powf(v_shuffle32x4(v37, v37, 3, 3, 7, 7), a3);
        v41 = powf(trunc128_256(*(v256_u *)local_378), a3);
        v42 = *(uint128_u *)local_378;
        v43 = powf(v_shuffle32x4(v42, v42, 1, 1, 3, 3), a3);
        v44 = *(uint128_u *)local_378;
        v45 = powf(v_shuffle64x2(v44, v44, 1, 0), a3);
        v46 = *(uint128_u *)local_378;
        v47 = powf(v_shuffle32x4(v46, v46, 3, 3, 3, 3), a3);
        v48 = extract128_256(*(v256_u *)local_378, 128);
        *(uint128_t *)local_378 = as_u128(powf(v48, a3));
        v49 = powf(v_shuffle64x2(v48, v48, 1, 2), v3);
        v50 = powf(v_shuffle32x4(v48, v48, 1, 1, 3, 3), v2);
        v51 = powf(v_shuffle32x4(v48, v48, 3, 3, 7, 7), a3);
        v52 = powf(trunc128_256(v18), a3);
        v53 = powf(v_shuffle32x4(trunc128_256(v18), trunc128_256(v18), 1, 1, 3, 3), a3);
        v54 = powf(v_shuffle64x2(trunc128_256(v18), trunc128_256(v18), 1, 0), a3);
        v55 = powf(v_shuffle32x4(trunc128_256(v18), trunc128_256(v18), 3, 3, 3, 3), a3);
        v56 = powf(extract128_256(v18, 128), a3);
        v57 = powf(v_shuffle64x2(extract128_256(v18, 128), extract128_256(v18, 128), 1, 2), v3);
        v58 = powf(v_shuffle32x4(extract128_256(v18, 128), extract128_256(v18, 128), 1, 1, 3, 3), v2);
        v59 = powf(v_shuffle32x4(extract128_256(v18, 128), extract128_256(v18, 128), 3, 3, 7, 7), a3);
        v60 = v_ftosi_rtz32x8(v_fmuladd32x8(v256(0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)local_378, (uint128_t)(uint32_t)v50, 0, 4, 2, 3), (uint128_t)(uint32_t)v49, 0, 1, 4, 3), (uint128_t)(uint32_t)v51, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v41, (uint128_t)(uint32_t)v43, 0, 4, 2, 3), (uint128_t)(uint32_t)v45, 0, 1, 4, 3), (uint128_t)(uint32_t)v47, 0, 1, 2, 4)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)));
        v61 = v_ftosi_rtz32x8(v_fmuladd32x8(v256(0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)local_358, (uint128_t)(uint32_t)v27, 0, 4, 2, 3), (uint128_t)(uint32_t)v28, 0, 1, 4, 3), (uint128_t)(uint32_t)v29, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v19, (uint128_t)(uint32_t)v21, 0, 4, 2, 3), (uint128_t)(uint32_t)v23, 0, 1, 4, 3), (uint128_t)(uint32_t)v25, 0, 1, 2, 4)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)));
        v62 = v_ftosi_rtz32x8(v_fmuladd32x8(v256(0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)local_398, (uint128_t)(uint32_t)v39, 0, 4, 2, 3), (uint128_t)(uint32_t)v38, 0, 1, 4, 3), (uint128_t)(uint32_t)v40, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v30, (uint128_t)(uint32_t)v32, 0, 4, 2, 3), (uint128_t)(uint32_t)v34, 0, 1, 4, 3), (uint128_t)(uint32_t)v36, 0, 1, 2, 4)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)));
        v63 = v_ftosi_rtz32x8(v_fmuladd32x8(v256(0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v56, v58, 0, 4, 2, 3), v57, 0, 1, 4, 3), v59, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v52, v53, 0, 4, 2, 3), v54, 0, 1, 4, 3), v55, 0, 1, 2, 4)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)));
        v64 = ((uint64_t)a2 << 8) + (uint64_t)a1 + 60 + v12;
        *(uint64_u *)(v64 + 16) = v_truncsatsu16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v60, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v60)));
        *(uint64_u *)((void *)(v64 + 16) + 8) = v_truncsatsu16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v63, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v63)));
        *(uint64_u *)v64 = v_truncsatsu16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61)));
        *(uint64_u *)((void *)v64 + 8) = v_truncsatsu16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v62, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v62)));
        v65 = v_add32x8(v16, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        v66 = v_add32x8(v15, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        v67 = v_add32x8(v14, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        v68 = v_add32x8(v13, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        v4 = trunc128_256(v68);
        v5 = extract128_256(v68, 128);
        v6 = trunc128_256(v67);
        v7 = extract128_256(v67, 128);
        v8 = trunc128_256(v66);
        v9 = extract128_256(v66, 128);
        v10 = trunc128_256(v65);
        v11 = extract128_256(v65, 128);
        v12 = v12 + 32;
    } while (v12 != 256);
    return u128(0x2000000020, 0x2000000020);
}
