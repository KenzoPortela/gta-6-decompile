#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a0470.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14020c490.h"
#include "unsorted/14087d240.h"
#include "unsorted/140a16ad0.h"
#include "unsorted/140c41c40.h"
#include "unsorted/140c41c50.h"
#include "unsorted/140c41c60.h"
#include "unsorted/140c41c80.h"
#include "unsorted/140cacb50.h"
#include "unsorted/142dc5df0.h"
#include "unsorted/144d9a260.h"

void class_1466854c0::dtor()
{
    uint32_t v1, v3, v4, v5, v6, v11, v63;
    struct s_1454a0470_32 *v2;
    void *v7, *v8, *v10, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26, *v28, *v29, *v31,
        *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50, *v52, *v53, *v55,
        *v56, *v58, *v59, *v62, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76,
        *v77, *v78, *v79, *v80, *v81;
    uint64_t v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57, v60,
        v61, v64;
    struct s_142dc5df0_0 *v82;

    this->vt = ((struct class_1466854c0_vtbl *)((void *)&g_1466854c0));
    v1 = this->f0x530_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            v6 = v4 & v5;
            if (v6 == v5) {
                v7 = (void *)v2->f0x0_64;
                if (v7 != NULL) {
                    v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
                    if (*(uint64_u *)(((char *)(v8)) + 16) == 0) {
                        VCALL(v8, 0)(v8, 1, v6);
                    }
                }
            }
        }
    }
    this->f0x530_32 = 0x1ffff;
    sub_140c41c60(((struct s_140629f90_0 *)(((char *)((void *)this)) + 1392)));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 1360)));
    v9 = this->f0x558_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x558_64 = 0;
    v10 = (void *)this->f0x528_64;
    v11 = this->f0x520_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint32_u *)(((char *)(v13)) + 28) = 0;
                v14 = ((char *)(v13)) + 32;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(((char *)(v13)) + 24) = 0;
                *(uint64_u *)v14 = 0;
            }
            v16 = ((char *)(v13)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint32_u *)(((char *)(v13)) + 52) = 0;
                v17 = ((char *)(v13)) + 56;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(((char *)(v13)) + 48) = 0;
                *(uint64_u *)v17 = 0;
            }
            v19 = ((char *)(v13)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint32_u *)(((char *)(v13)) + 76) = 0;
                v20 = ((char *)(v13)) + 80;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(((char *)(v13)) + 72) = 0;
                *(uint64_u *)v20 = 0;
            }
            v22 = ((char *)(v13)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                *(uint32_u *)(((char *)(v13)) + 100) = 0;
                v23 = ((char *)(v13)) + 104;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)(((char *)(v13)) + 96) = 0;
                *(uint64_u *)v23 = 0;
            }
            v25 = ((char *)(v13)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                *(uint32_u *)(((char *)(v13)) + 124) = 0;
                v26 = ((char *)(v13)) + 128;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(((char *)(v13)) + 120) = 0;
                *(uint64_u *)v26 = 0;
            }
            v28 = ((char *)(v13)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                *(uint32_u *)(((char *)(v13)) + 148) = 0;
                v29 = ((char *)(v13)) + 152;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(((char *)(v13)) + 144) = 0;
                *(uint64_u *)v29 = 0;
            }
            v31 = ((char *)(v13)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                *(uint32_u *)(((char *)(v13)) + 172) = 0;
                v32 = ((char *)(v13)) + 176;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)(((char *)(v13)) + 168) = 0;
                *(uint64_u *)v32 = 0;
            }
            v34 = ((char *)(v13)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                *(uint32_u *)(((char *)(v13)) + 196) = 0;
                v35 = ((char *)(v13)) + 200;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(((char *)(v13)) + 192) = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = ((char *)(v13)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                *(uint32_u *)(((char *)(v13)) + 220) = 0;
                v38 = ((char *)(v13)) + 224;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(((char *)(v13)) + 216) = 0;
                *(uint64_u *)v38 = 0;
            }
            v40 = ((char *)(v13)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                *(uint32_u *)(((char *)(v13)) + 244) = 0;
                v41 = ((char *)(v13)) + 248;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)(((char *)(v13)) + 240) = 0;
                *(uint64_u *)v41 = 0;
            }
            v43 = ((char *)(v13)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint32_u *)(((char *)(v13)) + 268) = 0;
                v44 = ((char *)(v13)) + 272;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(((char *)(v13)) + 264) = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = ((char *)(v13)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint32_u *)(((char *)(v13)) + 292) = 0;
                v47 = ((char *)(v13)) + 296;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(((char *)(v13)) + 288) = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = ((char *)(v13)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                *(uint32_u *)(((char *)(v13)) + 316) = 0;
                v50 = ((char *)(v13)) + 320;
                v51 = *(uint64_u *)v50;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                *(uint32_u *)(((char *)(v13)) + 312) = 0;
                *(uint64_u *)v50 = 0;
            }
            v52 = ((char *)(v13)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                *(uint32_u *)(((char *)(v13)) + 340) = 0;
                v53 = ((char *)(v13)) + 344;
                v54 = *(uint64_u *)v53;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)(((char *)(v13)) + 336) = 0;
                *(uint64_u *)v53 = 0;
            }
            v55 = ((char *)(v13)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                *(uint32_u *)(((char *)(v13)) + 364) = 0;
                v56 = ((char *)(v13)) + 368;
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)(((char *)(v13)) + 360) = 0;
                *(uint64_u *)v56 = 0;
            }
            v58 = ((char *)(v13)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b68;
            *(uint8_t *)v58 = 128;
            *(uint32_u *)(((char *)(v13)) + 388) = 0;
            v59 = ((char *)(v13)) + 392;
            v60 = *(uint64_u *)v59;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            *(uint32_u *)(((char *)(v13)) + 384) = 0;
            *(uint64_u *)v59 = 0;
        continue_b68:
            v12 = v12 + 400;
        } while ((uint64_t)v11 * 400 != v12);
        v10 = (void *)this->f0x528_64;
    }
    this->f0x524_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x520_32 = 0;
    this->f0x528_64 = 0;
    this->f0x514_32 = 0;
    v61 = this->f0x518_64;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    this->f0x510_32 = 0;
    this->f0x518_64 = 0;
    v62 = (void *)this->f0x500_64;
    v63 = this->f0x4f8_32;
    if (v63 != 0) {
        v64 = 0;
        do {
            v65 = ((char *)(v62)) + v64;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v65)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v65)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v65)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v65)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v65)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v65)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v65)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v65)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v65)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v65)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v65)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v65)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v65)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v65)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v65)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v64 = v64 + 528;
        } while ((uint64_t)v63 * 528 != v64);
        v62 = (void *)this->f0x500_64;
    }
    this->f0x4fc_32 = 0;
    if (v62 != NULL) {
        sub_144d9c130(((uint64_t)(v62)));
    }
    this->f0x4f8_32 = 0;
    this->f0x500_64 = 0;
    v81 = (void *)this->f0x4e0_64;
    if (v81 != NULL) {
        VCALL(v81, 2)(v81);
    }
    sub_140c41c40(((struct s_140a16ed0_0 *)(((char *)((void *)this)) + 1224)));
    sub_140c41c50(((struct s_140060340_1 *)(this->f0x448_64)));
    v82 = (struct s_142dc5df0_0 *)this->f0x430_64;
    if (v82 != NULL) {
        sub_142dc5df0(v82, ((struct s_141befb50_41 *)(((char *)((void *)this)) + 1040)));
    }
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->dtor(); return;
}
