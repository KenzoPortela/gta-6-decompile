#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413e2310.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005570.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401395a0.h"
#include "unsorted/140139620.h"
#include "unsorted/140317110.h"
#include "unsorted/1403534f0.h"
#include "unsorted/140447fe0.h"
#include "unsorted/1406d8cf0.h"
#include "unsorted/1408d88c0.h"
#include "unsorted/1408d8fa0.h"
#include "unsorted/140f6a360.h"
#include "unsorted/140fd5a10.h"
#include "unsorted/141010e60.h"
#include "unsorted/14211d390.h"
#include "unsorted/14211d570.h"
#include "unsorted/14243dc60.h"
#include "unsorted/14243e690.h"
#include "unsorted/14243e6b0.h"
#include "unsorted/1425da060.h"
#include "unsorted/144843490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450c1870.h"
#include "unsorted/14513cab0.h"
#include "unsorted/14537f610.h"
#include "unsorted/145412740.h"
#include "unsorted/1455163b0.h"
#include "unsorted/1455165c0.h"
#include "unsorted/145647140.h"
#include "unsorted/14049bb10.h"

int8_t sub_1413e2310(void)
{
    sub_1413e2320();
    return 1;
}

void sub_1413e2320(void)
{
    if ((uint8_t)sub_140448010() == 0) {
        return;
    }
    sub_1413e2340(); return;
}

void sub_1413e2340(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_146d81070;
    if (v1 == 2) {
        sub_1413e2530();
        *(uint32_u *)&g_146d81070 = 3;
    } else if (v1 != 3) {
        if (v1 != 6) {
            v2 = v1;
            goto L_b3;
        }
        return;
    }
    if ((uint8_t)sub_1413e23e0() != 0) {
        *(uint32_u *)&g_146d81070 = 4;
        goto L_b9;
    }
    v2 = *(uint32_u *)&g_146d81070;
L_b3:
    if (v2 == 4) {
    L_b9:
        if ((uint8_t)sub_1413e23d0() != 0) {
            *(uint32_u *)&g_146d81070 = 5;
            goto L_b11;
        }
        v2 = *(uint32_u *)&g_146d81070;
    }
    if (v2 != 5) {
        return;
    }
L_b11:
    if ((uint8_t)sub_1413e2470() == 0) {
        return;
    }
    *(uint32_u *)&g_146d81070 = 6;
    return;
}

int8_t sub_1413e23d0(void)
{
    return sub_1413e2400(1);
}

int8_t sub_1413e23e0(void)
{
    sub_140448120(0);
    return sub_1413e2400(0);
}

int8_t sub_1413e2400(uint32_t a1)
{
    if (a1 == 2) {
        return ((struct class_146681d20 *)((struct class_146681d20 *)&g_149e51618))->vf9(((struct s_1413e26d0_1 *)(&g_149e518f0)));
    }
    if (a1 != 1) {
        sub_1413e2450();
        return 1;
    }
    return ((struct class_146681bb0 *)((struct class_146681bb0 *)&g_149e50dc0))->vf9(((struct s_1400262f0_0 *)(&g_149e518f0)));
}

void sub_1413e2450(void)
{
    sub_1455165c0();
    sub_1455163b0(); return;
}

int8_t sub_1413e2470(void)
{
    uint64_t v1;

    v1 = sub_1413e2400(2);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)&g_149e518d4 = 0;
        *(uint32_u *)&g_149e518e4 = 0;
    }
    return v1;
}

int8_t class_146681bb0::vf9(struct s_1400262f0_0 *a2)
{
    uint32_t v1, v2;

    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1413e37e0(this, a2->f0x0_32, ((void *)(a2->f0x8_64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
        v2 = this->f0x3c_32;
    }
    if (v2 == 1) {
        sub_1413e4060(this, a2, ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
        v2 = this->f0x3c_32;
    }
    if (v2 == 2) {
        ((struct class_1466818f0 *)(this))->sub_144845330(((struct s_1400262f0_0 *)(((char *)((void *)this)) + 64)));
        v2 = this->f0x3c_32;
    }
    if (v2 == 3) {
        sub_1413e28a0(((struct s_1413e28a0_0 *)(*(uint64_u *)&g_14aab7e28 + 112)), ((struct s_1400262f0_0 *)(((char *)((void *)this)) + 64)));
        this->f0x3c_32 = 0;
    }
    return v2 == 3;
}

void sub_1413e2530(void)
{
    uint64_t v1, v2, v6, v10;
    void *v3, *v4;
    uint32_t v5, v8, v9;
    struct s_1413e2530_32 *v7;
    uint8_t local_d8[84];

    if (*(uint32_u *)&g_149e518e4 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)&g_149e518e8;
        *(uint128_t *)&local_d8[32] = 0;
        *(uint128_t *)local_d8 = 0;
        *(uint64_u *)&local_d8[16] = 0;
        *(uint64_u *)&local_d8[48] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[56] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[64] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_d8[72] = 0xff7fffffff7fffff;
        *(uint32_u *)&local_d8[80] = 0xffffffff;
        v4 = ((char *)(v3)) + v1;
        *(uint128_t *)&local_d8[32] = *(uint128_t *)(((char *)(v4)) + 32);
        *(uint64_u *)&local_d8[16] = *(uint64_u *)(((char *)(v4)) + 8);
        *(uint64_u *)local_d8 = *(uint64_u *)v4;
        *(uint128_t *)&local_d8[48] = *(uint128_t *)(((char *)(v4)) + 48);
        *(uint128_t *)&local_d8[64] = *(uint128_t *)(((char *)(v4)) + 64);
        v5 = *(uint32_u *)(((char *)(v4)) + 16);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v9 = v7->f0x30_32;
                v10 = (((v5 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64;
                goto continue_b5;
            }
        }
        v10 = 0;
    continue_b5:
        *(uint64_u *)&local_d8[8] = v10;
        *(uint32_u *)&local_d8[80] = *(uint32_u *)(((char *)(v4)) + 80);
        sub_145412740(((struct s_145412740_0 *)(local_d8)));
        v2 = v2 + 1;
        v1 = v1 + 96;
    } while (v2 < *(uint32_u *)&g_149e518e4);
    return;
}

int8_t class_146681d20::vf9(struct s_1413e26d0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v13;
    void *v4, *v12;
    uint64_t v8, v9, v11;
    uint8_t v10;

    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = this->f0x40_32;
        v4 = (void *)this->f0x48_64;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 0x13910 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v3 & 0xfffffff) * 0x13910;
        v9 = (uint64_t)(v6 >> 4) * 0x13910 + (v6 & 0xf) * 5008;
        if (v9 != v8) {
            v10 = !((*(uint32_u *)&g_14ab75da8 >> 10) & 1);
            v11 = v9 + 16;
            do {
                v12 = ((char *)(v4)) + v11;
                *(uint8_t *)(((char *)(v12)) + 526) = v10;
                *(uint8_t *)(((char *)(v12)) + 1150) = v10;
                *(uint8_t *)(((char *)(v12)) + 1774) = v10;
                *(uint8_t *)(((char *)(v12)) + 2398) = v10;
                *(uint8_t *)(((char *)(v12)) + 3022) = v10;
                *(uint8_t *)(((char *)(v12)) + 3646) = v10;
                *(uint8_t *)(((char *)(v12)) + 4270) = v10;
                *(uint8_t *)(((char *)(v12)) + 4894) = v10;
                if (v6 == v5) {
                    v13 = v5;
                    goto continue_b15;
                }
                v13 = v6 + 1;
                for (;;) {
                    if (v13 >= v5) {
                        if (v13 == v5) {
                            v13 = v5;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 0x13910 + (v13 & 0xf)))) break;
                    v13 = v13 + 1;
                }
            continue_b15:
                v11 = (uint64_t)(v13 >> 4) * 0x13910 + (v13 & 0xf) * 5008 + 16;
                v6 = v13;
            } while (v11 != v8 + 16);
        }
        sub_1413e2f60(this, a2->f0x610_32, ((void *)(a2->f0x618_64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
        v2 = this->f0x3c_32;
    }
    if (v2 == 1) {
        sub_1413e4e90(this, ((struct s_1400262f0_0 *)(((char *)((void *)a2)) + 1552)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
        v2 = this->f0x3c_32;
    }
    if (v2 == 2) {
        ((struct class_1466818f0 *)(this))->sub_144845330(((struct s_1400262f0_0 *)(((char *)((void *)this)) + 64)));
        v2 = this->f0x3c_32;
    }
    if (v2 == 3) {
        this->f0x3c_32 = 0;
    }
    return v2 == 3;
}

void sub_1413e28a0(struct s_1413e28a0_0 *a1, struct s_1413e28a0_1 *a2)
{
    uint32_t v1, v3, v5, v8, v10, v11, v14, v15, v16, v17, v21, v26, v28, v29, v30, v33, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v52, v55;
    uint64_t v2, v4, v18, v19, v20, v22, v24, v25, v31, v34, v56;
    void *v6, *v12, *v27, *v32, *v35, *v36, *v37, *v38, *v50, *v51, *v54;
    struct s_1413e28a0_32 *v7;
    uint128_t v9, v13;
    struct s_14243dc60_0 *v23;
    v256_t v53;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint8_t local_138[188];

    if (a1->f0x10_16 == 0) {
        v1 = a1->f0xb34_32;
        if (v1 != 0) {
            v2 = 0;
            do {
                *(uint64_u *)(((char *)((void *)a1)) + v2 + 2880) = 8;
                v2 = v2 + 208;
            } while ((uint64_t)v1 * 208 != v2);
        }
        a1->f0xb34_32 = 0;
    } else {
        local_168 = (uint64_t)a1 + 2880;
        v3 = a1->f0xb34_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 * 208;
            v5 = a2->f0x0_32;
            if (v5 != 0) {
                v6 = (void *)a2->f0x8_64;
                v7 = (struct s_1413e28a0_32 *)local_168;
                do {
                    if (v7->f0xc4_8 != 0) goto continue_1413e2a0f;
                    v8 = v7->f0xc8_32;
                    v9 = (uint8_t)v8 & 0x7f;
                    v10 = v8 >> 7;
                    for (;;) {
                        v11 = v10 & (v5 - 1);
                        v12 = ((char *)(v6)) + (uint64_t)v11 * 0x13910;
                        v13 = *(uint128_t *)v12;
                        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v14 != 0) {
                            v15 = (uint16_t)v14;
                            do {
                                v16 = ctz32(v15);
                                if (*(uint32_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 5008) != v8) goto continue_1413e29e1;
                                if ((v16 | (v11 << 4)) != -1) goto continue_1413e2a0f;
                                v7->f0xc4_8 = 1;
                                goto continue_1413e2a0f;
                            continue_1413e29e1:
                                v17 = (v15 - 1) & v15;
                                v15 = v17;
                            } while (v15 != 0);
                        }
                        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                        v10 = v11 + 1;
                    }
                    v7->f0xc4_8 = 1;
                continue_1413e2a0f:
                    v7 = ((struct s_1413e28a0_32 *)(((char *)((void *)v7)) + 208));
                } while ((uint64_t)v7 != (uint64_t)a1 + v4 + 2880);
            } else {
                v18 = 0;
                do {
                    v19 = (uint64_t)a1 + v18 + 3076;
                    if (*(uint8_t *)v19 == 0) {
                        *(uint8_t *)v19 = 1;
                    }
                    v18 = v18 + 208;
                } while (v4 != v18);
            }
        }
        qsort(((void *)(local_168)), a1->f0xb34_32, 208, sub_14243e690);
        v20 = sub_14243e6b0(((struct s_140001550_33 *)(((char *)((void *)a1)) + 2864)));
        if ((uint32_t)v20 != -1) {
            v21 = a1->f0xb34_32;
            if (v21 < (uint32_t)v20) {
                v22 = (uint64_t)v21 * 208;
                v23 = (struct s_14243dc60_0 *)(local_168 + v22);
                v24 = (uint64_t)(uint32_t)v20 * 208 - v22;
                do {
                    sub_14243dc60(v23);
                    v20 = (uint32_t)v20;
                    v23 = ((struct s_14243dc60_0 *)(((char *)((void *)v23)) + 208));
                    v24 = v24 - 208;
                } while (v24 != 0);
            } else if (v21 > (uint32_t)v20) {
                v25 = (uint64_t)(uint32_t)v20 * 208;
                do {
                    *(uint64_u *)(((char *)((void *)a1)) + v25 + 2880) = 8;
                    v25 = v25 + 208;
                } while ((uint64_t)v21 * 208 != v25);
            }
            a1->f0xb34_32 = v20;
        }
        v26 = a2->f0x0_32;
        v27 = (void *)a2->f0x8_64;
        v28 = v26 << 4;
        if (v28 == 0) {
            v29 = 0;
        } else {
            v29 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 0x13910 + (v29 & 0xf)))) break;
                v30 = v29 + 1;
                if (v28 == v30) {
                    v29 = v28;
                    break;
                }
                v29 = v30;
            }
        }
        v31 = (uint64_t)(v29 >> 4) * 0x13910 + (v29 & 0xf) * 5008;
        if (v31 == (uint64_t)(v26 & 0xfffffff) * 0x13910) {
            return;
        }
        local_160 = (uint64_t)a2;
        local_158 = (uint64_t)v27;
        v32 = ((char *)(v27)) + (v31 + 16);
        do {
            if (a1->f0xb34_32 == a1->f0xb30_32) break;
            local_150 = (uint64_t)v32;
            v33 = 0;
            v34 = 0;
            while (a1->f0xb34_32 != a1->f0xb30_32) {
                if (v33 > 8) break;
                v35 = ((char *)(v32)) + 16 + v34;
                if (*(uint8_t *)(((char *)(v35)) + 508) == 255) goto continue_b69;
                if (*(uint32_u *)(((char *)(v35)) + 492) == 0) goto continue_b69;
                if ((uint8_t)VCALL(v35, 15)(v35)   != 0 || *(uint8_t *)(((char *)(v35)) + 513) != 0 || a1->f0xb34_32 == a1->f0xb30_32) goto continue_b69;
                sub_14243dc60(((struct s_14243dc60_0 *)(local_148)));
                v36 = (void *)local_150;
                *(uint32_u *)&local_138[184] = *(uint32_u *)v36;
                *(uint128_t *)&local_138[144] = *(uint128_t *)(((char *)(v35)) + 16);
                v37 = ((char *)(v36)) + v34;
                *(uint32_u *)&local_138[160] = *(uint32_u *)(((char *)(v37)) + 492);
                v38 = ((char *)(v37)) + 16;
                *(float_u *)&local_138[168] = as_f32((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)v38 + 80))(v35)) * 100.0f;
                *(float_u *)&local_138[164] = 1.0f - as_f32((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)v38 + 80))(v35));
                v39 = *(uint32_u *)&local_148[4];
                if (!(*(float_u *)(((char *)(v37)) + 112) >= 0.0f)) {
                    v40 = v39;
                } else {
                    v41 = v39 + 1;
                    *(uint32_u *)&local_148[4] = v41;
                    *(uint128_t *)(local_138 + ((uint64_t)v39 << 4)) = *(uint128_t *)(((char *)(v35)) + 80);
                    v40 = v41;
                }
                a2 = (struct s_1413e28a0_1 *)local_160;
                if (*(float_u *)(((char *)(v35)) + 128) >= 0.0f) {
                    v42 = v40 + 1;
                    *(uint32_u *)&local_148[4] = v42;
                    *(uint128_t *)(local_138 + ((uint64_t)v40 << 4)) = *(uint128_t *)(((char *)(v35)) + 112);
                    v40 = v42;
                }
                if (*(float_u *)(((char *)(v35)) + 160) >= 0.0f) {
                    v43 = v40 + 1;
                    *(uint32_u *)&local_148[4] = v43;
                    *(uint128_t *)(local_138 + ((uint64_t)v40 << 4)) = *(uint128_t *)(((char *)(v35)) + 144);
                    v40 = v43;
                }
                if (*(float_u *)(((char *)(v35)) + 192) >= 0.0f) {
                    v44 = v40 + 1;
                    *(uint32_u *)&local_148[4] = v44;
                    *(uint128_t *)(local_138 + ((uint64_t)v40 << 4)) = *(uint128_t *)(((char *)(v35)) + 176);
                    v40 = v44;
                }
                if (*(float_u *)(((char *)(v35)) + 224) >= 0.0f) {
                    v45 = v40 + 1;
                    *(uint32_u *)&local_148[4] = v45;
                    *(uint128_t *)(local_138 + ((uint64_t)v40 << 4)) = *(uint128_t *)(((char *)(v35)) + 208);
                    v40 = v45;
                }
                if (*(float_u *)(((char *)(v35)) + 256) >= 0.0f) {
                    v46 = v40 + 1;
                    *(uint32_u *)&local_148[4] = v46;
                    *(uint128_t *)(local_138 + ((uint64_t)v40 << 4)) = *(uint128_t *)(((char *)(v35)) + 240);
                    v40 = v46;
                }
                if (*(float_u *)(((char *)(v35)) + 288) >= 0.0f) {
                    v47 = v40 + 1;
                    *(uint32_u *)&local_148[4] = v47;
                    *(uint128_t *)(local_138 + ((uint64_t)v40 << 4)) = *(uint128_t *)(((char *)(v35)) + 272);
                    v40 = v47;
                }
                if (*(float_u *)(((char *)(v35)) + 320) >= 0.0f) {
                    v48 = v40 + 1;
                    *(uint32_u *)&local_148[4] = v48;
                    *(uint128_t *)(local_138 + ((uint64_t)v40 << 4)) = *(uint128_t *)(((char *)(v35)) + 304);
                    v40 = v48;
                }
                if (v40 == 0) goto continue_b69;
                v49 = a1->f0xb34_32;
                v50 = (void *)((uint64_t)v49 * 208 + local_168);
                a1->f0xb34_32 = v49 + 1;
                sub_14243dc60(((struct s_14243dc60_0 *)(v50)));
                if ((void *)local_148 != v50) {
                    v51 = ((char *)(v50)) + 4;
                    *(uint32_u *)v51 = 0;
                    v52 = *(uint32_u *)&local_148[4];
                    if (v52 != 0) {
                        if (*(uint32_u *)v50 < v52) {
                            *(uint32_u *)v50 = v52;
                        }
                        memcpy(((char *)(v50)) + 16, local_138, (uint64_t)v52 << 4);
                        *(uint32_u *)v51 = v52;
                    }
                }
                a2 = (struct s_1413e28a0_1 *)local_160;
                *(uint8_t *)(((char *)(v50)) + 144) = *(uint8_t *)&local_138[128];
                v53 = *(v256_u *)&local_138[156];
                *(v256_u *)(((char *)(v50)) + 160) = *(v256_u *)&local_138[144];
                *(v256_u *)(((char *)(v50)) + 172) = v53;
                v33 = v33 + 1;
            continue_b69:
                if (v34 == 4368) break;
                v34 = v34 + 624;
            }
            v54 = (void *)local_158;
            if (v29 == v28) {
                v55 = v28;
                goto continue_b78;
            }
            v55 = v29 + 1;
            for (;;) {
                if (v55 >= v28) {
                    if (v55 == v28) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v55 >> 4) * 0x13910 + (v55 & 0xf)))) goto continue_b78;
                v55 = v55 + 1;
            }
            v55 = v28;
        continue_b78:
            v56 = (uint64_t)(v55 & 0xf) * 5008 + ((uint64_t)(v55 >> 4) * 0x13910 + (uint64_t)v54);
            v32 = (void *)(v56 + 16);
            v29 = v55;
        } while (v56 != (uint64_t)(a2->f0x0_32 & 0xfffffff) * 0x13910 + a2->f0x8_64);
    }
    return;
}

void sub_1413e2f60(struct class_146681d20 *a1, uint64_t a2, void *a3, struct s_1413e2f60_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v8, v9, v11, v29, v46, v47, v48, v69, v70, v76, v78, v79, v80, v81, v85, v89, v90,
        v91, v94;
    uint32_t v3, v5, v6, v7, v12, v13, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v30, v32, v33,
        v34, v37, v38, v41, v43, v44, v45, v57, v59, v62, v63, v64, v65, v66, v67, v68, v73, v74, v77,
        v83, v84, v88, v92, v93, v95, v98, v99, v102, v103, v104, v105, v106;
    void *v4, *v18, *v31, *v39, *v42, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v58, *v60, *v71,
        *v75, *v86, *v87, *v96, *v100;
    struct class_146681d20 *v10;
    uint128_t v15, v19, v35, v36, v40, v61, v72, v82, v97, v101;
    struct s_1413e2f60_32 *v27;
    struct s_1413e2f60_33 *v28;
    uint8_t local_98[64];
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
    v1 = a4->f0x4_32;
    *(ptr_u *)&local_98[48] = a1;
    __chkstk();
    v2 = (uint64_t)local_98 - (((v1 << 2) + 15) & 0xfffffffffffffff0);
    v3 = a4->f0x0_32;
    v4 = (void *)a4->f0x8_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 0x13910 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 0x13910;
    v9 = (uint64_t)(v6 >> 4) * 0x13910 + (v6 & 0xf) * 5008;
    if (v9 == v8) {
        v10 = ((struct class_146681d20 *)(*(ptr_u *)&local_98[48]));
        v10->f0x3c_32 = 1;
        return;
    }
    *(ptr_u *)&local_98[56] = a4;
    *(uint64_u *)&local_98[32] = v2;
    *(uint32_u *)&local_98[40] = a2 - 1;
    v11 = v9 + 16;
    v12 = 0;
    do {
        if ((uint32_t)a2 == 0) {
            v13 = *(uint32_u *)(((char *)(v4)) + v11);
            *(uint32_u *)(v2 + ((uint64_t)v12 << 2)) = v13;
            v12 = v12 + 1;
        } else {
            v14 = *(uint32_u *)(((char *)(v4)) + v11);
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & *(uint32_u *)&local_98[40];
                v18 = ((char *)(a3)) + (uint64_t)v17 * 0x13910;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v18)) + 16 + (uint64_t)v22 * 5008) != v14) goto continue_1413e3093;
                        v2 = *(uint64_u *)&local_98[32];
                        if ((v22 | (v17 << 4)) != -1) goto L_b19;
                        v23 = v14;
                        *(uint32_u *)(v2 + ((uint64_t)v12 << 2)) = v23;
                        v12 = v12 + 1;
                        goto L_b19;
                    continue_1413e3093:
                        v24 = (v21 - 1) & v21;
                        v21 = v24;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
            v25 = v14;
            v2 = *(uint64_u *)&local_98[32];
            *(uint32_u *)(v2 + ((uint64_t)v12 << 2)) = v25;
            v12 = v12 + 1;
        }
    L_b19:
        if (v6 == v5) {
            v26 = v5;
            goto continue_b27;
        }
        v26 = v6 + 1;
        for (;;) {
            if (v26 >= v5) {
                if (v26 == v5) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v26 >> 4) * 0x13910 + (v26 & 0xf)))) goto continue_b27;
            v26 = v26 + 1;
        }
        v26 = v5;
    continue_b27:
        v11 = (uint64_t)(v26 >> 4) * 0x13910 + (v26 & 0xf) * 5008 + 16;
        v6 = v26;
    } while (v11 != v8 + 16);
    v27 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
    v10 = ((struct class_146681d20 *)(*(ptr_u *)&local_98[48]));
    if (v12 == 0) {
        v10->f0x3c_32 = 1;
        return;
    }
    v28 = ((struct s_140005570_0 *)(((char *)((void *)v10)) + 8));
    *(uint64_u *)&local_98[8] = v12;
    *(ptr_u *)&local_98[16] = v28;
    v29 = 0;
    do {
        v30 = v27->f0x0_32;
        *(uint64_u *)&local_98[40] = v29;
        if (v30 != 0) {
            v31 = (void *)v27->f0x8_64;
            v32 = v30 - 1;
            v33 = *(uint32_u *)(v2 + (*(uint64_u *)&local_98[40] << 2));
            v34 = v33 >> 7;
            v35 = (uint8_t)v33 & 0x7f;
            v36 = v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v37 = v34;
            for (;;) {
                v38 = v37 & v32;
                v39 = ((char *)(v31)) + (uint64_t)v38 * 0x13910;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_eq8x16(v40, v36));
                if (v41 != 0) {
                    v42 = ((char *)(v39)) + 16;
                    v43 = (uint16_t)v41;
                    do {
                        v44 = ctz32(v43);
                        if (*(uint32_u *)(((char *)(v42)) + (uint64_t)v44 * 5008) != v33) goto continue_1413e31c8;
                        v45 = (v38 << 4) | v44;
                        if (v45 == -1) {
                            v46 = v30;
                            goto break_b42;
                        }
                        v47 = v44 & 0xf;
                        v48 = v47 * 5008 + ((uint64_t)v31 + (uint64_t)(v45 >> 4) * 0x13910);
                        v49 = (void *)(v48 + 32);
                        VCALL(v49, 3)(v49, v32, v42, v47);
                        v50 = (void *)(v48 + 656);
                        VCALL(v50, 3)(v50);
                        v51 = (void *)(v48 + 1280);
                        VCALL(v51, 3)(v51);
                        v52 = (void *)(v48 + 1904);
                        VCALL(v52, 3)(v52);
                        v53 = (void *)(v48 + 2528);
                        VCALL(v53, 3)(v53);
                        v54 = (void *)(v48 + 3152);
                        VCALL(v54, 3)(v54);
                        v55 = (void *)(v48 + 3776);
                        VCALL(v55, 3)(v55);
                        v56 = (void *)(v48 + 4400);
                        v10 = ((struct class_146681d20 *)(*(ptr_u *)&local_98[48]));
                        VCALL(v56, 3)(v56);
                        v46 = v27->f0x0_32;
                        goto break_b42;
                    continue_1413e31c8:
                        v57 = (v43 - 1) & v43;
                        v43 = v57;
                    } while (v43 != 0);
                }
                if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
                    v46 = v30;
                    break;
                }
                v37 = v38 + 1;
            }
        break_b42:
            if ((uint32_t)v46 != 0) {
                v58 = (void *)v27->f0x8_64;
                for (;;) {
                    v59 = v34 & (uint32_t)(v46 - 1);
                    v60 = ((char *)(v58)) + (uint64_t)v59 * 0x13910;
                    v61 = *(uint128_t *)v60;
                    v62 = movemask8x16(v_eq8x16(v61, v36));
                    if (v62 != 0) {
                        v63 = (uint16_t)v62;
                        do {
                            v64 = ctz32(v63);
                            if (*(uint32_u *)(((char *)(v60)) + 16 + (uint64_t)v64 * 5008) != v33) goto continue_1413e3308;
                            v65 = (v59 << 4) | v64;
                            if (v65 == -1) goto break_b66;
                            v66 = v65 >> 4;
                            v67 = v66;
                            v68 = v64 & 0xf;
                            for (;;) {
                                v69 = v66;
                                v70 = v69 * 0x13910;
                                v71 = ((char *)(v58)) + v70;
                                v72 = *(uint128_t *)v71;
                                v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                                v74 = v73 == 0 ? 16 : ctz32(v73);
                                if (v66 != v67) {
                                    if (v74 == 0) break;
                                    *(ptr_u *)&local_98[24] = v58;
                                    v75 = ((char *)(v71)) + 16;
                                    v76 = 0;
                                    while ((v77 = (*(uint32_u *)v75 >> 7) & (uint32_t)(v46 + 0x1ffffff), v67 - v77 + (v67 < v77 ? (uint32_t)v46 : 0) > (v66 < v77 ? (uint32_t)v46 : 0) + (v66 - v77))) {
                                        v76 = v76 + 1;
                                        if (v74 == v76) {
                                            v78 = v74;
                                            v27 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
                                            v58 = *(ptr_u *)&local_98[24];
                                            goto L_b63;
                                        }
                                        v75 = ((char *)(v75)) + 5008;
                                    }
                                    v79 = v68;
                                    v80 = *(uint64_u *)&local_98[24] + (uint64_t)v67 * 0x13910;
                                    *(uint8_t *)(v79 + v80) = *(uint8_t *)(((char *)(v71)) + v76);
                                    v81 = v79 * 5008 + v80;
                                    *(uint32_u *)(v81 + 16) = *(uint32_u *)v75;
                                    sub_14211d570(((struct s_14211d570_0 *)(v81 + 32)), ((struct s_14211d570_1 *)(((char *)(v75)) + 16)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v81 + 656)), ((struct s_14211d570_1 *)(((char *)(v75)) + 640)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v81 + 1280)), ((struct s_14211d570_1 *)(((char *)(v75)) + 1264)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v81 + 1904)), ((struct s_14211d570_1 *)(((char *)(v75)) + 1888)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v81 + 2528)), ((struct s_14211d570_1 *)(((char *)(v75)) + 2512)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v81 + 3152)), ((struct s_14211d570_1 *)(((char *)(v75)) + 3136)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v81 + 3776)), ((struct s_14211d570_1 *)(((char *)(v75)) + 3760)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v81 + 4400)), ((struct s_14211d570_1 *)(((char *)(v75)) + 4384)));
                                    v58 = *(ptr_u *)(*(uint64_u *)&local_98[56] + 8);
                                    v71 = ((char *)(v58)) + v70;
                                    v82 = *(uint128_t *)v71;
                                    v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                                    v78 = v83 == 0 ? 16 : ctz32(v83);
                                } else {
                                    v78 = v74;
                                    v76 = v68;
                                }
                                v84 = v78 - 1;
                                if (v84 != (uint32_t)v76) {
                                    v85 = (uint32_t)v76;
                                    *(uint8_t *)(((char *)(v71)) + v85) = *(uint8_t *)(((char *)(v71)) + v84);
                                    v86 = ((char *)(v71)) + (uint64_t)v84 * 5008;
                                    v87 = ((char *)(v71)) + v85 * 5008;
                                    *(uint32_u *)(((char *)(v87)) + 16) = *(uint32_u *)(((char *)(v86)) + 16);
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v87)) + 32)), ((struct s_14211d570_1 *)(((char *)(v86)) + 32)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v87)) + 656)), ((struct s_14211d570_1 *)(((char *)(v86)) + 656)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v87)) + 1280)), ((struct s_14211d570_1 *)(((char *)(v86)) + 1280)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v87)) + 1904)), ((struct s_14211d570_1 *)(((char *)(v86)) + 1904)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v87)) + 2528)), ((struct s_14211d570_1 *)(((char *)(v86)) + 2528)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v87)) + 3152)), ((struct s_14211d570_1 *)(((char *)(v86)) + 3152)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v87)) + 3776)), ((struct s_14211d570_1 *)(((char *)(v86)) + 3776)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v87)) + 4400)), ((struct s_14211d570_1 *)(((char *)(v86)) + 4400)));
                                    v27 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
                                    v58 = (void *)v27->f0x8_64;
                                    v67 = v69;
                                    v68 = v84;
                                } else {
                                    v27 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
                                    v67 = v69;
                                    v68 = v76;
                                }
                            L_b63:
                                if ((uint32_t)v78 != 16) break;
                                v88 = v27->f0x0_32;
                                v66 = (v66 + 1) & (v88 - 1);
                                v46 = v88;
                            }
                            v89 = v68;
                            v90 = (uint64_t)v67 * 0x13910 + (uint64_t)v58;
                            *(uint8_t *)(v89 + v90) = 128;
                            v91 = v89 * 5008 + v90;
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v91 + 4400)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v91 + 3776)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v91 + 3152)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v91 + 2528)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v91 + 1904)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v91 + 1280)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v91 + 656)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v91 + 32)))->dtor();
                            v27->f0x4_32 = v27->f0x4_32 - 1;
                            v28 = ((struct s_140005570_0 *)(*(ptr_u *)&local_98[16]));
                            v2 = *(uint64_u *)&local_98[32];
                            v10 = ((struct class_146681d20 *)(*(ptr_u *)&local_98[48]));
                            goto break_b66;
                        continue_1413e3308:
                            v92 = (v63 - 1) & v63;
                            v63 = v92;
                        } while (v63 != 0);
                    }
                    if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
                    v34 = v59 + 1;
                }
            }
        }
    break_b66:
        v93 = v28->f0x0_32;
        v94 = *(uint64_u *)&local_98[40];
        if (v93 == 0) goto L_b76;
        v95 = *(uint32_u *)(v2 + (v94 << 2));
        v96 = (void *)v10->f0x10_64;
        v97 = (uint8_t)v95 & 0x7f;
        v98 = v95 >> 7;
        for (;;) {
            v99 = v98 & (v93 - 1);
            v100 = ((char *)(v96)) + (uint64_t)v99 * 272;
            v101 = *(uint128_t *)v100;
            v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16(v97, v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v102 != 0) {
                v103 = (uint16_t)v102;
                do {
                    v104 = ctz32(v103);
                    if (*(uint32_u *)(((char *)(v100)) + 16 + (v104 << 4)) != v95) goto continue_1413e3777;
                    v105 = v104 | (v99 << 4);
                    if (v105 == -1) goto L_b76;
                    sub_141010e60(v28, v105);
                    goto L_b76;
                continue_1413e3777:
                    v106 = (v103 - 1) & v103;
                    v103 = v106;
                } while (v103 != 0);
            }
            if (movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0) break;
            v98 = v99 + 1;
        }
    L_b76:
        v29 = v94 + 1;
    } while (v29 != *(uint64_u *)&local_98[8]);
    v10->f0x3c_32 = 1;
    return;
}

void sub_1413e37e0(struct class_146681bb0 *a1, uint64_t a2, void *a3, struct s_1413e37e0_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v8, v9, v11, v29, v46, v47, v48, v69, v70, v76, v78, v79, v80, v81, v85, v89, v90,
        v91, v94;
    uint32_t v3, v5, v6, v7, v12, v13, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v30, v32, v33,
        v34, v37, v38, v41, v43, v44, v45, v57, v59, v62, v63, v64, v65, v66, v67, v68, v73, v74, v77,
        v83, v84, v88, v92, v93, v95, v98, v99, v102, v103, v104, v105, v106;
    void *v4, *v18, *v31, *v39, *v42, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v58, *v60, *v71,
        *v75, *v86, *v87, *v96, *v100;
    struct class_146681bb0 *v10;
    uint128_t v15, v19, v35, v36, v40, v61, v72, v82, v97, v101;
    struct s_1413e37e0_32 *v27;
    struct s_1413e37e0_33 *v28;
    uint8_t local_98[64];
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
    v1 = a4->f0x4_32;
    *(ptr_u *)&local_98[48] = a1;
    __chkstk();
    v2 = (uint64_t)local_98 - (((v1 << 2) + 15) & 0xfffffffffffffff0);
    v3 = a4->f0x0_32;
    v4 = (void *)a4->f0x8_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 0x13910 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 0x13910;
    v9 = (uint64_t)(v6 >> 4) * 0x13910 + (v6 & 0xf) * 5008;
    if (v9 == v8) {
        v10 = ((struct class_146681bb0 *)(*(ptr_u *)&local_98[48]));
        v10->f0x3c_32 = 1;
        return;
    }
    *(ptr_u *)&local_98[56] = a4;
    *(uint64_u *)&local_98[32] = v2;
    *(uint32_u *)&local_98[40] = a2 - 1;
    v11 = v9 + 16;
    v12 = 0;
    do {
        if ((uint32_t)a2 == 0) {
            v13 = *(uint32_u *)(((char *)(v4)) + v11);
            *(uint32_u *)(v2 + ((uint64_t)v12 << 2)) = v13;
            v12 = v12 + 1;
        } else {
            v14 = *(uint32_u *)(((char *)(v4)) + v11);
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & *(uint32_u *)&local_98[40];
                v18 = ((char *)(a3)) + (uint64_t)v17 * 0x13910;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v18)) + 16 + (uint64_t)v22 * 5008) != v14) goto continue_1413e3913;
                        v2 = *(uint64_u *)&local_98[32];
                        if ((v22 | (v17 << 4)) != -1) goto L_b19;
                        v23 = v14;
                        *(uint32_u *)(v2 + ((uint64_t)v12 << 2)) = v23;
                        v12 = v12 + 1;
                        goto L_b19;
                    continue_1413e3913:
                        v24 = (v21 - 1) & v21;
                        v21 = v24;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
            v25 = v14;
            v2 = *(uint64_u *)&local_98[32];
            *(uint32_u *)(v2 + ((uint64_t)v12 << 2)) = v25;
            v12 = v12 + 1;
        }
    L_b19:
        if (v6 == v5) {
            v26 = v5;
            goto continue_b27;
        }
        v26 = v6 + 1;
        for (;;) {
            if (v26 >= v5) {
                if (v26 == v5) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v26 >> 4) * 0x13910 + (v26 & 0xf)))) goto continue_b27;
            v26 = v26 + 1;
        }
        v26 = v5;
    continue_b27:
        v11 = (uint64_t)(v26 >> 4) * 0x13910 + (v26 & 0xf) * 5008 + 16;
        v6 = v26;
    } while (v11 != v8 + 16);
    v27 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
    v10 = ((struct class_146681bb0 *)(*(ptr_u *)&local_98[48]));
    if (v12 == 0) {
        v10->f0x3c_32 = 1;
        return;
    }
    v28 = ((struct s_140005570_0 *)(((char *)((void *)v10)) + 8));
    *(uint64_u *)&local_98[8] = v12;
    *(ptr_u *)&local_98[16] = v28;
    v29 = 0;
    do {
        v30 = v27->f0x0_32;
        *(uint64_u *)&local_98[40] = v29;
        if (v30 != 0) {
            v31 = (void *)v27->f0x8_64;
            v32 = v30 - 1;
            v33 = *(uint32_u *)(v2 + (*(uint64_u *)&local_98[40] << 2));
            v34 = v33 >> 7;
            v35 = (uint8_t)v33 & 0x7f;
            v36 = v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v37 = v34;
            for (;;) {
                v38 = v37 & v32;
                v39 = ((char *)(v31)) + (uint64_t)v38 * 0x13910;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_eq8x16(v40, v36));
                if (v41 != 0) {
                    v42 = ((char *)(v39)) + 16;
                    v43 = (uint16_t)v41;
                    do {
                        v44 = ctz32(v43);
                        if (*(uint32_u *)(((char *)(v42)) + (uint64_t)v44 * 5008) != v33) goto continue_1413e3a48;
                        v45 = (v38 << 4) | v44;
                        if (v45 == -1) {
                            v46 = v30;
                            goto break_b42;
                        }
                        v47 = v44 & 0xf;
                        v48 = v47 * 5008 + ((uint64_t)v31 + (uint64_t)(v45 >> 4) * 0x13910);
                        v49 = (void *)(v48 + 32);
                        VCALL(v49, 3)(v49, v32, v42, v47);
                        v50 = (void *)(v48 + 656);
                        VCALL(v50, 3)(v50);
                        v51 = (void *)(v48 + 1280);
                        VCALL(v51, 3)(v51);
                        v52 = (void *)(v48 + 1904);
                        VCALL(v52, 3)(v52);
                        v53 = (void *)(v48 + 2528);
                        VCALL(v53, 3)(v53);
                        v54 = (void *)(v48 + 3152);
                        VCALL(v54, 3)(v54);
                        v55 = (void *)(v48 + 3776);
                        VCALL(v55, 3)(v55);
                        v56 = (void *)(v48 + 4400);
                        v10 = ((struct class_146681bb0 *)(*(ptr_u *)&local_98[48]));
                        VCALL(v56, 3)(v56);
                        v46 = v27->f0x0_32;
                        goto break_b42;
                    continue_1413e3a48:
                        v57 = (v43 - 1) & v43;
                        v43 = v57;
                    } while (v43 != 0);
                }
                if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
                    v46 = v30;
                    break;
                }
                v37 = v38 + 1;
            }
        break_b42:
            if ((uint32_t)v46 != 0) {
                v58 = (void *)v27->f0x8_64;
                for (;;) {
                    v59 = v34 & (uint32_t)(v46 - 1);
                    v60 = ((char *)(v58)) + (uint64_t)v59 * 0x13910;
                    v61 = *(uint128_t *)v60;
                    v62 = movemask8x16(v_eq8x16(v61, v36));
                    if (v62 != 0) {
                        v63 = (uint16_t)v62;
                        do {
                            v64 = ctz32(v63);
                            if (*(uint32_u *)(((char *)(v60)) + 16 + (uint64_t)v64 * 5008) != v33) goto continue_1413e3b88;
                            v65 = (v59 << 4) | v64;
                            if (v65 == -1) goto break_b66;
                            v66 = v65 >> 4;
                            v67 = v66;
                            v68 = v64 & 0xf;
                            for (;;) {
                                v69 = v66;
                                v70 = v69 * 0x13910;
                                v71 = ((char *)(v58)) + v70;
                                v72 = *(uint128_t *)v71;
                                v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                                v74 = v73 == 0 ? 16 : ctz32(v73);
                                if (v66 != v67) {
                                    if (v74 == 0) break;
                                    *(ptr_u *)&local_98[24] = v58;
                                    v75 = ((char *)(v71)) + 16;
                                    v76 = 0;
                                    while ((v77 = (*(uint32_u *)v75 >> 7) & (uint32_t)(v46 + 0x1ffffff), v67 - v77 + (v67 < v77 ? (uint32_t)v46 : 0) > (v66 < v77 ? (uint32_t)v46 : 0) + (v66 - v77))) {
                                        v76 = v76 + 1;
                                        if (v74 == v76) {
                                            v78 = v74;
                                            v27 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
                                            v58 = *(ptr_u *)&local_98[24];
                                            goto L_b63;
                                        }
                                        v75 = ((char *)(v75)) + 5008;
                                    }
                                    v79 = v68;
                                    v80 = *(uint64_u *)&local_98[24] + (uint64_t)v67 * 0x13910;
                                    *(uint8_t *)(v79 + v80) = *(uint8_t *)(((char *)(v71)) + v76);
                                    v81 = v79 * 5008 + v80;
                                    *(uint32_u *)(v81 + 16) = *(uint32_u *)v75;
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v81 + 32)), ((struct s_140c3bb80_1 *)(((char *)(v75)) + 16)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v81 + 656)), ((struct s_140c3bb80_1 *)(((char *)(v75)) + 640)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v81 + 1280)), ((struct s_140c3bb80_1 *)(((char *)(v75)) + 1264)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v81 + 1904)), ((struct s_140c3bb80_1 *)(((char *)(v75)) + 1888)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v81 + 2528)), ((struct s_140c3bb80_1 *)(((char *)(v75)) + 2512)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v81 + 3152)), ((struct s_140c3bb80_1 *)(((char *)(v75)) + 3136)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v81 + 3776)), ((struct s_140c3bb80_1 *)(((char *)(v75)) + 3760)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v81 + 4400)), ((struct s_140c3bb80_1 *)(((char *)(v75)) + 4384)));
                                    v58 = *(ptr_u *)(*(uint64_u *)&local_98[56] + 8);
                                    v71 = ((char *)(v58)) + v70;
                                    v82 = *(uint128_t *)v71;
                                    v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                                    v78 = v83 == 0 ? 16 : ctz32(v83);
                                } else {
                                    v78 = v74;
                                    v76 = v68;
                                }
                                v84 = v78 - 1;
                                if (v84 != (uint32_t)v76) {
                                    v85 = (uint32_t)v76;
                                    *(uint8_t *)(((char *)(v71)) + v85) = *(uint8_t *)(((char *)(v71)) + v84);
                                    v86 = ((char *)(v71)) + (uint64_t)v84 * 5008;
                                    v87 = ((char *)(v71)) + v85 * 5008;
                                    *(uint32_u *)(((char *)(v87)) + 16) = *(uint32_u *)(((char *)(v86)) + 16);
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v87)) + 32)), ((struct s_140c3bb80_1 *)(((char *)(v86)) + 32)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v87)) + 656)), ((struct s_140c3bb80_1 *)(((char *)(v86)) + 656)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v87)) + 1280)), ((struct s_140c3bb80_1 *)(((char *)(v86)) + 1280)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v87)) + 1904)), ((struct s_140c3bb80_1 *)(((char *)(v86)) + 1904)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v87)) + 2528)), ((struct s_140c3bb80_1 *)(((char *)(v86)) + 2528)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v87)) + 3152)), ((struct s_140c3bb80_1 *)(((char *)(v86)) + 3152)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v87)) + 3776)), ((struct s_140c3bb80_1 *)(((char *)(v86)) + 3776)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v87)) + 4400)), ((struct s_140c3bb80_1 *)(((char *)(v86)) + 4400)));
                                    v27 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
                                    v58 = (void *)v27->f0x8_64;
                                    v67 = v69;
                                    v68 = v84;
                                } else {
                                    v27 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
                                    v67 = v69;
                                    v68 = v76;
                                }
                            L_b63:
                                if ((uint32_t)v78 != 16) break;
                                v88 = v27->f0x0_32;
                                v66 = (v66 + 1) & (v88 - 1);
                                v46 = v88;
                            }
                            v89 = v68;
                            v90 = (uint64_t)v67 * 0x13910 + (uint64_t)v58;
                            *(uint8_t *)(v89 + v90) = 128;
                            v91 = v89 * 5008 + v90;
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v91 + 4400)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v91 + 3776)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v91 + 3152)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v91 + 2528)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v91 + 1904)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v91 + 1280)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v91 + 656)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v91 + 32)))->dtor();
                            v27->f0x4_32 = v27->f0x4_32 - 1;
                            v28 = ((struct s_140005570_0 *)(*(ptr_u *)&local_98[16]));
                            v2 = *(uint64_u *)&local_98[32];
                            v10 = ((struct class_146681bb0 *)(*(ptr_u *)&local_98[48]));
                            goto break_b66;
                        continue_1413e3b88:
                            v92 = (v63 - 1) & v63;
                            v63 = v92;
                        } while (v63 != 0);
                    }
                    if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
                    v34 = v59 + 1;
                }
            }
        }
    break_b66:
        v93 = v28->f0x0_32;
        v94 = *(uint64_u *)&local_98[40];
        if (v93 == 0) goto L_b76;
        v95 = *(uint32_u *)(v2 + (v94 << 2));
        v96 = (void *)v10->f0x10_64;
        v97 = (uint8_t)v95 & 0x7f;
        v98 = v95 >> 7;
        for (;;) {
            v99 = v98 & (v93 - 1);
            v100 = ((char *)(v96)) + (uint64_t)v99 * 272;
            v101 = *(uint128_t *)v100;
            v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16(v97, v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v102 != 0) {
                v103 = (uint16_t)v102;
                do {
                    v104 = ctz32(v103);
                    if (*(uint32_u *)(((char *)(v100)) + 16 + (v104 << 4)) != v95) goto continue_1413e3ff7;
                    v105 = v104 | (v99 << 4);
                    if (v105 == -1) goto L_b76;
                    sub_141010e60(v28, v105);
                    goto L_b76;
                continue_1413e3ff7:
                    v106 = (v103 - 1) & v103;
                    v103 = v106;
                } while (v103 != 0);
            }
            if (movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0) break;
            v98 = v99 + 1;
        }
    L_b76:
        v29 = v94 + 1;
    } while (v29 != *(uint64_u *)&local_98[8]);
    v10->f0x3c_32 = 1;
    return;
}

void sub_1413e4060(struct class_146681bb0 *a1, struct s_1413e4060_1 *a2, struct s_1413e4060_2 *a3)
{
    uint32_t v1, v3, v4, v5, v8, v9, v12, v13, v16, v17, v18, v19, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v41, v45, v47, v48, v51, v52, v53, v55, v56, v57, v59, v60, v63, v64, v65,
        v66, v67, v68, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v98, v99, v103, v104,
        v107, v108, v109, v111, v121, v122, v124, v127, v129, v130, v131, v134, v136, v155;
    void *v2, *v7, *v10, *v14, *v40, *v44, *v49, *v61, *v93, *v95, *v96, *v101, *v106, *v113, *v114, *v115,
        *v116, *v117, *v118, *v119, *v120, *v123, *v128, *v137, *v139, *v140, *v141, *v142, *v143, *v144,
        *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v156, *v158, *v159, *v160,
        *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v173;
    uint64_t v6, v20, v21, v22, v25, v42, v43, v69, v70, v82, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v94, v97, v100, v110, v112, v126, v132, v135, v138, v157;
    uint128_t v11, v15, v46, v50, v62, v102;
    uint8_t v23, v39, v58;
    struct s_1413e4060_32 *v24;
    bool v26, v27, v54;
    int8_t v105;
    struct s_1413e4060_33 *v125;
    struct s_1413e4060_35 *v133;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[96];

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    *(ptr_u *)&local_b8[80] = a2;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf) * 5008;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 0x13910) {
        local_c0 = (uint64_t)a3;
        *(ptr_u *)&local_b8[72] = v2;
        local_c8 = v3;
        v7 = ((char *)(v2)) + (v6 + 16);
        do {
            local_c4 = v4;
            local_e0 = (uint64_t)v7 + 16;
            v8 = a3->f0x0_32;
            if (v8 != 0) {
                v9 = *(uint32_u *)v7;
                v10 = (void *)a3->f0x8_64;
                v11 = (uint8_t)v9 & 0x7f;
                v12 = v9 >> 7;
                for (;;) {
                    v13 = v12 & (v8 - 1);
                    v14 = ((char *)(v10)) + (uint64_t)v13 * 0x13910;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(((char *)(v14)) + 16 + (uint64_t)v18 * 5008) != v9) goto continue_1413e41d5;
                            if ((v18 | (v13 << 4)) == -1) goto break_b47;
                            local_d8 = (uint64_t)v7;
                            sub_144846150(a3, ((struct s_1400155c0_1 *)(local_b8)), v7);
                            v19 = *(uint32_u *)&local_b8[12];
                            v20 = local_e0;
                            v21 = (uint64_t)(v19 & 0xf) * 5008 + ((uint64_t)(v19 >> 4) * 0x13910 + *(uint64_u *)local_b8);
                            *(uint64_u *)&local_b8[88] = v21 + 656;
                            *(uint64_u *)&local_b8[64] = v21 + 1280;
                            local_d0 = v21 + 32;
                            *(uint64_u *)&local_b8[56] = v21 + 1904;
                            *(uint64_u *)&local_b8[48] = v21 + 2528;
                            *(uint64_u *)&local_b8[40] = v21 + 3152;
                            *(uint64_u *)&local_b8[32] = v21 + 3776;
                            *(uint64_u *)&local_b8[24] = v21 + 4400;
                            v22 = 0;
                            do {
                                v23 = *(uint8_t *)(local_d8 + v22 + 524);
                                if (v23 == 255) goto continue_b33;
                                v24 = (struct s_1413e4060_32 *)local_d0;
                                v25 = v20 + v22;
                                if ((uint8_t)sub_1425e0120(v24->f0x1fc_8, v23) == 0) {
                                    if ((uint8_t)sub_1425e0120(v24->f0x46c_8, v23) != 0) {
                                        v24 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[88]));
                                    } else if ((uint8_t)sub_1425e0120(v24->f0x6dc_8, v23) != 0) {
                                        v24 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[64]));
                                    } else if ((uint8_t)sub_1425e0120(v24->f0x94c_8, v23) != 0) {
                                        v24 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[56]));
                                    } else if ((uint8_t)sub_1425e0120(v24->f0xbbc_8, v23) != 0) {
                                        v24 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[48]));
                                    } else if ((uint8_t)sub_1425e0120(v24->f0xe2c_8, v23) != 0) {
                                        v24 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[40]));
                                    } else if ((uint8_t)sub_1425e0120(v24->f0x109c_8, v23) != 0) {
                                        v24 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[32]));
                                    } else {
                                        if ((uint8_t)sub_1425e0120(v24->f0x130c_8, v23) == 0) {
                                            v26 = v24->f0x1ec_32 != 0;
                                            v27 = (v26 & (v24->f0x45c_32 == 0)) != 0;
                                            v28 = v27 ? 1 : (uint32_t)(uint8_t)-(int32_t)v26;
                                            v29 = v24->f0x6cc_32 != 0 ? v28 : (v27 ? v28 : (v26 ? 2 : v28));
                                            if ((uint8_t)v29 == 255) {
                                                v30 = 3;
                                            } else {
                                                v30 = v29;
                                            }
                                            v31 = v24->f0x93c_32 == 0 ? v30 : v29;
                                            if ((uint8_t)v31 == 255) {
                                                v32 = 4;
                                            } else {
                                                v32 = v31;
                                            }
                                            v33 = v24->f0xbac_32 == 0 ? v32 : v31;
                                            if ((uint8_t)v33 == 255) {
                                                v34 = 5;
                                            } else {
                                                v34 = v33;
                                            }
                                            v35 = v24->f0xe1c_32 == 0 ? v34 : v33;
                                            if ((uint8_t)v35 == 255) {
                                                v36 = 6;
                                            } else {
                                                v36 = v35;
                                            }
                                            v37 = v24->f0x108c_32 == 0 ? v36 : v35;
                                            if ((uint8_t)v37 == 255) {
                                                v38 = 7;
                                            } else {
                                                v38 = v37;
                                            }
                                            v39 = v24->f0x12fc_32 == 0 ? v38 : v37;
                                            if (v39 > 7) goto continue_b33;
                                            v40 = (void *)(local_d0 + (uint64_t)v39 * 624);
                                            VCALL(v40, 2)(v40, v25, v28, 2);
                                            goto continue_b33;
                                        }
                                        v24 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[24]));
                                    }
                                }
                                VCALL(v24, 19)(v24, v25);
                                memcpy(((char *)((void *)v24)) + 80, ((void *)(local_d8 + v22 + 96)), 256);
                            continue_b33:
                                v22 = v22 + 624;
                            } while (v22 != 4992);
                            v41 = a1->f0x8_32;
                            if (v41 == 0) goto L_b50;
                            v42 = v41;
                            v43 = 0;
                            for (;;) {
                                if ((uint32_t)v42 != 0) {
                                    v44 = (void *)a1->f0x10_64;
                                    local_e0 = local_d0 + v43;
                                    v45 = *(uint32_u *)local_d8;
                                    v46 = (uint8_t)v45 & 0x7f;
                                    v47 = v45 >> 7;
                                    for (;;) {
                                        v48 = v47 & (uint32_t)(v42 - 1);
                                        v49 = ((char *)(v44)) + (uint64_t)v48 * 272;
                                        v50 = *(uint128_t *)v49;
                                        v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v51 != 0) {
                                            v52 = (uint16_t)v51;
                                            do {
                                                v53 = ctz32(v52);
                                                if (*(uint32_u *)(((char *)(v49)) + 16 + (v53 << 4)) != v45) goto continue_1413e4796;
                                                if ((v53 | (v48 << 4)) == -1) goto break_b108;
                                                for (;;) {
                                                    v54 = (uint32_t)v42 == 0;
                                                    if (v54) {
                                                        v55 = 0;
                                                    } else {
                                                        v56 = v42 - 1;
                                                        v57 = *(uint32_u *)local_d8;
                                                        v58 = (uint8_t)v57 & 0x7f;
                                                        v59 = v57 >> 7;
                                                        for (;;) {
                                                            v60 = v59 & v56;
                                                            v61 = ((char *)(v44)) + (uint64_t)v60 * 272;
                                                            v62 = *(uint128_t *)v61;
                                                            v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16((uint128_t)v58, (uint128_t)v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v63 != 0) {
                                                                v64 = (uint16_t)v63;
                                                                do {
                                                                    v65 = ctz32(v64);
                                                                    if (*(uint32_u *)(((char *)(v61)) + 16 + (v65 << 4)) != v57) goto continue_1413e482c;
                                                                    v66 = (uint32_t)v42 << 4;
                                                                    v67 = v65 | (v60 << 4);
                                                                    if (v67 == v66) {
                                                                        v68 = v66;
                                                                        v69 = v57;
                                                                        v70 = v56;
                                                                        goto break_b105;
                                                                    }
                                                                    v71 = v67;
                                                                    do {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v71 >> 4) * 272 + (v71 & 0xf)))) {
                                                                            v68 = v71;
                                                                            v69 = v57;
                                                                            v70 = v56;
                                                                            goto break_b105;
                                                                        }
                                                                        v72 = v71 + 1;
                                                                        v71 = v72;
                                                                    } while (v66 != v71);
                                                                    v68 = v66;
                                                                    v69 = v57;
                                                                    v70 = v56;
                                                                    goto break_b105;
                                                                continue_1413e482c:
                                                                    v73 = (v64 - 1) & v64;
                                                                    v64 = v73;
                                                                } while (v64 != 0);
                                                            }
                                                            v74 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                                            if (v74 != 0) break;
                                                            v59 = v60 + 1;
                                                        }
                                                        v75 = a1->f0xc_32;
                                                        v76 = (uint32_t)v42 * 1392 / 100;
                                                        if (v75 != v76) {
                                                            v77 = ctz32(v74);
                                                            *(uint8_t *)(((char *)(v61)) + v77) = v58;
                                                            a1->f0xc_32 = a1->f0xc_32 + 1;
                                                            v78 = (v60 << 4) | v77;
                                                            v44 = (void *)a1->f0x10_64;
                                                            v79 = a1->f0x8_32 << 4;
                                                            if (v78 == v79) {
                                                                v68 = v78;
                                                            } else {
                                                                v68 = v78;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v68 >> 4) * 272 + (v68 & 0xf)))) break;
                                                                    v80 = v68 + 1;
                                                                    if (v79 == v80) {
                                                                        v68 = v79;
                                                                        break;
                                                                    }
                                                                    v68 = v80;
                                                                }
                                                            }
                                                            v81 = *(uint32_u *)local_d8;
                                                            v82 = ((v68 & 0xf) << 4) + ((uint64_t)(v68 >> 4) * 272 + (uint64_t)v44);
                                                            *(uint32_u *)(v82 + 16) = v81;
                                                            *(uint8_t *)(v82 + 28) = 255;
                                                            *(uint64_u *)(v82 + 20) = 0;
                                                            v69 = v81;
                                                            v70 = v76;
                                                            break;
                                                        }
                                                        v55 = v75;
                                                    }
                                                    v83 = v55 << 1;
                                                    v84 = mulhi_u64((uint64_t)(v83 < 17 ? 16 : v83) * 100 + 86, 0x2f149902f149903) - 1;
                                                    v85 = (v84 >> 1) | v84;
                                                    v86 = (v85 >> 2) | v85;
                                                    v87 = (v86 >> 4) | v86;
                                                    v88 = (v87 >> 8) | v87;
                                                    v89 = ((v88 >> 16) | v88) + 1;
                                                    v90 = (v89 >> 4) * 272;
                                                    v91 = sub_144d9c140(16, v90);
                                                    a1->f0x10_64 = v91;
                                                    a1->f0x8_32 = (uint32_t)(v89 >> 4);
                                                    v92 = 0;
                                                    do {
                                                        *(uint64_u *)(v91 + v92) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v91 + v92))) + 8) = 0x8080808080808080;
                                                        v92 = v92 + 272;
                                                    } while (v90 != v92);
                                                    if (!v54) {
                                                        v93 = v44;
                                                        do {
                                                            v94 = 0;
                                                            do {
                                                                v95 = ((char *)(v93)) + v94;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v95)) goto continue_b91;
                                                                v96 = (void *)a1->f0x10_64;
                                                                v97 = (uint64_t)v93 + 16 + (v94 << 4);
                                                                v98 = *(uint32_u *)v97;
                                                                v99 = a1->f0x8_32 - 1;
                                                                v100 = (v98 >> 7) & v99;
                                                                for (;;) {
                                                                    v101 = ((char *)(v96)) + v100 * 272;
                                                                    v102 = *(uint128_t *)v101;
                                                                    v103 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                                                                    if (v103 != 0) break;
                                                                    v100 = ((uint32_t)v100 + 1) & v99;
                                                                }
                                                                v104 = ctz32(v103);
                                                                *(uint8_t *)(((char *)(v101)) + v104) = (uint8_t)v98 & 0x7f;
                                                                *(uint128_u *)(((char *)(v101)) + (v104 << 4) + 16) = *(uint128_u *)v97;
                                                                *(uint8_t *)v95 = 128;
                                                            continue_b91:
                                                                v94 = v94 + 1;
                                                            } while (v94 != 16);
                                                            v93 = ((char *)(v93)) + 272;
                                                        } while ((uint64_t)v93 != (uint64_t)(uint32_t)v42 * 272 + (uint64_t)v44);
                                                    }
                                                    if (v44 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v44)));
                                                    }
                                                    v42 = a1->f0x8_32;
                                                    v44 = (void *)a1->f0x10_64;
                                                }
                                            break_b105:
                                                v105 = *(uint8_t *)(local_e0 + 508);
                                                if (v105 < 0 || *(uint8_t *)(((char *)(v44)) + ((v68 & 0xf) << 4) + (uint64_t)(v68 >> 4) * 272 + v105 + 20) != 0) goto break_b108;
                                                v106 = (void *)local_e0;
                                                VCALL(v106, 4)(v106, v69, v61, v70);
                                                goto break_b108;
                                            continue_1413e4796:
                                                v107 = (v52 - 1) & v52;
                                                v52 = v107;
                                            } while (v52 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                                        v47 = v48 + 1;
                                    }
                                }
                            break_b108:
                                if (v43 == 4368) goto L_b50;
                                v42 = a1->f0x8_32;
                                v43 = v43 + 624;
                            }
                        continue_1413e41d5:
                            v108 = (v17 - 1) & v17;
                            v17 = v108;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b47:
            if (a3->f0x4_32 != v8 * 1392 / 100) {
                sub_144846210(((struct s_140003fc0_0 *)(local_c0)), ((struct s_1400155c0_1 *)(local_b8)), v7);
                if (*(uint8_t *)&local_b8[16] == 1) {
                    v109 = *(uint32_u *)&local_b8[12];
                    v110 = (uint64_t)(v109 >> 4) * 0x13910 + *(uint64_u *)local_b8 + (uint64_t)(v109 & 0xf) * 5008;
                    *(uint32_u *)(v110 + 16) = *(uint32_u *)v7;
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v110 + 32)))->ctor();
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v110 + 656)))->ctor();
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v110 + 1280)))->ctor();
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v110 + 1904)))->ctor();
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v110 + 2528)))->ctor();
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v110 + 3152)))->ctor();
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v110 + 3776)))->ctor();
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v110 + 4400)))->ctor();
                    v111 = *(uint32_u *)&local_b8[12];
                    v112 = (uint64_t)(v111 & 0xf) * 5008 + ((uint64_t)(v111 >> 4) * 0x13910 + *(uint64_u *)local_b8);
                    v113 = (void *)(v112 + 32);
                    VCALL(v113, 2)(v113, local_e0);
                    v114 = (void *)(v112 + 656);
                    VCALL(v114, 2)(v114, ((char *)(v7)) + 640);
                    v115 = (void *)(v112 + 1280);
                    VCALL(v115, 2)(v115, ((char *)(v7)) + 1264);
                    v116 = (void *)(v112 + 1904);
                    VCALL(v116, 2)(v116, ((char *)(v7)) + 1888);
                    v117 = (void *)(v112 + 2528);
                    VCALL(v117, 2)(v117, ((char *)(v7)) + 2512);
                    v118 = (void *)(v112 + 3152);
                    VCALL(v118, 2)(v118, ((char *)(v7)) + 3136);
                    v119 = (void *)(v112 + 3776);
                    VCALL(v119, 2)(v119, ((char *)(v7)) + 3760);
                    v120 = (void *)(v112 + 4400);
                    VCALL(v120, 2)(v120, ((char *)(v7)) + 4384);
                }
            }
        L_b50:
            v121 = local_c8;
            v122 = local_c4;
            v123 = *(ptr_u *)&local_b8[72];
            if (v122 == v121) {
                v124 = v121;
                goto continue_b58;
            }
            v124 = v122 + 1;
            for (;;) {
                if (v124 >= v121) {
                    if (v124 == v121) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v123)) + (uint64_t)(v124 >> 4) * 0x13910 + (v124 & 0xf)))) goto continue_b58;
                v124 = v124 + 1;
            }
            v124 = v121;
        continue_b58:
            v125 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_b8[80]));
            v126 = (uint64_t)(v124 & 0xf) * 5008 + ((uint64_t)(v124 >> 4) * 0x13910 + (uint64_t)v123);
            v7 = (void *)(v126 + 16);
            v4 = v124;
            a3 = (struct s_1413e4060_2 *)local_c0;
        } while (v126 != (uint64_t)(v125->f0x0_32 & 0xfffffff) * 0x13910 + v125->f0x8_64);
    }
    v127 = a1->f0x8_32;
    v128 = (void *)a1->f0x10_64;
    v129 = v127 << 4;
    if (v129 == 0) {
        v130 = 0;
    } else {
        v130 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v128)) + (uint64_t)(v130 >> 4) * 272 + (v130 & 0xf)))) break;
            v131 = v130 + 1;
            if (v129 == v131) {
                v130 = v129;
                break;
            }
            v130 = v131;
        }
    }
    v132 = (uint64_t)(v130 >> 4) * 272 + (uint8_t)(v130 << 4);
    if (v132 != (uint64_t)(v127 & 0xfffffff) * 272) {
        v133 = ((struct s_1413e4060_35 *)(((char *)(v128)) + (v132 + 16)));
        do {
            v133->f0x4_64 = 0;
            v133->f0xc_8 = 255;
            if (v130 == v129) {
                v134 = v129;
                goto continue_b121;
            }
            v134 = v130 + 1;
            for (;;) {
                if (v134 >= v129) {
                    if (v134 == v129) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v128)) + (uint64_t)(v134 >> 4) * 272 + (v134 & 0xf)))) goto continue_b121;
                v134 = v134 + 1;
            }
            v134 = v129;
        continue_b121:
            v135 = ((v134 & 0xf) << 4) + ((uint64_t)(v134 >> 4) * 272 + (uint64_t)v128);
            v133 = (struct s_1413e4060_35 *)(v135 + 16);
            v130 = v134;
        } while (v135 != (uint64_t)(a1->f0x8_32 & 0xfffffff) * 272 + a1->f0x10_64);
    }
    v136 = a1->f0x18_32;
    if (v136 != 0) {
        v137 = (void *)a1->f0x20_64;
        v138 = 0;
        do {
            v139 = ((char *)(v137)) + v138;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = ((char *)(v139)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = ((char *)(v139)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = ((char *)(v139)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = ((char *)(v139)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = ((char *)(v139)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = ((char *)(v139)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = ((char *)(v139)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = ((char *)(v139)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = ((char *)(v139)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = ((char *)(v139)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = ((char *)(v139)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = ((char *)(v139)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = ((char *)(v139)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = ((char *)(v139)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = ((char *)(v139)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v138 = v138 + 272;
        } while ((uint64_t)v136 * 272 != v138);
    }
    a1->f0x1c_32 = 0;
    v155 = a1->f0x28_32;
    if (v155 != 0) {
        v156 = (void *)a1->f0x30_64;
        v157 = 0;
        do {
            v158 = ((char *)(v156)) + v157;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
                *(uint64_u *)(((char *)(v158)) + 32) = 64;
            }
            v159 = ((char *)(v158)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
                *(uint64_u *)(((char *)(v158)) + 2112) = 64;
            }
            v160 = ((char *)(v158)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
                *(uint64_u *)(((char *)(v158)) + 4192) = 64;
            }
            v161 = ((char *)(v158)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
                *(uint64_u *)(((char *)(v158)) + 6272) = 64;
            }
            v162 = ((char *)(v158)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
                *(uint64_u *)(((char *)(v158)) + 8352) = 64;
            }
            v163 = ((char *)(v158)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
                *(uint64_u *)(((char *)(v158)) + 0x28c0) = 64;
            }
            v164 = ((char *)(v158)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
                *(uint64_u *)(((char *)(v158)) + 0x30e0) = 64;
            }
            v165 = ((char *)(v158)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
                *(uint64_u *)(((char *)(v158)) + 0x3900) = 64;
            }
            v166 = ((char *)(v158)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
                *(uint64_u *)(((char *)(v158)) + 0x4120) = 64;
            }
            v167 = ((char *)(v158)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
                *(uint64_u *)(((char *)(v158)) + 0x4940) = 64;
            }
            v168 = ((char *)(v158)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
                *(uint64_u *)(((char *)(v158)) + 0x5160) = 64;
            }
            v169 = ((char *)(v158)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
                *(uint64_u *)(((char *)(v158)) + 0x5980) = 64;
            }
            v170 = ((char *)(v158)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
                *(uint64_u *)(((char *)(v158)) + 0x61a0) = 64;
            }
            v171 = ((char *)(v158)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
                *(uint64_u *)(((char *)(v158)) + 0x69c0) = 64;
            }
            v172 = ((char *)(v158)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
                *(uint64_u *)(((char *)(v158)) + 0x71e0) = 64;
            }
            v173 = ((char *)(v158)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
                *(uint64_u *)(((char *)(v158)) + 0x7a00) = 64;
            }
            v157 = v157 + 0x8210;
        } while ((uint64_t)v155 * 0x8210 != v157);
    }
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 3;
    return;
}

void sub_1413e4e90(struct class_146681d20 *a1, struct s_1413e4e90_1 *a2, struct s_1413e4e90_2 *a3)
{
    uint32_t v1, v3, v4, v5, v8, v10, v13, v14, v17, v18, v19, v20, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v41, v45, v47, v48, v51, v52, v53, v55, v56, v57, v59, v60, v63, v64, v65,
        v66, v67, v68, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v98, v99, v103, v104,
        v107, v108, v112, v130, v140, v141, v143, v146, v148, v149, v150, v153, v155, v174;
    void *v2, *v7, *v9, *v11, *v15, *v25, *v40, *v44, *v49, *v61, *v93, *v95, *v96, *v101, *v106, *v109,
        *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127,
        *v128, *v129, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v142, *v147, *v156, *v158,
        *v159, *v160, *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172,
        *v173, *v175, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v185, *v186, *v187, *v188,
        *v189, *v190, *v191, *v192;
    uint64_t v6, v21, v22, v42, v43, v69, v70, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94,
        v97, v100, v113, v131, v145, v151, v154, v157, v176;
    uint128_t v12, v16, v46, v50, v62, v102;
    uint8_t v23, v39, v58, v110, v111;
    struct s_1413e4e90_32 *v24;
    bool v26, v27, v54;
    int8_t v105;
    struct s_1413e4e90_33 *v144;
    struct s_1413e4e90_35 *v152;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[96];

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    *(ptr_u *)&local_b8[88] = a2;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf) * 5008;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 0x13910) {
        *(ptr_u *)&local_b8[24] = a3;
        local_c0 = v3;
        *(ptr_u *)&local_b8[80] = v2;
        v7 = ((char *)(v2)) + (v6 + 16);
        do {
            v8 = a3->f0x0_32;
            v9 = ((char *)(v7)) + 16;
            local_bc = v4;
            local_d8 = (uint64_t)v7;
            if (v8 != 0) {
                v10 = *(uint32_u *)v7;
                v11 = (void *)a3->f0x8_64;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & (v8 - 1);
                    v15 = ((char *)(v11)) + (uint64_t)v14 * 0x13910;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(((char *)(v15)) + 16 + (uint64_t)v19 * 5008) != v10) goto continue_1413e500b;
                            if ((v19 | (v14 << 4)) == -1) goto break_b47;
                            sub_1448446d0(a3, ((struct s_1400155c0_1 *)(local_b8)), v7);
                            v20 = *(uint32_u *)&local_b8[12];
                            v21 = (uint64_t)(v20 & 0xf) * 5008 + ((uint64_t)(v20 >> 4) * 0x13910 + *(uint64_u *)local_b8);
                            local_c8 = v21 + 656;
                            *(uint64_u *)&local_b8[72] = v21 + 1280;
                            local_d0 = v21 + 32;
                            *(uint64_u *)&local_b8[64] = v21 + 1904;
                            *(uint64_u *)&local_b8[56] = v21 + 2528;
                            *(uint64_u *)&local_b8[48] = v21 + 3152;
                            *(uint64_u *)&local_b8[40] = v21 + 3776;
                            *(uint64_u *)&local_b8[32] = v21 + 4400;
                            v22 = 0;
                            do {
                                v23 = *(uint8_t *)(local_d8 + v22 + 524);
                                if (v23 == 255) goto continue_b33;
                                v24 = (struct s_1413e4e90_32 *)local_d0;
                                v25 = ((char *)(v9)) + v22;
                                if ((uint8_t)sub_1425e0120(v24->f0x1fc_8, v23) == 0) {
                                    if ((uint8_t)sub_1425e0120(v24->f0x46c_8, v23) != 0) {
                                        v24 = (struct s_1413e4e90_32 *)local_c8;
                                    } else if ((uint8_t)sub_1425e0120(v24->f0x6dc_8, v23) != 0) {
                                        v24 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[72]));
                                    } else if ((uint8_t)sub_1425e0120(v24->f0x94c_8, v23) != 0) {
                                        v24 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[64]));
                                    } else if ((uint8_t)sub_1425e0120(v24->f0xbbc_8, v23) != 0) {
                                        v24 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[56]));
                                    } else if ((uint8_t)sub_1425e0120(v24->f0xe2c_8, v23) != 0) {
                                        v24 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[48]));
                                    } else if ((uint8_t)sub_1425e0120(v24->f0x109c_8, v23) != 0) {
                                        v24 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[40]));
                                    } else {
                                        if ((uint8_t)sub_1425e0120(v24->f0x130c_8, v23) == 0) {
                                            v26 = v24->f0x1ec_32 != 0;
                                            v27 = (v26 & (v24->f0x45c_32 == 0)) != 0;
                                            v28 = v27 ? 1 : (uint32_t)(uint8_t)-(int32_t)v26;
                                            v29 = v24->f0x6cc_32 != 0 ? v28 : (v27 ? v28 : (v26 ? 2 : v28));
                                            if ((uint8_t)v29 == 255) {
                                                v30 = 3;
                                            } else {
                                                v30 = v29;
                                            }
                                            v31 = v24->f0x93c_32 == 0 ? v30 : v29;
                                            if ((uint8_t)v31 == 255) {
                                                v32 = 4;
                                            } else {
                                                v32 = v31;
                                            }
                                            v33 = v24->f0xbac_32 == 0 ? v32 : v31;
                                            if ((uint8_t)v33 == 255) {
                                                v34 = 5;
                                            } else {
                                                v34 = v33;
                                            }
                                            v35 = v24->f0xe1c_32 == 0 ? v34 : v33;
                                            if ((uint8_t)v35 == 255) {
                                                v36 = 6;
                                            } else {
                                                v36 = v35;
                                            }
                                            v37 = v24->f0x108c_32 == 0 ? v36 : v35;
                                            if ((uint8_t)v37 == 255) {
                                                v38 = 7;
                                            } else {
                                                v38 = v37;
                                            }
                                            v39 = v24->f0x12fc_32 == 0 ? v38 : v37;
                                            if (v39 > 7) goto continue_b33;
                                            v40 = (void *)(local_d0 + (uint64_t)v39 * 624);
                                            VCALL(v40, 2)(v40, v25, v28, 2);
                                            goto continue_b33;
                                        }
                                        v24 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[32]));
                                    }
                                }
                                VCALL(v24, 19)(v24, v25);
                                memcpy(((char *)((void *)v24)) + 80, ((void *)(local_d8 + v22 + 96)), 256);
                            continue_b33:
                                v22 = v22 + 624;
                            } while (v22 != 4992);
                            v41 = a1->f0x8_32;
                            if (v41 == 0) goto L_b52;
                            v42 = v41;
                            v43 = 0;
                            for (;;) {
                                if ((uint32_t)v42 != 0) {
                                    v44 = (void *)a1->f0x10_64;
                                    local_c8 = local_d0 + v43;
                                    v45 = *(uint32_u *)local_d8;
                                    v46 = (uint8_t)v45 & 0x7f;
                                    v47 = v45 >> 7;
                                    for (;;) {
                                        v48 = v47 & (uint32_t)(v42 - 1);
                                        v49 = ((char *)(v44)) + (uint64_t)v48 * 272;
                                        v50 = *(uint128_t *)v49;
                                        v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v51 != 0) {
                                            v52 = (uint16_t)v51;
                                            do {
                                                v53 = ctz32(v52);
                                                if (*(uint32_u *)(((char *)(v49)) + 16 + (v53 << 4)) != v45) goto continue_1413e587e;
                                                if ((v53 | (v48 << 4)) == -1) goto break_b110;
                                                for (;;) {
                                                    v54 = (uint32_t)v42 == 0;
                                                    if (v54) {
                                                        v55 = 0;
                                                    } else {
                                                        v56 = v42 - 1;
                                                        v57 = *(uint32_u *)local_d8;
                                                        v58 = (uint8_t)v57 & 0x7f;
                                                        v59 = v57 >> 7;
                                                        for (;;) {
                                                            v60 = v59 & v56;
                                                            v61 = ((char *)(v44)) + (uint64_t)v60 * 272;
                                                            v62 = *(uint128_t *)v61;
                                                            v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16((uint128_t)v58, (uint128_t)v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v63 != 0) {
                                                                v64 = (uint16_t)v63;
                                                                do {
                                                                    v65 = ctz32(v64);
                                                                    if (*(uint32_u *)(((char *)(v61)) + 16 + (v65 << 4)) != v57) goto continue_1413e5912;
                                                                    v66 = (uint32_t)v42 << 4;
                                                                    v67 = v65 | (v60 << 4);
                                                                    if (v67 == v66) {
                                                                        v68 = v66;
                                                                        v69 = v57;
                                                                        v70 = v56;
                                                                        goto break_b107;
                                                                    }
                                                                    v71 = v67;
                                                                    do {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v71 >> 4) * 272 + (v71 & 0xf)))) {
                                                                            v68 = v71;
                                                                            v69 = v57;
                                                                            v70 = v56;
                                                                            goto break_b107;
                                                                        }
                                                                        v72 = v71 + 1;
                                                                        v71 = v72;
                                                                    } while (v66 != v71);
                                                                    v68 = v66;
                                                                    v69 = v57;
                                                                    v70 = v56;
                                                                    goto break_b107;
                                                                continue_1413e5912:
                                                                    v73 = (v64 - 1) & v64;
                                                                    v64 = v73;
                                                                } while (v64 != 0);
                                                            }
                                                            v74 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                                            if (v74 != 0) break;
                                                            v59 = v60 + 1;
                                                        }
                                                        v75 = a1->f0xc_32;
                                                        v76 = (uint32_t)v42 * 1392 / 100;
                                                        if (v75 != v76) {
                                                            v77 = ctz32(v74);
                                                            *(uint8_t *)(((char *)(v61)) + v77) = v58;
                                                            a1->f0xc_32 = a1->f0xc_32 + 1;
                                                            v78 = (v60 << 4) | v77;
                                                            v44 = (void *)a1->f0x10_64;
                                                            v79 = a1->f0x8_32 << 4;
                                                            if (v78 == v79) {
                                                                v68 = v78;
                                                            } else {
                                                                v68 = v78;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v68 >> 4) * 272 + (v68 & 0xf)))) break;
                                                                    v80 = v68 + 1;
                                                                    if (v79 == v80) {
                                                                        v68 = v79;
                                                                        break;
                                                                    }
                                                                    v68 = v80;
                                                                }
                                                            }
                                                            v81 = *(uint32_u *)local_d8;
                                                            v82 = ((v68 & 0xf) << 4) + ((uint64_t)(v68 >> 4) * 272 + (uint64_t)v44);
                                                            *(uint32_u *)(v82 + 16) = v81;
                                                            *(uint8_t *)(v82 + 28) = 255;
                                                            *(uint64_u *)(v82 + 20) = 0;
                                                            v69 = v81;
                                                            v70 = v76;
                                                            break;
                                                        }
                                                        v55 = v75;
                                                    }
                                                    v83 = v55 << 1;
                                                    v84 = mulhi_u64((uint64_t)(v83 < 17 ? 16 : v83) * 100 + 86, 0x2f149902f149903) - 1;
                                                    v85 = (v84 >> 1) | v84;
                                                    v86 = (v85 >> 2) | v85;
                                                    v87 = (v86 >> 4) | v86;
                                                    v88 = (v87 >> 8) | v87;
                                                    v89 = ((v88 >> 16) | v88) + 1;
                                                    v90 = (v89 >> 4) * 272;
                                                    v91 = sub_144d9c140(16, v90);
                                                    a1->f0x10_64 = v91;
                                                    a1->f0x8_32 = (uint32_t)(v89 >> 4);
                                                    v92 = 0;
                                                    do {
                                                        *(uint64_u *)(v91 + v92) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v91 + v92))) + 8) = 0x8080808080808080;
                                                        v92 = v92 + 272;
                                                    } while (v90 != v92);
                                                    if (!v54) {
                                                        v93 = v44;
                                                        do {
                                                            v94 = 0;
                                                            do {
                                                                v95 = ((char *)(v93)) + v94;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v95)) goto continue_b93;
                                                                v96 = (void *)a1->f0x10_64;
                                                                v97 = (uint64_t)v93 + 16 + (v94 << 4);
                                                                v98 = *(uint32_u *)v97;
                                                                v99 = a1->f0x8_32 - 1;
                                                                v100 = (v98 >> 7) & v99;
                                                                for (;;) {
                                                                    v101 = ((char *)(v96)) + v100 * 272;
                                                                    v102 = *(uint128_t *)v101;
                                                                    v103 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                                                                    if (v103 != 0) break;
                                                                    v100 = ((uint32_t)v100 + 1) & v99;
                                                                }
                                                                v104 = ctz32(v103);
                                                                *(uint8_t *)(((char *)(v101)) + v104) = (uint8_t)v98 & 0x7f;
                                                                *(uint128_u *)(((char *)(v101)) + (v104 << 4) + 16) = *(uint128_u *)v97;
                                                                *(uint8_t *)v95 = 128;
                                                            continue_b93:
                                                                v94 = v94 + 1;
                                                            } while (v94 != 16);
                                                            v93 = ((char *)(v93)) + 272;
                                                        } while ((uint64_t)v93 != (uint64_t)(uint32_t)v42 * 272 + (uint64_t)v44);
                                                    }
                                                    if (v44 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v44)));
                                                    }
                                                    v42 = a1->f0x8_32;
                                                    v44 = (void *)a1->f0x10_64;
                                                }
                                            break_b107:
                                                v105 = *(uint8_t *)(local_c8 + 508);
                                                if (v105 < 0 || *(uint8_t *)(((char *)(v44)) + ((v68 & 0xf) << 4) + (uint64_t)(v68 >> 4) * 272 + v105 + 20) != 0) goto break_b110;
                                                v106 = (void *)local_c8;
                                                VCALL(v106, 4)(v106, v69, v61, v70);
                                                goto break_b110;
                                            continue_1413e587e:
                                                v107 = (v52 - 1) & v52;
                                                v52 = v107;
                                            } while (v52 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                                        v47 = v48 + 1;
                                    }
                                }
                            break_b110:
                                if (v43 == 4368) goto L_b52;
                                v42 = a1->f0x8_32;
                                v43 = v43 + 624;
                            }
                        continue_1413e500b:
                            v108 = (v18 - 1) & v18;
                            v18 = v108;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        break_b47:
            if (a3->f0x4_32 != v8 * 1392 / 100) {
                v109 = (void *)local_d8;
                sub_144844a50(((struct s_140003fc0_0 *)(*(uint64_u *)&local_b8[24])), ((struct s_1400155c0_1 *)(local_b8)), v109);
                v110 = *(uint8_t *)&local_b8[16];
                if (v110 != 1) {
                    v111 = v110;
                } else {
                    v112 = *(uint32_u *)&local_b8[12];
                    v113 = (uint64_t)(v112 & 0xf) * 5008 + ((uint64_t)(v112 >> 4) * 0x13910 + *(uint64_u *)local_b8);
                    v114 = (void *)(v113 + 32);
                    *(uint32_u *)(v113 + 16) = *(uint32_u *)v109;
                    class_146681970__ctor_3((struct class_146681970 *)v114);
                    *(ptr_u *)v114 = (void *)&g_146681da0;
                    v115 = (void *)(v113 + 566);
                    *(uint8_t *)v115 = *(uint8_t *)v115 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v113 + 560)), 0);
                    local_d0 = (uint64_t)v9;
                    *(uint64_u *)(v113 + 568) = 0;
                    *(uint64_u *)(v113 + 576) = 0xffffffff00000000;
                    *(uint32_u *)(v113 + 584) = 0;
                    *(uint64_u *)(v113 + 592) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 600)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 616)));
                    *(uint64_u *)(v113 + 632) = 0;
                    *(uint8_t *)(v113 + 640) = 0;
                    *(uint32_u *)(v113 + 504) = 1;
                    v116 = (void *)(v113 + 656);
                    class_146681970__ctor_3((struct class_146681970 *)v116);
                    *(ptr_u *)v116 = (void *)&g_146681da0;
                    v117 = (void *)(v113 + 1190);
                    *(uint8_t *)v117 = *(uint8_t *)v117 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v113 + 1184)), 0);
                    *(uint64_u *)(v113 + 1192) = 0;
                    *(uint64_u *)(v113 + 1200) = 0xffffffff00000000;
                    *(uint32_u *)(v113 + 1208) = 0;
                    *(uint64_u *)(v113 + 1216) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 1224)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 1240)));
                    *(uint64_u *)(v113 + 1256) = 0;
                    *(uint8_t *)(v113 + 1264) = 0;
                    *(uint32_u *)(v113 + 1128) = 1;
                    v118 = (void *)(v113 + 1280);
                    class_146681970__ctor_3((struct class_146681970 *)v118);
                    *(ptr_u *)v118 = (void *)&g_146681da0;
                    v119 = (void *)(v113 + 1814);
                    *(uint8_t *)v119 = *(uint8_t *)v119 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v113 + 1808)), 0);
                    *(uint64_u *)(v113 + 1816) = 0;
                    *(uint64_u *)(v113 + 1824) = 0xffffffff00000000;
                    *(uint32_u *)(v113 + 1832) = 0;
                    *(uint64_u *)(v113 + 1840) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 1848)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 1864)));
                    *(uint64_u *)(v113 + 1880) = 0;
                    *(uint8_t *)(v113 + 1888) = 0;
                    *(uint32_u *)(v113 + 1752) = 1;
                    v120 = (void *)(v113 + 1904);
                    class_146681970__ctor_3((struct class_146681970 *)v120);
                    *(ptr_u *)v120 = (void *)&g_146681da0;
                    v121 = (void *)(v113 + 2438);
                    *(uint8_t *)v121 = *(uint8_t *)v121 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v113 + 2432)), 0);
                    *(uint64_u *)(v113 + 2440) = 0;
                    *(uint64_u *)(v113 + 2448) = 0xffffffff00000000;
                    *(uint32_u *)(v113 + 2456) = 0;
                    *(uint64_u *)(v113 + 2464) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 2472)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 2488)));
                    *(uint64_u *)(v113 + 2504) = 0;
                    *(uint8_t *)(v113 + 2512) = 0;
                    *(uint32_u *)(v113 + 2376) = 1;
                    v122 = (void *)(v113 + 2528);
                    class_146681970__ctor_3((struct class_146681970 *)v122);
                    *(ptr_u *)v122 = (void *)&g_146681da0;
                    v123 = (void *)(v113 + 3062);
                    *(uint8_t *)v123 = *(uint8_t *)v123 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v113 + 3056)), 0);
                    *(uint64_u *)(v113 + 3064) = 0;
                    *(uint64_u *)(v113 + 3072) = 0xffffffff00000000;
                    *(uint32_u *)(v113 + 3080) = 0;
                    *(uint64_u *)(v113 + 3088) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 3096)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 3112)));
                    *(uint64_u *)(v113 + 3128) = 0;
                    *(uint8_t *)(v113 + 3136) = 0;
                    *(uint32_u *)(v113 + 3000) = 1;
                    v124 = (void *)(v113 + 3152);
                    class_146681970__ctor_3((struct class_146681970 *)v124);
                    *(ptr_u *)v124 = (void *)&g_146681da0;
                    v125 = (void *)(v113 + 3686);
                    *(uint8_t *)v125 = *(uint8_t *)v125 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v113 + 3680)), 0);
                    *(uint64_u *)(v113 + 3688) = 0;
                    *(uint64_u *)(v113 + 3696) = 0xffffffff00000000;
                    *(uint32_u *)(v113 + 3704) = 0;
                    *(uint64_u *)(v113 + 3712) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 3720)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 3736)));
                    *(uint64_u *)(v113 + 3752) = 0;
                    *(uint8_t *)(v113 + 3760) = 0;
                    *(uint32_u *)(v113 + 3624) = 1;
                    v126 = (void *)(v113 + 3776);
                    class_146681970__ctor_3((struct class_146681970 *)v126);
                    *(ptr_u *)v126 = (void *)&g_146681da0;
                    v127 = (void *)(v113 + 4310);
                    *(uint8_t *)v127 = *(uint8_t *)v127 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v113 + 4304)), 0);
                    *(uint64_u *)(v113 + 4312) = 0;
                    *(uint64_u *)(v113 + 4320) = 0xffffffff00000000;
                    *(uint32_u *)(v113 + 4328) = 0;
                    *(uint64_u *)(v113 + 4336) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 4344)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 4360)));
                    *(uint64_u *)(v113 + 4376) = 0;
                    *(uint8_t *)(v113 + 4384) = 0;
                    *(uint32_u *)(v113 + 4248) = 1;
                    v128 = (void *)(v113 + 4400);
                    class_146681970__ctor_3((struct class_146681970 *)v128);
                    *(ptr_u *)v128 = (void *)&g_146681da0;
                    v129 = (void *)(v113 + 4934);
                    *(uint8_t *)v129 = *(uint8_t *)v129 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v113 + 4928)), 0);
                    *(uint64_u *)(v113 + 4936) = 0;
                    *(uint64_u *)(v113 + 4944) = 0xffffffff00000000;
                    v9 = (void *)local_d0;
                    *(uint32_u *)(v113 + 4952) = 0;
                    *(uint64_u *)(v113 + 4960) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 4968)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v113 + 4984)));
                    *(uint64_u *)(v113 + 5000) = 0;
                    *(uint8_t *)(v113 + 5008) = 0;
                    *(uint32_u *)(v113 + 4872) = 1;
                    v111 = *(uint8_t *)&local_b8[16];
                    v109 = (void *)local_d8;
                }
                if ((v111 & 1) != 0) {
                    v130 = *(uint32_u *)&local_b8[12];
                    v131 = (uint64_t)(v130 & 0xf) * 5008 + ((uint64_t)(v130 >> 4) * 0x13910 + *(uint64_u *)local_b8);
                    v132 = (void *)(v131 + 32);
                    VCALL(v132, 2)(v132, v9);
                    v133 = (void *)(v131 + 656);
                    VCALL(v133, 2)(v133, ((char *)(v109)) + 640);
                    v134 = (void *)(v131 + 1280);
                    VCALL(v134, 2)(v134, ((char *)(v109)) + 1264);
                    v135 = (void *)(v131 + 1904);
                    VCALL(v135, 2)(v135, ((char *)(v109)) + 1888);
                    v136 = (void *)(v131 + 2528);
                    VCALL(v136, 2)(v136, ((char *)(v109)) + 2512);
                    v137 = (void *)(v131 + 3152);
                    VCALL(v137, 2)(v137, ((char *)(v109)) + 3136);
                    v138 = (void *)(v131 + 3776);
                    VCALL(v138, 2)(v138, ((char *)(v109)) + 3760);
                    v139 = (void *)(v131 + 4400);
                    VCALL(v139, 2)(v139, ((char *)(v109)) + 4384);
                }
            }
        L_b52:
            v140 = local_c0;
            v141 = local_bc;
            v142 = *(ptr_u *)&local_b8[80];
            if (v141 == v140) {
                v143 = v140;
                goto continue_b60;
            }
            v143 = v141 + 1;
            for (;;) {
                if (v143 >= v140) {
                    if (v143 == v140) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v142)) + (uint64_t)(v143 >> 4) * 0x13910 + (v143 & 0xf)))) goto continue_b60;
                v143 = v143 + 1;
            }
            v143 = v140;
        continue_b60:
            v144 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_b8[88]));
            v145 = (uint64_t)(v143 & 0xf) * 5008 + ((uint64_t)(v143 >> 4) * 0x13910 + (uint64_t)v142);
            a3 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_b8[24]));
            v7 = (void *)(v145 + 16);
            v4 = v143;
        } while (v145 != (uint64_t)(v144->f0x0_32 & 0xfffffff) * 0x13910 + v144->f0x8_64);
    }
    v146 = a1->f0x8_32;
    v147 = (void *)a1->f0x10_64;
    v148 = v146 << 4;
    if (v148 == 0) {
        v149 = 0;
    } else {
        v149 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v147)) + (uint64_t)(v149 >> 4) * 272 + (v149 & 0xf)))) break;
            v150 = v149 + 1;
            if (v148 == v150) {
                v149 = v148;
                break;
            }
            v149 = v150;
        }
    }
    v151 = (uint64_t)(v149 >> 4) * 272 + (uint8_t)(v149 << 4);
    if (v151 != (uint64_t)(v146 & 0xfffffff) * 272) {
        v152 = ((struct s_1413e4060_35 *)(((char *)(v147)) + (v151 + 16)));
        do {
            v152->f0x4_64 = 0;
            v152->f0xc_8 = 255;
            if (v149 == v148) {
                v153 = v148;
                goto continue_b123;
            }
            v153 = v149 + 1;
            for (;;) {
                if (v153 >= v148) {
                    if (v153 == v148) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v147)) + (uint64_t)(v153 >> 4) * 272 + (v153 & 0xf)))) goto continue_b123;
                v153 = v153 + 1;
            }
            v153 = v148;
        continue_b123:
            v154 = ((v153 & 0xf) << 4) + ((uint64_t)(v153 >> 4) * 272 + (uint64_t)v147);
            v152 = (struct s_1413e4e90_35 *)(v154 + 16);
            v149 = v153;
        } while (v154 != (uint64_t)(a1->f0x8_32 & 0xfffffff) * 272 + a1->f0x10_64);
    }
    v155 = a1->f0x18_32;
    if (v155 != 0) {
        v156 = (void *)a1->f0x20_64;
        v157 = 0;
        do {
            v158 = ((char *)(v156)) + v157;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = ((char *)(v158)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = ((char *)(v158)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = ((char *)(v158)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = ((char *)(v158)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = ((char *)(v158)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = ((char *)(v158)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = ((char *)(v158)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = ((char *)(v158)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = ((char *)(v158)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = ((char *)(v158)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = ((char *)(v158)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = ((char *)(v158)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = ((char *)(v158)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = ((char *)(v158)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = ((char *)(v158)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v157 = v157 + 272;
        } while ((uint64_t)v155 * 272 != v157);
    }
    a1->f0x1c_32 = 0;
    v174 = a1->f0x28_32;
    if (v174 != 0) {
        v175 = (void *)a1->f0x30_64;
        v176 = 0;
        do {
            v177 = ((char *)(v175)) + v176;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
                *(uint64_u *)(((char *)(v177)) + 32) = 64;
            }
            v178 = ((char *)(v177)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
                *(uint64_u *)(((char *)(v177)) + 2112) = 64;
            }
            v179 = ((char *)(v177)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
                *(uint64_u *)(((char *)(v177)) + 4192) = 64;
            }
            v180 = ((char *)(v177)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
                *(uint64_u *)(((char *)(v177)) + 6272) = 64;
            }
            v181 = ((char *)(v177)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
                *(uint64_u *)(((char *)(v177)) + 8352) = 64;
            }
            v182 = ((char *)(v177)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
                *(uint64_u *)(((char *)(v177)) + 0x28c0) = 64;
            }
            v183 = ((char *)(v177)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
                *(uint64_u *)(((char *)(v177)) + 0x30e0) = 64;
            }
            v184 = ((char *)(v177)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
                *(uint64_u *)(((char *)(v177)) + 0x3900) = 64;
            }
            v185 = ((char *)(v177)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
                *(uint64_u *)(((char *)(v177)) + 0x4120) = 64;
            }
            v186 = ((char *)(v177)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
                *(uint64_u *)(((char *)(v177)) + 0x4940) = 64;
            }
            v187 = ((char *)(v177)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
                *(uint64_u *)(((char *)(v177)) + 0x5160) = 64;
            }
            v188 = ((char *)(v177)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
                *(uint64_u *)(((char *)(v177)) + 0x5980) = 64;
            }
            v189 = ((char *)(v177)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
                *(uint64_u *)(((char *)(v177)) + 0x61a0) = 64;
            }
            v190 = ((char *)(v177)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
                *(uint64_u *)(((char *)(v177)) + 0x69c0) = 64;
            }
            v191 = ((char *)(v177)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
                *(uint64_u *)(((char *)(v177)) + 0x71e0) = 64;
            }
            v192 = ((char *)(v177)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
                *(uint64_u *)(((char *)(v177)) + 0x7a00) = 64;
            }
            v176 = v176 + 0x8210;
        } while ((uint64_t)v174 * 0x8210 != v176);
    }
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 3;
    return;
}
