#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b2cb70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140054850.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1413fca50.h"
#include "unsorted/1414e9430.h"
#include "unsorted/1419d5110.h"
#include "unsorted/141b9b280.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14580ff60.h"
#include "unsorted/145850af0.h"
#include "unsorted/145850b50.h"

void class_1465a8b30::sub_141b2cb70()
{
    struct s_141b2cb70_32 *v1;
    struct s_141b2cb70_33 *v2, *v19;
    uint32_t v3, v16, v17, v18, v27, v31, v36, v37, v39, v54, v56;
    void *v4, *v9, *v15, *v29, *v32, *v34, *v40, *v42, *v44, *v45, *v46, *v48, *v50, *v52;
    uint16_t v5, v7, v10, v12, v13, v14;
    uint64_t v6, v8, v11, v25, v28, v30, v35, v38, v41, v49, v53, v55, v57;
    int32_t v20, v21, v26, v33, v43, v47, v51, v58;
    int64_t v22, v23;
    uint8_t v24;

    v1 = (struct s_141b2cb70_32 *)this->f0xf58_64;
    v2 = (struct s_141b2cb70_33 *)this->f0xf60_64;
    if ((void *)v1 != v2) {
        v2->f0x4_32 = 0;
        v3 = v1->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)v1->f0x8_64;
            sub_145850af0(v2, v3);
            memcpy(((void *)(v2->f0x8_64)), v4, ((uint64_t)v3 << 1) + ((uint64_t)v3 << 2));
            v2->f0x4_32 = v3;
        }
    }
    sub_141b2d550(((struct s_1414e9810_0 *)(((char *)((void *)v2)) + 16)), ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 16)));
    v5 = this->f0x48_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = this->f0x40_64 + v6 * 72;
            v9 = (void *)(v8 + 24);
            v10 = *(uint16_u *)v9;
            if (v10 == 0) goto continue_b15;
            v11 = 0;
            v12 = v10;
            do {
                *(uint8_t *)(*(uint64_u *)(v8 + 16) + v11 * 336 + 324) = 0;
                v13 = this->f0x82_16;
                if (v13 == 0) goto continue_b13;
                v14 = *(uint16_u *)(v8 + 60);
                v15 = *(ptr_u *)v8;
                v16 = *(uint16_u *)(v8 + 62) * v11;
                v17 = this->f0x80_16;
                v18 = v13;
                while (*(uint8_t *)(((char *)(v15)) + ((uint16_t)v17 + v16 - v14)) == 0) {
                    if (v18 == 1) goto continue_b13;
                    v17 = v17 + 1;
                    v18 = v18 - 1;
                }
                sub_1414e94a0(((struct s_140054850_0 *)(this->f0xf60_64)), (uint32_t)v11 | ((uint32_t)(uint8_t)v6 << 16));
                v12 = *(uint16_u *)v9;
            continue_b13:
                v11 = v11 + 1;
            } while (v11 < v12);
            v7 = this->f0x48_16;
        continue_b15:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v19 = (struct s_141b2cb70_33 *)this->f0xf60_64;
    v20 = v19->f0x4_32;
    if (v20 >= 1) {
        v21 = v20;
        while (v21 >= 1) {
            v22 = 0;
            v23 = 0;
            v24 = 0;
            do {
                v25 = v19->f0x8_64 + (uint64_t)(uint32_t)(v22 >> 48) * 6;
                if ((*(uint8_t *)(v25 + 4) & 0x20) != 0 && (*(uint8_t *)(v25 + 5) & 0x20) != 0) {
                    sub_141b2d1a0(v19, *(uint16_u *)v25, *(uint16_u *)(v25 + 2));
                    v21 = v19->f0x4_32;
                    v24 = 1;
                }
                v23 = v23 + 1;
                v22 = v22 + 281474976710656;
            } while (v23 < v21);
            if ((v24 & 1) == 0) break;
        }
    }
    sub_141b2cfc0(v19, 1);
    sub_141b2cfc0(v19, 2);
    sub_141b2cfc0(v19, 8);
    sub_141b2cfc0(v19, 16);
    v26 = v19->f0x14_32;
    if (v26 < 1) {
        v27 = 1;
        v28 = __clobbered_rdx;
    } else {
        v29 = (void *)v19->f0x18_64;
        v28 = this->f0x40_64;
        v30 = 0;
        v31 = 0;
        do {
            v32 = ((char *)(v29)) + (uint64_t)(uint32_t)(int16_t)v30 * 56;
            v33 = *(uint32_u *)(((char *)(v32)) + 4);
            if (v33 < 1) goto continue_b30;
            v34 = *(ptr_u *)(((char *)(v32)) + 8);
            v35 = 0;
            v31 = v31;
            do {
                v36 = *(uint32_u *)(((char *)(v34)) + (v35 << 2));
                v37 = *(uint32_u *)(*(uint64_u *)(v28 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v36 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v36 * 336 + 304);
                v31 = v31 > v37 ? v31 : v37;
                v35 = v35 + 1;
            } while ((uint64_t)v33 != v35);
        continue_b30:
            v30 = v30 + 1;
        } while (v30 != (uint64_t)v26);
        v27 = v31 + 1;
    }
    this->f0xf6c_32 = 0;
    v38 = this->f0xf70_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
        v39 = this->f0xf6c_32;
        v28 = __clobbered_rdx;
    } else {
        v39 = 0;
    }
    this->f0xf70_64 = 0;
    this->f0xf68_32 = 0;
    if (v39 >= v27) {
        this->f0xf6c_32 = v27;
        if (v27 != 0) {
            v40 = NULL;
            memset(v40, (v28 & 0xffffffffffffff00) | 255, (uint64_t)v27 << 1);
        }
    } else {
        sub_141b9b280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 3944)), v27);
        this->f0xf6c_32 = v27;
        v41 = __clobbered_rdx;
        v42 = (void *)this->f0xf70_64;
        memset(v42, (v41 & 0xffffffffffffff00) | 255, (uint64_t)v27 << 1);
    }
    v43 = v19->f0x14_32;
    if (v43 < 1) {
        return;
    }
    v44 = (void *)v19->f0x18_64;
    v45 = (void *)this->f0x40_64;
    v46 = (void *)this->f0xf70_64;
    v47 = 0;
    v48 = v44;
    do {
        v49 = (uint64_t)(uint32_t)(int16_t)v47 * 56;
        v50 = ((char *)(v44)) + v49;
        v51 = *(uint32_u *)(((char *)(v50)) + 4);
        if (v51 < 1) goto continue_b41;
        if (v51 != 1) {
            v52 = *(ptr_u *)(((char *)(v50)) + 8);
            v53 = 0;
            for (;;) {
                v54 = *(uint32_u *)(((char *)(v52)) + (v53 << 2));
                v53 = v53 + 1;
                v55 = *(uint64_u *)(((char *)(v45)) + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v54 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v54 * 336;
                *(uint16_u *)(((char *)(v46)) + ((uint64_t)*(uint32_u *)(v55 + 304) << 1)) = v47;
                *(uint8_t *)(v55 + 324) = 1;
                if ((uint64_t)v51 == v53) break;
            }
        } else {
            v56 = *(uint32_u *)*(uint64_u *)(((char *)(v48)) + v49 + 8);
            v57 = *(uint64_u *)(((char *)(v45)) + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v56 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v56 * 336;
            *(uint16_u *)(((char *)(v46)) + ((uint64_t)*(uint32_u *)(v57 + 304) << 1)) = v47;
            v48 = (void *)v19->f0x18_64;
            if ((uint8_t)sub_141b2cf30(((void *)(v19->f0x8_64)), v48, (uint16_t)v47) != 0) {
                *(uint8_t *)(v57 + 324) = 1;
            }
        }
    continue_b41:
        v58 = v47 + 1;
        v47 = v58;
    } while (v47 < v43);
    return;
}

int8_t sub_141b2cf30(void *a1, void *a2, int16_t a3)
{
    void *v1, *v3, *v4, *v8;
    int32_t v2;
    uint8_t v5;
    uint64_t v6, v7;

    v1 = ((char *)(a2)) + (uint64_t)(uint32_t)a3 * 56;
    v2 = *(uint32_u *)(((char *)(v1)) + 36);
    if (v2 > 0) {
        v3 = *(ptr_u *)(((char *)(v1)) + 40);
        v4 = ((char *)(a1)) + (uint64_t)(uint32_t)*(int16_u *)v3 * 6;
        if ((*(uint8_t *)(((char *)(v4)) + ((uint64_t)(*(uint16_u *)v4 == (uint16_t)a3) ^ 5)) & 0x60) != 0) {
            v5 = 1;
        } else {
            v6 = 0;
            for (;;) {
                if ((uint32_t)(v2 - 1) == v6) {
                    v7 = v2;
                    break;
                }
                v7 = v6 + 1;
                v8 = ((char *)(a1)) + (uint64_t)(uint32_t)*(int16_u *)(((char *)(v3)) + (v6 << 1) + 2) * 6;
                if ((*(uint8_t *)(((char *)(v8)) + ((uint64_t)(*(uint16_u *)v8 == (uint16_t)a3) ^ 5)) & 0x60) != 0) break;
                v6 = v7;
            }
            v5 = v7 < (uint64_t)v2;
        }
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_141b2cfc0(struct s_141b2cfc0_0 *a1, uint8_t a2)
{
    uint64_t r10;
    uint64_t r9;
    uint32_t v1, v3, v4, v15;
    uint8_t v2, v7, v8, v9, v11, v12, v14;
    uint64_t v5;
    void *v6, *v10, *v13;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ~a2;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0x8_64 + (uint64_t)v3 * 6;
        v6 = (void *)(v5 + 4);
        v7 = *(uint8_t *)v6;
        if ((v7 & a2) != 0) {
            v8 = v7 & v2;
            *(uint8_t *)v6 = v8;
            v9 = *(uint8_t *)(v5 + 5);
            r9 = (r9 & 0xffffffffffffff00) | v9;
            if ((v9 & a2) != 0) {
                v10 = (void *)(v5 + 5);
                v11 = (uint8_t)r9 & v2;
                *(uint8_t *)v10 = v11;
                r10 = ((uint64_t)v10 & 0xffffffffffffff00) | *(uint8_t *)v6;
                r9 = (r9 & 0xffffffffffffff00) | v11;
            } else {
                r10 = (r10 & 0xffffffffffffff00) | v8;
            }
        } else {
            v12 = *(uint8_t *)(v5 + 5);
            r9 = (r9 & 0xffffffffffffff00) | v12;
            if ((v12 & a2) == 0) {
                r10 = (r10 & 0xffffffffffffff00) | v7;
                goto continue_b4;
            }
            v13 = (void *)(v5 + 5);
            v14 = (uint8_t)r9 & v2;
            *(uint8_t *)v13 = v14;
            r10 = ((uint64_t)v13 & 0xffffffffffffff00) | *(uint8_t *)v6;
            r9 = (r9 & 0xffffffffffffff00) | v14;
        }
        if ((uint8_t)r10 == 0 && *(uint8_t *)(v5 + 5) == 0) {
            sub_141b2d050(a1, (uint16_t)v3);
            v3 = v3 - 1;
            v4 = a1->f0x4_32;
            r10 = __clobbered_r10;
            r9 = __clobbered_r9;
        }
    continue_b4:
        v15 = v3 + 1;
        v3 = v15;
    } while (v3 < v4);
    return;
}

int32_t sub_141b2d050(struct s_141b2d050_0 *a1, int16_t a2)
{
    void *v1, *v9, *v13, *v15, *v26, *v27, *v28;
    uint32_t v2, v5, v10, v11, v12, v17, v18, v20, v22, v23, v24, v25;
    uint64_t v3, v6, v7, v8, v14, v19, v21;
    int16_t v4;
    uint16_t v16;
    uint8_t local_40[16];

    v1 = (void *)a1->f0x8_64;
    v2 = a2;
    v3 = (uint64_t)v2 * 6;
    v4 = a1->f0x4_32 - 1;
    *(uint32_u *)&local_40[8] = *(uint32_u *)(((char *)(v1)) + v3);
    if (v4 == a2) {
        v5 = 2;
    } else {
        *(uint32_u *)&local_40[12] = *(uint32_u *)(((char *)(v1)) + (uint64_t)(uint32_t)v4 * 6);
        v5 = 4;
    }
    v6 = 0;
    do {
        v7 = (uint64_t)local_40 + (v6 << 1) + 8;
        v8 = a1->f0x18_64 + (uint64_t)(uint32_t)*(int16_u *)v7 * 56;
        v9 = (void *)(v8 + 36);
        v10 = *(uint32_u *)v9;
        if (v10 != 0) {
            v11 = 0;
            v12 = v10;
            do {
                v13 = *(ptr_u *)(v8 + 40);
                v14 = v11;
                v15 = ((char *)(v13)) + (v14 << 1);
                v16 = *(uint16_u *)v15;
                if (v16 == (uint16_t)a2) {
                    v17 = v12 - 1;
                    if (v17 != v11) {
                        *(uint16_u *)v15 = *(uint16_u *)(((char *)(v13)) + ((uint64_t)v17 << 1));
                        v14 = *(uint32_u *)v9 - 1;
                    }
                    *(uint32_u *)v9 = v14;
                    v11 = v11 - 1;
                    v12 = v14;
                } else if ((uint16_t)v4 == v16) {
                    *(uint16_u *)v15 = a2;
                }
                v18 = v11 + 1;
                v11 = v18;
            } while (v11 < v12);
        }
        v6 = v6 + 1;
        v19 = v5;
        if (v6 >= v19) continue;
        v20 = v6;
        do {
            v21 = (uint64_t)local_40 + ((uint64_t)v20 << 1) + 8;
            if (*(uint16_u *)v21 != *(uint16_u *)v7) goto continue_b15;
            v22 = v5 - 1;
            if (v22 != v20) {
                *(uint16_u *)v21 = *(uint16_u *)(local_40 + ((uint64_t)v22 << 1) + 8);
            }
            v20 = v20 - 1;
            v5 = v22;
        continue_b15:
            v23 = v20 + 1;
            v20 = v23;
        } while (v20 < v5);
        v19 = v5;
    } while (v6 < v19);
    v24 = a1->f0x4_32 - 1;
    if (v24 == v2) {
        v25 = v2;
    } else {
        v26 = (void *)a1->f0x8_64;
        v27 = ((char *)(v26)) + (uint64_t)v24 * 6;
        v28 = ((char *)(v26)) + v3;
        *(uint16_u *)(((char *)(v28)) + 4) = *(uint16_u *)(((char *)(v27)) + 4);
        *(uint32_u *)v28 = *(uint32_u *)v27;
        v25 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v25;
    return v25;
}

void sub_141b2d1a0(struct s_141b2d1a0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4, *v5, *v6, *v8, *v10, *v16, *v19, *v22, *v24, *v26, *v28, *v29, *v32, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40, *v44, *v55, *v56, *v62;
    uint32_t v2, v20, v23, v25, v30, v53, v64, v65, v66;
    uint16_t v3, v15, v18, v47, v50, v57, v58, v63;
    int32_t v7, v41;
    uint64_t v9, v11, v12, v14, v21, v27, v31, v33, v42, v43, v45, v46, v48, v49, v59, v60, v61;
    int16_t v13, v17, v54;
    uint8_t v51, v52;

    v1 = (void *)a1->f0x18_64;
    v2 = (int16_t)a2 < (int16_t)a3 ? a2 : a3;
    v3 = (int16_t)a2 > (int16_t)a3 ? a2 : a3;
    v4 = ((char *)(v1)) + (uint64_t)(uint32_t)(int16_t)v2 * 56;
    v5 = ((char *)(v1)) + (uint64_t)(uint32_t)(int16_t)v3 * 56;
    v6 = ((char *)(v5)) + 36;
    v7 = *(uint32_u *)v6;
    if (v7 >= 1) {
        v8 = ((char *)(v4)) + 32;
        v9 = v7;
        for (;;) {
            v10 = ((char *)(v5)) + 40;
            v11 = v9 << 1;
            v12 = *(uint64_u *)v10 + v11 - 2;
            v13 = *(uint16_u *)v12;
            v14 = a1->f0x8_64 + (uint64_t)(uint32_t)v13 * 6;
            v15 = *(uint16_u *)v14;
            v16 = (void *)(v14 + 2);
            v17 = v15 != v3 ? (uint16_t)v2 : *(uint16_u *)v16;
            v18 = v15 == v3 ? v2 : (uint32_t)v15;
            if (v18 == (uint16_t)v17) {
                sub_141b2d050(a1, (uint16_t)v13);
            } else {
                *(uint16_u *)v14 = v18;
                *(uint16_u *)v16 = v17;
                v19 = ((char *)(v4)) + 36;
                v20 = *(uint32_u *)v19;
                if (v20 != *(uint32_u *)v8) {
                    v21 = v20;
                } else {
                    sub_141b2d4e0(((struct s_140003fc0_0 *)(v8)), (v20 < 2 ? 1 : v20 >> 1) + v20);
                    v21 = *(uint32_u *)v19;
                }
                v22 = *(ptr_u *)(((char *)(v4)) + 40);
                *(uint32_u *)v19 = v21 + 1;
                *(uint16_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 1)) = *(uint16_u *)v12;
                v23 = *(uint32_u *)v6;
                if (v9 != v23) {
                    v24 = *(ptr_u *)v10;
                    *(uint16_u *)(((char *)(v24)) + v11 - 2) = *(uint16_u *)(((char *)(v24)) + ((uint64_t)(v23 - 1) << 1));
                    v25 = *(uint32_u *)v6;
                } else {
                    v25 = v23;
                }
                *(uint32_u *)v6 = v25 - 1;
            }
            if (v9 > 1) {
                v9 = v9 - 1;
            } else {
                break;
            }
        }
    }
    v26 = ((char *)(v5)) + 4;
    if (*(uint32_u *)v26 != 0) {
        v27 = 0;
        do {
            v28 = *(ptr_u *)(((char *)(v5)) + 8);
            v29 = ((char *)(v4)) + 4;
            v30 = *(uint32_u *)v29;
            if (v30 == *(uint32_u *)v4) {
                sub_1413fd7f0(((struct s_1413fd4c0_0 *)(v4)), (v30 > 1 ? v30 >> 1 : 1) + v30);
                v31 = *(uint32_u *)v29;
            } else {
                v31 = v30;
            }
            v32 = *(ptr_u *)(((char *)(v4)) + 8);
            *(uint32_u *)v29 = v31 + 1;
            v33 = v27 + 1;
            *(uint32_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 2)) = *(uint32_u *)(((char *)(v28)) + (v27 << 2));
            v27 = v33;
        } while (v27 < *(uint32_u *)v26);
    }
    *(uint32_u *)v6 = 0;
    v34 = ((char *)(v5)) + 48;
    v35 = ((char *)(v5)) + 40;
    v36 = *(ptr_u *)v35;
    if (((v36 == NULL) | (v34 == v36)) == 0) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    *(ptr_u *)v35 = v34;
    *(uint32_u *)(((char *)(v5)) + 32) = 4;
    *(uint32_u *)v26 = 0;
    v37 = ((char *)(v5)) + 16;
    v38 = ((char *)(v5)) + 8;
    v39 = *(ptr_u *)v38;
    if (v37 != v39 && v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    *(ptr_u *)v38 = v37;
    *(uint32_u *)v5 = 4;
    v40 = ((char *)(v4)) + 36;
    v41 = *(uint32_u *)v40;
    if (v41 < 2) {
        sub_145850b50(a1, v3); return;
    }
    v42 = 0;
    v43 = (uint32_t)v41;
    do {
        v44 = ((char *)(v4)) + 40;
        v45 = (uint32_t)*(int16_u *)(*(uint64_u *)v44 + (v42 << 1));
        v46 = a1->f0x8_64 + v45 * 6;
        v47 = *(uint16_u *)v46;
        if (v47 != (uint16_t)v2) {
            v48 = 5;
            v49 = 4;
            v50 = v47;
        } else {
            v48 = 4;
            v49 = 5;
            v50 = *(uint16_u *)(v46 + 2);
        }
        v42 = v42 + 1;
        if (v42 >= (uint32_t)v43) continue;
        v51 = *(uint8_t *)(v46 + v48);
        v52 = *(uint8_t *)(v46 + v49);
        v53 = v42;
        do {
            v54 = *(uint16_u *)(*(uint64_u *)v44 + ((uint64_t)v53 << 1));
            v55 = (void *)a1->f0x8_64;
            v56 = ((char *)(v55)) + (uint64_t)(uint32_t)v54 * 6;
            v57 = *(uint16_u *)v56;
            if (v57 != (uint16_t)v2) {
                v58 = v57;
                v59 = 5;
                v60 = 4;
            } else {
                v58 = *(uint16_u *)(((char *)(v56)) + 2);
                v59 = 4;
                v60 = 5;
            }
            if (v50 == v58) {
                v61 = (v45 << 1) + (v45 << 2);
                v62 = ((char *)(v55)) + v61;
                v63 = *(uint16_u *)v62;
                v64 = *(uint8_t *)(((char *)(v56)) + v60) | v52;
                v65 = *(uint8_t *)(((char *)(v56)) + v59) | v51;
                *(uint8_t *)(((char *)(v62)) + 4) = v63 == (uint16_t)v2 ? v65 : v64;
                *(uint8_t *)(a1->f0x8_64 + v61 + 5) = v63 != (uint16_t)v2 ? v65 : v64;
                sub_141b2d050(a1, (uint16_t)v54);
                v53 = v53 - 1;
                v43 = *(uint32_u *)v40;
            }
            v66 = v53 + 1;
            v53 = v66;
        } while (v53 < (uint32_t)v43);
    } while ((int64_t)v42 < (int32_t)(v43 - 1));
    sub_145850b50(a1, v3); return;
}

void sub_141b2d4e0(struct s_141b2d4e0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 5) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(2, (uint64_t)a2 << 1);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 1);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

struct s_141b2d550_0 *sub_141b2d550(struct s_141b2d550_0 *a1, struct s_141b2d550_1 *a2)
{
    uint32_t v1, v8, v14, v19;
    void *v2, *v4, *v5, *v6, *v7, *v9, *v12, *v13, *v15, *v17, *v18, *v20, *v22;
    uint64_t v3, v11, v16, v21;
    struct s_141b2d550_32 *v10;
    uint64_t local_58;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)(a1->f0x8_64 + 48);
        v3 = (uint64_t)v1 * 56;
        for (;;) {
            *(uint32_u *)(((char *)(v2)) - 12) = 0;
            v4 = ((char *)(v2)) - 8;
            v5 = *(ptr_u *)v4;
            if (v2 != v5 && v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            *(uint32_u *)(((char *)(v2)) - 16) = 4;
            *(uint64_u *)v4 = 0;
            *(uint32_u *)(((char *)(v2)) - 44) = 0;
            v6 = ((char *)(v2)) - 40;
            v7 = *(ptr_u *)v6;
            if (((v7 == NULL) | ((uint64_t)v2 - 32 == (uint64_t)v7)) == 0) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)(((char *)(v2)) - 48) = 4;
            *(uint64_u *)v6 = 0;
            if (v3 == 56) break;
            v2 = ((char *)(v2)) + 56;
            v3 = v3 - 56;
        }
    }
    a1->f0x4_32 = 0;
    v8 = a2->f0x4_32;
    if (v8 == 0) {
        return a1;
    }
    v9 = (void *)a2->f0x8_64;
    sub_14580ff60(a1, v8);
    v10 = (struct s_141b2d550_32 *)a1->f0x8_64;
    v11 = 48;
    for (;;) {
        if (v10 == NULL) goto continue_b11;
        v12 = ((char *)((void *)v10)) + 16;
        v10->f0x8_64 = (uint64_t)v12;
        v10->f0x0_64 = 4;
        v13 = ((char *)(v9)) + v11;
        v14 = *(uint32_u *)(((char *)(v13)) - 44);
        if (v14 != 0) {
            v15 = *(ptr_u *)(((char *)(v13)) - 40);
            v16 = (uint64_t)v14 << 2;
            if (v14 > 4) {
                local_58 = (uint64_t)v15;
                v17 = (void *)sub_144d9c140(2, v16);
                if (v17 == NULL) {
                    v17 = v12;
                }
                v10->f0x8_64 = (uint64_t)v17;
                v10->f0x0_32 = v14;
                v12 = v17;
            }
            memcpy(v12, v15, v16);
            v10->f0x4_32 = v14;
        }
        v18 = ((char *)((void *)v10)) + 48;
        v10->f0x28_64 = (uint64_t)v18;
        v10->f0x20_64 = 4;
        v19 = *(uint32_u *)(((char *)(v13)) - 12);
        if (v19 == 0) goto continue_b11;
        v20 = *(ptr_u *)(((char *)(v13)) - 8);
        v21 = (uint64_t)v19 << 1;
        if (v19 > 4) {
            v22 = (void *)sub_144d9c140(2, v21);
            if (v22 == NULL) {
                v22 = v18;
            }
            v10->f0x28_64 = (uint64_t)v22;
            v10->f0x20_32 = v19;
            v18 = v22;
        }
        memcpy(v18, v20, v21);
        v10->f0x24_32 = v19;
    continue_b11:
        if ((uint64_t)v8 * 0xffffffffffffffc8 + v11 != -8) {
            v10 = ((struct s_141b2d550_32 *)(((char *)((void *)v10)) + 56));
            v11 = v11 + 56;
        } else {
            break;
        }
    }
    a1->f0x4_32 = v8;
    return a1;
}
