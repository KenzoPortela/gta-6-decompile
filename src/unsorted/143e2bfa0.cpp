#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2bfa0.h"
#include "unsorted/143e2bf60.h"
#include "unsorted/143e2c950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_1465597a0::vf3()
{
    struct class_1465597a0 *v1;
    uint16_t v2, v22, v33, v52, v71, v90;
    void *v3, *v11, *v19, *v26, *v27, *v29, *v32, *v34, *v42, *v50, *v53, *v61, *v69, *v72, *v80, *v88,
        *v91, *v99, *v107;
    v256_t v4, v5, v8, v12, v13, v14, v15, v16, v18, v21, v30, v31, v35, v36, v39, v43, v44, v45, v46,
        v47, v49, v54, v55, v58, v62, v63, v64, v65, v66, v68, v73, v74, v77, v81, v82, v83, v84, v85,
        v87, v92, v93, v96, v100, v101, v102, v103, v104, v106;
    uint64_t v6, v7, v9, v10, v20, v23, v24, v25, v28, v37, v38, v40, v41, v51, v56, v57, v59, v60, v70,
        v75, v76, v78, v79, v89, v94, v95, v97, v98, v108;
    uint128_t v17, v48, v67, v86, v105;

    v1 = (struct class_1465597a0 *)sub_144f97130(928);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_1465597a0_vtbl *)((void *)&g_1465597a0));
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v1->f0x18_16 = v2;
        v1->f0x1a_16 = v2;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v2 + 0x3fffffffffffffff;
        v7 = v6 & 0x3fffffffffffffff;
        v8 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((char *)(v3)) + v9;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v5);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v5);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v3,   v10,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
            v10 = v10 + 8;
            v9 = v9 + 32;
        } while (v7 - ((uint32_t)v6 & 7) + 8 != v10);
        v1->f0x10_64 = (uint64_t)v3;
        v19 = (void *)this->f0x10_64;
        v20 = 0;
        do {
            *(uint32_u *)(((char *)(v3)) + v20) = *(uint32_u *)(((char *)(v19)) + v20);
            v20 = v20 + 4;
        } while ((uint32_t)v2 << 2 != v20);
    }
    v1->f0x60_32 = this->f0x60_32;
    v21 = *(v256_u *)(((char *)((void *)this)) + 32);
    *(v256_u *)(((char *)((void *)v1)) + 64) = *(v256_u *)(((char *)((void *)this)) + 64);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v21;
    memcpy(((char *)((void *)v1)) + 112, ((char *)((void *)this)) + 112, 725);
    v1->f0x348_64 = 0;
    v1->f0x350_32 = 0;
    v22 = this->f0x350_16;
    if (v22 != 0) {
        v1->f0x350_16 = v22;
        v1->f0x352_16 = v22;
        v23 = (uint64_t)((uint32_t)v22 << 4) * 5;
        v24 = sub_144d9c140(16, v23);
        v25 = 0;
        do {
            v26 = (void *)(v24 + v25);
            if (v26 != NULL) {
                sub_143e2c950(((struct s_14001b020_1 *)(v26)));
            }
            v25 = v25 + 80;
        } while (v23 != v25);
        v1->f0x348_64 = v24;
        v27 = (void *)this->f0x348_64;
        v28 = 0;
        do {
            v29 = ((char *)(v27)) + v28;
            v30 = *(v256_u *)v29;
            v31 = *(v256_u *)(((char *)(v29)) + 32);
            v32 = (void *)(v24 + v28);
            *(v256_u *)(((char *)(v32)) + 48) = *(v256_u *)(((char *)(v29)) + 48);
            *(v256_u *)(((char *)(v32)) + 32) = v31;
            *(v256_u *)v32 = v30;
            v28 = v28 + 80;
        } while (v23 != v28);
    }
    v1->f0x358_64 = 0;
    v1->f0x360_32 = 0;
    v33 = this->f0x360_16;
    if (v33 != 0) {
        v1->f0x360_16 = v33;
        v1->f0x362_16 = v33;
        v34 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
        v35 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v36 = v_eq32x8(v35, v35);
        v37 = (uint64_t)v33 + 0x3fffffffffffffff;
        v38 = v37 & 0x3fffffffffffffff;
        v39 = or256(v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v40 = 0;
        v41 = 0;
        do {
            v42 = ((char *)(v34)) + v40;
            v43 = v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0);
            v44 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v42 + 24), (uint128_t)((uint64_t)v42 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v42 + 16), (uint128_t)((uint64_t)v42 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v42 + 8), (uint128_t)((uint64_t)v42 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)((uint64_t)v42 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v36);
            v46 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v43, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v43, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
            v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v36);
            v48 = (((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45)));
            v49 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v48, v48, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v34,   v41,   0,   trunc128_256(v49),   0,   extract128_256(v49, 128));
            v41 = v41 + 8;
            v40 = v40 + 32;
        } while (v38 - ((uint32_t)v37 & 7) + 8 != v41);
        v1->f0x358_64 = (uint64_t)v34;
        v50 = (void *)this->f0x358_64;
        v51 = 0;
        do {
            *(uint32_u *)(((char *)(v34)) + v51) = *(uint32_u *)(((char *)(v50)) + v51);
            v51 = v51 + 4;
        } while ((uint32_t)v33 << 2 != v51);
    }
    v1->f0x368_64 = 0;
    v1->f0x370_32 = 0;
    v52 = this->f0x370_16;
    if (v52 != 0) {
        v1->f0x370_16 = v52;
        v1->f0x372_16 = v52;
        v53 = (void *)sub_144d9c140(4, (uint64_t)v52 << 2);
        v54 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v55 = v_eq32x8(v54, v54);
        v56 = (uint64_t)v52 + 0x3fffffffffffffff;
        v57 = v56 & 0x3fffffffffffffff;
        v58 = or256(v_shuffle64x4(zext256_64(v57), zext256_64(v57), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v59 = 0;
        v60 = 0;
        do {
            v61 = ((char *)(v53)) + v59;
            v62 = v_shuffle64x4(zext256_64(v60), zext256_64(v60), 0, 0, 0, 0);
            v63 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v61 + 24), (uint128_t)((uint64_t)v61 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v61 + 16), (uint128_t)((uint64_t)v61 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v61 + 8), (uint128_t)((uint64_t)v61 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v61, (uint128_t)((uint64_t)v61 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v64 = xor256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), v55);
            v65 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v62, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v58)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v62, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v58)));
            v66 = xor256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), v55);
            v67 = (((uint128_t)v_truncsats32to16x4(extract128_256(v66, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v66))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64)));
            v68 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v67, v67, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v53,   v60,   0,   trunc128_256(v68),   0,   extract128_256(v68, 128));
            v60 = v60 + 8;
            v59 = v59 + 32;
        } while (v57 - ((uint32_t)v56 & 7) + 8 != v60);
        v1->f0x368_64 = (uint64_t)v53;
        v69 = (void *)this->f0x368_64;
        v70 = 0;
        do {
            *(uint32_u *)(((char *)(v53)) + v70) = *(uint32_u *)(((char *)(v69)) + v70);
            v70 = v70 + 4;
        } while ((uint32_t)v52 << 2 != v70);
    }
    v1->f0x378_64 = 0;
    v1->f0x380_32 = 0;
    v71 = this->f0x380_16;
    if (v71 != 0) {
        v1->f0x380_16 = v71;
        v1->f0x382_16 = v71;
        v72 = (void *)sub_144d9c140(4, (uint64_t)v71 << 2);
        v73 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v74 = v_eq32x8(v73, v73);
        v75 = (uint64_t)v71 + 0x3fffffffffffffff;
        v76 = v75 & 0x3fffffffffffffff;
        v77 = or256(v_shuffle64x4(zext256_64(v76), zext256_64(v76), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v78 = 0;
        v79 = 0;
        do {
            v80 = ((char *)(v72)) + v78;
            v81 = v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0);
            v82 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v80 + 24), (uint128_t)((uint64_t)v80 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v80 + 16), (uint128_t)((uint64_t)v80 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v80 + 8), (uint128_t)((uint64_t)v80 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v80, (uint128_t)((uint64_t)v80 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v83 = xor256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), v74);
            v84 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v81, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v77)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v81, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v77)));
            v85 = xor256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), v74);
            v86 = (((uint128_t)v_truncsats32to16x4(extract128_256(v85, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v85))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v83, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v83)));
            v87 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v86, v86, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v72,   v79,   0,   trunc128_256(v87),   0,   extract128_256(v87, 128));
            v79 = v79 + 8;
            v78 = v78 + 32;
        } while (v76 - ((uint32_t)v75 & 7) + 8 != v79);
        v1->f0x378_64 = (uint64_t)v72;
        v88 = (void *)this->f0x378_64;
        v89 = 0;
        do {
            *(uint32_u *)(((char *)(v72)) + v89) = *(uint32_u *)(((char *)(v88)) + v89);
            v89 = v89 + 4;
        } while ((uint32_t)v71 << 2 != v89);
    }
    v1->f0x388_64 = 0;
    v1->f0x390_32 = 0;
    v90 = this->f0x390_16;
    if (v90 == 0) {
        return;
    }
    v1->f0x390_16 = v90;
    v1->f0x392_16 = v90;
    v91 = (void *)sub_144d9c140(4, (uint64_t)v90 << 2);
    v92 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v93 = v_eq32x8(v92, v92);
    v94 = (uint64_t)v90 + 0x3fffffffffffffff;
    v95 = v94 & 0x3fffffffffffffff;
    v96 = or256(v_shuffle64x4(zext256_64(v95), zext256_64(v95), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v97 = 0;
    v98 = 0;
    do {
        v99 = ((char *)(v91)) + v97;
        v100 = v_shuffle64x4(zext256_64(v98), zext256_64(v98), 0, 0, 0, 0);
        v101 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v99 + 24), (uint128_t)((uint64_t)v99 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v99 + 16), (uint128_t)((uint64_t)v99 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v99 + 8), (uint128_t)((uint64_t)v99 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v99, (uint128_t)((uint64_t)v99 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v102 = xor256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), v93);
        v103 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v100, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v100, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96)));
        v104 = xor256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), v93);
        v105 = (((uint128_t)v_truncsats32to16x4(extract128_256(v104, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v104))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v102, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v102)));
        v106 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v105, v105, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v91,   v98,   0,   trunc128_256(v106),   0,   extract128_256(v106, 128));
        v98 = v98 + 8;
        v97 = v97 + 32;
    } while (v95 - ((uint32_t)v94 & 7) + 8 != v98);
    v1->f0x388_64 = (uint64_t)v91;
    v107 = (void *)this->f0x388_64;
    v108 = 0;
    do {
        *(uint32_u *)(((char *)(v91)) + v108) = *(uint32_u *)(((char *)(v107)) + v108);
        v108 = v108 + 4;
    } while ((uint32_t)v90 << 2 != v108);
    return;
}
