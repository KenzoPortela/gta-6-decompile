#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da35a0.h"
#include "unsorted/1400052b0.h"
#include "unsorted/140005420.h"
#include "unsorted/1400054d0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1406ed5a0.h"
#include "unsorted/1406ed5e0.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140ac1e30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452680b0.h"
#include "unsorted/14529ffb0.h"
#include "unsorted/145a4b750.h"

void class_1463cda90::dtor()
{
    void *v1, *v6, *v7, *v9, *v12, *v13, *v15, *v17, *v18, *v19, *v21, *v25, *v27, *v30, *v34, *v36, *v37,
        *v38, *v39, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v57, *v58, *v60, *v62, *v64, *v65, *v66, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76,
        *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85;
    uint32_t v2, v8, v10, v11, v14, v16, v20, v22, v23, v24, v26, v28, v29, v31, v40, v59, v67;
    struct s_145a4b960_0 *v3;
    uint64_t v4, v5, v32, v33, v35, v41, v61, v63, v68, v86;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    this->vt = ((struct class_1463cda90_vtbl *)((void *)&g_1463cda90));
    sub_1452680b0(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 832)));
    v1 = (void *)this->f0x310_64;
    v2 = this->f0x30c_32;
    if (v2 != 0) {
        v3 = ((struct s_145a4b960_0 *)(((char *)(v1)) + 8));
        v4 = (uint64_t)v2 * 1512;
        do {
            sub_145a4b960(v3);
            v3 = ((struct s_145a4b960_0 *)(((char *)((void *)v3)) + 1512));
            v4 = v4 - 1512;
        } while (v4 != 0);
        v1 = (void *)this->f0x310_64;
    }
    this->f0x30c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x308_32 = 0;
    this->f0x310_64 = 0;
    this->f0x2f4_32 = 0;
    v5 = this->f0x2f8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x2f0_32 = 0;
    this->f0x2f8_64 = 0;
    this->f0x2d4_32 = 0;
    v6 = (void *)this->f0x2d8_64;
    if (((v6 == NULL) | ((uint64_t)this + 736 == (uint64_t)v6)) == 0) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x2d0_32 = 2;
    this->f0x2d8_64 = 0;
    v7 = (void *)this->f0x2b8_64;
    v8 = this->f0x2b4_32;
    v9 = v7;
    v10 = v8;
    while (v10 != 0) {
        if (*(uint32_u *)v9 != 0) {
            v11 = v10 - 1;
            *(uint32_u *)v9 = 0;
            this->f0x2b4_32 = v11;
            v10 = v11;
        }
        v9 = ((char *)(v9)) + 8;
    }
    if (((v7 == NULL) | ((uint64_t)this + 704 == (uint64_t)v7)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x2b0_32 = 2;
    this->f0x2b8_64 = 0;
    sub_1400056a0(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 576)));
    v12 = (void *)this->f0x250_64;
    if ((uint64_t)this + 608 != (uint64_t)v12 && v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x250_64 = 0;
    v13 = (void *)this->f0x130_64;
    v14 = this->f0x124_32;
    if (v14 != 0) {
        v15 = ((char *)(v13)) + 48;
        v16 = v14;
        for (;;) {
            v17 = ((char *)(v15)) - 48;
            if (*(uint64_u *)v17 != 0) {
                *(uint64_u *)v17 = 0;
                sub_1400056a0(((struct s_1400056a0_0 *)(((char *)(v15)) - 32)));
                v18 = ((char *)(v15)) - 16;
                v19 = *(ptr_u *)v18;
                if (v15 != v19 && v19 != NULL) {
                    sub_144d9c130(((uint64_t)(v19)));
                }
                *(uint64_u *)v18 = 0;
                v20 = this->f0x124_32 - 1;
                this->f0x124_32 = v20;
                v16 = v20;
            }
            if (v16 == 0) break;
            v15 = ((char *)(v15)) + 128;
        }
        v13 = (void *)this->f0x130_64;
    }
    if ((uint64_t)this + 320 != (uint64_t)v13 && v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x120_32 = 2;
    this->f0x130_64 = 0;
    v21 = (void *)this->f0xf0_64;
    v22 = this->f0xec_32;
    if (v22 != 0) {
        v23 = v22;
        do {
            if (*(uint64_u *)v21 != 0) {
                v24 = v23 - 1;
                *(uint64_u *)v21 = 0;
                this->f0xec_32 = v24;
                v23 = v24;
            }
            v21 = ((char *)(v21)) + 16;
        } while (v23 != 0);
        v21 = (void *)this->f0xf0_64;
    }
    if (((v21 == NULL) | ((uint64_t)this + 248 == (uint64_t)v21)) == 0) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    this->f0xe8_32 = 2;
    this->f0xf0_64 = 0;
    v25 = (void *)this->f0xa0_64;
    v26 = this->f0x9c_32;
    v27 = v25;
    v28 = v26;
    while (v28 != 0) {
        if (*(uint32_u *)v27 != 0) {
            v29 = v28 - 1;
            *(uint32_u *)v27 = 0;
            this->f0x9c_32 = v29;
            v28 = v29;
        }
        v27 = ((char *)(v27)) + 16;
    }
    if (((v25 == NULL) | ((uint64_t)this + 168 == (uint64_t)v25)) == 0) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    this->f0x98_32 = 4;
    this->f0xa0_64 = 0;
    v30 = (void *)this->f0x90_64;
    v31 = this->f0x88_32;
    if (v31 != 0) {
        local_58 = (uint64_t)this;
        v32 = (uint64_t)v31 * 5648 + (uint64_t)v30;
        local_50 = v32;
        do {
            local_48 = (uint64_t)v30;
            v33 = 0;
            do {
                v34 = ((char *)(v30)) + v33;
                if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b32;
                *(uint8_t *)v34 = 128;
                v35 = (uint64_t)v30 + 16 + v33 * 352;
                v36 = (void *)(v35 + 8);
                *(ptr_u *)v36 = (void *)&g_14671ce60;
                v37 = (void *)(v35 + 344);
                v38 = *(ptr_u *)v37;
                v39 = (void *)(v35 + 336);
                v40 = *(uint32_u *)v39;
                if (v40 != 0) {
                    v41 = 0;
                    do {
                        v42 = ((char *)(v38)) + v41;
                        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                            *(uint8_t *)v42 = 128;
                            *(ptr_u *)(((char *)(v42)) + 24) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 80));
                        }
                        v43 = ((char *)(v42)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                            *(uint8_t *)v43 = 128;
                            *(ptr_u *)(((char *)(v42)) + 352) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 408));
                        }
                        v44 = ((char *)(v42)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                            *(uint8_t *)v44 = 128;
                            *(ptr_u *)(((char *)(v42)) + 680) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 736));
                        }
                        v45 = ((char *)(v42)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                            *(uint8_t *)v45 = 128;
                            *(ptr_u *)(((char *)(v42)) + 1008) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 1064));
                        }
                        v46 = ((char *)(v42)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                            *(uint8_t *)v46 = 128;
                            *(ptr_u *)(((char *)(v42)) + 1336) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 1392));
                        }
                        v47 = ((char *)(v42)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                            *(uint8_t *)v47 = 128;
                            *(ptr_u *)(((char *)(v42)) + 1664) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 1720));
                        }
                        v48 = ((char *)(v42)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                            *(uint8_t *)v48 = 128;
                            *(ptr_u *)(((char *)(v42)) + 1992) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 2048));
                        }
                        v49 = ((char *)(v42)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                            *(uint8_t *)v49 = 128;
                            *(ptr_u *)(((char *)(v42)) + 2320) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 2376));
                        }
                        v50 = ((char *)(v42)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                            *(uint8_t *)v50 = 128;
                            *(ptr_u *)(((char *)(v42)) + 2648) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 2704));
                        }
                        v51 = ((char *)(v42)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                            *(uint8_t *)v51 = 128;
                            *(ptr_u *)(((char *)(v42)) + 2976) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 3032));
                        }
                        v52 = ((char *)(v42)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                            *(uint8_t *)v52 = 128;
                            *(ptr_u *)(((char *)(v42)) + 3304) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 3360));
                        }
                        v53 = ((char *)(v42)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                            *(uint8_t *)v53 = 128;
                            *(ptr_u *)(((char *)(v42)) + 3632) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 3688));
                        }
                        v54 = ((char *)(v42)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                            *(uint8_t *)v54 = 128;
                            *(ptr_u *)(((char *)(v42)) + 3960) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 4016));
                        }
                        v55 = ((char *)(v42)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                            *(uint8_t *)v55 = 128;
                            *(ptr_u *)(((char *)(v42)) + 4288) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 4344));
                        }
                        v56 = ((char *)(v42)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                            *(uint8_t *)v56 = 128;
                            *(ptr_u *)(((char *)(v42)) + 4616) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 4672));
                        }
                        v57 = ((char *)(v42)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                            *(uint8_t *)v57 = 128;
                            *(ptr_u *)(((char *)(v42)) + 4944) = (void *)&g_14671ce40;
                            class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)v42 + 5000));
                        }
                        v41 = v41 + 5264;
                    } while ((uint64_t)v40 * 5264 != v41);
                    v38 = *(ptr_u *)v37;
                }
                *(uint32_u *)(v35 + 340) = 0;
                if (v38 != NULL) {
                    sub_144d9c130(((uint64_t)(v38)));
                }
                *(uint32_u *)v39 = 0;
                *(uint64_u *)v37 = 0;
                *(ptr_u *)v36 = (void *)&g_14671ce40;
                class_14671ce10__dtor((struct class_14671ce10 *)(v35 + 64));
            continue_b32:
                v33 = v33 + 1;
            } while (v33 != 16);
            v30 = ((char *)(v30)) + 5648;
        } while ((uint64_t)v30 != v32);
        v30 = (void *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    v58 = (void *)this->f0x80_64;
    v59 = this->f0x78_32;
    if (v59 != 0) {
        v60 = v58;
        do {
            v61 = 0;
            do {
                v62 = ((char *)(v60)) + v61;
                if (sub_overflow_s8(0, *(uint8_t *)v62)) goto continue_b79;
                *(uint8_t *)v62 = 128;
                v63 = (uint64_t)v60 + 16 + (v61 << 7);
                *(ptr_u *)(v63 + 16) = (void *)&g_14671dde8;
                v64 = (void *)(v63 + 120);
                v65 = *(ptr_u *)v64;
                v66 = (void *)(v63 + 112);
                v67 = *(uint32_u *)v66;
                if (v67 != 0) {
                    v68 = 0;
                    do {
                        v69 = ((char *)(v65)) + v68;
                        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                            *(uint8_t *)v69 = 128;
                        }
                        v70 = ((char *)(v69)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                            *(uint8_t *)v70 = 128;
                        }
                        v71 = ((char *)(v69)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                            *(uint8_t *)v71 = 128;
                        }
                        v72 = ((char *)(v69)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = ((char *)(v69)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = ((char *)(v69)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = ((char *)(v69)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = ((char *)(v69)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = ((char *)(v69)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = ((char *)(v69)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = ((char *)(v69)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = ((char *)(v69)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = ((char *)(v69)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                        }
                        v82 = ((char *)(v69)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                            *(uint8_t *)v82 = 128;
                        }
                        v83 = ((char *)(v69)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                            *(uint8_t *)v83 = 128;
                        }
                        v84 = ((char *)(v69)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                            *(uint8_t *)v84 = 128;
                        }
                        v68 = v68 + 1808;
                    } while ((uint64_t)v67 * 1808 != v68);
                    v65 = *(ptr_u *)v64;
                }
                *(uint32_u *)(v63 + 116) = 0;
                if (v65 != NULL) {
                    sub_144d9c130(((uint64_t)(v65)));
                }
                *(uint32_u *)v66 = 0;
                *(uint64_u *)v64 = 0;
            continue_b79:
                v61 = v61 + 1;
            } while (v61 != 16);
            v60 = ((char *)(v60)) + 2064;
        } while ((uint64_t)v60 != (uint64_t)v59 * 2064 + (uint64_t)v58);
        v58 = (void *)this->f0x80_64;
    }
    this->f0x7c_32 = 0;
    if (v58 != NULL) {
        sub_144d9c130(((uint64_t)(v58)));
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x3c_32 = 0;
    v85 = (void *)this->f0x40_64;
    if ((uint64_t)this + 72 != (uint64_t)v85 && v85 != NULL) {
        sub_144d9c130(((uint64_t)(v85)));
    }
    this->f0x38_32 = 1;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v86 = this->f0x30_64;
    if (v86 != 0) {
        sub_144d9c130(v86);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}
