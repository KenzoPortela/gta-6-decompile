#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cb6520.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004850.h"
#include "unsorted/140005030.h"
#include "unsorted/140006c10.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/140058f30.h"
#include "unsorted/14006d100.h"
#include "unsorted/140080df0.h"
#include "unsorted/140094900.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401898e0.h"
#include "unsorted/14018a240.h"
#include "unsorted/1401f1590.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403309d0.h"
#include "unsorted/140661a20.h"
#include "unsorted/14067b160.h"
#include "unsorted/1406f8830.h"
#include "unsorted/14079e3b0.h"
#include "unsorted/140ea5ec0.h"
#include "unsorted/1412129f0.h"
#include "unsorted/141bcd610.h"
#include "unsorted/141e09120.h"
#include "unsorted/141fb5df0.h"
#include "unsorted/141fd1ff0.h"
#include "unsorted/1423692f0.h"
#include "unsorted/142db63a0.h"
#include "unsorted/142e46940.h"
#include "unsorted/1438cfb70.h"
#include "unsorted/1438cfc10.h"
#include "unsorted/1449f26a0.h"
#include "unsorted/144a19bc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144edc640.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"
#include "unsorted/14522d0a0.h"
#include "unsorted/1452fe1a0.h"
#include "unsorted/145478af0.h"
#include "unsorted/14548bea0.h"
#include "unsorted/14552d120.h"
#include "unsorted/145c19700.h"

void class_1463536a0::vf17(struct s_140001440_32 *a2)
{
    void *v1;
    struct s_142cb6520_32 *v2;
    uint32_t v3, v4, v5, v7, v10, v11, v12, v14, v16, v17;
    uint64_t v6, v8, v13;
    struct s_142cb6520_33 *v9;
    struct s_142cb6520_34 *v15;
    uint64_t local_50;
    uint8_t local_48[16];

    v1 = ((char *)((void *)this)) + 56;
    this->f0x3c_32 = 0;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_48)), a2);
    v2 = (struct s_142cb6520_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_48)));
    if (v2 == NULL) {
        local_50 = (uint64_t)a2;
        sub_1401898e0(((struct s_140003fc0_0 *)(v1)), &local_50);
    } else {
        local_50 = ((uint64_t)(sub_144f92f40(v2->f0xc_32, ((void *)(v2->f0x10_64)), v2->f0x1c_32)));
        sub_1401898e0(((struct s_140003fc0_0 *)(v1)), &local_50);
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = v3;
            v5 = 0;
            do {
                v6 = ((uint64_t)(sub_144f92f40(v4, ((void *)(v2->f0x10_64)), v5)));
                local_50 = v6;
                v7 = *(uint32_u *)this->f0x40_64;
                if (v7 == 0x1ffff) {
                    v8 = 0;
                } else {
                    v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v10 = v7 & 0x1ffff;
                    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                    if ((~v11 & v9->f0x30_32) != 0) {
                        v8 = 0;
                    } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                        v8 = 0;
                    } else {
                        v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
                    }
                }
                if (v6 != v8) {
                    sub_14018a240(((struct s_140003fc0_0 *)(v1)), &local_50);
                    v4 = v2->f0xc_32;
                }
                v12 = v5 + 1;
                v5 = v12;
            } while (v5 < v4);
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
    this->f0x134_32 = *(uint32_u *)&g_14abbef40;
    this->f0x21e_8 = this->f0x21e_8 | 8;
    if (this->f0x4c_32 != 1) {
        v13 = 0;
        this->sub_142cb7480(a2, v13);
        return;
    }
    v14 = *(uint32_u *)this->f0x50_64;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
            v13 = v16 * v15->f0x8_32 + v15->f0x0_64;
            this->sub_142cb7480(a2, v13);
            return;
        }
    }
    v13 = 0;
    this->sub_142cb7480(a2, v13);
    return;
}

int32_t class_1463536a0::vf18(struct s_140001440_32 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v12, v14, v19;
    struct s_142cb66b0_32 *v2;
    struct s_142cb66b0_33 *v3;
    uint64_t v8, v10, v13, v16, v17;
    void *v9, *v11;
    uint8_t v15;
    struct s_142cb66b0_34 *v18;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = a2->f0x9c_32;
    if (sub_14548bea0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_142cb66b0_32 *)sub_144eb3750(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_14522d0a0(v2->f0x9c_32) != 0) {
            return 0;
        }
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = this->f0x150_32;
    local_5c = this->f0x214_32;
    v5 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000;
    *(uint128_t *)local_58 = 0;
    v7 = this->f0x3c_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 2;
        *(uint64_u *)&local_58[16] = this->f0x40_64;
        v9 = (void *)sub_144d9c140(4, v8);
        *(ptr_u *)&local_58[8] = v9;
        if (v9 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)local_58 = v7;
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            if (v11 != NULL) {
                *(uint32_u *)v11 = *(uint32_u *)(*(uint64_u *)&local_58[16] + v10);
            }
            v10 = v10 + 4;
        } while (v8 != v10);
        *(uint32_u *)&local_58[4] = v7;
    } else {
        v9 = NULL;
    }
    v12 = this->f0x154_32;
    if (v12 == 2 || (v12 == 0 && this->f0x218_32 - 5 <= 2)) {
        v13 = this->sub_141fd1ff0();
        v14 = a2->f0x9c_32;
        v15 = v13;
        if ((uint8_t)sub_14006d100(v14) != 0) {
            v16 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            v17 = 2;
        } else {
            v18 = (struct s_142cb66b0_34 *)sub_144edc640(v14);
            if (v18 == NULL) {
                v16 = 0;
                v17 = 2;
            } else {
                if (v18->f0x20_32 != 0) {
                    v19 = 0;
                    goto L_b15;
                }
                v16 = 0;
                v17 = 2;
            }
        }
    } else {
        v15 = (uint8_t)this->sub_141fd1ff0();
        v16 = 0;
        v17 = 0;
    }
    this->sub_142cb6db0(local_5c, v6 | v5, v17, (uint8_t)v16, v15, v4, ((uint64_t)(local_58)));
    this->f0x144_32 = *(uint32_u *)&g_14abbef40;
    this->f0x21e_8 = this->f0x21e_8 | 5;
    v19 = (v16 & 0xffffffffffffff00) | 1;
L_b15:
    if (v9 == NULL) {
        return v19;
    }
    sub_144d9c130(((uint64_t)(v9)));
    return v19;
}

void *class_1463536a0::vf22(void *a2)
{
    *(uint32_u *)a2 = this->f0x1d4_32;
    return a2;
}

int32_t class_1463536a0::vf25(uint64_t a2)
{
    struct s_142cb68a0_32 *v1;
    uint32_t v2;
    uint8_t local_20[16];

    sub_144f92f10(((struct s_140d885d0_0 *)(local_20)), ((void *)(a2)));
    v1 = (struct s_142cb68a0_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_20)));
    if (v1 == NULL || v1->f0xc_32 <= this->f0x1f4_32) {
        v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
    return v2;
}

void sub_142cb68f0(uint64_t a1, struct s_142cb68f0_1 *a2)
{
    sub_142cb6910(((struct s_140004850_16 *)(a2->f0x20_64)), a2->f0x9c_32); return;
}

struct class_14659e650 *class_1463536a0__vf39(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a0f2a8));
}

int8_t sub_142cb6910(struct s_142cb6910_0 *a1, uint32_t a2)
{
    struct s_142cb6910_32 *v1;
    struct s_142cb6910_33 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_142cb6910_32 *)sub_144e59150(a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_142cb6910_33 *)v1->f0x88_64;
    }
    v3 = ((uint64_t)(sub_144e929d0(a1->f0x5c_32)));
    if (v3 == 0 || (*(uint8_t *)(v3 + 153) & 7) != 6 || (*(uint8_t *)(v3 + 660) & 2) == 0) {
        v4 = 0;
    } else if (v2 == NULL) {
        v4 = 1;
    } else {
        v4 = v2->f0xf1_8;
    }
    return v4;
}

int32_t class_1463536a0::sub_142cb6970(struct s_1400016d0_33 *a2)
{
    struct s_142cb6970_32 *v1;
    uint32_t v2, v5, v7, v10, v12, v14, v32;
    void *v3, *v4, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31;
    struct s_142cb6970_33 *v6;
    struct s_142cb6970_34 *v8;
    uint64_t v9, v11, v15;
    uint8_t local_90[72];
    uint8_t local_48[24];

    if ((this->f0x94_32 | this->f0x84_32) == 0) {
        return 0;
    }
    v1 = (struct s_142cb6970_32 *)sub_144dc1e80(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0xc8_64;
    v4 = ((char *)((void *)this)) + 128;
    v5 = 0;
    do {
        v6 = (struct s_142cb6970_33 *)sub_14552d120(v2, v3, v5);
        if (v6 == NULL || (v6->f0x50_32 & 0xfffffffe) != 2) goto continue_142cb6a00;
        v7 = v6->f0x74_32;
        if ((~v7 & 0x3fffff) == 0) goto continue_142cb6a00;
        v8 = (struct s_142cb6970_34 *)sub_144e929d0(v7);
        if (v8 == NULL) goto continue_142cb6a00;
        if ((v8->f0x99_8 & 7) != 6) goto continue_142cb6a00;
        v9 = v8->f0x60_64;
        sub_142cb6ba0(((struct s_142cb6ba0_0 *)(local_90)), a2, v4, ((char *)((void *)this)) + 144);
        *(uint8_t *)&local_90[48] = 1;
        sub_14067b3e0(((struct class_14639df50 *)(local_90)), ((void *)(v9)));
        sub_141e09120(((struct s_140094bc0_1 *)(local_48)), a2->f0x9c_32, ((struct s_1400ca9a0_35 *)(local_90)));
        v10 = *(uint32_u *)&local_48[12];
        *(uint32_u *)&local_48[12] = 0;
        v11 = *(uint64_u *)&local_48[16];
        v12 = (v9 & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v13 = *(ptr_u *)&local_90[64];
        v14 = *(uint32_u *)&local_90[56];
        if (v14 != 0) {
            v15 = 0;
            do {
                v16 = ((char *)(v13)) + v15;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v16)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v16)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v16)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v16)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v16)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v16)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v16)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v16)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v16)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v16)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v16)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v16)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v16)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v16)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v16)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v15 = v15 + 144;
            } while (((uint64_t)v14 << 4) + ((uint64_t)v14 << 7) != v15);
            v13 = *(ptr_u *)&local_90[64];
        }
        *(uint32_u *)&local_90[60] = 0;
        if (v13 == NULL) {
            return v12;
        }
        sub_144d9c130(((uint64_t)(v13)));
        return v12;
    continue_142cb6a00:
        v32 = v5 + 1;
        v5 = v32;
    } while (v2 != v5);
    return 0;
}

struct s_142cb6ba0_0 *sub_142cb6ba0(struct s_142cb6ba0_0 *a1, struct s_142cb6ba0_1 *a2, void *a3, void *a4)
{
    uint64_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = (uint64_t)a4;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, &g_14678d1bb,   &v1);
    a1->f0x18_64 = v1;
    sub_141bcd610(((char *)((void *)a1)) + 32, *(uint32_u *)(a2->f0x20_64 + 92));
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_16 = 0;
    return a1;
}

struct s_142cb6c00_0 *sub_142cb6c00(struct s_142cb6c00_0 *a1, uint64_t a2, struct s_142cb6c00_2 *a3)
{
    void *v1, *v2;

    sub_1406f8830(((struct s_14012e600_0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 8;
    *(uint128_u *)v1 = 0;
    a1->f0x0_64 = a2;
    v2 = (void *)a3->f0x8_64;
    sub_145c19700(((struct s_140003fc0_0 *)(v1)), 0, v2, ((char *)(v2)) + ((uint64_t)a3->f0x4_32 << 3));
    return a1;
}

void sub_142cb6c50(struct s_142cb6c50_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v10, v11, v14, v15;
    void *v6, *v12, *v13, *v16, *v17;
    struct s_140ea5ec0_0 *v8;
    struct s_140ea5ec0_1 *v9;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = (struct s_140ea5ec0_0 *)(v3 + 8);
            v9 = ((struct s_140058f30_0 *)(((char *)(v6)) + 8));
            v10 = v7;
            do {
                if ((uint64_t)v8 != 8) {
                    *(uint64_u *)(((char *)((void *)v8)) - 8) = *(uint64_u *)(((char *)((void *)v9)) - 8);
                    *(uint128_u *)v8 = 0;
                    sub_140ea5ec0(v8, v9);
                }
                v8 = ((struct s_140058f30_0 *)(((char *)((void *)v8)) + 24));
                v9 = ((struct s_140058f30_0 *)(((char *)((void *)v9)) + 24));
                v10 = v10 - 24;
            } while (v10 != 0);
            v11 = 0;
            do {
                v12 = ((char *)(v6)) + v11;
                *(uint32_u *)(((char *)(v12)) + 12) = 0;
                v13 = ((char *)(v12)) + 16;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(((char *)(v12)) + 8) = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 24;
            } while (v7 != v11);
        }
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == 0) {
        return;
    }
    v16 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 24);
    v17 = ((char *)(v16)) + 8;
    *(uint64_u *)v16 = *(uint64_u *)a2;
    *(uint128_u *)v17 = 0;
    sub_140ea5ec0(((struct s_140058f30_0 *)(v17)), ((struct s_140058f30_0 *)(((char *)(a2)) + 8))); return;
}

uint64_t class_1463536a0::sub_142cb6db0(uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v4, v9, v10, v13, v18, v19, v20, v21, v32, v35, v37, v39, v40, v41, v42, v44, v48, v53,
        v56, v58, v60, v61;
    struct s_142cb6db0_32 *v2;
    uint16_t v3;
    bool v5, v15, v27;
    void *v6, *v11, *v14, *v29, *v30, *v31, *v33, *v34, *v38, *v43, *v45, *v49, *v50, *v52, *v55;
    uint8_t v7;
    struct s_142cb6db0_33 *v8;
    uint64_t v12, v16, v24, v25, v26, v28, v46, v47, v51, v54;
    struct class_1463536a0 *v17;
    struct s_142cb6db0_34 *v22;
    struct s_142cb6db0_35 *v23;
    struct s_142cb6db0_36 *v36;
    struct s_142cb6db0_37 *v57;
    struct s_142cb6db0_38 *v59;
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint8_t local_1e8[305];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = a2 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return v1;
    }
    v2 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return (uint64_t)v2;
    }
    if (((v3 != 0) | v5) == 0) {
        return (uint64_t)v2;
    }
    v6 = (void *)v2->f0x0_64;
    v7 = v6 == NULL;
    if (((a3 == 0x1ffff) | v7) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v7;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v9 = a3 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return v9;
    }
    if ((v10 & 0x7fe0000) != (a3 & 0xfffe0000)) {
        return v9;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return v9;
    }
    v12 = v9 * v8->f0x8_32;
    v13 = a4;
    local_200 = (uint64_t)this;
    v14 = ((char *)(v11)) + v12;
    v15 = (uint32_t)a4 != 2;
    if ((v15 | a5) != 0) {
        v13 = a4;
    } else {
        v16 = ((uint64_t)(sub_14079e3b0(*(uint32_u *)(((char *)(v14)) + 156))));
        v17 = (struct class_1463536a0 *)local_200;
        if (v16 != 0) {
            v2 = (struct s_142cb6db0_32 *)sub_142e47550(((struct s_1418ef7a0_0 *)(v16 + 88)), ((struct s_1400095e0_32 *)(((char *)((void *)v17)) + 200)), v17->f0x78_32);
            if ((uint8_t)(uint64_t)v2 == 0) {
                return (uint64_t)v2;
            }
        }
    }
    if (((a6 ^ 1) | (v13 != 2)) == 0) {
        v2 = (struct s_142cb6db0_32 *)((struct class_1463536a0 *)(local_200))->sub_142cb6970(((struct s_1400016d0_33 *)(v14)));
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
    }
    *(v256_u *)&local_1e8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1e8[40] = 0;
    *(ptr_u *)local_1e8 = (void *)&g_146714218;
    *(uint128_t *)&local_1e8[48] = 0;
    *(uint32_u *)&local_1e8[64] = 0x104083;
    *(uint128_u *)&local_1e8[72] = 0;
    *(uint32_u *)&local_1e8[88] = 0;
    *(uint64_u *)&local_1e8[92] = 0xbf800000;
    *(uint8_t *)&local_1e8[100] = 0;
    *(v256_u *)&local_1e8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1e8[168] = 0;
    *(uint8_t *)&local_1e8[184] = 0;
    *(uint128_t *)&local_1e8[192] = 0;
    *(uint32_u *)&local_1e8[208] = 0;
    *(uint64_u *)&local_1e8[212] = 0x42700000;
    *(uint8_t *)&local_1e8[220] = 0;
    *(uint128_t *)&local_1e8[224] = 0;
    *(uint32_u *)&local_1e8[244] = 0;
    *(v256_u *)&local_1e8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1e8[92] = 0x40800000;
    *(uint32_u *)&local_1e8[212] = 0x42700000;
    *(uint32_u *)&local_1e8[240] = 0x1ffff;
    local_a8 = 0;
    local_98 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_98, &local_a8) == 0) {
        *(uint32_u *)&local_1e8[244] = 0;
    }
    v18 = a7;
    *(uint128_t *)&local_1e8[272] = 0;
    *(uint128_t *)&local_1e8[128] = 0;
    local_88 = *(uint128_u *)(((char *)(v6)) + (uint64_t)v4 * 52);
    sub_1452fe1a0(local_1e8, &local_88);
    *(uint32_u *)&local_1e8[92] = 0x41a00000;
    v19 = *(uint32_u *)&local_1e8[64];
    if ((~v19 & 0x40001000) != 0) {
        *(uint32_u *)&local_1e8[64] = v19 | 0x40001000;
    }
    v20 = v18 - 1;
    if (v20 > 2) {
        v21 = 2;
    } else {
        v21 = *(uint32_u *)(g_146369a68 + ((uint64_t)v20 << 2));
    }
    v22 = ((struct s_142cb6db0_34 *)(*(ptr_u *)&g_14ab56668));
    v23 = (struct s_142cb6db0_35 *)a8;
    v24 = v22->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) break;
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = v22->f0x20_64;
        v27 = v24 == v26;
        v22->f0x20_64 = v27 ? (*(uint32_u *)(v22->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000) : v26;
        if (v24 == v26) {
            v22->f0x10_32 = v22->f0x10_32 + 1;
            v28 = v22->f0x28_64 + v25;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v22->f0x30_32;
            v29 = (void *)v22->f0x0_64;
            if (v29 == NULL) break;
            v30 = ((char *)(v29)) + v22->f0x8_32 * (uint32_t)v24;
            if (v22->f0x18_64 != 0) {
                sub_14004c030(((struct class_146628a10 *)(v22)), v30);
            }
            ((struct class_1466c0820 *)((struct class_1466c0820 *)v30))->ctor(((struct s_140fdecc0_1 *)(local_1e8)), (uint32_t)a4, v21);
            v31 = (void *)local_200;
            v32 = v23->f0x4_32;
            if (v32 != 0) {
                v33 = (void *)v23->f0x8_64;
                v34 = v33;
                do {
                    v35 = *(uint32_u *)v34;
                    if (v35 == 0x1ffff) goto continue_b38;
                    v36 = ((struct s_142cb6db0_36 *)(*(ptr_u *)&g_14abb6918));
                    v37 = v35 & 0x1ffff;
                    v38 = (void *)v36->f0x28_64;
                    v39 = *(uint32_u *)(((char *)(v38)) + ((uint64_t)v37 << 2));
                    if ((~v39 & v36->f0x30_32) != 0 || (v39 & 0x7fe0000) != (v35 & 0xfffe0000) || v36->f0x0_64 == 0) goto continue_b38;
                    v40 = v36->f0x8_32;
                    v41 = (v37 * v40 / v40) & 0x1ffff;
                    v42 = *(uint32_u *)(((char *)(v38)) + ((uint64_t)v41 << 2)) & 0xfffe0000;
                    v43 = ((char *)(v30)) + 668;
                    v44 = *(uint32_u *)v43;
                    v45 = ((char *)(v30)) + 664;
                    if (v44 == *(uint32_u *)v45) {
                        v46 = (v44 < 2 ? 1 : v44 >> 1) + v44;
                        local_1f8 = v46;
                        v47 = sub_144d9c140(4, v46 << 2);
                        v48 = *(uint32_u *)v43;
                        v49 = ((char *)(v30)) + 672;
                        v50 = *(ptr_u *)v49;
                        if (v48 != 0) {
                            v51 = 0;
                            do {
                                v52 = (void *)(v47 + v51);
                                if (v52 != NULL) {
                                    *(uint32_u *)v52 = *(uint32_u *)(((char *)(v50)) + v51);
                                }
                                v51 = v51 + 4;
                            } while ((uint64_t)v48 << 2 != v51);
                            v50 = *(ptr_u *)v49;
                        }
                        if (v50 != NULL) {
                            sub_144d9c130(((uint64_t)(v50)));
                        }
                        v53 = local_1f8;
                        *(uint64_u *)v49 = v47;
                        v31 = (void *)local_200;
                        *(uint32_u *)v45 = v53;
                        v54 = *(uint32_u *)v43;
                    } else {
                        v54 = v44;
                        v47 = *(uint64_u *)(((char *)(v30)) + 672);
                    }
                    *(uint32_u *)v43 = v54 + 1;
                    if (v47 != 0) {
                        *(uint32_u *)(v47 + ((uint64_t)(uint32_t)v54 << 2)) = v42 | v41;
                    }
                    v55 = ((char *)(v30)) + 776;
                    if (*(uint8_t *)v55 == 0) {
                        *(uint8_t *)v55 = 1;
                    }
                continue_b38:
                    v34 = ((char *)(v34)) + 4;
                } while ((uint64_t)v34 != (uint64_t)v33 + ((uint64_t)v32 << 2));
            }
            if (!v15) {
                sub_144a19bc0(((struct class_1466c0820 *)(v30)), ((struct s_1400095e0_32 *)(((char *)(v31)) + 128)), ((struct s_1400095e0_32 *)(((char *)(v31)) + 144)), a6);
            }
            if (v30 == NULL) {
                v56 = 0x1ffff;
            } else {
                v57 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab56668));
                v58 = (uint32_t)(((uint64_t)v30 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                v56 = (*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58;
            }
            v59 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v60 = (uint32_t)(((uint64_t)v14 - v59->f0x0_64) / v59->f0x8_32) & 0x1ffff;
            v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2)) & 0xfffe0000;
            *(ptr_u *)local_78 = local_1f0;
            *(uint32_u *)local_1f0 = v61 | v60;
            *(uint32_u *)&local_1f0[4] = v56;
            *(ptr_u *)&local_78[8] = (void *)sub_142cb73a0;
            *(ptr_u *)&local_78[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            v2 = (struct s_142cb6db0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
            return (uint64_t)v2;
        }
        v24 = v27 ? v24 : v26;
    }
    __trap("bp");
}

void sub_142cb73a0(struct s_142cb73a0_0 *a1)
{
    struct s_142cb73a0_2 *r8;
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12;
    struct s_142cb73a0_32 *v2;
    struct s_142cb73a0_2 *v6;
    uint64_t v7;
    void *v13;
    uint64_t local_8;

    v1 = a1->f0x4_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        v5 = v1 ^ v4;
        if (v5 > 0x1ffff) {
            v6 = NULL;
            r8 = (struct s_142cb73a0_2 *)(uint64_t)v3;
            v7 = v5;
        } else {
            v8 = v2->f0x30_32;
            if ((v4 & v8) != v8) {
                v6 = NULL;
                r8 = (struct s_142cb73a0_2 *)(uint64_t)v3;
                v7 = v8;
            } else {
                v6 = (struct s_142cb73a0_2 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
                r8 = v6;
                v7 = v8;
            }
        }
    } else {
        v6 = NULL;
        v7 = v1;
    }
    local_8 = (uint64_t)v6;
    v9 = a1->f0x0_32;
    if (v9 == 0x1ffff) {
        if (v6 == NULL) {
            return;
        }
        VCALL(v6, 0)(v6, 1, r8, v7); return;
    }
    r8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v10 = v9 & 0x1ffff;
    v11 = *(uint32_u *)(r8->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & r8->f0x30_32) != 0) {
        v7 = v11;
        if (v6 == NULL) {
            return;
        }
        VCALL(v6, 0)(v6, 1, r8, v7); return;
    }
    v12 = v11 & 0x7fe0000;
    if (v12 != (v9 & 0xfffe0000)) {
        v7 = v12;
    } else {
        v13 = (void *)r8->f0x0_64;
        if (v13 != NULL && v6 != NULL) {
            sub_1412129f0(((struct s_1400016d0_33 *)(((char *)(v13)) + v10 * r8->f0x8_32)), &local_8);
            return;
        }
        v7 = v12;
    }
    if (v6 == NULL) {
        return;
    }
    VCALL(v6, 0)(v6, 1, r8, v7); return;
}

int32_t class_1463536a0::sub_142cb7480(struct s_140001440_32 *a2, uint64_t a3)
{
    struct s_142cb7480_32 *v1;
    struct s_1438cfb70_0 *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_38[24];

    v1 = (struct s_142cb7480_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1438cfb70_0 *)sub_142db63a0(((struct s_14019bd30_0 *)(v1->f0x650_64)));
        if (v2 != NULL) {
            sub_1438cfb70(v2, a3);
            this->vt->vf15(this, local_38);
            sub_1438cfc10(v2, local_38);
            v3 = sub_144f3aef0(a2->f0x9c_32);
            v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if (v3 == 0) {
                return v4;
            }
            sub_145478af0(((void *)(v3 + 16)), 199, *(uint32_u *)&g_14abbef40);
            return v4;
        }
    }
    return 0;
}
