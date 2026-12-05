#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd3590.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140613e80.h"
#include "unsorted/140c0f450.h"
#include "unsorted/141226960.h"
#include "unsorted/1414e9430.h"
#include "unsorted/142e0d2b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14580ff60.h"
#include "unsorted/145bda490.h"
#include "unsorted/145bdaa50.h"
#include "unsorted/145bdaae0.h"
#include "unsorted/145bdab50.h"
#include "unsorted/145d11b90.h"
#include "unsorted/145d11c90.h"
#include "unsorted/145ecc5f0.h"

struct class_146384d40 *class_146384d40::ctor(struct s_1400016d0_33 *a2)
{
    void *v1, *v2, *v5;
    uint128_t v3;
    uint64_t v4;

    this->vt = ((struct class_146384d40_vtbl *)((void *)&g_146384d40));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 24);
    }
    v1 = (void *)a2->f0x18_64;
    v2 = ((char *)((void *)this)) + 32;
    if (v1 == NULL) {
        *(uint128_t *)v2 = 0;
        v3 = 0;
    } else {
        v3 = VCALL(v1, 4)(v1, v2);
    }
    v4 = 88;
    do {
        v5 = ((char *)((void *)this)) + v4;
        *(uint32_u *)(((char *)(v5)) - 40) = 0x1ffff;
        *(uint8_t *)(((char *)(v5)) - 24) = 0;
        *(uint64_u *)(((char *)(v5)) - 32) = 0;
        *(uint128_u *)(((char *)(v5)) - 20) = v_eq32x4(v3, v3);
        *(uint32_u *)(((char *)(v5)) - 4) = 0;
        *(uint8_t *)v5 = 0;
        v4 = v4 + 44;
    } while (v4 != 2904);
    this->f0xb30_32 = 0;
    sub_145bda4c0(((struct s_141227120_0 *)(((char *)((void *)this)) + 2880)));
    *(v256_u *)(((char *)((void *)this)) + 3536) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 3568) = 0x3fffff003fffff;
    *(uint64_u *)(((char *)((void *)this)) + 3576) = 0x3fffff003fffff;
    this->f0xe00_32 = 0x3fffff;
    *(v256_u *)(((char *)((void *)this)) + 3588) = v256(0, 0, 0, 0);
    this->f0xe38_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3624) = 0;
    this->sub_141dd3b10();
    return this;
}

struct class_146384d40 *class_146384d40::ctor_2(struct class_146384d40 *a2)
{
    struct s_1450caf90_0 *v1;
    uint128_t v2;
    uint64_t v3, v6, v7, v9, v11;
    void *v4, *v12, *v13;
    int32_t v5, v10;
    v256_t v8;

    this->vt = ((struct class_146384d40_vtbl *)((void *)&g_146384d40));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_32 = a2->f0x10_32;
    v1 = (struct s_1450caf90_0 *)a2->f0x18_64;
    this->f0x18_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, ((char *)((void *)this)) + 24);
    }
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)((void *)this)) + 32) = v2;
    v3 = 88;
    do {
        v4 = ((char *)((void *)this)) + v3;
        *(uint32_u *)(((char *)(v4)) - 40) = 0x1ffff;
        *(uint8_t *)(((char *)(v4)) - 24) = 0;
        *(uint64_u *)(((char *)(v4)) - 32) = 0;
        *(uint128_u *)(((char *)(v4)) - 20) = v_eq32x4(v2, v2);
        *(uint32_u *)(((char *)(v4)) - 4) = 0;
        *(uint8_t *)v4 = 0;
        v3 = v3 + 44;
    } while (v3 != 2904);
    v5 = a2->f0xb30_32;
    this->f0xb30_32 = v5;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (uint64_t)a2 + 48 + v6;
            v8 = *(v256_u *)v7;
            v9 = (uint64_t)this + 48 + v6;
            *(v256_u *)(v9 + 12) = *(v256_u *)(v7 + 12);
            *(v256_u *)v9 = v8;
            v6 = v6 + 44;
            if ((uint64_t)((int64_t)v5 * 44) == v6) break;
        }
    }
    sub_141227120(((struct s_141227120_0 *)(((char *)((void *)this)) + 2880)), ((struct s_141227120_1 *)(((char *)((void *)a2)) + 2880)));
    sub_141dd3880(((struct s_1414e9810_0 *)(((char *)((void *)this)) + 3536)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 3536)));
    sub_145bdaa50(((struct s_141b6d560_0 *)(((char *)((void *)this)) + 3552)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 3552)));
    *(uint64_u *)(((char *)((void *)this)) + 3568) = 0x3fffff003fffff;
    *(uint64_u *)(((char *)((void *)this)) + 3576) = 0x3fffff003fffff;
    this->f0xe00_32 = 0x3fffff;
    v10 = a2->f0xe04_32;
    this->f0xe04_32 = v10;
    if (v10 != 0) {
        v11 = 0;
        for (;;) {
            *(uint32_u *)(((char *)((void *)this)) + v11 + 3568) = *(uint32_u *)(((char *)((void *)a2)) + v11 + 3568);
            v11 = v11 + 4;
            if ((uint64_t)((int64_t)v10 << 2) == v11) break;
        }
    }
    v12 = ((char *)((void *)this)) + 3592;
    *(uint128_u *)v12 = 0;
    sub_141dd3940(((struct s_140c10c20_0 *)(v12)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 3592)));
    v13 = ((char *)((void *)this)) + 3624;
    this->f0xe20_32 = a2->f0xe20_32;
    this->f0xe18_64 = a2->f0xe18_64;
    *(uint128_u *)v13 = 0;
    sub_145bdab50(((struct s_140003fc0_0 *)(v13)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 3624)));
    this->f0xe38_64 = a2->f0xe38_64;
    return this;
}

struct s_141dd3880_0 *sub_141dd3880(struct s_141dd3880_0 *a1, struct s_141dd3880_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v6;
    uint64_t v4;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_14580ff60(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (v5 != NULL) {
            v6 = ((char *)(v2)) + v4;
            *(uint8_t *)v5 = *(uint8_t *)v6;
            *(uint8_t *)(((char *)(v5)) + 1) = *(uint8_t *)(((char *)(v6)) + 1);
            *(uint8_t *)(((char *)(v5)) + 2) = *(uint8_t *)(((char *)(v6)) + 2);
            *(uint128_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)(((char *)(v5)) + 24) = 0;
            *(uint64_u *)(((char *)(v5)) + 32) = 0x1ffffffff;
            *(uint32_u *)(((char *)(v5)) + 40) = 0;
            *(uint8_t *)(((char *)(v5)) + 44) = 0;
            *(uint32_u *)(((char *)(v5)) + 48) = 0x1ffff;
        }
        v4 = v4 + 56;
    } while ((uint64_t)v1 * 56 != v4);
    a1->f0x4_32 = v1;
    return a1;
}

void sub_141dd3940(struct s_141dd3940_0 *a1, struct s_141dd3940_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v21, v22, v26;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v20, v23, v27;
    void *v14, *v17, *v19, *v24, *v28;
    uint128_t v25;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 208);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 208;
        } while (v11 * 208 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v18))) goto continue_b19;
                v19 = (void *)a1->f0x8_64;
                v20 = (uint64_t)v17 + 16 + v18 * 12;
                v21 = *(uint32_u *)v20;
                v22 = a1->f0x0_32 - 1;
                v23 = (v21 >> 7) & v22;
                for (;;) {
                    v24 = ((char *)(v19)) + v23 * 208;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 != 0) break;
                    v23 = ((uint32_t)v23 + 1) & v22;
                }
                v27 = ctz32(v26);
                *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
                v28 = ((char *)(v24)) + v27 * 12;
                *(uint32_u *)(((char *)(v28)) + 24) = *(uint32_u *)(v20 + 8);
                *(uint64_u *)(((char *)(v28)) + 16) = *(uint64_u *)v20;
                v3 = v3 - 1;
            continue_b19:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = ((char *)(v17)) + 208;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

void class_146384d40::sub_141dd3b10()
{
    struct class_146384d40 *self = this;
    void *v1, *v5, *v8, *v9, *v17, *v19, *v20, *v23, *v26, *v34, *v37, *v39, *v40, *v43, *v44, *v47, *v49,
        *v50, *v54, *v62, *v67, *v72, *v82;
    uint32_t v2, v6, v15, v24, v25, v30, v45, v48, v51, v52, v53, v55, v56, v57, v60, v61, v63, v64, v66,
        v69, v70, v71, v73, v74, v76, v77, v78, v79, v80, v81, v83, v84, v85, v87;
    struct s_144e510e0_0 *v3;
    uint64_t v4, v7, v10, v14, v16, v18, v22, v29, v31, v32, v33, v35, v36, v46, v58, v75, v86, v88, v89;
    struct s_141dd3b10_32 *v11;
    uint16_t v12, v13, v27, v28, v38, v41, v42;
    struct s_144e510e0_0 *v21;
    struct s_141dd3b10_33 *v59;
    uint8_t v65;
    uint128_t v68;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint128_t local_68;

    v1 = (void *)self->f0xdd8_64;
    v2 = self->f0xdd4_32;
    if (v2 != 0) {
        v3 = ((struct class_1463708a0 *)(((char *)(v1)) + 8));
        v4 = (uint64_t)v2 * 56;
        do {
            sub_144e510e0(v3);
            v3 = ((struct class_1463708a0 *)(((char *)((void *)v3)) + 56));
            v4 = v4 - 56;
        } while (v4 != 0);
        v1 = (void *)self->f0xdd8_64;
    }
    self->f0xdd4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0xdd8_64 = 0;
    self->f0xdd0_32 = 0;
    v5 = (void *)self->f0xde8_64;
    v6 = self->f0xde4_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            *(uint16_u *)(((char *)(v8)) + 4) = 0;
            *(uint8_t *)(((char *)(v8)) + 6) = 0;
            *(uint32_u *)(((char *)(v8)) + 12) = 0;
            v9 = ((char *)(v8)) + 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v8)) + 8) = 0;
            *(uint64_u *)v9 = 0;
            v7 = v7 + 24;
        } while (((uint64_t)v6 << 3) + ((uint64_t)v6 << 4) != v7);
        v5 = (void *)self->f0xde8_64;
    }
    self->f0xde4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    self->f0xde8_64 = 0;
    self->f0xde0_32 = 0;
    self->f0xe04_32 = 0;
    v11 = (struct s_141dd3b10_32 *)sub_140613f30(((struct s_140613f30_0 *)(self->f0x18_64)));
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x38_16;
    if (self->f0xdd0_32 >= v12) {
        v13 = v12;
    } else {
        v14 = sub_144d9c140(8, (uint64_t)v12 * 56);
        v15 = self->f0xdd4_32;
        if (v15 != 0) {
            v16 = (uint64_t)v15 * 56;
            v17 = (void *)self->f0xdd8_64;
            v18 = 0;
            do {
                v19 = (void *)(v14 + v18);
                if (v19 != NULL) {
                    v20 = ((char *)(v17)) + v18;
                    *(uint8_t *)v19 = *(uint8_t *)v20;
                    *(uint8_t *)(((char *)(v19)) + 1) = *(uint8_t *)(((char *)(v20)) + 1);
                    *(uint8_t *)(((char *)(v19)) + 2) = *(uint8_t *)(((char *)(v20)) + 2);
                    *(uint128_u *)(((char *)(v19)) + 8) = 0;
                    *(uint64_u *)(((char *)(v19)) + 24) = 0;
                    *(uint64_u *)(((char *)(v19)) + 32) = 0x1ffffffff;
                    *(uint32_u *)(((char *)(v19)) + 40) = 0;
                    *(uint8_t *)(((char *)(v19)) + 44) = 0;
                    *(uint32_u *)(((char *)(v19)) + 48) = 0x1ffff;
                }
                v18 = v18 + 56;
            } while (v16 != v18);
            v21 = ((struct class_1463708a0 *)(((char *)(v17)) + 8));
            do {
                sub_144e510e0(v21);
                v21 = ((struct class_1463708a0 *)(((char *)((void *)v21)) + 56));
                v16 = v16 - 56;
            } while (v16 != 0);
        }
        v22 = self->f0xdd8_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        self->f0xdd8_64 = v14;
        self->f0xdd0_32 = v12;
        v13 = v11->f0x38_16;
    }
    if (v13 != 0) {
        v23 = (void *)self->f0xdd8_64;
        if (v23 == NULL) {
            self->f0xdd4_32 = self->f0xdd4_32 + v13;
        } else {
            v24 = 1;
            for (;;) {
                v25 = self->f0xdd4_32;
                self->f0xdd4_32 = v25 + 1;
                if (v23 != NULL) {
                    v26 = ((char *)(v23)) + (uint64_t)v25 * 56;
                    *(uint16_u *)v26 = 0;
                    *(uint8_t *)(((char *)(v26)) + 2) = 0;
                    *(uint128_u *)(((char *)(v26)) + 8) = 0;
                    *(uint64_u *)(((char *)(v26)) + 24) = 0;
                    *(uint64_u *)(((char *)(v26)) + 32) = 0x1ffffffff;
                    *(uint32_u *)(((char *)(v26)) + 40) = 0;
                    *(uint8_t *)(((char *)(v26)) + 44) = 0;
                    *(uint32_u *)(((char *)(v26)) + 48) = 0x1ffff;
                    v13 = v11->f0x38_16;
                }
                if (v24 >= v13) break;
                v23 = (void *)self->f0xdd8_64;
                v24 = v24 + 1;
            }
        }
    }
    v27 = v11->f0x28_16;
    if (self->f0xde0_32 < v27) {
        sub_145d11b90(((struct s_141b6d560_0 *)(((char *)((void *)self)) + 3552)), v27);
        v28 = v11->f0x28_16;
    } else {
        v28 = v27;
    }
    if (v28 != 0) {
        v29 = 0;
        do {
            *(uint32_u *)local_70 = 0x1ffff;
            *(uint16_u *)&local_70[4] = 0;
            *(uint8_t *)&local_70[6] = 0;
            local_68 = 0;
            v30 = self->f0xde4_32;
            v31 = self->f0xde8_64 + (uint64_t)v30 * 24;
            self->f0xde4_32 = v30 + 1;
            *(uint32_u *)v31 = 0x1ffff;
            *(uint16_u *)(v31 + 4) = *(uint16_u *)&local_70[4];
            *(uint8_t *)(v31 + 6) = *(uint8_t *)&local_70[6];
            sub_145bdaae0(((struct s_140058f30_0 *)(v31 + 8)), ((struct s_1400095e0_32 *)(&local_68)));
            v32 = v29 * 24;
            v33 = self->f0xde8_64 + v32;
            *(uint32_u *)(v33 + 12) = 0;
            v34 = (void *)(v33 + 16);
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint64_u *)v34 = 0;
            *(uint32_u *)(v33 + 8) = 0;
            v36 = v29 * 96;
            v37 = (void *)v11->f0x20_64;
            v38 = *(uint16_u *)(((char *)(v37)) + v36 + 64);
            if (v38 == 0) goto continue_b48;
            v39 = (void *)self->f0xde8_64;
            v40 = ((char *)(v39)) + v32 + 8;
            if (*(uint32_u *)v40 < v38) {
                sub_145d11c90(((struct s_140003fc0_0 *)(v40)), v38);
                v37 = (void *)v11->f0x20_64;
                v41 = *(uint16_u *)(((char *)(v37)) + v36 + 64);
                if (v41 == 0) goto continue_b48;
                v39 = (void *)self->f0xde8_64;
                v42 = v41;
            } else {
                v42 = v38;
            }
            v43 = ((char *)(v39)) + v32;
            if (*(uint64_u *)(((char *)(v43)) + 16) == 0) {
                v44 = ((char *)(v43)) + 12;
                *(uint32_u *)v44 = *(uint32_u *)v44 + v42;
            } else {
                v45 = 0;
                do {
                    v46 = self->f0xde8_64 + v32;
                    v47 = (void *)(v46 + 12);
                    v48 = *(uint32_u *)v47;
                    v49 = *(ptr_u *)(v46 + 16);
                    *(uint32_u *)v47 = v48 + 1;
                    if (v49 != NULL) {
                        v50 = ((char *)(v49)) + ((uint64_t)v48 << 3);
                        *(uint16_u *)v50 = 0;
                        *(uint32_u *)(((char *)(v50)) + 4) = 0x1ffff;
                        v37 = (void *)v11->f0x20_64;
                    }
                    v51 = v45 + 1;
                    v45 = v51;
                } while (v45 < *(uint16_u *)(((char *)(v37)) + v36 + 64));
            }
        continue_b48:
            v29 = v29 + 1;
        } while (v29 < v11->f0x28_16);
    }
    v52 = v11->f0x44_32;
    if (self->f0xe08_32 * 1392 / 100 < v52) {
        sub_142e0d2b0(((struct s_140c10c20_0 *)(((char *)((void *)self)) + 3592)), v52);
    }
    v53 = v11->f0x40_32;
    v54 = (void *)v11->f0x48_64;
    v55 = v53 << 4;
    if (v55 == 0) {
        v56 = 0;
    } else {
        v56 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v56 >> 4) * 1744 + (v56 & 0xf)))) break;
            v57 = v56 + 1;
            if (v55 == v57) {
                v56 = v55;
                break;
            }
            v56 = v57;
        }
    }
    v58 = (uint64_t)(v56 >> 4) * 1744 + (v56 & 0xf) * 108;
    if (v58 == (uint64_t)(v53 & 0xfffffff) * 1744) {
        return;
    }
    local_78 = (uint64_t)&self->f0xe08_32;
    local_88 = (uint64_t)v54;
    local_80 = v58 + 16 + (uint64_t)v54;
    v59 = ((struct s_140c10c20_0 *)(((char *)((void *)self)) + 3592));
    do {
        sub_145ecc5f0(((struct s_140be1380_0 *)(local_70)));
        v60 = *(uint32_u *)&g_14a1e8a10;
        *(uint8_t *)local_70 = 0;
        *(uint32_u *)&local_70[4] = v60;
        for (;;) {
            v61 = v59->f0x0_32;
            if (v61 != 0) {
                v62 = (void *)self->f0xe10_64;
                v63 = v61 - 1;
                v64 = *(uint32_u *)local_80;
                v65 = (uint8_t)v64 & 0x7f;
                v66 = (v64 >> 7) & v63;
                for (;;) {
                    v67 = ((char *)(v62)) + (uint64_t)v66 * 208;
                    v68 = *(uint128_t *)v67;
                    v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16((uint128_t)v65, (uint128_t)v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v69 != 0) {
                        v70 = (uint16_t)v69;
                        do {
                            v71 = ctz32(v70);
                            if (*(uint32_u *)(((char *)(v67)) + 16 + (uint64_t)v71 * 12) != v64) goto continue_141dd4050;
                            v59 = (struct s_141dd3b10_33 *)local_78;
                            v72 = (void *)local_88;
                            v73 = v61 << 4;
                            v74 = v71 | (v66 << 4);
                            if (v74 == v73) goto break_b86;
                            v75 = v74;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v62)) + (uint64_t)((uint32_t)v75 >> 4) * 208 + ((uint32_t)v75 & 0xf)))) goto break_b86;
                                if (v73 - 1 == (uint32_t)v75) goto break_b86;
                                v75 = (uint32_t)(v75 + 1);
                            }
                        continue_141dd4050:
                            v76 = (v70 - 1) & v70;
                            v70 = v76;
                        } while (v70 != 0);
                    }
                    v77 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                    if (v77 != 0) break;
                    v66 = (v66 + 1) & v63;
                }
                v78 = self->f0xe0c_32;
                v59 = (struct s_141dd3b10_33 *)local_78;
                if (v78 == v61 * 1392 / 100) {
                    v79 = v78;
                    goto continue_b74;
                }
                v80 = ctz32(v77);
                *(uint8_t *)(((char *)(v67)) + v80) = v65;
                self->f0xe0c_32 = self->f0xe0c_32 + 1;
                v81 = (v66 << 4) | v80;
                v82 = (void *)self->f0xe10_64;
                v83 = self->f0xe08_32 << 4;
                if (v81 != v83) {
                    v72 = (void *)local_88;
                    v84 = v81;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v82)) + (uint64_t)(v84 >> 4) * 208 + (v84 & 0xf)))) break;
                        v85 = v84 + 1;
                        if (v83 == v85) {
                            v84 = v83;
                            break;
                        }
                        v84 = v85;
                    }
                } else {
                    v84 = v81;
                    v72 = (void *)local_88;
                }
                v86 = (uint64_t)v82 + (uint64_t)(v84 >> 4) * 208 + (uint64_t)(v84 & 0xf) * 12;
                *(uint32_u *)(v86 + 16) = *(uint32_u *)local_80;
                *(uint64_u *)(v86 + 20) = *(uint64_u *)local_70;
                break;
            }
            v79 = 0;
        continue_b74:
            sub_142e0d2b0(v59, v79 << 1);
        }
    break_b86:
        if (v56 == v55) {
            v87 = v55;
            goto continue_b94;
        }
        v87 = v56 + 1;
        for (;;) {
            if (v87 >= v55) {
                if (v87 == v55) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v72)) + (uint64_t)(v87 >> 4) * 1744 + (v87 & 0xf)))) goto continue_b94;
            v87 = v87 + 1;
        }
        v87 = v55;
    continue_b94:
        v88 = (uint64_t)(v11->f0x40_32 & 0xfffffff) * 1744 + v11->f0x48_64;
        v89 = (uint64_t)(v87 & 0xf) * 108 + ((uint64_t)(v87 >> 4) * 1744 + (uint64_t)v72);
        local_80 = v89 + 16;
        v56 = v87;
    } while (v89 != v88);
    return;
}
