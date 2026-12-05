#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad8430.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140014c60.h"
#include "unsorted/140072420.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1406ecac0.h"
#include "unsorted/14087d240.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/1410c2720.h"
#include "unsorted/14277c1f0.h"
#include "unsorted/142abf290.h"
#include "unsorted/144d9a260.h"

void class_146324ee0::dtor()
{
    struct class_146324ee0 *self = this;
    struct s_14277c1f0_0 *v1;
    uint64_t v2, v16, v33, v34, v37, v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63,
        v65, v67, v69, v70, v71, v72, v73, v75, v76, v78, v79, v81, v82, v84, v85, v86, v87, v89, v98;
    struct s_142ad8430_32 *v3, *v4;
    bool v5, v90;
    void *v6, *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v35, *v38, *v40, *v42, *v44, *v46, *v48, *v50, *v52, *v54, *v56, *v58, *v60, *v62,
        *v64, *v66, *v68;
    struct s_142ad8430_33 *v7;
    struct s_142ad8430_34 *v8;
    struct s_142ad8430_35 *v9, *v10;
    struct s_142ad8430_36 *v11, *v12;
    struct s_142ad8430_37 *v13;
    uint32_t v15, v36;
    struct s_142ad8430_39 *v74;
    struct s_142ad8430_40 *v77;
    struct s_142ad8430_41 *v80;
    struct s_142ad8430_42 *v83;
    struct s_142ad8430_43 *v88, *v93, *v94;
    struct s_142ad8430_44 *v91;
    struct s_142ad8430_45 *v92;
    struct s_142ad8430_46 *v95, *v96;
    struct s_142ad8430_47 *v97;

    self->vt = ((struct class_146324ee0_vtbl *)((void *)&g_146324ee0));
    sub_142ad8d10(self);
    v1 = (struct s_14277c1f0_0 *)self->f0xd8_64;
    if (v1 != NULL) {
        sub_14277c1f0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)self)) + 344)));
    v2 = self->f0x160_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    self->f0x158_32 = 0;
    self->f0x160_64 = 0;
    v3 = (struct s_142ad8430_32 *)self->f0x150_64;
    if (v3 != NULL) {
        v4 = (struct s_142ad8430_32 *)self->f0x150_64;
        v5 = v3 == v4;
        self->f0x150_64 = v5 ? 0 : (uint64_t)v4;
        if ((uint64_t)v3 == (v5 ? (uint64_t)v3 : (uint64_t)v4)) {
            v6 = ((char *)((void *)self)) + 304;
            v7 = (struct s_142ad8430_33 *)v3->f0x18_64;
            for (; v7 != NULL; v7 = ((struct s_142ad8430_33 *)(v7->f0x0_64))) {
                v8 = (struct s_142ad8430_34 *)v7->f0x8_64;
                if (v8 == v6 && (uint64_t)v8 != v7->f0x18_64) {
                    v7->f0x8_64 = v8->f0x10_64;
                    v7->f0x28_8 = v7->f0x28_8 & 0xfe;
                }
            }
            v9 = (struct s_142ad8430_35 *)v3->f0x0_64;
            if (v9 == v6) {
                v3->f0x0_64 = v9->f0x10_64;
                self->f0x140_64 = 0;
                v10 = (struct s_142ad8430_35 *)v3->f0x0_64;
                if (v10 == NULL) {
                    v3->f0x8_64 = 0;
                } else {
                    v10->f0x18_64 = 0;
                }
            } else {
                v11 = (struct s_142ad8430_36 *)v3->f0x8_64;
                if (v11 == v6) {
                    v3->f0x8_64 = v11->f0x18_64;
                    self->f0x148_64 = 0;
                    v12 = (struct s_142ad8430_36 *)v3->f0x8_64;
                    if (v12 != NULL) {
                        v12->f0x10_64 = 0;
                    }
                } else {
                    v13 = (struct s_142ad8430_37 *)self->f0x140_64;
                    *(ptr_u *)(self->f0x148_64 + 16) = v13;
                    v13->f0x18_64 = self->f0x148_64;
                    *(uint128_u *)&self->f0x140_64 = 0;
                }
            }
            v3->f0x10_64 = v3->f0x10_64 - 1;
        }
    }
    v14 = (void *)self->f0x128_64;
    v15 = self->f0x120_32;
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v17)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v17)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v17)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v17)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v17)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v17)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v17)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v17)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v17)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v17)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v17)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v17)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v17)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v17)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v17)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v16 = v16 + 272;
        } while ((uint64_t)v15 * 272 != v16);
        v14 = (void *)self->f0x128_64;
    }
    self->f0x124_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    self->f0x120_32 = 0;
    self->f0x128_64 = 0;
    self->f0x114_32 = 0;
    v33 = self->f0x118_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    self->f0x110_32 = 0;
    self->f0x118_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)self)) + 256)));
    v34 = self->f0x108_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    self->f0x108_64 = 0;
    v35 = (void *)self->f0xf8_64;
    v36 = self->f0xf0_32;
    if (v36 != 0) {
        v37 = 0;
        do {
            v38 = ((char *)(v35)) + v37;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 34) != 0) {
                    v39 = *(uint64_u *)(((char *)(v38)) + 24);
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                }
            }
            v40 = ((char *)(v38)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 58) != 0) {
                    v41 = *(uint64_u *)(((char *)(v38)) + 48);
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                }
            }
            v42 = ((char *)(v38)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 82) != 0) {
                    v43 = *(uint64_u *)(((char *)(v38)) + 72);
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                }
            }
            v44 = ((char *)(v38)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 106) != 0) {
                    v45 = *(uint64_u *)(((char *)(v38)) + 96);
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                }
            }
            v46 = ((char *)(v38)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 130) != 0) {
                    v47 = *(uint64_u *)(((char *)(v38)) + 120);
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                    }
                }
            }
            v48 = ((char *)(v38)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 154) != 0) {
                    v49 = *(uint64_u *)(((char *)(v38)) + 144);
                    if (v49 != 0) {
                        sub_144d9c130(v49);
                    }
                }
            }
            v50 = ((char *)(v38)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 178) != 0) {
                    v51 = *(uint64_u *)(((char *)(v38)) + 168);
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                    }
                }
            }
            v52 = ((char *)(v38)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 202) != 0) {
                    v53 = *(uint64_u *)(((char *)(v38)) + 192);
                    if (v53 != 0) {
                        sub_144d9c130(v53);
                    }
                }
            }
            v54 = ((char *)(v38)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 226) != 0) {
                    v55 = *(uint64_u *)(((char *)(v38)) + 216);
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                }
            }
            v56 = ((char *)(v38)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 250) != 0) {
                    v57 = *(uint64_u *)(((char *)(v38)) + 240);
                    if (v57 != 0) {
                        sub_144d9c130(v57);
                    }
                }
            }
            v58 = ((char *)(v38)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 274) != 0) {
                    v59 = *(uint64_u *)(((char *)(v38)) + 264);
                    if (v59 != 0) {
                        sub_144d9c130(v59);
                    }
                }
            }
            v60 = ((char *)(v38)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 298) != 0) {
                    v61 = *(uint64_u *)(((char *)(v38)) + 288);
                    if (v61 != 0) {
                        sub_144d9c130(v61);
                    }
                }
            }
            v62 = ((char *)(v38)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 322) != 0) {
                    v63 = *(uint64_u *)(((char *)(v38)) + 312);
                    if (v63 != 0) {
                        sub_144d9c130(v63);
                    }
                }
            }
            v64 = ((char *)(v38)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 346) != 0) {
                    v65 = *(uint64_u *)(((char *)(v38)) + 336);
                    if (v65 != 0) {
                        sub_144d9c130(v65);
                    }
                }
            }
            v66 = ((char *)(v38)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                if (*(uint16_u *)(((char *)(v38)) + 370) != 0) {
                    v67 = *(uint64_u *)(((char *)(v38)) + 360);
                    if (v67 != 0) {
                        sub_144d9c130(v67);
                    }
                }
            }
            v68 = ((char *)(v38)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v68)) goto continue_b129;
            *(uint8_t *)v68 = 128;
            if (*(uint16_u *)(((char *)(v38)) + 394) == 0) goto continue_b129;
            v69 = *(uint64_u *)(((char *)(v38)) + 384);
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
        continue_b129:
            v37 = v37 + 400;
        } while ((uint64_t)v36 * 400 != v37);
        v35 = (void *)self->f0xf8_64;
    }
    self->f0xf4_32 = 0;
    if (v35 != NULL) {
        sub_144d9c130(((uint64_t)(v35)));
    }
    self->f0xf0_32 = 0;
    self->f0xf8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)self)) + 224)));
    v70 = self->f0xe8_64;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    self->f0xe8_64 = 0;
    self->f0xcc_32 = 0;
    v71 = self->f0xd0_64;
    if (v71 != 0) {
        sub_144d9c130(v71);
    }
    self->f0xc8_32 = 0;
    self->f0xd0_64 = 0;
    v72 = self->f0xc0_64;
    if (v72 != 0) {
        do {
            v73 = self->f0xb0_64 + 312;
            self->f0xb0_64 = *(uint64_u *)v73;
            *(uint64_u *)v73 = 0;
            v74 = (struct s_142ad8430_39 *)self->f0xb0_64;
            *(uint64_u *)(v74 == NULL ? (uint64_t)self + 184 : (uint64_t)v74 + 320) = 0;
            v72 = v72 - 1;
        } while (v72 != 0);
        self->f0xc0_64 = 0;
    }
    v75 = self->f0xa8_64;
    if (v75 != 0) {
        do {
            v76 = self->f0x98_64 + 312;
            self->f0x98_64 = *(uint64_u *)v76;
            *(uint64_u *)v76 = 0;
            v77 = (struct s_142ad8430_40 *)self->f0x98_64;
            *(uint64_u *)(v77 == NULL ? (uint64_t)self + 160 : (uint64_t)v77 + 320) = 0;
            v75 = v75 - 1;
        } while (v75 != 0);
        self->f0xa8_64 = 0;
    }
    v78 = self->f0x90_64;
    if (v78 != 0) {
        do {
            v79 = self->f0x80_64 + 16;
            self->f0x80_64 = *(uint64_u *)v79;
            *(uint64_u *)v79 = 0;
            v80 = (struct s_142ad8430_41 *)self->f0x80_64;
            *(uint64_u *)(v80 == NULL ? (uint64_t)self + 136 : (uint64_t)v80 + 24) = 0;
            v78 = v78 - 1;
        } while (v78 != 0);
        self->f0x90_64 = 0;
    }
    v81 = self->f0x78_64;
    if (v81 != 0) {
        do {
            v82 = self->f0x68_64 + 16;
            self->f0x68_64 = *(uint64_u *)v82;
            *(uint64_u *)v82 = 0;
            v83 = (struct s_142ad8430_42 *)self->f0x68_64;
            *(uint64_u *)(v83 == NULL ? (uint64_t)self + 112 : (uint64_t)v83 + 24) = 0;
            v81 = v81 - 1;
        } while (v81 != 0);
        self->f0x78_64 = 0;
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)self)) + 88)));
    v84 = self->f0x60_64;
    if (v84 != 0) {
        sub_144d9c130(v84);
    }
    self->f0x60_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)self)) + 72)));
    v85 = self->f0x50_64;
    if (v85 != 0) {
        sub_144d9c130(v85);
    }
    self->f0x50_64 = 0;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)self)) + 56)));
    v86 = self->f0x40_64;
    if (v86 != 0) {
        sub_144d9c130(v86);
    }
    self->f0x38_32 = 0;
    self->f0x40_64 = 0;
    if (self->f0x32_16 != 0) {
        v87 = self->f0x28_64;
        if (v87 != 0) {
            sub_144d9c130(v87);
        }
    }
    if (self->f0x18_64 == 0) {
        return;
    }
    for (;;) {
        v88 = (struct s_142ad8430_43 *)self->f0x8_64;
        if (v88 == NULL) continue;
        v89 = v88->f0x20_64;
        v90 = (uint64_t)&self->f0x8_64 == v89;
        v88->f0x20_64 = v90 ? 0 : v89;
        if ((uint64_t)&self->f0x8_64 == (v90 ? (uint64_t)&self->f0x8_64 : v89)) {
            v91 = (struct s_142ad8430_44 *)self->f0x20_64;
            for (; v91 != NULL; v91 = ((struct s_142ad8430_44 *)(v91->f0x0_64))) {
                v92 = (struct s_142ad8430_45 *)v91->f0x8_64;
                if ((void *)v92 == v88 && (uint64_t)v92 != v91->f0x18_64) {
                    v91->f0x8_64 = v92->f0x10_64;
                    v91->f0x28_8 = v91->f0x28_8 & 0xfe;
                }
            }
            v93 = (struct s_142ad8430_43 *)self->f0x8_64;
            if (v93 == v88) {
                self->f0x8_64 = v93->f0x10_64;
                v88->f0x10_64 = 0;
                v94 = (struct s_142ad8430_43 *)self->f0x8_64;
                if (v94 == NULL) {
                    self->f0x10_64 = 0;
                } else {
                    v94->f0x18_64 = 0;
                }
            } else {
                v95 = (struct s_142ad8430_46 *)self->f0x10_64;
                if ((void *)v95 == v88) {
                    self->f0x10_64 = v95->f0x18_64;
                    v88->f0x18_64 = 0;
                    v96 = (struct s_142ad8430_46 *)self->f0x10_64;
                    if (v96 != NULL) {
                        v96->f0x10_64 = 0;
                    }
                } else {
                    v97 = (struct s_142ad8430_47 *)v88->f0x10_64;
                    *(ptr_u *)(v88->f0x18_64 + 16) = v97;
                    v97->f0x18_64 = v88->f0x18_64;
                    *(uint128_u *)&v88->f0x10_64 = 0;
                }
            }
            v98 = self->f0x18_64 - 1;
            self->f0x18_64 = v98;
        } else {
            v98 = self->f0x18_64;
        }
        if (v98 == 0) break;
    }
    return;
}

void sub_142ad8d10(struct s_142ad8d10_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v12;
    void *v2, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29;
    uint64_t v6, v7, v9, v11, v13;
    struct s_142ad8d10_32 *v10;

    v1 = a1->f0x120_32;
    v2 = (void *)a1->f0x128_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v7 + 16;
        do {
            v10 = ((struct s_140072420_39 *)(*(ptr_u *)(((char *)(v2)) + v9 + 8)));
            if (v10 != NULL) {
                v10->f0x4_32 = 0;
                v11 = v10->f0x8_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                sub_144d9c130(((uint64_t)(v10)));
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b20;
            }
            v12 = v4 + 1;
            for (;;) {
                if (v12 >= v3) {
                    if (v12 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b20;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b20:
            v9 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
            v4 = v12;
        } while (v9 != v6 + 16);
        v8 = a1->f0x120_32;
        v2 = (void *)a1->f0x128_64;
    }
    if (v8 == 0) {
        a1->f0x124_32 = 0;
        return;
    }
    v13 = 0;
    do {
        v14 = ((char *)(v2)) + v13;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v14)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v14)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v14)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v14)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v14)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v14)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v14)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v14)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v14)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v14)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v14)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v14)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v14)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v14)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v14)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v13 = v13 + 272;
    } while ((uint64_t)v8 * 272 != v13);
    a1->f0x124_32 = 0;
    return;
}

struct class_146324ee0 *class_146324ee0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
