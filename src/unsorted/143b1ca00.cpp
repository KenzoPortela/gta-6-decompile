#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b1ca00.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/140096e60.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140164010.h"
#include "unsorted/140c99be0.h"
#include "unsorted/1422a69d0.h"
#include "unsorted/143b1ac50.h"
#include "unsorted/144d9a260.h"

int32_t class_14652b638::dtor()
{
    struct class_14652b638 *self = this;
    struct s_143b1ca00_32 *v1, *v2;
    bool v3;
    void *v4, *v13, *v18, *v30, *v33, *v34, *v36, *v37, *v39, *v40, *v42, *v43, *v45, *v46, *v48, *v49,
        *v51, *v52, *v54, *v55, *v57, *v58, *v60, *v61, *v63, *v64, *v66, *v67, *v69, *v70, *v72, *v73,
        *v75, *v76, *v78, *v79;
    struct s_143b1ca00_33 *v5;
    struct s_143b1ca00_34 *v6;
    struct s_143b1ca00_35 *v7, *v8;
    struct s_143b1ca00_36 *v9, *v10;
    struct s_143b1ca00_37 *v11;
    uint32_t v12, v14, v15, v31, v83, v85, v89, v91;
    uint64_t v16, v19, v21, v22, v24, v25, v27, v28, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56,
        v59, v62, v65, v68, v71, v74, v77, v80, v81, v82, v84, v88, v90, v94;
    uint16_t v17, v20, v23, v26;
    struct s_143b1ca00_39 *v86, *v87;
    struct s_143b1ca00_40 *v92, *v93;

    self->vt = ((struct class_14652b638_vtbl *)((void *)&g_14652b638));
    v1 = (struct s_143b1ca00_32 *)self->f0x13e0_64;
    if (v1 != NULL) {
        v2 = (struct s_143b1ca00_32 *)self->f0x13e0_64;
        v3 = v1 == v2;
        self->f0x13e0_64 = v3 ? 0 : (uint64_t)v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 5056;
            v5 = (struct s_143b1ca00_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_143b1ca00_33 *)(v5->f0x0_64))) {
                v6 = (struct s_143b1ca00_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_143b1ca00_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x13d0_64 = 0;
                v8 = (struct s_143b1ca00_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_143b1ca00_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x13d8_64 = 0;
                    v10 = (struct s_143b1ca00_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_143b1ca00_37 *)self->f0x13d0_64;
                    *(ptr_u *)(self->f0x13d8_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x13d8_64;
                    *(uint128_u *)&self->f0x13d0_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = self->f0xbbc_32;
    v13 = ((char *)((void *)self)) + 3008;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint64_u *)v13 != 0) {
            v15 = v14 - 1;
            *(uint64_u *)v13 = 0;
            self->f0xbbc_32 = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 16;
    }
    self->f0xbb8_32 = 128;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)self)) + 2984)));
    v16 = self->f0xbb0_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    self->f0xbb0_64 = 0;
    sub_1422ab440(((struct s_14046d820_33 *)(((char *)((void *)self)) + 2960)));
    sub_1422ab440(((struct s_14046d820_33 *)(((char *)((void *)self)) + 2936)));
    sub_1422ab440(((struct s_14046d820_33 *)(((char *)((void *)self)) + 2912)));
    sub_1422ab440(((struct s_14046d820_33 *)(((char *)((void *)self)) + 2888)));
    v17 = self->f0xb22_16;
    if (v17 != 0) {
        v18 = (void *)self->f0xb18_64;
        v19 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v18)) + v19 + 24))));
            v19 = v19 + 32;
        } while ((uint32_t)v17 << 5 != v19);
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
    v20 = self->f0xb0a_16;
    if (v20 != 0) {
        v21 = self->f0xb00_64;
        v22 = 8;
        for (;;) {
            sub_143b1d230(((struct s_143b1d230_0 *)(v21 + v22)));
            if ((uint64_t)((uint32_t)v20 << 4) * 0xfffffffffffffff7 + v22 != -136) {
                v22 = v22 + 144;
            } else {
                break;
            }
        }
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    v23 = self->f0xae2_16;
    if (v23 != 0) {
        v24 = self->f0xad8_64;
        v25 = 8;
        for (;;) {
            sub_143b1d2f0(((struct s_143b1d2f0_0 *)(v24 + v25)));
            if ((uint64_t)v23 * 0xffffffffffffff90 + v25 != -104) {
                v25 = v25 + 112;
            } else {
                break;
            }
        }
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    v26 = self->f0xaca_16;
    if (v26 != 0) {
        v27 = self->f0xac0_64;
        v28 = 8;
        for (;;) {
            sub_143b1d400(((struct s_140096f50_131 *)(v27 + v28)));
            if ((uint64_t)v26 * 0xffffffffffffffc8 + v28 != -48) {
                v28 = v28 + 56;
            } else {
                break;
            }
        }
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    self->f0xa0_64 = 128;
    self->f0x94_32 = 0;
    v29 = self->f0x98_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    self->f0x90_32 = 0;
    self->f0x98_64 = 0;
    v30 = (void *)self->f0x88_64;
    v31 = self->f0x80_32;
    if (v31 != 0) {
        v32 = 0;
        do {
            v33 = ((char *)(v30)) + v32;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                *(uint32_u *)(((char *)(v33)) + 28) = 0;
                v34 = ((char *)(v33)) + 32;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(((char *)(v33)) + 24) = 0;
                *(uint64_u *)v34 = 0;
            }
            v36 = ((char *)(v33)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                *(uint32_u *)(((char *)(v33)) + 52) = 0;
                v37 = ((char *)(v33)) + 56;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)(((char *)(v33)) + 48) = 0;
                *(uint64_u *)v37 = 0;
            }
            v39 = ((char *)(v33)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                *(uint32_u *)(((char *)(v33)) + 76) = 0;
                v40 = ((char *)(v33)) + 80;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(((char *)(v33)) + 72) = 0;
                *(uint64_u *)v40 = 0;
            }
            v42 = ((char *)(v33)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                *(uint32_u *)(((char *)(v33)) + 100) = 0;
                v43 = ((char *)(v33)) + 104;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)(((char *)(v33)) + 96) = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = ((char *)(v33)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                *(uint32_u *)(((char *)(v33)) + 124) = 0;
                v46 = ((char *)(v33)) + 128;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(((char *)(v33)) + 120) = 0;
                *(uint64_u *)v46 = 0;
            }
            v48 = ((char *)(v33)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                *(uint32_u *)(((char *)(v33)) + 148) = 0;
                v49 = ((char *)(v33)) + 152;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)(((char *)(v33)) + 144) = 0;
                *(uint64_u *)v49 = 0;
            }
            v51 = ((char *)(v33)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                *(uint32_u *)(((char *)(v33)) + 172) = 0;
                v52 = ((char *)(v33)) + 176;
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)(((char *)(v33)) + 168) = 0;
                *(uint64_u *)v52 = 0;
            }
            v54 = ((char *)(v33)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                *(uint32_u *)(((char *)(v33)) + 196) = 0;
                v55 = ((char *)(v33)) + 200;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)(((char *)(v33)) + 192) = 0;
                *(uint64_u *)v55 = 0;
            }
            v57 = ((char *)(v33)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                *(uint32_u *)(((char *)(v33)) + 220) = 0;
                v58 = ((char *)(v33)) + 224;
                v59 = *(uint64_u *)v58;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                *(uint32_u *)(((char *)(v33)) + 216) = 0;
                *(uint64_u *)v58 = 0;
            }
            v60 = ((char *)(v33)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                *(uint32_u *)(((char *)(v33)) + 244) = 0;
                v61 = ((char *)(v33)) + 248;
                v62 = *(uint64_u *)v61;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                *(uint32_u *)(((char *)(v33)) + 240) = 0;
                *(uint64_u *)v61 = 0;
            }
            v63 = ((char *)(v33)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                *(uint32_u *)(((char *)(v33)) + 268) = 0;
                v64 = ((char *)(v33)) + 272;
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)(((char *)(v33)) + 264) = 0;
                *(uint64_u *)v64 = 0;
            }
            v66 = ((char *)(v33)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                *(uint32_u *)(((char *)(v33)) + 292) = 0;
                v67 = ((char *)(v33)) + 296;
                v68 = *(uint64_u *)v67;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
                *(uint32_u *)(((char *)(v33)) + 288) = 0;
                *(uint64_u *)v67 = 0;
            }
            v69 = ((char *)(v33)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                *(uint32_u *)(((char *)(v33)) + 316) = 0;
                v70 = ((char *)(v33)) + 320;
                v71 = *(uint64_u *)v70;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                *(uint32_u *)(((char *)(v33)) + 312) = 0;
                *(uint64_u *)v70 = 0;
            }
            v72 = ((char *)(v33)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
                *(uint32_u *)(((char *)(v33)) + 340) = 0;
                v73 = ((char *)(v33)) + 344;
                v74 = *(uint64_u *)v73;
                if (v74 != 0) {
                    sub_144d9c130(v74);
                }
                *(uint32_u *)(((char *)(v33)) + 336) = 0;
                *(uint64_u *)v73 = 0;
            }
            v75 = ((char *)(v33)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
                *(uint32_u *)(((char *)(v33)) + 364) = 0;
                v76 = ((char *)(v33)) + 368;
                v77 = *(uint64_u *)v76;
                if (v77 != 0) {
                    sub_144d9c130(v77);
                }
                *(uint32_u *)(((char *)(v33)) + 360) = 0;
                *(uint64_u *)v76 = 0;
            }
            v78 = ((char *)(v33)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b112;
            *(uint8_t *)v78 = 128;
            *(uint32_u *)(((char *)(v33)) + 388) = 0;
            v79 = ((char *)(v33)) + 392;
            v80 = *(uint64_u *)v79;
            if (v80 != 0) {
                sub_144d9c130(v80);
            }
            *(uint32_u *)(((char *)(v33)) + 384) = 0;
            *(uint64_u *)v79 = 0;
        continue_b112:
            v32 = v32 + 400;
        } while ((uint64_t)v31 * 400 != v32);
        v30 = (void *)self->f0x88_64;
    }
    self->f0x84_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    self->f0x80_32 = 0;
    self->f0x88_64 = 0;
    self->f0x74_32 = 0;
    v81 = self->f0x78_64;
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    self->f0x70_32 = 0;
    self->f0x78_64 = 0;
    self->f0x64_32 = 0;
    v82 = self->f0x68_64;
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    self->f0x60_32 = 0;
    self->f0x68_64 = 0;
    v83 = self->f0x50_32;
    if (v83 != 0) {
        v84 = 0;
        v85 = v83;
        do {
            v86 = ((struct s_143b1ca00_39 *)(*(ptr_u *)(self->f0x48_64 + (v84 << 3))));
            if (v86 == NULL) goto continue_b125;
            do {
                v87 = (struct s_143b1ca00_39 *)v86->f0x30_64;
                sub_144d9c130(((uint64_t)(v86)));
                v86 = v87;
            } while (v86 != NULL);
            v85 = self->f0x50_32;
        continue_b125:
            v84 = v84 + 1;
        } while (v84 < v85);
    }
    v88 = self->f0x48_64;
    if (v88 != 0) {
        sub_144d9c130(v88);
    }
    self->f0x48_64 = 0;
    self->f0x58_32 = 0;
    self->f0x50_32 = 0;
    v89 = self->f0x38_32;
    if (v89 != 0) {
        v90 = 0;
        v91 = v89;
        do {
            v92 = ((struct s_143b1ca00_40 *)(*(ptr_u *)(self->f0x30_64 + (v90 << 3))));
            if (v92 == NULL) goto continue_b133;
            do {
                v93 = (struct s_143b1ca00_40 *)v92->f0x30_64;
                sub_144d9c130(((uint64_t)(v92)));
                v92 = v93;
            } while (v92 != NULL);
            v91 = self->f0x38_32;
        continue_b133:
            v90 = v90 + 1;
        } while (v90 < v91);
    }
    v94 = self->f0x30_64;
    if (v94 != 0) {
        sub_144d9c130(v94);
    }
    self->f0x30_64 = 0;
    self->f0x40_32 = 0;
    self->f0x38_32 = 0;
    return 0;
}

void sub_143b1d230(struct s_143b1d230_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6;

    v1 = (void *)a1->f0x78_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x80_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a1->f0x64_32 = 0;
    v3 = a1->f0x68_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v4 = a1->f0x58_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v5 = a1->f0x48_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v6 = a1->f0x38_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    return;
}

void sub_143b1d2f0(struct s_143b1d2f0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v7;
    uint32_t v5, v8;
    uint64_t v6, v9, v10;

    v1 = (void *)a1->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)a1->f0x48_64;
    v5 = a1->f0x44_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v4)) + v6 + 8))));
            v6 = v6 + 24;
        } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 4) != v6);
        v4 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v7 = (void *)a1->f0x38_64;
    v8 = a1->f0x34_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v7)) + v9 + 8))));
            v9 = v9 + 24;
        } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 4) != v9);
        v7 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v10 = a1->f0x28_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_143b1d400(struct s_143b1d400_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}

struct class_14652b638 *class_14652b638::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
