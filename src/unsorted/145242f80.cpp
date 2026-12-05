#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145242f80.h"
#include "unsorted/140003340.h"
#include "unsorted/140008c80.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140072420.h"
#include "unsorted/1403ca270.h"
#include "unsorted/1403cb660.h"
#include "unsorted/1403cb670.h"
#include "unsorted/1403cb6a0.h"
#include "unsorted/1403cb6b0.h"
#include "unsorted/1403cb6d0.h"
#include "unsorted/1403cb6e0.h"
#include "unsorted/1403cb6f0.h"
#include "unsorted/144391990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144da64a0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/145243810.h"
#include "unsorted/145e0e0e0.h"

struct class_1465e8640 *class_1465e8640::ctor(struct s_145242f80_1 *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    struct s_145242f80_32 *v1, *v36, *v40, *v41, *v64, *v67;
    struct s_145242f80_33 *v2;
    struct s_145242f80_34 *v3;
    struct s_144d9e2f0_0 *v4;
    struct s_145242f80_35 *v5;
    uint8_t v6, v7, v14, v15, v19, v25, v28, v30;
    uint64_t v8, v11, v13, v16, v17, v18, v20, v21, v22, v23, v26, v27, v29, v31, v32, v33, v34, v37,
        v42, v43, v46, v47, v51, v52, v54, v59, v60, v61, v65, v72, v73, v74, v79;
    void *v9, *v12, *v38, *v44, *v45, *v48, *v53, *v55, *v56, *v57, *v66, *v70, *v75, *v76, *v77;
    uint32_t v10, v24, v35, v39, v49, v63, v68, v69;
    v256_t v50, v58, v71, v78;
    uint128_t v62, v80;
    uint8_t local_70[16];

    ((struct class_1465e8600 *)((struct class_1465e8600 *)this))->ctor(((struct s_145243780_1 *)(a2)));
    v1 = ((struct s_140014c20_0 *)(((char *)((void *)this)) + 88));
    this->vt = ((struct class_1465e8640_vtbl *)((void *)&g_1465e8640));
    this->f0x50_64 = (uint64_t)v1;
    this->f0x48_64 = 1;
    this->f0x70_64 = (uint64_t)this + 120;
    this->f0x68_64 = 5;
    this->f0x210_64 = (uint64_t)this + 536;
    this->f0x208_64 = 5;
    v2 = (struct s_145242f80_33 *)a2->f0x10_64;
    this->f0x230_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x10_32 = v2->f0x10_32 + 1;
    }
    v3 = (struct s_145242f80_34 *)a2->f0x8_64;
    this->f0x238_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->f0x10_32 = v3->f0x10_32 + 1;
    }
    this->f0x248_16 = 1024;
    this->f0x24a_8 = this->f0x24a_8 & 0xfd;
    v4 = (struct s_144d9e2f0_0 *)this->f0x20_64;
    sub_1452436c0(v4, ((char *)((void *)this)) + 576);
    sub_145243720(v4, ((char *)((void *)this)) + 580);
    sub_144deba50(v4, ((char *)((void *)this)) + 584, ((char *)((void *)this)) + 585);
    sub_1452436f0(v4, ((char *)((void *)this)) + 64);
    sub_145243750(v4, ((char *)((void *)this)) + 68);
    sub_140008c80(v4, ((struct s_140008c80_1 *)(local_70)));
    v5 = ((struct s_140072420_39 *)(*(ptr_u *)&local_70[8]));
    if (v5 == NULL) {
        v6 = (this->f0x24a_8 & 0xfa) + 1;
        v7 = 0;
    } else {
        v8 = v5->f0x8_64;
        v9 = (void *)(v8 != 1 ? v8 + (uint64_t)v5 + 8 : 0);
        v10 = v5->f0x4_32 & 0x7fffffff;
        v11 = (uint64_t)v10 << 2;
        v12 = ((char *)(v9)) + v11;
        if (v10 == 0) {
            v11 = v10;
        } else {
            while (*(uint32_u *)v9 != 0xf5470597) {
                v13 = v11 - 4;
                if (v11 == 4) {
                    v9 = v12;
                    v11 = v13;
                    break;
                }
                v9 = ((char *)(v9)) + 4;
                v11 = v13;
            }
        }
        v14 = v9 == v12;
        v15 = this->f0x24a_8 & 0xfe;
        this->f0x24a_8 = (((uint64_t)v12 & 0xffffffffffffff00) | v15) + ((v11 & 0xffffffffffffff00) | v14);
        v16 = v5->f0x8_64;
        v17 = v16 != 1 ? v16 + (uint64_t)&v5->f0x8_64 : 0;
        v18 = (uint64_t)v5->f0x4_32 & 0x7fffffff;
        if (v18 == 0) {
            v19 = 1;
        } else {
            v20 = v18 << 2;
            v21 = 0;
            do {
                if (*(uint32_u *)(v17 + v21) == 0x9a5b381) {
                    v19 = 0;
                    goto L_b21;
                }
                v21 = v21 + 4;
            } while (v20 != v21);
            v22 = 0;
            do {
                if (*(uint32_u *)(v17 + v22) == 0x8ffe1466) {
                    v19 = 0;
                    goto L_b21;
                }
                v22 = v22 + 4;
            } while (v20 != v22);
            v23 = 0;
            for (;;) {
                v24 = *(uint32_u *)(v17 + v23);
                if (v24 == 0x95eda7d9) break;
                if (v20 - 4 != v23) {
                    v23 = v23 + 4;
                } else {
                    break;
                }
            }
            v19 = v24 != 0x95eda7d9;
        }
    L_b21:
        v25 = (v19 & v14) | v15;
        this->f0x24a_8 = v25;
        v26 = v5->f0x8_64;
        v27 = (uint64_t)v5->f0x4_32 & 0x7fffffff;
        if (v27 == 0) {
            v28 = 0;
        } else {
            v29 = 0;
            while (*(uint32_u *)((v26 != 1 ? v26 + (uint64_t)&v5->f0x8_64 : 0) + v29) != 0x953621df) {
                v29 = v29 + 4;
                if (v27 << 2 == v29) {
                    v28 = 0;
                    goto L_b26;
                }
            }
            v28 = 4;
        }
    L_b26:
        v30 = (v25 & 0xfb) | v28;
        v6 = v30;
        this->f0x24a_8 = v30;
        v31 = v5->f0x8_64;
        v32 = (uint64_t)v5->f0x4_32 & 0x7fffffff;
        if (v32 == 0) {
            v7 = 0;
        } else {
            v33 = 0;
            while (*(uint32_u *)((v31 != 1 ? (uint64_t)&v5->f0x8_64 + v31 : 0) + v33) != 0xc02fda07) {
                v33 = v33 + 4;
                if (v32 << 2 == v33) {
                    v7 = 0;
                    goto L_b31;
                }
            }
            v7 = 8;
        }
    }
L_b31:
    this->f0x24a_8 = (v6 & 0xf7) | v7;
    if ((int32_t)sub_144debc60(((struct s_1400525e0_35 *)(this->f0x20_64))) > 1) {
        v34 = sub_144debc60(((struct s_1400525e0_35 *)(this->f0x20_64)));
        v35 = this->f0x4c_32;
        if (v35 >= (uint32_t)v34) {
            if (v35 > (uint32_t)v34) {
                v36 = (struct s_145242f80_32 *)this->f0x50_64;
                v37 = (uint64_t)(uint32_t)v34 << 4;
                do {
                    v38 = *(ptr_u *)(((char *)((void *)v36)) + v37);
                    if (v38 != NULL) {
                        sub_145e0e0e0(v38);
                    }
                    v37 = v37 + 16;
                    v34 = (uint32_t)v34;
                } while ((uint64_t)v35 << 4 != v37);
            }
        } else {
            if (this->f0x48_32 < (uint32_t)v34) {
                if ((uint32_t)v34 < 2) {
                    v39 = v35;
                    v40 = v1;
                } else {
                    v34 = (uint32_t)v34;
                    v40 = (struct s_145242f80_32 *)sub_144d9c140(8, v34 << 4);
                    v39 = this->f0x4c_32;
                    xmm4 = __clobbered_xmm4;
                    ymm4h = __clobbered_ymm4h;
                }
                v41 = (struct s_145242f80_32 *)this->f0x50_64;
                if (v39 != 0) {
                    v42 = (uint64_t)v39 << 4;
                    v43 = 0;
                    do {
                        v44 = ((char *)((void *)v40)) + v43;
                        if (v44 != NULL) {
                            v45 = ((char *)((void *)v41)) + v43;
                            v46 = *(uint64_u *)v45;
                            *(uint64_u *)v45 = 0;
                            *(uint64_u *)v44 = v46;
                            *(uint64_u *)(((char *)(v44)) + 8) = *(uint64_u *)(((char *)(v45)) + 8);
                        }
                        v43 = v43 + 16;
                    } while (v42 != v43);
                    v47 = 0;
                    do {
                        v48 = *(ptr_u *)(((char *)((void *)v41)) + v47);
                        if (v48 != NULL) {
                            sub_145e0e0e0(v48);
                            xmm4 = __clobbered_xmm4;
                            ymm4h = __clobbered_ymm4h;
                        }
                        v47 = v47 + 16;
                    } while (v42 != v47);
                    v41 = (struct s_145242f80_32 *)this->f0x50_64;
                    v34 = (uint32_t)v34;
                }
                if (((v41 == NULL) | (v1 == v41)) == 0) {
                    sub_144d9c130(((uint64_t)(v41)));
                    v34 = (uint32_t)v34;
                    xmm4 = __clobbered_xmm4;
                    ymm4h = __clobbered_ymm4h;
                }
                this->f0x50_64 = (uint64_t)v40;
                this->f0x48_32 = v34;
                v49 = this->f0x4c_32;
            } else {
                v49 = v35;
                v40 = (struct s_145242f80_32 *)this->f0x50_64;
            }
            if (v49 != (uint32_t)v34) {
                v50 = concat256_128(ymm4h, xmm4);
                v51 = (uint64_t)v49 << 4;
                v52 = ((uint64_t)(uint32_t)v34 << 4) - v51 - 16;
                v53 = ((char *)((void *)v40)) + v51;
                v54 = 0;
                do {
                    v55 = ((char *)(v53)) + 32;
                    v56 = ((char *)(v53)) + 48;
                    v57 = ((char *)(v53)) + 16;
                    v58 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_lshr64x4(v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v55, (uint128_t)(uint64_t)v56, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v57, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v50, v50));
                    if ((trunc8_256(v58) & 1) != 0) {
                        *(uint64_u *)v53 = 0;
                    }
                    v59 = v_truncsats32to16x4(extract128_256(v58, 128));
                    if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v58)) >> 32) & 1) != 0) {
                        *(uint64_u *)v57 = 0;
                    }
                    if (((uint8_t)v59 & 1) != 0) {
                        *(uint64_u *)v55 = 0;
                    }
                    if (((uint8_t)(v59 >> 32) & 1) != 0) {
                        *(uint64_u *)v56 = 0;
                    }
                    v54 = v54 + 4;
                    v53 = ((char *)(v53)) + 64;
                } while ((((v52 >> 4) + 4) & 0xfffffffffffffffc) != v54);
            }
        }
        this->f0x4c_32 = v34;
        if ((uint32_t)v34 != 0) {
            v60 = 0;
            v61 = 8;
            do {
                ((void (*)(FD_ANYARGS))sub_144debe10)(this->f0x20_64, this->f0x2c_32,   &v62);
                v60 = v60 + 1;
                *(uint32_u *)(this->f0x50_64 + v61) = v62;
                v61 = v61 + 16;
            } while (v60 < this->f0x4c_32);
        }
    } else {
        v63 = this->f0x4c_32;
        if (v63 != 0) {
            if (v63 != 1) {
                v64 = (struct s_145242f80_32 *)this->f0x50_64;
                v65 = 16;
                do {
                    v66 = *(ptr_u *)(((char *)((void *)v64)) + v65);
                    if (v66 != NULL) {
                        sub_145e0e0e0(v66);
                    }
                    v65 = v65 + 16;
                } while ((uint64_t)v63 << 4 != v65);
            }
        } else {
            v67 = (struct s_145242f80_32 *)this->f0x50_64;
            if (this->f0x48_32 == 0) {
                if (((v1 != v67) & (v67 != NULL)) != 0) {
                    sub_144d9c130(((uint64_t)(v67)));
                    v68 = this->f0x4c_32;
                    this->f0x50_64 = (uint64_t)v1;
                    this->f0x48_32 = 1;
                    if (v68 == 1) goto L_14524335b;
                    v69 = v68;
                    xmm4 = __clobbered_xmm4;
                    ymm4h = __clobbered_ymm4h;
                    v67 = v1;
                    v70 = ((char *)((void *)this)) + 104;
                } else {
                    this->f0x50_64 = (uint64_t)v1;
                    this->f0x48_32 = 1;
                    v69 = 0;
                    v67 = v1;
                    v70 = ((char *)((void *)this)) + 104;
                }
            } else {
                v69 = 0;
                v70 = ((char *)((void *)v67)) + 16;
            }
            v71 = concat256_128(ymm4h, xmm4);
            v72 = ((uint64_t)v69 << 4) + (uint64_t)v67;
            v73 = (uint64_t)v70 - v72 - 16;
            v74 = 0;
            do {
                v75 = (void *)(v72 + 32);
                v76 = (void *)(v72 + 48);
                v77 = (void *)(v72 + 16);
                v78 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v74), zext256_64(v74), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_lshr64x4(v_shuffle64x4(zext256_64(v73), zext256_64(v73), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v75, (uint128_t)(uint64_t)v76, 0, 2), v_shuffle64x2((uint128_t)v72, (uint128_t)(uint64_t)v77, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v71, v71));
                if ((trunc8_256(v78) & 1) != 0) {
                    *(uint64_u *)v72 = 0;
                }
                v79 = v_truncsats32to16x4(extract128_256(v78, 128));
                if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v78)) >> 32) & 1) != 0) {
                    *(uint64_u *)v77 = 0;
                }
                if (((uint8_t)v79 & 1) != 0) {
                    *(uint64_u *)v75 = 0;
                }
                if (((uint8_t)(v79 >> 32) & 1) != 0) {
                    *(uint64_u *)v76 = 0;
                }
                v74 = v74 + 4;
                v72 = v72 + 64;
            } while ((((v73 >> 4) + 4) & 0xfffffffffffffffc) != v74);
        }
    L_14524335b:
        this->f0x4c_32 = 1;
        ((void (*)(FD_ANYARGS))sub_144debe10)(v4, this->f0x2c_32,   &v80);
        *(uint32_u *)(this->f0x50_64 + 8) = v80;
    }
    return this;
}

int32_t sub_1452436c0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_14;

    sub_1403cb660(a1, &local_14);
    v1 = local_14;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_1403cb670(v1);
    }
    *(uint32_u *)a2 = v2;
    return v2;
}

void sub_1452436f0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1403cb6a0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1403cb6b0(local_14);
    return;
}

void sub_145243720(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1403cb6d0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1403cb6e0(local_14);
    return;
}

void sub_145243750(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1403cb6f0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1403cb6b0(local_14);
    return;
}

struct class_1465e8600 *class_1465e8600::ctor(struct s_145243780_1 *a2)
{
    struct s_145243780_32 *v1;

    this->vt = ((struct class_1465e8600_vtbl *)((void *)&g_1465e8600));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f800000;
    this->f0x18_64 = 0x100000000;
    v1 = (struct s_145243780_32 *)a2->f0x0_64;
    this->f0x20_64 = (uint64_t)v1;
    sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v1->f0x30_64 + 16))));
    this->f0x28_64 = 0x3f800000;
    this->f0x30_32 = a2->f0x20_32;
    this->f0x34_64 = 0;
    this->f0x3b_32 = 0;
    this->f0x3f_8 = (this->f0x3f_8 & 0xf0) | 5;
    sub_145243810(((struct class_1465e87d0 *)(this)), ((struct s_140567160_44 *)(a2)));
    return this;
}
