#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14540acf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a4e0.h"
#include "unsorted/140058f30.h"
#include "unsorted/140070be0.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/140549cd0.h"
#include "unsorted/1408ac640.h"
#include "unsorted/1408ac720.h"
#include "unsorted/1408ac750.h"
#include "unsorted/1408ad090.h"
#include "unsorted/141226960.h"
#include "unsorted/1412bdf90.h"
#include "unsorted/142e421b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145024890.h"

void sub_14540acf0(struct s_14540afd0_1 *a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_1408ac720();
    if (*(uint32_u *)&g_14a01e7ec != 0) {
        v2 = 0;
        v3 = 0;
        do {
            sub_14540ad50(*(uint64_u *)&g_14a01e7f0 + v2, (uint8_t)v1, a1);
            v3 = v3 + 1;
            v2 = v2 + 1536;
        } while (v3 < *(uint32_u *)&g_14a01e7ec);
    }
    return;
}

void sub_14540ad50(struct s_14540ad50_0 *a1, uint8_t a2, struct s_14540afd0_1 *a3)
{
    int32_t v1;
    struct s_14540ad50_32 *v2;
    int64_t v3, v4, v6, v8;
    uint32_t v5, v7, v11;
    void *v9;
    uint8_t v10;
    struct s_14540ad50_33 *v12;
    struct s_14540ad50_34 *v13;
    uint64_t v14;
    uint8_t local_22;
    uint8_t local_21;

    v1 = a1->f0x5a0_32;
    if (v1 > 0) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = v1;
        v4 = (uint32_t)v1;
        for (;;) {
            v5 = *(uint32_u *)((void *)a1 + (v3 << 3) + 1304);
            v6 = v3 - 1;
            if (v5 != 0x1ffff) {
                v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v2->f0x0_64 != 0) goto L_b17;
            }
            if (v3 < (int32_t)v4) {
                v8 = v6;
                for (;;) {
                    v9 = (void *)a1 + (v8 << 3);
                    v8 = v8 + 1;
                    *(uint32_u *)(v9 + 1312) = *(uint32_u *)(v9 + 1320);
                    *(uint8_t *)(v9 + 1316) = *(uint8_t *)(v9 + 1324);
                    v4 = (int64_t)(int32_t)a1->f0x5a0_32 - 1;
                    if (v8 >= v4) break;
                }
            } else {
                v4 = (uint32_t)v4 - 1;
            }
            a1->f0x5a0_32 = v4;
        L_b17:
            if (v3 < 2) break;
            v3 = v6;
        }
    }
    if (a1->f0x5c0_64 == 0) {
        return;
    }
    if ((uint8_t)sub_14540b040(a1) == 0 || *(uint8_t *)&g_149e2566d != 0) {
        sub_14540b0f0(a1, 1);
        sub_1408ac640(a1, 1); return;
    }
    if ((*(uint8_t *)&g_14a210c60 & 0x20) != 0) {
        sub_14540b0f0(a1, 1);
        sub_1408ac640(a1, 1); return;
    }
    v10 = (0.75f > *(float_u *)&g_14a4a7d48) | ((*(uint8_t *)&g_14a210c64 & 0x20) >> 5);
    if ((int32_t)a1->f0x280_32 > 0 || (int32_t)a1->f0x510_32 > 0) {
        sub_1408ac750(a1);
        sub_14540b0f0(a1, v10);
    }
    sub_14540afd0(a1, a3);
    if (a2 == 0) {
        return;
    }
    v11 = a1->f0x5cc_32;
    if (v11 == 0) {
        sub_1408ac990(a1); return;
    }
    if (v10 != 0 || *(uint32_u *)&g_14abbef40 - v11 < a1->f0x5c8_32) {
        return;
    }
    local_21 = 1;
    local_22 = 1;
    sub_1408ac900(&local_21, &local_22);
    if (local_21 == 0) {
        if (local_22 != 1) {
            return;
        }
        if ((int32_t)a1->f0x5a0_32 >= 16) {
            return;
        }
    } else if ((int32_t)a1->f0x5a0_32 > 15) {
        return;
    }
    v12 = (struct s_14540ad50_33 *)a1->f0x5c0_64;
    v13 = (struct s_14540ad50_34 *)sub_144f93d60(v12->f0x24_32, v12->f0x28_64, 6);
    if (v13 != NULL) {
        v14 = sub_1408ac9e0(a1, (void *)v13 + 8);
        if ((uint32_t)v14 != -1) {
            sub_1408ad090(a1, v13->f0x10_64, (uint32_t)v14);
        }
    }
    sub_1408ac990(a1);
    return;
}

void sub_14540afd0(void *a1, struct s_14540afd0_1 *a2)
{
    void *v1;
    int32_t v2, v4;
    int64_t v3;
    uint32_t v5;

    v1 = a1 + 1464;
    v2 = *(uint32_u *)v1;
    if (v2 <= 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(uint32_u *)(a1 + (v3 << 2) + 1444);
        if ((uint32_t)sub_145024890(a2->f0x4_32, a2->f0x8_64, v5) == -1) {
            sub_140058f30(a2, v5);
            v4 = *(uint32_u *)v1;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    return;
}

int8_t sub_14540b040(struct s_14540b040_0 *a1)
{
    uint64_t rax;
    uint128_t v1, v3, v4, v5, v7;
    void *v2, *v6;
    uint64_t v8;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)&g_14a15dff0;
    v2 = (void *)a1 + 1504;
    v3 = v_fsub32x4(v1, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 25.0f) {
        *(uint128_t *)v2 = v1;
        v6 = (void *)a1->f0x5c0_64;
        v7 = *(uint128_t *)(v6 + 144);
        local_28 = *(uint128_t *)(v6 + 160);
        local_18 = v7;
        local_38 = v_fadd32x4(v1, u128(0xc5abe000c5bb8000, 0xc5abe000c5abe000));
        local_48 = v_fadd32x4(v1, u128(0x45abe00045bb8000, 0x45abe00045abe000));
        v8 = sub_144ea88c0(&local_18, &local_28, &local_38, &local_48);
        a1->f0x5f0_8 = v8;
    } else {
        v8 = (rax & 0xffffffffffffff00) | a1->f0x5f0_8;
    }
    return (uint8_t)v8 & 1;
}

void sub_14540b0f0(struct s_14540b0f0_0 *a1, uint64_t a2)
{
    int32_t v1, v19, v26, v45;
    int64_t v2, v28;
    void *v3, *v4, *v6, *v8, *v10, *v16, *v18, *v24, *v27, *v29, *v30, *v32, *v34, *v36, *v42, *v44, *v50;
    uint32_t v5, v11, v13, v31, v37, v38;
    uint64_t v7, v12, v17, v20, v21, v22, v33, v39, v43, v46, v47, v48;
    v256_t v9, v35;
    struct s_14540b0f0_35 *v14, *v15;
    struct s_14540b0f0_36 *v23;
    struct s_14540b0f0_37 *v25;
    struct s_14540b0f0_32 *v40, *v41;
    struct s_14540b0f0_33 *v49;
    struct s_14540b0f0_34 *v51;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x280_32 - 1;
    if (v1 > -1) {
        v2 = (uint32_t)v1;
        for (;;) {
            v3 = (void *)a1 + (v2 << 7);
            v4 = v3 + 8;
            v5 = *(uint32_u *)v4;
            if ((uint8_t)a2 != 0) {
                if (v5 != -1) {
                    sub_1412bdf90(v5);
                    *(uint32_u *)v4 = 0xffffffff;
                    a2 = (uint32_t)a2;
                }
            } else {
                if (v5 != -1) goto L_b8;
                if (*(uint8_t *)(v3 + 12) == 0) {
                    if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(v3 + 96) <= 0x4e20) goto L_b8;
                }
            }
            v6 = v3 + 64;
            sub_1408adae0(a1, *(uint32_u *)v6);
            v7 = (int64_t)(int32_t)a1->f0x280_32 - 1;
            a1->f0x280_32 = v7;
            v8 = (void *)a1 + (v7 << 7);
            *(uint32_u *)v6 = *(uint32_u *)(v8 + 64);
            v9 = *(v256_u *)v8;
            *(v256_u *)(v3 + 32) = *(v256_u *)(v8 + 32);
            *(v256_u *)v3 = v9;
            v10 = v3 + 80;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = 0;
                v13 = v11;
                for (;;) {
                    v14 = *(ptr_u *)(*(uint64_u *)(v3 + 72) + (v12 << 3));
                    if (v14 != NULL) {
                        do {
                            v15 = (struct s_14540b0f0_35 *)v14->f0x8_64;
                            sub_144d9c130(v14);
                            v14 = v15;
                        } while (v14 != NULL);
                        v13 = *(uint32_u *)v10;
                    }
                    v12 = v12 + 1;
                    if (v12 >= v13) break;
                }
            }
            v16 = v3 + 72;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v18 = v3 + 88;
            *(uint32_u *)v18 = 0;
            *(uint32_u *)v10 = 0;
            v19 = *(uint32_u *)(v8 + 80);
            *(uint32_u *)v10 = v19;
            *(uint32_u *)v18 = *(uint32_u *)(v8 + 88);
            *(uint32_u *)(v3 + 84) = 0;
            v20 = (int64_t)v19 << 3;
            if (v19 != 0) {
                *(uint64_u *)v16 = sub_144f97130(v19 > -1 ? v20 : 0xffffffffffffffff);
                local_58 = (uint32_t)v19;
                v21 = 0;
                for (;;) {
                    v22 = v21 << 3;
                    v23 = *(ptr_u *)(*(uint64_u *)(v8 + 72) + v22);
                    *(uint64_u *)(*(uint64_u *)v16 + v22) = 0;
                    v24 = (void *)(v22 + *(uint64_u *)v16);
                    while (v23 != NULL) {
                        v25 = (struct s_14540b0f0_37 *)sub_144f97130(16);
                        if (v25 != NULL) {
                            v25->f0x0_32 = v23->f0x0_32;
                            v25->f0x4_32 = v23->f0x4_32;
                            v25->f0x8_64 = 0;
                        }
                        *(ptr_u *)v24 = v25;
                        v23 = (struct s_14540b0f0_36 *)v23->f0x8_64;
                        v24 = (void *)v25 + 8;
                    }
                    v21 = v21 + 1;
                    if (v21 == (uint32_t)v19) break;
                }
            } else {
                *(uint64_u *)v16 = sub_144f97130(v20);
            }
            *(uint8_t *)(v3 + 95) = 0;
            *(uint128_t *)(v3 + 96) = *(uint128_t *)(v8 + 96);
            *(uint64_u *)(v3 + 112) = *(uint64_u *)(v8 + 112);
            a2 = (uint32_t)a2;
        L_b8:
            if (v2 < 1) break;
            v2 = v2 - 1;
        }
    }
    v26 = a1->f0x510_32 - 1;
    if (v26 <= -1) {
        return;
    }
    v27 = (void *)a1 + 656;
    v28 = (uint32_t)v26;
    for (;;) {
        v29 = v27 + (v28 << 7);
        v30 = v29 + 8;
        v31 = *(uint32_u *)v30;
        if ((uint8_t)a2 != 0) {
            if (v31 != -1) {
                sub_1412bdf90(v31);
                *(uint32_u *)v30 = 0xffffffff;
                a2 = (uint32_t)a2;
            }
        } else {
            if (v31 != -1) goto L_b15;
            if (*(uint8_t *)(v29 + 12) == 0) {
                if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(v29 + 96) <= 0x4e20) goto L_b15;
            }
        }
        v32 = v29 + 64;
        sub_1408adae0(a1, *(uint32_u *)v32);
        v33 = (int64_t)(int32_t)a1->f0x510_32 - 1;
        a1->f0x510_32 = v33;
        v34 = v27 + (v33 << 7);
        *(uint32_u *)v32 = *(uint32_u *)(v34 + 64);
        v35 = *(v256_u *)v34;
        *(v256_u *)(v29 + 32) = *(v256_u *)(v34 + 32);
        *(v256_u *)v29 = v35;
        v36 = v29 + 80;
        v37 = *(uint32_u *)v36;
        if (v37 != 0) {
            v38 = v37;
            v39 = 0;
            for (;;) {
                v40 = *(ptr_u *)(*(uint64_u *)(v29 + 72) + (v39 << 3));
                if (v40 != NULL) {
                    do {
                        v41 = (struct s_14540b0f0_32 *)v40->f0x8_64;
                        sub_144d9c130(v40);
                        v40 = v41;
                    } while (v40 != NULL);
                    v38 = *(uint32_u *)v36;
                }
                v39 = v39 + 1;
                local_58 = v39;
                if (v39 >= v38) break;
            }
        }
        v42 = v29 + 72;
        v43 = *(uint64_u *)v42;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        v44 = v29 + 88;
        *(uint32_u *)v44 = 0;
        *(uint32_u *)v36 = 0;
        v45 = *(uint32_u *)(v34 + 80);
        *(uint32_u *)v36 = v45;
        *(uint32_u *)v44 = *(uint32_u *)(v34 + 88);
        *(uint32_u *)(v29 + 84) = 0;
        v46 = (int64_t)v45 << 3;
        if (v45 != 0) {
            *(uint64_u *)v42 = sub_144f97130(v45 > -1 ? v46 : 0xffffffffffffffff);
            local_48 = (uint32_t)v45;
            v47 = 0;
            for (;;) {
                v48 = v47 << 3;
                v49 = *(ptr_u *)(*(uint64_u *)(v34 + 72) + v48);
                *(uint64_u *)(*(uint64_u *)v42 + v48) = 0;
                v50 = (void *)(v48 + *(uint64_u *)v42);
                while (v49 != NULL) {
                    v51 = (struct s_14540b0f0_34 *)sub_144f97130(16);
                    if (v51 != NULL) {
                        v51->f0x0_32 = v49->f0x0_32;
                        v51->f0x4_32 = v49->f0x4_32;
                        v51->f0x8_64 = 0;
                    }
                    *(ptr_u *)v50 = v51;
                    v49 = (struct s_14540b0f0_33 *)v49->f0x8_64;
                    local_58 = (uint64_t)&v51->f0x8_64;
                    v50 = (void *)v51 + 8;
                }
                v47 = v47 + 1;
                local_50 = v47;
                if (v47 == (uint32_t)v45) break;
            }
        } else {
            *(uint64_u *)v42 = sub_144f97130(v46);
        }
        *(uint8_t *)(v29 + 95) = 0;
        *(uint128_t *)(v29 + 96) = *(uint128_t *)(v34 + 96);
        *(uint64_u *)(v29 + 112) = *(uint64_u *)(v34 + 112);
        a2 = (uint32_t)a2;
    L_b15:
        if (v28 < 1) break;
        v28 = v28 - 1;
    }
    return;
}
