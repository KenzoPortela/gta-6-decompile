#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416adf10.h"
#include "unsorted/1416ae6c0.h"
#include "unsorted/144d9a260.h"

struct class_146324360 *class_146324360::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50,
        *v52, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69,
        *v70, *v71, *v75, *v76, *v77, *v79;
    uint32_t v2, v53, v72, v80;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v73,
        v74, v81;
    struct s_1416ae6c0_0 *v78;
    uint64_t local_48;

    this->vt = ((struct class_146324360_vtbl *)((void *)&g_146324360));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x30_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                *(uint32_u *)(((char *)(v4)) + 28) = 0;
                v5 = ((char *)(v4)) + 32;
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                *(uint32_u *)(((char *)(v4)) + 24) = 0;
                *(uint64_u *)v5 = 0;
            }
            v7 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v4)) + 52) = 0;
                v8 = ((char *)(v4)) + 56;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(((char *)(v4)) + 48) = 0;
                *(uint64_u *)v8 = 0;
            }
            v10 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint32_u *)(((char *)(v4)) + 76) = 0;
                v11 = ((char *)(v4)) + 80;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(((char *)(v4)) + 72) = 0;
                *(uint64_u *)v11 = 0;
            }
            v13 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint32_u *)(((char *)(v4)) + 100) = 0;
                v14 = ((char *)(v4)) + 104;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(((char *)(v4)) + 96) = 0;
                *(uint64_u *)v14 = 0;
            }
            v16 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint32_u *)(((char *)(v4)) + 124) = 0;
                v17 = ((char *)(v4)) + 128;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(((char *)(v4)) + 120) = 0;
                *(uint64_u *)v17 = 0;
            }
            v19 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint32_u *)(((char *)(v4)) + 148) = 0;
                v20 = ((char *)(v4)) + 152;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(((char *)(v4)) + 144) = 0;
                *(uint64_u *)v20 = 0;
            }
            v22 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                *(uint32_u *)(((char *)(v4)) + 172) = 0;
                v23 = ((char *)(v4)) + 176;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)(((char *)(v4)) + 168) = 0;
                *(uint64_u *)v23 = 0;
            }
            v25 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                *(uint32_u *)(((char *)(v4)) + 196) = 0;
                v26 = ((char *)(v4)) + 200;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(((char *)(v4)) + 192) = 0;
                *(uint64_u *)v26 = 0;
            }
            v28 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                *(uint32_u *)(((char *)(v4)) + 220) = 0;
                v29 = ((char *)(v4)) + 224;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(((char *)(v4)) + 216) = 0;
                *(uint64_u *)v29 = 0;
            }
            v31 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                *(uint32_u *)(((char *)(v4)) + 244) = 0;
                v32 = ((char *)(v4)) + 248;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)(((char *)(v4)) + 240) = 0;
                *(uint64_u *)v32 = 0;
            }
            v34 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                *(uint32_u *)(((char *)(v4)) + 268) = 0;
                v35 = ((char *)(v4)) + 272;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(((char *)(v4)) + 264) = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                *(uint32_u *)(((char *)(v4)) + 292) = 0;
                v38 = ((char *)(v4)) + 296;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(((char *)(v4)) + 288) = 0;
                *(uint64_u *)v38 = 0;
            }
            v40 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                *(uint32_u *)(((char *)(v4)) + 316) = 0;
                v41 = ((char *)(v4)) + 320;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)(((char *)(v4)) + 312) = 0;
                *(uint64_u *)v41 = 0;
            }
            v43 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint32_u *)(((char *)(v4)) + 340) = 0;
                v44 = ((char *)(v4)) + 344;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(((char *)(v4)) + 336) = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint32_u *)(((char *)(v4)) + 364) = 0;
                v47 = ((char *)(v4)) + 368;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(((char *)(v4)) + 360) = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = ((char *)(v4)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b18;
            *(uint8_t *)v49 = 128;
            *(uint32_u *)(((char *)(v4)) + 388) = 0;
            v50 = ((char *)(v4)) + 392;
            v51 = *(uint64_u *)v50;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)(((char *)(v4)) + 384) = 0;
            *(uint64_u *)v50 = 0;
        continue_b18:
            v3 = v3 + 400;
        } while ((uint64_t)v2 * 400 != v3);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v52 = (void *)this->f0x28_64;
    v53 = this->f0x20_32;
    if (v53 != 0) {
        v54 = 0;
        do {
            v55 = ((char *)(v52)) + v54;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v55)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v55)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v55)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v55)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v55)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v55)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v55)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v55)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v55)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v55)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v55)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v55)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v55)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v55)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v55)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v54 = v54 + 144;
        } while (((uint64_t)v53 << 4) + ((uint64_t)v53 << 7) != v54);
        v52 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v52 != NULL) {
        sub_144d9c130(((uint64_t)(v52)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v71 = (void *)this->f0x18_64;
    v72 = this->f0x10_32;
    if (v72 != 0) {
        v73 = (uint64_t)v72 * 400 + (uint64_t)v71;
        do {
            v74 = 0;
            do {
                v75 = ((char *)(v71)) + v74;
                if (sub_overflow_s8(0, *(uint8_t *)v75)) goto continue_b116;
                local_48 = v73;
                *(uint8_t *)v75 = 128;
                v76 = ((char *)(v71)) + v74 * 24;
                v77 = ((char *)(v76)) + 32;
                v78 = ((struct s_1416ae6c0_0 *)(*(ptr_u *)v77));
                v79 = ((char *)(v76)) + 28;
                v80 = *(uint32_u *)v79;
                if (v80 != 0) {
                    v81 = ((uint64_t)v80 << 4) + ((uint64_t)v80 << 5);
                    do {
                        sub_1416ae6c0(v78);
                        v78 = ((struct s_1416ae6c0_0 *)(((char *)((void *)v78)) + 48));
                        v81 = v81 - 48;
                    } while (v81 != 0);
                    v78 = ((struct s_1416ae6c0_0 *)(*(ptr_u *)v77));
                }
                *(uint32_u *)v79 = 0;
                if (v78 != NULL) {
                    sub_144d9c130(((uint64_t)(v78)));
                }
                *(uint32_u *)(((char *)(v76)) + 24) = 0;
                *(uint64_u *)v77 = 0;
            continue_b116:
                v74 = v74 + 1;
            } while (v74 != 16);
            v71 = ((char *)(v71)) + 400;
        } while ((uint64_t)v71 != v73);
        v71 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v71 != NULL) {
        sub_144d9c130(((uint64_t)(v71)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
