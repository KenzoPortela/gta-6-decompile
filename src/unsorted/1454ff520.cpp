#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ff520.h"
#include "unsorted/140005a50.h"
#include "unsorted/14041fe20.h"
#include "unsorted/140428560.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1404f8590.h"
#include "unsorted/140556310.h"
#include "unsorted/1405758b0.h"
#include "unsorted/1407cc710.h"
#include "unsorted/1411a4660.h"
#include "unsorted/1411a47b0.h"
#include "unsorted/1411a4aa0.h"
#include "unsorted/1431b9160.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145647140.h"

void class_1463d5e20::vf7(uint64_t a2)
{
    struct class_1463d5e20 *self = this;
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint16_t v1, v3, v22, v25, v27, v34, v41, v46;
    uint8_t v2, v14, v20, v32, v51;
    void *v4, *v5, *v10, *v23, *v24, *v26, *v33, *v35, *v42, *v44, *v47, *v48, *v49, *v52, *v53, *v63,
        *v64;
    struct class_14640af60 *v6;
    struct s_1454ff520_32 *v7;
    uint64_t v8, v9, v11, v12, v18, v19, v28, v36, v37, v38, v43, v56, v57, v58, v59, v60, v62, v65;
    struct class_1463d5e20 *v13;
    struct s_1454ff520_33 *v15;
    struct class_14640af60 *v16;
    uint32_t v17, v30, v54, v55;
    struct class_1463d5e20 *v21;
    struct s_1454ff520_34 *v29;
    uint128_t v31;
    struct class_1463d5e20 *v39;
    struct s_1454ff520_36 *v40;
    struct class_1463d5e20 *v45;
    struct s_1454ff520_37 *v50;
    int32_t v61;
    uint8_t local_298[8];
    uint8_t local_290[120];
    uint8_t local_218[448];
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
    local_58 = xmm6;
    if (self->f0x11e_8 != 0) {
        return;
    }
    v1 = self->f0x90_16;
    v2 = self->f0xf4_8;
    *(ptr_u *)&local_218[432] = self;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)self->f0x30_64;
        v5 = v4;
        v6 = ((struct class_14640af60 *)(*(ptr_u *)&g_149dc5d28));
        do {
            v7 = (struct s_1454ff520_32 *)sub_1411a4660(v6, *(uint32_u *)v5, *(uint32_u *)(((char *)(v5)) + 4));
            if (v7 != NULL) {
                VCALL(v7, 7)(v7, a2);
                v6 = ((struct class_14640af60 *)(*(ptr_u *)&g_149dc5d28));
                v1 = v1 + v7->f0x90_16;
            }
            self = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
            v5 = ((char *)(v5)) + 8;
        } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v2 << 3));
        v3 = self->f0x90_16;
    }
    __chkstk();
    v8 = (uint64_t)local_298 - ((uint32_t)(((uint64_t)v1 << 1) + 15) & 0xfffffff0);
    if (v3 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)self->f0x88_64;
        v9 = 0;
        do {
            v11 = v9 << 1;
            *(uint16_u *)(v8 + v11) = *(uint16_u *)(((char *)(v10)) + v11);
            v9 = v9 + 1;
        } while (v3 != v9);
    }
    v12 = self->vt->vf1(self, 0x718e0673);
    v13 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
    *(uint8_t *)&local_218[447] = v12;
    v14 = v13->f0xf4_8;
    if (v14 != 0) {
        v15 = (struct s_1454ff520_33 *)v13->f0x30_64;
        *(ptr_u *)&local_218[408] = ((char *)((void *)v15)) + ((uint64_t)v14 << 3);
        do {
            v16 = ((struct class_14640af60 *)(*(ptr_u *)&g_149dc5d28));
            v17 = v15->f0x0_32;
            *(ptr_u *)&local_218[416] = v15;
            v18 = ((uint64_t)(sub_1411a4660(v16, v17, v15->f0x4_32)));
            if (v18 == 0) goto continue_b63;
            v19 = VCALL(v18, 1)(v18, 0x718e0673);
            if (*(uint8_t *)&local_218[447] != (uint8_t)v19) goto continue_b63;
            v20 = *(uint8_t *)(v18 + 287);
            v21 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
            *(uint64_u *)&local_218[400] = v18;
            v21->f0x11f_8 = v21->f0x11f_8 & v20;
            v22 = *(uint16_u *)(v18 + 144);
            if (v22 != 0) {
                v23 = *(ptr_u *)(v18 + 136);
                v24 = *(ptr_u *)&g_14800a288;
                *(ptr_u *)&local_218[392] = ((char *)(v23)) + ((uint64_t)v22 << 1);
                v25 = v21->f0xf2_16;
                v26 = (void *)v21->f0x98_64;
                *(uint8_t *)&local_218[446] = v21->f0x119_8;
                *(ptr_u *)&local_218[424] = v26;
                do {
                    v27 = *(uint16_u *)v23;
                    v28 = (uint32_t)v9;
                    v29 = ((struct s_140005a50_0 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)v27 << 3))));
                    v30 = v29->f0x8_32;
                    if (v25 != 0) {
                        v31 = *(uint64_u *)*(uint64_u *)&local_218[416];
                        v18 = 0;
                        v32 = 0;
                        do {
                            v33 = ((char *)(v26)) + v18 * 24;
                            if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)v33, v31)) & v_eq32x4(xmm6, xmm6) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b37;
                            v34 = *(uint16_u *)(((char *)(v33)) + 16);
                            if (v34 != 0) {
                                v35 = *(ptr_u *)(((char *)(v33)) + 8);
                                v36 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v35)) + v36) == v30) {
                                        v32 = 1;
                                        break;
                                    }
                                    v36 = v36 + 4;
                                } while ((uint32_t)v34 << 2 != v36);
                            }
                            v26 = *(ptr_u *)&local_218[424];
                        continue_b37:
                            v18 = v18 + 1;
                        } while (v18 != v25);
                        if ((v32 & 1) != 0) goto L_b39;
                    } else {
                        v32 = 0;
                    }
                    if ((uint32_t)v9 != 0) {
                        if ((*(uint8_t *)&local_218[446] & 1) != 0) {
                            v37 = 0;
                            for (;;) {
                                if (*(uint64_u *)(((char *)(v24)) + ((uint64_t)*(uint16_u *)(v8 + v37) << 3)) == (uint64_t)v29) break;
                                v37 = v37 + 2;
                                if (v28 << 1 == v37) {
                                    v18 = 0;
                                    goto L_b25;
                                }
                                v18 = 0;
                            }
                        } else {
                            v38 = 0;
                            for (;;) {
                                if (*(uint32_u *)(*(uint64_u *)(((char *)(v24)) + ((uint64_t)*(uint16_u *)(v8 + v38) << 3)) + 8) == v30) break;
                                v38 = v38 + 2;
                                if (v28 << 1 == v38) {
                                    v18 = 0;
                                    goto L_b25;
                                }
                            }
                        }
                        v18 = (v18 & 0xffffffffffffff00) | 1;
                    L_b25:
                        v26 = *(ptr_u *)&local_218[424];
                        goto L_b26;
                    }
                L_b39:
                    v18 = 0;
                L_b26:
                    if (((v32 | (uint8_t)v18) & 1) == 0) {
                        *(uint16_u *)(v8 + (v28 << 1)) = v27;
                        v9 = (uint32_t)v9 + 1;
                    }
                    v23 = ((char *)(v23)) + 2;
                } while ((uint64_t)v23 != *(uint64_u *)&local_218[392]);
            }
            v39 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
            v40 = ((struct s_1454ff520_36 *)(*(ptr_u *)&local_218[400]));
            if (v39->f0x44_32 == 0) {
                v39->f0x44_32 = v40->f0x44_32;
            }
            if (v39->f0x48_32 == 0) {
                v39->f0x48_32 = v40->f0x48_32;
            }
            if (v39->f0x4c_32 == 0) {
                v39->f0x4c_32 = v40->f0x4c_32;
            }
            if (v39->f0x54_32 == 0) {
                v39->f0x54_32 = v40->f0x54_32;
            }
            if (v39->f0x5c_32 == 0) {
                v39->f0x5c_32 = v40->f0x5c_32;
            }
            if (v39->f0x58_8 == 0) {
                v39->f0x58_8 = v40->f0x58_8;
            }
            if (v39->f0x28_32 == 0) {
                v39->f0x28_32 = v40->f0x28_32;
            }
            if (v39->f0x2c_32 == 0) {
                v39->f0x2c_32 = v40->f0x2c_32;
            }
            v39->f0x3c_32 = v39->f0x3c_32 | v40->f0x3c_32;
            ((struct class_1463d5e20 *)(v39))->sub_1411a4aa0(((struct s_1411a4aa0_1 *)(v40)));
        continue_b63:
            v15 = (struct s_1454ff520_33 *)(*(uint64_u *)&local_218[416] + 8);
        } while ((uint64_t)v15 != *(uint64_u *)&local_218[408]);
        v13 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
    }
    v41 = v13->f0x90_16;
    v42 = (void *)v13->f0x88_64;
    if ((uint32_t)v9 <= v41) {
        v9 = v41;
    } else {
        if (v42 != NULL) {
            sub_144d9c130(((uint64_t)(v42)));
        }
        v43 = (uint32_t)(uint16_t)v9 << 1;
        v42 = (void *)sub_144f97130(v43);
        v13 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
        v13->f0x88_64 = (uint64_t)v42;
        memcpy(v42, ((void *)(v8)), v43);
        v13->f0x90_16 = v9;
    }
    v44 = (void *)v13->vt->vf9(v13);
    qsort(v42, (uint16_t)v9, 2, v44);
    v45 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
    *(uint64_u *)local_298 = 64;
    v46 = v45->f0x90_16;
    if (v46 != 0) {
        v47 = (void *)v45->f0x88_64;
        v48 = *(ptr_u *)&g_14800a288;
        v49 = v47;
        do {
            v50 = ((struct s_1454ff520_37 *)(*(ptr_u *)(((char *)(v48)) + ((uint64_t)*(uint16_u *)v49 << 3))));
            v51 = v50->f0x2d_8;
            if (v51 == 0) goto continue_b71;
            v52 = (void *)v50->f0x20_64;
            v53 = v52;
            for (;;) {
                v54 = *(uint32_u *)&local_298[4];
                if (v54 != 0) {
                    v55 = *(uint32_u *)v53;
                    v56 = (uint64_t)local_290;
                    v57 = (uint64_t)v54 << 3;
                    do {
                        if (*(uint32_u *)v56 == v55) {
                            v58 = v56 + 4;
                            *(uint32_u *)v58 = *(uint32_u *)v58 | *(uint32_u *)(((char *)(v53)) + 4);
                            goto L_b80;
                        }
                        v56 = v56 + 8;
                        v57 = v57 - 8;
                    } while (v57 != 0);
                }
                v59 = (uint64_t)v54 << 3;
                *(uint32_u *)&local_298[4] = v54 + 1;
                sub_1407cc710(local_290 + v59);
                v45 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
                v60 = (uint64_t)local_218 + v59;
                *(uint32_u *)(v60 - 120) = *(uint32_u *)v53;
                *(uint32_u *)(v60 - 116) = *(uint32_u *)(((char *)(v53)) + 4);
            L_b80:
                v53 = ((char *)(v53)) + 8;
                if ((uint64_t)v53 == (uint64_t)v52 + ((uint64_t)v51 << 3)) break;
            }
        continue_b71:
            v49 = ((char *)(v49)) + 2;
        } while ((uint64_t)v49 != (uint64_t)v47 + ((uint64_t)v46 << 1));
        v61 = *(uint32_u *)&local_298[4];
        if (v61 >= 1) {
            v45->f0xf5_8 = v61;
            v62 = (int64_t)v61 << 3;
            v63 = (void *)sub_144f97130(v62);
            if (v63 != NULL) {
                v64 = v63;
                v65 = v62;
                do {
                    sub_1407cc710(v64);
                    v64 = ((char *)(v64)) + 8;
                    v65 = v65 - 8;
                } while (v65 != 0);
            }
            v45 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
            v45->f0x18_64 = (uint64_t)v63;
            memcpy(v63, local_290, v62);
        }
    }
    ((struct class_1463d5e20 *)(v45))->sub_1454ffaf0();
    v45->f0x11e_8 = 1;
    return;
}

void class_1463d5e20::sub_1454ffaf0()
{
    uint32_t v1, v2, v3, v5, v11, v12, v18;
    void *v4, *v13, *v20, *v21;
    uint64_t v6, v7, v14, v15, v16, v17, v22, v23;
    uint8_t v8;
    struct s_1454ffaf0_32 *v9, *v10;
    uint16_t v19;
    uint32_t local_54;
    uint8_t local_50[17];

    v1 = *(uint32_u *)&g_148010bbc;
    v2 = this->f0x154_32;
    if (v2 < v1) {
        if (this->f0x150_32 >= v1) {
            v3 = v2;
            v4 = (void *)this->f0x158_64;
        } else {
            v4 = (void *)sub_144d9c140(2, (uint64_t)v1 << 1);
            v5 = this->f0x154_32;
            if (v5 != 0) {
                memcpy(v4, ((void *)(this->f0x158_64)), (uint64_t)v5 << 1);
            }
            v6 = this->f0x158_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            this->f0x158_64 = (uint64_t)v4;
            this->f0x150_32 = v1;
            v3 = this->f0x154_32;
        }
        if (v3 != v1) {
            v7 = (uint64_t)v3 << 1;
            memset(((char *)(v4)) + v7, (v7 & 0xffffffffffffff00) | 255, ((uint64_t)v1 << 1) - v7);
        }
    }
    this->f0x154_32 = v1;
    v8 = this->f0xf6_8;
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_1454ffaf0_32 *)this->f0x20_64;
    v10 = v9;
    do {
        v11 = v10->f0x0_32;
        local_54 = v11;
        sub_1411a47b0(((struct s_1400155c0_1 *)(local_50)), &local_54);
        v12 = *(uint32_u *)&local_50[12];
        v13 = *(ptr_u *)local_50;
        v14 = v12 & 0xf;
        v15 = v12 >> 4;
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint32_u *)(((char *)(v13)) + v15 * 144 + (v14 << 3) + 16) = v11;
        }
        v16 = *(uint8_t *)(((char *)(v13)) + v15 * 144 + (v14 << 3) + 20);
        v17 = ((uint64_t)(sub_1404f8ce0(*(uint64_u *)&g_149dc5d28, v10)));
        v18 = *(uint32_u *)&g_148010bac;
        v19 = 0xffff;
        if (v18 != 0) {
            v20 = *(ptr_u *)&g_148010bb0;
            v21 = v20;
            v22 = (uint64_t)v18 << 3;
            while (*(uint64_u *)v21 != v17) {
                if (v22 == 8) goto L_b16;
                v21 = ((char *)(v21)) + 8;
                v22 = v22 - 8;
            }
            v19 = ((uint32_t)(uint64_t)v21 - (uint32_t)(uint64_t)v20) >> 3;
        }
    L_b16:
        v23 = this->f0x158_64 + (v16 << 1);
        if (*(uint16_u *)v23 == 0xffff) {
            *(uint16_u *)v23 = v19;
        }
        v10 = ((struct s_140005a50_0 *)(((char *)((void *)v10)) + 12));
    } while ((uint64_t)v10 != (uint64_t)v9 + (uint64_t)v8 * 12);
    return;
}
