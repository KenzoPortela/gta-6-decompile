#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/140007c20.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140072420.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188910.h"
#include "unsorted/14019bad0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140253860.h"
#include "unsorted/140340570.h"
#include "unsorted/14036d3f0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140465670.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/140686620.h"
#include "unsorted/140b60ab0.h"
#include "unsorted/140b8b500.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/140c81290.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/14111fb20.h"
#include "unsorted/141219100.h"
#include "unsorted/141219170.h"
#include "unsorted/1412389b0.h"
#include "unsorted/141362d70.h"
#include "unsorted/141705400.h"
#include "unsorted/141ddf9a0.h"
#include "unsorted/142c13f10.h"
#include "unsorted/142c16750.h"
#include "unsorted/142c18ed0.h"
#include "unsorted/142c19110.h"
#include "unsorted/142c19350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1450517b0.h"
#include "unsorted/145258970.h"
#include "unsorted/1454aa3e0.h"
#include "unsorted/145504c00.h"
#include "unsorted/1455293a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145752d50.h"
#include "unsorted/1457701f0.h"

void class_1463255e0::vf1(void *a2)
{
    struct s_14135e9a0_32 *v1;
    uint32_t v2, v7, v12, v18, v21, v28, v35, v47;
    uint64_t v3, v4, v9, v14, v15, v24, v31, v32, v37, v38, v42;
    struct s_14135e9a0_35 *v5;
    uint8_t v6, v11, v17, v26, v34, v40;
    void *v8, *v13, *v22, *v23, *v29, *v30, *v36, *v41, *v45;
    struct s_14135e9a0_33 *v10;
    struct s_14135e9a0_34 *v16;
    struct s_14135e9a0_36 *v19;
    struct s_14135e9a0_37 *v20;
    struct s_14135e9a0_39 *v25;
    struct s_14135e9a0_40 *v27;
    struct s_14135e9a0_42 *v33;
    struct s_14135e9a0_41 *v39;
    struct s_141361e30_1 *v43;
    struct s_141362320_0 *v44;
    struct s_14135f0c0_0 *v46;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14135e9a0_32 *)sub_14135f2a0(this->f0x8_32);
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            local_d8 = v1->f0x8_64;
            v3 = 0;
            do {
                v4 = *(uint64_u *)(local_d8 + v3);
                *(uint64_u *)local_d0 = v4;
                v5 = (struct s_14135e9a0_35 *)sub_14135ee10(v4);
                if (v5 != NULL) {
                    v5->f0x22_8 = v5->f0x22_8 | 0x10;
                    sub_14135f0c0(((struct s_140385840_0 *)(*(uint64_u *)a2)), local_d0);
                    v6 = this->f0x4c_8 ^ 1;
                    local_78 = *(uint128_t *)(((char *)(a2)) + 16);
                    sub_14135f330(v5, ((struct s_140b8b5a0_0 *)(((char *)((void *)this)) + 64)), this->f0x48_32, &local_78, v6);
                    sub_14135f1a0(((struct s_14135f1a0_0 *)(*(uint64_u *)a2)), v4, this->f0x4c_8 ^ 1);
                }
                v3 = v3 + 8;
            } while ((uint64_t)v2 << 3 != v3);
        }
    }
    v7 = this->f0x34_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x38_64;
        v9 = (uint64_t)v7 << 3;
        do {
            v10 = (struct s_14135e9a0_33 *)sub_14135ee10(*(uint64_u *)v8);
            if (v10 != NULL) {
                v10->f0x22_8 = v10->f0x22_8 | 0x10;
                sub_14135f0c0(((struct s_140385840_0 *)(*(uint64_u *)a2)), v8);
                v11 = this->f0x4c_8 ^ 1;
                local_88 = *(uint128_t *)(((char *)(a2)) + 16);
                sub_14135f330(v10, ((struct s_140b8b5a0_0 *)(((char *)((void *)this)) + 64)), this->f0x48_32, &local_88, v11);
                sub_14135f1a0(((struct s_14135f1a0_0 *)(*(uint64_u *)a2)), *(uint64_u *)v8, this->f0x4c_8 ^ 1);
            }
            v8 = ((char *)(v8)) + 8;
            v9 = v9 - 8;
        } while (v9 != 0);
    }
    v12 = this->f0x24_32;
    if (v12 != 0) {
        v13 = (void *)this->f0x28_64;
        v14 = 0;
        do {
            sub_14135f2e0(local_d0, *(uint32_u *)(((char *)(v13)) + v14));
            v15 = *(uint64_u *)local_d0;
            if (v15 == 0) goto continue_b11;
            v16 = (struct s_14135e9a0_34 *)sub_14135ee10(v15);
            if (v16 != NULL) {
                v16->f0x22_8 = v16->f0x22_8 | 0x10;
                sub_14135f0c0(((struct s_140385840_0 *)(*(uint64_u *)a2)), local_d0);
                v17 = this->f0x4c_8 ^ 1;
                local_98 = *(uint128_t *)(((char *)(a2)) + 16);
                sub_14135f330(v16, ((struct s_140b8b5a0_0 *)(((char *)((void *)this)) + 64)), this->f0x48_32, &local_98, v17);
                sub_14135f1a0(((struct s_14135f1a0_0 *)(*(uint64_u *)a2)), v15, this->f0x4c_8 ^ 1);
            }
        continue_b11:
            v14 = v14 + 4;
        } while ((uint64_t)v12 << 2 != v14);
    }
    v18 = this->f0x18_32;
    if (v18 != 0) {
        v19 = (struct s_14135e9a0_36 *)sub_14019bad0(v18);
        if (v19 != NULL) {
            v20 = (struct s_14135e9a0_37 *)sub_144f93d60(v19->f0x24_32, ((void *)(v19->f0x28_64)), 63);
            if (v20 != NULL) {
                v21 = v20->f0xc_32;
                local_d8 = (uint64_t)v20;
                if (v21 != 0) {
                    v22 = ((char *)((void *)this)) + 64;
                    v23 = *(ptr_u *)(local_d8 + 16);
                    v24 = (uint64_t)v21 << 3;
                    do {
                        v25 = (struct s_14135e9a0_39 *)sub_14135ee10(*(uint64_u *)v23);
                        if (v25 != NULL) {
                            v25->f0x22_8 = v25->f0x22_8 | 0x10;
                            sub_14135f0c0(((struct s_140385840_0 *)(*(uint64_u *)a2)), v23);
                            v26 = this->f0x4c_8 ^ 1;
                            local_a8 = *(uint128_t *)(((char *)(a2)) + 16);
                            sub_14135f330(v25, ((struct s_140b8b5a0_0 *)(v22)), this->f0x48_32, &local_a8, v26);
                            sub_14135f1a0(((struct s_14135f1a0_0 *)(*(uint64_u *)a2)), *(uint64_u *)v23, this->f0x4c_8 ^ 1);
                        }
                        v23 = ((char *)(v23)) + 8;
                        v24 = v24 - 8;
                    } while (v24 != 0);
                }
                v27 = (struct s_14135e9a0_40 *)local_d8;
                v28 = v27->f0x1c_32;
                if (v28 != 0) {
                    v29 = ((char *)((void *)this)) + 64;
                    v30 = (void *)v27->f0x20_64;
                    v31 = (uint64_t)v28 << 6;
                    for (;;) {
                        v32 = *(uint64_u *)v30;
                        if (v32 != 0) {
                            v33 = (struct s_14135e9a0_42 *)sub_14135ee10(v32);
                            if (v33 != NULL) {
                                v33->f0x22_8 = v33->f0x22_8 | 0x10;
                                sub_14135f0c0(((struct s_140385840_0 *)(*(uint64_u *)a2)), v30);
                                v34 = this->f0x4c_8 ^ 1;
                                local_b8 = *(uint128_t *)(((char *)(a2)) + 16);
                                sub_14135f330(v33, ((struct s_140b8b5a0_0 *)(v29)), this->f0x48_32, &local_b8, v34);
                                sub_14135f1a0(((struct s_14135f1a0_0 *)(*(uint64_u *)a2)), *(uint64_u *)v30, this->f0x4c_8 ^ 1);
                            }
                        }
                        if (v31 == 64) {
                            v27 = (struct s_14135e9a0_40 *)local_d8;
                            break;
                        }
                        v30 = ((char *)(v30)) + 64;
                        v31 = v31 - 64;
                    }
                }
                v35 = v27->f0x2c_32;
                if (v35 != 0) {
                    v36 = (void *)v27->f0x30_64;
                    v37 = (uint64_t)v35 << 6;
                    for (;;) {
                        v38 = *(uint64_u *)v36;
                        if (v38 != 0) {
                            v39 = (struct s_14135e9a0_41 *)sub_14135ee10(v38);
                            if (v39 != NULL) {
                                v39->f0x22_8 = v39->f0x22_8 | 0x10;
                                sub_14135f0c0(((struct s_140385840_0 *)(*(uint64_u *)a2)), v36);
                                v40 = this->f0x4c_8 ^ 1;
                                local_c8 = *(uint128_t *)(((char *)(a2)) + 16);
                                sub_14135f330(v39, ((struct s_140b8b5a0_0 *)(((char *)((void *)this)) + 64)), this->f0x48_32, &local_c8, v40);
                                sub_14135f1a0(((struct s_14135f1a0_0 *)(*(uint64_u *)a2)), *(uint64_u *)v36, this->f0x4c_8 ^ 1);
                            }
                        }
                        if (v37 == 64) break;
                        v36 = ((char *)(v36)) + 64;
                        v37 = v37 - 64;
                    }
                }
            }
        }
    }
    v41 = ((char *)(a2)) + 16;
    v42 = this->f0x10_64;
    local_68 = *(uint128_t *)v41;
    v43 = (struct s_141361e30_1 *)sub_1455293a0(v42, &local_68);
    if (v43 != NULL) {
        v44 = (struct s_141362320_0 *)sub_141361cf0(v43);
        if (v44 != NULL) {
            v45 = ((char *)((void *)this)) + 64;
            sub_14135f180(v44, ((struct s_141361e80_1 *)(v45)), this->f0x48_32);
            v46 = ((struct s_140385840_0 *)(*(ptr_u *)a2));
            local_58 = *(uint128_t *)v41;
            v47 = this->f0x48_32;
            sub_145051b80(((struct s_1401decb0_0 *)(local_d0)), v43, 0);
            sub_1413626c0(((struct s_1413626c0_0 *)(v46)), *(uint32_u *)local_d0, v45, v47, ((uint64_t)(&local_58)));
        }
    }
    return;
}

void *sub_14135ee10(uint64_t a1)
{
    void *v1;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_140686700(a1);
        if (v1 == NULL) {
            return sub_14135ee40(a1);
        }
    }
    return v1;
}

void *sub_14135ee40(uint64_t a1)
{
    uint32_t v1, v3, v6, v9, v10, v12, v14, v16, v18, v19, v20, v30, v32, v34;
    uint64_t v2, v7, v13, v22, v23, v24, v26, v29;
    bool v4, v25, v31, v36, v40;
    struct s_14135ee40_32 *v5;
    void *v8, *v11, *v15, *v21, *v27, *v28;
    uint8_t v17;
    int64_t v33, v35, v37, v38, v39;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147c22980;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_147c22980;
            v4 = v1 == v3;
            *(uint32_u *)&g_147c22980 = v4 ? v1 | 0x1000000 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            if (a1 != 0) {
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c22df0));
                v6 = v5->f0xc_32;
                if (v6 == v5->f0x10_32) {
                    if (v6 == 0) {
                        v7 = 0;
                    } else {
                        v8 = (void *)v5->f0x28_64;
                        v9 = v5->f0x30_32;
                        v7 = 0;
                        for (;;) {
                            if ((~*(uint32_u *)(((char *)(v8)) + ((uint64_t)((uint32_t)v7 & 0x1ffff) << 2)) & v9) == 0) break;
                            v10 = (uint32_t)v7 + 1;
                            if (v6 == v10) goto L_b35;
                            v7 = v10;
                        }
                    }
                    if ((uint32_t)v7 != v6) {
                        v11 = (void *)v5->f0x0_64;
                        v12 = v5->f0x8_32;
                        v13 = 0;
                        v14 = 0xffffffff;
                        do {
                            v15 = ((char *)(v11)) + v12 * (uint32_t)v7;
                            v16 = *(uint32_u *)(((char *)(v15)) + 48);
                            v17 = (*(uint8_t *)(((char *)(v15)) + 34) == 0) & (v16 < v14);
                            v13 = v17 == 0 ? v13 : (uint64_t)v15;
                            v18 = v7 + 1;
                            v19 = v6 > v18 ? v6 : v18;
                            for (;;) {
                                if (v19 - 1 == (uint32_t)v7) {
                                    v7 = v19;
                                    break;
                                }
                                v20 = (uint32_t)v7 + 1;
                                if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2)) & v5->f0x30_32) == 0) {
                                    v7 = v20;
                                    break;
                                }
                                v7 = v20;
                            }
                            v14 = v17 != 0 ? v16 : v14;
                        } while ((uint32_t)v7 != v6);
                        if (v13 != 0) {
                            v21 = *(ptr_u *)v13;
                            VTCALL(v21, 0)(v13, 1, v21, v11);
                            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c22df0));
                        }
                    }
                }
            L_b35:
                v22 = v5->f0x20_64;
                for (;;) {
                    if ((uint32_t)v22 == 0x1fffe) break;
                    v23 = (uint64_t)(uint32_t)v22 << 2;
                    v24 = v5->f0x20_64;
                    v25 = v22 == v24;
                    v5->f0x20_64 = v25 ? (*(uint32_u *)(v5->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000) : v24;
                    if (v22 == v24) {
                        v5->f0x10_32 = v5->f0x10_32 + 1;
                        v26 = v5->f0x28_64 + v23;
                        *(uint32_u *)v26 = *(uint32_u *)v26 | v5->f0x30_32;
                        v27 = (void *)v5->f0x0_64;
                        if (v27 == NULL) break;
                        v28 = ((char *)(v27)) + v5->f0x8_32 * (uint32_t)v22;
                        if (v5->f0x18_64 != 0) {
                            sub_14004c030(v5, v28);
                        }
                        v29 = sub_144e4ba80();
                        ((struct class_14633f2b0 *)((struct class_14633f2b0 *)v28))->ctor(a1, (uint32_t)v29);
                        sub_140465670(((struct s_14002cd70_36 *)(&g_147c22980)));
                        return v28;
                    }
                    v22 = v25 ? v22 : v24;
                }
                __trap("bp");
            }
            v28 = NULL;
            sub_140465670(((struct s_14002cd70_36 *)(&g_147c22980)));
            return v28;
        }
        v30 = *(uint32_u *)&g_147c22980;
        v31 = v1 == v30;
        *(uint32_u *)&g_147c22980 = v31 ? v1 + 0x10000 : v30;
        if (v1 != v30) {
            v1 = v31 ? v2 : (uint64_t)v30;
            continue;
        }
        v32 = ((uint32_t)*(uint64_u *)&g_147c22990 >> 7) & 0xffffff;
        v33 = *(uint64_u *)&g_147c22990;
        v34 = v32;
        while (v34 != 0) {
            if (v33 < 4294967296) {
                pause();
                v33 = *(uint64_u *)&g_147c22990;
            } else {
                v35 = *(uint64_u *)&g_147c22990;
                v36 = v33 == v35;
                *(uint64_u *)&g_147c22990 = v36 ? v33 + -4294967296 : v35;
                v37 = v36 ? v33 : v35;
                if (v33 == v37) goto L_b17;
                v33 = v37;
            }
            v34 = v34 - 1;
        }
        v38 = *(uint64_u *)&g_147c22990;
        do {
            local_40 = v38;
            for (; v38 <= 4294967295; v38 = local_40) {
                if ((uint8_t)sub_140006180(&g_147c22990, 1, &local_40) != 0) goto L_b17;
            }
            v39 = *(uint64_u *)&g_147c22990;
            v40 = v38 == v39;
            *(uint64_u *)&g_147c22990 = v40 ? v38 + -4294967296 : v39;
            v38 = v40 ? v38 : v39;
        } while (local_40 != (uint64_t)v38);
    L_b17:
        v1 = v2;
    }
}

void sub_14135f0c0(struct s_14135f0c0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x8c_32;
    if (v1 != a1->f0x88_32) {
        v2 = v1;
        v3 = (void *)a1->f0x90_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x8c_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x90_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x90_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x90_64 = (uint64_t)v3;
        a1->f0x88_32 = v4;
        v2 = a1->f0x8c_32;
    }
    a1->f0x8c_32 = v2 + 1;
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = *(uint64_u *)a2;
    return;
}

void sub_14135f180(struct s_141362320_0 *a1, struct s_141361e80_1 *a2, uint32_t a3)
{
    sub_14135f190(a1, a2, a3); return;
}

void sub_14135f190(struct s_141362320_0 *a1, struct s_141361e80_1 *a2, uint32_t a3)
{
    sub_141361e80(a1, a2, a3); return;
}

void sub_14135f1a0(struct s_14135f1a0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v8;
    void *v3, *v4;

    if (a3 == 0) {
        v1 = a1->f0xac_32;
        if (v1 != a1->f0xa8_32) {
            v2 = v1;
        } else {
            sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)a1)) + 168)), (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = a1->f0xac_32;
        }
        v3 = ((char *)((void *)a1)) + 172;
        v4 = (void *)a1->f0xb0_64;
    } else {
        v5 = a1->f0x9c_32;
        if (v5 != a1->f0x98_32) {
            v2 = v5;
            v3 = ((char *)((void *)a1)) + 156;
            v4 = (void *)a1->f0xa0_64;
        } else {
            v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = a1->f0x9c_32;
            if (v7 != 0) {
                memcpy(v4, ((void *)(a1->f0xa0_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0xa0_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0xa0_64 = (uint64_t)v4;
            a1->f0x98_32 = v6;
            v2 = a1->f0x9c_32;
            v3 = ((char *)((void *)a1)) + 156;
        }
    }
    *(uint32_u *)v3 = v2 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}

void *sub_14135f2a0(uint32_t a1)
{
    uint32_t v1;
    struct s_14135f2a0_32 *v2;

    v1 = *(uint32_u *)&g_147c228b0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_14135f2a0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147c228a8 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_14135f2a0_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v2)) + 8;
}

void sub_14135f2e0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14135f2e0_32 *v3;

    v1 = *(uint32_u *)&g_147c22898;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_14135f2e0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147c22890 + ((uint64_t)(a2 % v1) << 3))));
        if (v3 == NULL) {
            v2 = 0;
            *(uint64_u *)a1 = v2;
            return;
        }
        while (v3->f0x0_32 != a2) {
            v3 = (struct s_14135f2e0_32 *)v3->f0x10_64;
            if (v3 == NULL) {
                v2 = 0;
                *(uint64_u *)a1 = v2;
                return;
            }
        }
        v2 = v3->f0x8_64;
    }
    *(uint64_u *)a1 = v2;
    return;
}

void sub_14135f330(struct s_1405e8200_0 *a1, struct s_14135f330_1 *a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint64_t v1, v3, v16, v25;
    void *v2;
    uint32_t v4, v7, v8, v17, v18, v19, v20, v21, v22, v23, v28, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v46;
    struct s_14135f330_57 *v5;
    struct s_14135f330_58 *v6;
    uint128_t v9, v10, v11, v24, v26;
    uint8_t v12, v13;
    struct s_14135f330_52 *v14;
    struct s_14135f330_53 *v15;
    int32_t v27;
    bool v29;
    struct s_14135f330_45 *v42;
    struct s_14135f330_46 *v43;
    struct s_14135f330_47 *v44;
    struct s_14135f330_48 *v45;
    uint16_t v47;
    uint8_t local_b0[12];
    uint8_t local_a4[12];
    uint8_t local_98[12];
    uint8_t local_8c[12];
    uint8_t local_80[12];
    uint8_t local_74[12];
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = ((uint64_t)(a5 ^ 1) << 2) + 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                }
            }
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    v4 = a2->f0x4_32;
    if ((v4 >> 11) & 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint64_u *)local_74 = 0x200000;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint64_u *)local_74 = 0x200000;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint64_u *)local_74 = 0x200000;
                    } else {
                        sub_1455db994();
                        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)local_74 = 0x200000;
                        if (v5->f0x8_8 != 0) {
                            *(uint32_u *)&local_74[4] = 0;
                        } else {
                            sub_1455db994();
                            v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            *(uint32_u *)&local_74[4] = 0;
                            if (v6->f0x8_8 == 0) {
                                sub_1455db994();
                            }
                        }
                    }
                }
            }
        } else {
            *(uint64_u *)local_74 = 0x200000;
        }
        *(uint32_u *)&local_74[8] = 0;
        sub_141360120(a1, v1, ((struct s_1401ba120_1 *)(local_74)), 0);
        v7 = a2->f0x4_32;
    } else {
        v7 = v4;
    }
    if ((v7 >> 10) & 1) {
        sub_141705400(((struct s_140005030_32 *)(local_b0)));
        *(uint32_u *)&local_b0[8] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v3 != 0) {
            v8 = *(uint32_u *)&local_b0[8];
        } else {
            v8 = 0;
        }
        v9 = *(uint64_u *)local_b0;
        v10 = v9 | 0x100000;
        v11 = v9 & u128(0xffefffffffefffff, 0xffefffffffefffff);
        *(uint64_u *)local_b0 = v_shuffle32x4(v10, v11, 0, 5, 2, 3);
        *(uint32_u *)&local_b0[8] = v8 & 0xffefffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_a4 = *(uint32_u *)local_b0;
            if (v12 != 0) {
                *(uint32_u *)&local_a4[4] = *(uint32_u *)&local_b0[4];
            } else {
                sub_1455db994();
                v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_a4[4] = *(uint32_u *)&local_b0[4];
                if (v13 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint32_u *)local_a4 = v10;
            *(uint32_u *)&local_a4[4] = (uint32_t)(v11 >> 32);
        }
        *(uint32_u *)&local_a4[8] = *(uint32_u *)&local_b0[8];
        sub_141360120(a1, v1, ((struct s_1401ba120_1 *)(local_a4)), 0);
        v7 = a2->f0x4_32;
    }
    if ((a2->f0x3_8 & 8) == 0) {
        if ((v7 >> 20) & 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint64_u *)local_80 = 1;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint64_u *)local_80 = 1;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            *(uint64_u *)local_80 = 1;
                        } else {
                            sub_1455db994();
                            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            *(uint32_u *)local_80 = 1;
                            if (v14->f0x8_8 != 0) {
                                *(uint32_u *)&local_80[4] = 0;
                            } else {
                                sub_1455db994();
                                v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)&local_80[4] = 0;
                                if (v15->f0x8_8 == 0) {
                                    sub_1455db994();
                                }
                            }
                        }
                    }
                }
            } else {
                *(uint64_u *)local_80 = 1;
            }
            *(uint32_u *)&local_80[8] = 0;
            sub_141360120(a1, v1, ((struct s_1401ba120_1 *)(local_80)), 0);
            v16 = 0;
        } else {
            v16 = 0;
        }
    } else {
        sub_14135fea0(a1, (uint8_t)((uint32_t)(uint16_t)v7 >> 15), 2);
        v16 = 1;
    }
    v17 = a2->f0x0_32;
    v18 = v17 & 0x4000000;
    v19 = v18 >> 25;
    v20 = v18 == 0 ? (v17 >> 24) & 2 : 2;
    if ((v17 >> 23) & 1) {
        v21 = v20 | 0x40;
        v22 = v19;
    } else if ((v17 >> 22) & 1) {
        v21 = v20 | 0x40;
        v22 = v19 | 0x40;
    } else {
        v21 = v20;
        v22 = v19;
    }
    v23 = a2->f0x4_32;
    if ((int16_t)v23 < 0) {
        sub_14135fea0(a1, 1, 2);
    } else {
        if ((v23 >> 16) & 1) {
            v24 = *(uint128_t *)a4;
            v25 = (uint64_t)local_58;
            v26 = 0x3e800000;
        } else {
            if (!((v23 >> 17) & 1)) goto L_b11;
            v24 = *(uint128_t *)a4;
            v25 = (uint64_t)local_68;
            v26 = 0x3f800000;
        }
        *(uint128_t *)v25 = v24;
        sub_141361c60(a1, v26, a3, ((void *)(v25)));
    }
L_b11:
    v27 = a2->f0x0_32;
    v28 = v16 + 0x800000;
    v29 = ((uint8_t)v27 & 8) != 0;
    v30 = v29 ? v28 : (uint32_t)v16;
    v31 = v29 ? v28 : (((uint32_t)v27 & 4) << 21) | (uint32_t)v16;
    if (((uint8_t)v27 & 2) != 0) {
        v32 = v31 | 0x1000000;
        v33 = v30 | 0x1000000;
    } else {
        v32 = v31 | (((uint32_t)v27 & 1) << 24);
        v33 = v30;
    }
    v34 = a2->f0x4_32;
    if (((uint32_t)v27 & 0xc000) != 0) {
        v33 = v33 | 0x10000;
        v32 = v32 | 0x10000;
    } else if (((uint8_t)v34 & 0x18) != 0) {
        v33 = v33 & 0x1feffff;
        v32 = v32 | 0x10000;
    }
    if (((uint32_t)v27 >> 14) & 1) {
        v35 = v32 | 0x66000;
        v36 = v33 | 0x66000;
        v32 = v35 | 0x8000;
        v33 = v36 | 0x8000;
    } else {
        if (((uint32_t)v27 >> 16) & 1) {
            v33 = v33 | 0x20000;
        } else {
            if (((uint8_t)v34 & 0x28) == 0) {
                if (!(((uint32_t)v27 >> 17) & 1)) goto L_b19;
                v33 = v33 | 0x40000;
                goto L_b71;
            }
            v33 = v33 & 0x1fdffff;
        }
        v32 = v32 | 0x20000;
        if (((uint32_t)v27 >> 17) & 1) {
            v33 = v33 | 0x40000;
            goto L_b71;
        }
        if (((uint8_t)v34 & 8) == 0) {
        L_b19:
            if (((uint8_t)v34 & 0x40) == 0) {
                if (!(((uint32_t)v27 >> 18) & 1)) goto L_b21;
                v33 = v33 | 0x2000;
                goto L_b74;
            }
        }
        v33 = v33 & 0x1fbffff;
    L_b71:
        v32 = v32 | 0x40000;
        if (((uint32_t)v27 >> 18) & 1) {
            v33 = v33 | 0x2000;
            goto L_b74;
        }
        if (((uint8_t)v34 & 8) == 0) {
        L_b21:
            if ((int8_t)v34 >= 0) {
                if (!(((uint32_t)v27 >> 19) & 1)) goto L_b23;
                v33 = v33 | 0x4000;
                goto L_b77;
            }
        }
        v33 = v33 & 0x1ffdfff;
    L_b74:
        v32 = v32 | 0x2000;
        if (((uint32_t)v27 >> 19) & 1) {
            v33 = v33 | 0x4000;
            goto L_b77;
        }
        if (((uint8_t)v34 & 8) == 0) {
        L_b23:
            if (!((v34 >> 8) & 1)) {
                if (!(((uint32_t)v27 >> 20) & 1)) goto L_b25;
                v32 = v32 | 0x8000;
                v33 = v33 | 0x8000;
                goto L_b26;
            }
        }
        v33 = v33 & 0x1ffbfff;
    L_b77:
        v32 = v32 | 0x4000;
        if (((uint32_t)v27 >> 20) & 1) {
            v32 = v32 | 0x8000;
            v33 = v33 | 0x8000;
            goto L_b26;
        }
        if (((uint8_t)v34 & 8) == 0) {
        L_b25:
            if (!((v34 >> 9) & 1)) goto L_b26;
        }
        v32 = v32 | 0x8000;
        v33 = v33 & 0x1ff7fff;
    }
L_b26:
    if (((uint8_t)v27 & 0x10) != 0) {
        v32 = v32 | 0x800;
        v33 = v33 | 0x800;
    } else if (((uint32_t)v27 >> 28) & 1) {
        v32 = v32 | 0x800;
        v33 = v33 & 0x1fff7ff;
    }
    if (((uint8_t)v27 & 0x20) != 0) {
        v32 = v32 | 0x100;
        v33 = v33 | 0x100;
    } else if (((uint32_t)v27 >> 29) & 1) {
        v32 = v32 | 0x100;
        v33 = v33 & 0x1fffeff;
    }
    if (((uint32_t)v27 & 0x1000040) != 0) {
        v32 = v32 | 0x400;
        v33 = v33 | 0x400;
        v21 = v21 | 1;
        v22 = v22 & 0xfffffffe;
    } else if (((uint32_t)v27 >> 30) & 1) {
        v32 = v32 | 0x400;
        v33 = v33 & 0x1fffbff;
        v21 = v21 | 1;
        v22 = v22 | 1;
    }
    if (((v34 & 0x1000) | ((uint32_t)v27 & 0x80)) != 0) {
        v32 = v32 | 0x1000;
        v33 = v33 | 0x1000;
    } else if (v27 < 0) {
        v32 = v32 | 0x1000;
        v33 = v33 & 0x1ffefff;
    }
    if (((uint32_t)v27 >> 8) & 1) {
        v32 = v32 | 0x40;
        v33 = v33 | 0x40;
    } else if (((uint8_t)v34 & 1) != 0) {
        v32 = v32 | 0x40;
        v33 = v33 & 0xffffffbf;
    }
    if (((uint32_t)v27 >> 9) & 1) {
        v32 = v32 | 0x80;
        v33 = v33 | 0x80;
    } else if (((uint8_t)v34 & 2) != 0) {
        v32 = v32 | 0x80;
        v33 = v33 & 0x1ffff7f;
    }
    if (((uint32_t)v27 >> 10) & 1) {
        v32 = v32 | 0x200;
        v33 = v33 | 0x200;
    } else if (((uint8_t)v34 & 4) != 0) {
        v32 = v32 | 0x200;
        v33 = v33 & 0x1fffdff;
    }
    if (((uint32_t)v27 >> 11) & 1) {
        v33 = (v33 & 0x1e7ffff) | 0x80000;
        v32 = v32 | 0x180000;
    } else if ((v34 >> 14) & 1) {
        v33 = v33 & 0x1f7ffff;
        v32 = v32 | 0x80000;
    }
    v37 = (v34 << 3) & 0x200000;
    v38 = v33 | v37;
    v39 = v37 | v32;
    if ((v34 >> 13) & 1) {
        v40 = v39 | 0x100000;
        v41 = v38 | 0x100000;
    } else {
        v40 = v39;
        v41 = v38;
    }
    if (((uint32_t)v27 >> 21) & 1) {
        v21 = v21 | 0x2000000;
        v22 = v22 | 0x2000000;
    } else if ((v34 >> 19) & 1) {
        v21 = v21 | 0x2000000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_8c = v40;
        if (v42->f0x8_8 != 0) {
            *(uint32_u *)&local_8c[4] = v41;
        } else {
            sub_1455db994();
            v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_8c[4] = v41;
            if (v43->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint32_u *)local_8c = v40;
        *(uint32_u *)&local_8c[4] = v41;
    }
    *(uint32_u *)&local_8c[8] = 0;
    sub_141360120(a1, v1, ((struct s_1401ba120_1 *)(local_8c)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v44 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_98 = v21;
        if (v44->f0x8_8 != 0) {
            *(uint32_u *)&local_98[4] = v22;
        } else {
            sub_1455db994();
            v45 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_98[4] = v22;
            if (v45->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint32_u *)local_98 = v21;
        *(uint32_u *)&local_98[4] = v22;
    }
    *(uint32_u *)&local_98[8] = 0;
    sub_14135feb0(a1, 1, ((struct s_140005a50_0 *)(local_98)), 0);
    v46 = a2->f0x0_32;
    if ((v46 >> 12) & 1) {
        sub_141219100(a1, 9);
        v47 = a2->f0x0_32;
    } else {
        v47 = v46;
    }
    if ((v47 >> 13) & 1) {
        sub_141219100(a1, 10);
    }
    return;
}

void sub_14135fea0(struct s_1405e8200_0 *a1, uint8_t a2, uint8_t a3)
{
    sub_1405e8200(a1, 0.0, a2, a3); return;
}

int32_t sub_14135feb0(struct s_14135feb0_0 *a1, uint8_t a2, struct s_14135feb0_2 *a3, uint8_t a4)
{
    uint32_t v1, v5, v6, v7, v8, v9, v11, v15, v16, v17, v18, v19;
    struct s_14135feb0_36 *v2;
    struct s_14135feb0_37 *v3;
    uint64_t v4, v10, v20;
    void *v12, *v13, *v14, *v21, *v22, *v23;
    uint32_t local_44;

    sub_144f61f00(&local_44);
    v1 = local_44;
    if (v1 != 0) {
        v2 = (struct s_14135feb0_36 *)sub_144f61f30(v1);
        if (v2 != NULL && v2->f0x344_8 != 7) {
            v3 = (struct s_14135feb0_37 *)sub_144f61f30(local_44);
            if (a2 == 4) {
                if (a1->f0xdc_32 == 0) {
                    a1->f0xdc_32 = v3->f0x348_32;
                }
            }
        }
    }
    v4 = a2;
    if (a4 != 0) {
        v5 = 0;
        do {
            v6 = a3->f0x0_32;
            v7 = a3->f0x4_32;
            v8 = a3->f0x8_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
            }
            v9 = (uint32_t)1 << ((uint8_t)v5 & 0x1f);
            if ((v8 >> (v5 & 0x1f)) & 1) {
                v10 = (uint64_t)a1 + (v4 << 3) + 168;
                *(uint32_u *)v10 = *(uint32_u *)v10 & ~v9;
            } else {
                if ((v6 & v9) == 0) goto continue_141360053;
                v11 = ~v9;
                if (a2 > 1) {
                    if (a2 == 2) {
                        a1->f0xc0_32 = a1->f0xc0_32 & v11;
                    }
                } else {
                    a1->f0xb8_32 = a1->f0xb8_32 & v11;
                    a1->f0xc0_32 = a1->f0xc0_32 & v11;
                }
                v12 = ((char *)((void *)a1)) + (v4 << 3);
                v13 = ((char *)(v12)) + 168;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v9;
                v14 = ((char *)(v12)) + 172;
                *(uint32_u *)v14 = (-(int32_t)((v7 & v9) != 0) & v9) | (v11 & *(uint32_u *)v14);
            }
        continue_141360053:
            v5 = v5 + 1;
        } while (v5 != 28);
    } else {
        v15 = 0;
        do {
            v16 = a3->f0x0_32;
            v17 = a3->f0x4_32;
            v18 = a3->f0x8_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
            }
            v19 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
            if ((v18 >> (v15 & 0x1f)) & 1) {
                v20 = (uint64_t)a1 + (v4 << 3) + 168;
                *(uint32_u *)v20 = *(uint32_u *)v20 & ~v19;
            } else if ((v16 & v19) != 0) {
                v21 = ((char *)((void *)a1)) + (v4 << 3);
                v22 = ((char *)(v21)) + 168;
                *(uint32_u *)v22 = *(uint32_u *)v22 | v19;
                v23 = ((char *)(v21)) + 172;
                *(uint32_u *)v23 = (-(int32_t)((v17 & v19) != 0) & v19) | (~v19 & *(uint32_u *)v23);
            }
            v15 = v15 + 1;
        } while (v15 != 28);
    }
    return sub_141360690(a1);
}

uint64_t sub_141360120(struct s_1412191d0_1 *a1, uint16_t a2, struct s_141360120_2 *a3, uint8_t a4)
{
    uint128_t v1;
    uint32_t v2, v7, v13, v14, v16, v17, v18, v19, v22;
    uint8_t v3, v15, v25;
    struct s_144e258f0_0 *v4;
    struct s_141360630_0 *v5;
    uint16_t v6, v9, v12;
    struct s_141360120_40 *v8;
    struct s_141360120_34 *v10;
    struct s_141360120_41 *v11;
    uint64_t v20, v21, v23, v24, v28;
    struct s_141360120_37 *v26;
    struct s_141360120_38 *v27;
    void *v29, *v30, *v31;
    uint8_t local_6d;
    uint16_t local_6c;
    uint8_t local_69[9];
    uint32_t local_5c;

    local_6d = a4;
    local_6c = a2;
    sub_141360c60(((struct s_14003aff0_32 *)(a1)), a2, ((struct s_141360c60_2 *)(a3)));
    *(ptr_u *)&local_69[1] = a1;
    sub_1412191d0(local_69, a1);
    if ((*(uint8_t *)local_69 & 4) == 0) {
        v1 = a3->f0x4_64;
        v2 = a3->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        v3 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v1 & u128(0x8000000080000, 0x8000000080000), 0)));
        if (((v3 >> 1) & ((uint8_t)((v2 >> 19) & 1) & v3)) == 1) {
            v4 = (struct s_144e258f0_0 *)sub_1454aa3e0(*(uint32_u *)(*(uint64_u *)&local_69[1] + 44));
            if (v4 != NULL) {
                v5 = (struct s_141360630_0 *)sub_144e258f0(v4);
                if (v5 != NULL) {
                    sub_141360630(v5);
                }
            }
        }
    }
    sub_144f61f00(&local_5c);
    v6 = local_6c;
    v7 = local_5c;
    if (v7 != 0) {
        v8 = (struct s_141360120_40 *)sub_144f61f30(v7);
        v9 = local_6c;
        v10 = ((struct class_146303640 *)(*(ptr_u *)&local_69[1]));
        if (v8 != NULL && v8->f0x344_8 != 7) {
            v11 = (struct s_141360120_41 *)sub_144f61f30(local_5c);
            v12 = local_6c;
            v13 = v11->f0x348_32;
            if (v12 != 8) {
                v10 = ((struct class_146303640 *)(*(ptr_u *)&local_69[1]));
                if (v6 != 7 || (v10->f0x24_8 & 0x40) == 0) {
                    v9 = v12;
                } else if (v10->f0xd8_32 != 0) {
                    v9 = v12;
                } else {
                    v10->f0xd8_32 = v13;
                    v9 = v12;
                }
            } else {
                v10 = ((struct class_146303640 *)(*(ptr_u *)&local_69[1]));
                if ((v10->f0x24_8 & 0x20) == 0) {
                    v9 = v12;
                } else if (v10->f0xd4_32 != 0) {
                    v9 = v12;
                } else {
                    v10->f0xd4_32 = v13;
                    v9 = v12;
                }
            }
        }
    } else {
        v10 = ((struct class_146303640 *)(*(ptr_u *)&local_69[1]));
        v9 = v6;
    }
    v14 = 0;
    v15 = local_6d;
    do {
        v16 = a3->f0x0_32;
        v17 = a3->f0x4_32;
        v18 = a3->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v15 = local_6d;
                v9 = local_6c;
                v10 = ((struct class_146303640 *)(*(ptr_u *)&local_69[1]));
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v15 = local_6d;
                    v9 = local_6c;
                    v10 = ((struct class_146303640 *)(*(ptr_u *)&local_69[1]));
                } else {
                    sub_1455db994();
                    v15 = local_6d;
                    v9 = local_6c;
                    v10 = ((struct class_146303640 *)(*(ptr_u *)&local_69[1]));
                }
            }
        }
        v19 = (uint32_t)1 << ((uint8_t)v14 & 0x1f);
        if ((v18 >> (v14 & 0x1f)) & 1) {
            v20 = (uint64_t)v10 + ((uint64_t)v6 << 3) + 64;
            *(uint32_u *)v20 = *(uint32_u *)v20 & ~v19;
        } else {
            if ((v16 & v19) == 0) goto continue_b8;
            if (v15 != 0) {
                v21 = v15 == 0 ? 1 : (uint64_t)v6;
                v22 = ~v19;
                if (v9 != 7) {
                    do {
                        if ((((uint16_t)v21 == 11) | (v6 == v21)) == 0) {
                            v23 = (uint64_t)v10 + (v21 << 3) + 64;
                            *(uint32_u *)v23 = *(uint32_u *)v23 & v22;
                        }
                        v21 = v21 + 1;
                    } while (v21 != 13);
                } else {
                    do {
                        if (v6 == v21) goto continue_141360418;
                        if ((uint16_t)v21 != 8 && (uint16_t)v21 != 11) {
                            v24 = (uint64_t)v10 + (v21 << 3) + 64;
                            *(uint32_u *)v24 = *(uint32_u *)v24 & v22;
                        }
                    continue_141360418:
                        v21 = v21 + 1;
                    } while (v21 != 13);
                }
            }
            if (((v14 != 0) | (v9 == 11)) == 0) {
                v25 = v10->f0x98_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v10 = ((struct class_146303640 *)(*(ptr_u *)&local_69[1]));
                        v15 = local_6d;
                        v9 = local_6c;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v10 = ((struct class_146303640 *)(*(ptr_u *)&local_69[1]));
                            v15 = local_6d;
                            v9 = local_6c;
                        } else {
                            sub_1455db994();
                            v10 = ((struct class_146303640 *)(*(ptr_u *)&local_69[1]));
                            v15 = local_6d;
                            v9 = local_6c;
                        }
                    }
                }
                if ((v25 & 1) != 0) {
                    v26 = (struct s_141360120_37 *)sub_1454aa3e0(v10->f0x2c_32);
                    if (v26 == NULL) {
                        v10 = ((struct class_146303640 *)(*(ptr_u *)&local_69[1]));
                        v15 = local_6d;
                        v9 = local_6c;
                        v10->f0x98_8 = v10->f0x98_8 & 0xfe;
                    } else {
                        v27 = (struct s_141360120_38 *)sub_144fbbe70(v26->f0x9c_32);
                        if (v27 == NULL) {
                            v10 = ((struct class_146303640 *)(*(ptr_u *)&local_69[1]));
                            v15 = local_6d;
                            v9 = local_6c;
                            v10->f0x98_8 = v10->f0x98_8 & 0xfe;
                        } else {
                            v28 = sub_14036d3f0(v27->f0x64_32);
                            v9 = local_6c;
                            v15 = local_6d;
                            v10 = ((struct class_146303640 *)(*(ptr_u *)&local_69[1]));
                            if ((uint8_t)v28 == 0) {
                                v10->f0x98_8 = v10->f0x98_8 & 0xfe;
                            }
                        }
                    }
                }
            }
            v29 = ((char *)((void *)v10)) + ((uint64_t)v6 << 3);
            v30 = ((char *)(v29)) + 64;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v19;
            v31 = ((char *)(v29)) + 68;
            *(uint32_u *)v31 = (-(int32_t)((v17 & v19) != 0) & v19) | (~v19 & *(uint32_u *)v31);
        }
    continue_b8:
        v14 = v14 + 1;
    } while (v14 != 27);
    sub_145504c00(v10);
    return sub_141219170(v10, ((uint64_t)(local_69)));
}

void sub_141360630(struct s_141360630_0 *a1)
{
    struct s_141360630_32 *v1;
    uint64_t v2;

    v1 = (struct s_141360630_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e3f970(v1, 0) != 0) {
        if (v1->f0x154_16 == 0) {
            v2 = 0xffff;
        } else {
            v2 = v1->f0x514_16;
        }
    } else {
        v2 = 0xffff;
    }
    sub_141362d70(a1, v2); return;
}

int32_t sub_141360690(struct s_141360690_0 *a1)
{
    void *v1, *v16;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v17, v18, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v35, v36, v37, v38, v39;
    uint8_t v3, v15, v20, v22;
    uint64_t v13, v34;
    struct s_141360690_43 *v14;
    struct s_141360690_52 *v19;
    struct s_141360690_53 *v21;
    struct s_141360690_54 *v23;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v1 = ((char *)((void *)a1)) + 168;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v1 = ((char *)((void *)a1)) + 168;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    v2 = 0;
                    v3 = 0;
                    v4 = 0;
                    v5 = 0;
                    do {
                        v6 = a1->f0xc8_32;
                        v7 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
                        if (v3 == 0) {
                            v8 = a1->f0xcc_32;
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                            if ((v6 & v7) == 0) {
                                v9 = a1->f0xc0_32;
                                v8 = a1->f0xc4_32;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                    }
                                }
                                if ((v9 & v7) == 0) {
                                    v10 = a1->f0xb8_32;
                                    v8 = a1->f0xbc_32;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                        }
                                    }
                                    if ((v10 & v7) == 0) {
                                        v11 = a1->f0xb0_32;
                                        v8 = a1->f0xb4_32;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                }
                                            }
                                        }
                                        if ((v11 & v7) == 0) {
                                            v12 = a1->f0xa8_32;
                                            v8 = a1->f0xac_32;
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                        sub_1455db994();
                                                    }
                                                }
                                            }
                                            if ((v12 & v7) == 0) goto continue_b50;
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((v6 & v7) != 0) {
                                v13 = 4;
                            } else if ((a1->f0xc0_32 & v7) != 0) {
                                v13 = 3;
                            } else if ((a1->f0xb8_32 & v7) != 0) {
                                v13 = 2;
                            } else if ((a1->f0xb0_32 & v7) != 0) {
                                v13 = 1;
                            } else {
                                if ((a1->f0xa8_32 & v7) == 0) goto continue_b50;
                                v13 = 0;
                            }
                            v8 = *(uint32_u *)(((char *)((void *)a1)) + (v13 << 3) + 172);
                        }
                        v4 = v4 | v7;
                        v5 = (-(int32_t)((v8 & v7) != 0) & v7) | (~v7 & v5);
                    continue_b50:
                        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v15 = v14->f0x8_8;
                        v2 = v2 + 1;
                        v3 = v15;
                    } while (v2 != 28);
                    if (v15 != 0) {
                        v16 = ((char *)((void *)a1)) + 56;
                        goto L_b16;
                    }
                    v17 = 0;
                    v18 = 0;
                    do {
                        if ((uint8_t)v17 == 0) {
                            sub_1455db994();
                            v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v20 = v19->f0x8_8;
                            if (v20 != 0) {
                                v17 = ((uint64_t)v19 & 0xffffffffffffff00) | v20;
                            } else {
                                sub_1455db994();
                                v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v22 = v21->f0x8_8;
                                if (v22 != 0) {
                                    v17 = ((uint64_t)v21 & 0xffffffffffffff00) | v22;
                                } else {
                                    sub_1455db994();
                                    v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v17 = ((uint64_t)v23 & 0xffffffffffffff00) | v23->f0x8_8;
                                }
                            }
                        }
                        if (!((v4 >> (v18 & 0x1f)) & 1)) goto continue_b59;
                        v24 = a1->f0x38_32;
                        v25 = (uint32_t)1 << ((uint8_t)v18 & 0x1f);
                        v26 = v24 & v25;
                        v27 = v5 & v25;
                        if (!((v27 == 0) ^ (v26 != 0))) {
                            a1->f0x38_32 = (~v25 & v24) | (-(uint32_t)((v26 == 0) | (v27 != 0)) & v25);
                        }
                    continue_b59:
                        v18 = v18 + 1;
                    } while (v18 != 28);
                    return v17;
                }
                v1 = ((char *)((void *)a1)) + 168;
            }
        }
    } else {
        v1 = ((char *)((void *)a1)) + 168;
    }
    v28 = a1->f0xc8_32;
    v29 = a1->f0xc0_32;
    v30 = a1->f0xb0_32;
    v31 = a1->f0xb8_32;
    v32 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v33 = (uint32_t)1 << ((uint8_t)v32 & 0x1f);
        if ((v28 >> (v32 & 0x1f)) & 1) {
            v34 = 4;
        } else if ((v29 & v33) != 0) {
            v34 = 3;
        } else if ((v31 & v33) != 0) {
            v34 = 2;
        } else if ((v30 & v33) != 0) {
            v34 = 1;
        } else {
            if ((*(uint32_u *)v1 & v33) == 0) goto continue_b11;
            v34 = 0;
        }
        v4 = v4 | v33;
        v5 = (~v33 & v5) | (-(int32_t)((*(uint32_u *)(((char *)((void *)a1)) + (v34 << 3) + 172) & v33) != 0) & v33);
    continue_b11:
        v32 = v32 + 1;
    } while (v32 != 28);
    v16 = ((char *)((void *)a1)) + 56;
L_b16:
    v35 = 0;
    v17 = *(uint32_u *)v16;
    do {
        if (!((v4 >> (v35 & 0x1f)) & 1)) goto continue_b18;
        v36 = (uint32_t)1 << ((uint8_t)v35 & 0x1f);
        v37 = v17 & v36;
        v38 = v5 & v36;
        if (!((v38 == 0) ^ (v37 != 0))) {
            v39 = (~v36 & v17) | (-(uint32_t)((v37 == 0) | (v38 != 0)) & v36);
            *(uint32_u *)v16 = v39;
            v17 = v39;
        }
    continue_b18:
        v35 = v35 + 1;
    } while (v35 != 28);
    return v17;
}

int8_t sub_141360c60(struct s_141360c60_0 *a1, uint16_t a2, struct s_141360c60_2 *a3)
{
    uint32_t v1, v12, v33, v40, v47, v54, v61, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v111, v112, v114, v116, v118,
        v119, v120;
    uint128_t v2, v11, v18, v25, v32, v39, v46, v53, v60, v121;
    struct s_141360c60_33 *v3;
    uint8_t v4, v6, v7, v9, v14, v16, v21, v23, v26, v28, v30, v35, v37, v42, v44, v49, v51, v56, v58,
        v62, v63, v89, v108, v109, v110, v113, v115, v117;
    struct s_141360c60_40 *v5;
    struct s_141360c60_41 *v8;
    struct s_141360c60_42 *v10;
    struct s_141360c60_43 *v13;
    struct s_141360c60_44 *v15;
    struct s_141360c60_45 *v17;
    int8_t v19;
    struct s_141360c60_46 *v20;
    struct s_141360c60_47 *v22;
    struct s_141360c60_48 *v24;
    struct s_141360c60_49 *v27;
    struct s_141360c60_50 *v29;
    struct s_141360c60_51 *v31;
    struct s_141360c60_52 *v34;
    struct s_141360c60_53 *v36;
    struct s_141360c60_54 *v38;
    struct s_141360c60_55 *v41;
    struct s_141360c60_56 *v43;
    struct s_141360c60_57 *v45;
    struct s_141360c60_58 *v48;
    struct s_141360c60_59 *v50;
    struct s_141360c60_60 *v52;
    struct s_141360c60_61 *v55;
    struct s_141360c60_62 *v57;
    struct s_141360c60_63 *v59;
    uint16_t v95;

    v1 = a3->f0x0_32;
    v2 = a3->f0x4_64;
    v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v4 = v3->f0x8_8;
    if (v4 == 0) {
        sub_1455db994();
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v6 = v5->f0x8_8;
        if (v6 != 0) {
            v7 = v6;
        } else {
            sub_1455db994();
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v9 = v8->f0x8_8;
            if (v9 != 0) {
                v7 = v9;
            } else {
                sub_1455db994();
                v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v7 = v10->f0x8_8;
            }
        }
    } else {
        v7 = v4;
    }
    v11 = a3->f0x4_64;
    v12 = a3->f0x0_32;
    if (v7 == 0) {
        sub_1455db994();
        v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v14 = v13->f0x8_8;
        if (v14 != 0) {
            v7 = v14;
        } else {
            sub_1455db994();
            v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v16 = v15->f0x8_8;
            if (v16 != 0) {
                v7 = v16;
            } else {
                sub_1455db994();
                v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v7 = v17->f0x8_8;
            }
        }
    }
    v18 = a3->f0x4_64;
    v19 = a3->f0x0_32;
    if (v7 == 0) {
        sub_1455db994();
        v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v21 = v20->f0x8_8;
        if (v21 != 0) {
            v7 = v21;
        } else {
            sub_1455db994();
            v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v23 = v22->f0x8_8;
            if (v23 != 0) {
                v7 = v23;
            } else {
                sub_1455db994();
                v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v7 = v24->f0x8_8;
            }
        }
    }
    v25 = a3->f0x4_64;
    v26 = a3->f0x0_32;
    if (v7 == 0) {
        sub_1455db994();
        v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v28 = v27->f0x8_8;
        if (v28 != 0) {
            v7 = v28;
        } else {
            sub_1455db994();
            v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v30 = v29->f0x8_8;
            if (v30 != 0) {
                v7 = v30;
            } else {
                sub_1455db994();
                v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v7 = v31->f0x8_8;
            }
        }
    }
    v32 = a3->f0x4_64;
    v33 = a3->f0x0_32;
    if (v7 == 0) {
        sub_1455db994();
        v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v35 = v34->f0x8_8;
        if (v35 != 0) {
            v7 = v35;
        } else {
            sub_1455db994();
            v36 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v37 = v36->f0x8_8;
            if (v37 != 0) {
                v7 = v37;
            } else {
                sub_1455db994();
                v38 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v7 = v38->f0x8_8;
            }
        }
    }
    v39 = a3->f0x4_64;
    v40 = a3->f0x0_32;
    if (v7 == 0) {
        sub_1455db994();
        v41 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v42 = v41->f0x8_8;
        if (v42 != 0) {
            v7 = v42;
        } else {
            sub_1455db994();
            v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v44 = v43->f0x8_8;
            if (v44 != 0) {
                v7 = v44;
            } else {
                sub_1455db994();
                v45 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v7 = v45->f0x8_8;
            }
        }
    }
    v46 = a3->f0x4_64;
    v47 = a3->f0x0_32;
    if (v7 == 0) {
        sub_1455db994();
        v48 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v49 = v48->f0x8_8;
        if (v49 != 0) {
            v7 = v49;
        } else {
            sub_1455db994();
            v50 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v51 = v50->f0x8_8;
            if (v51 != 0) {
                v7 = v51;
            } else {
                sub_1455db994();
                v52 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v7 = v52->f0x8_8;
            }
        }
    }
    v53 = a3->f0x4_64;
    v54 = a3->f0x0_32;
    if (v7 == 0) {
        sub_1455db994();
        v55 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v56 = v55->f0x8_8;
        if (v56 != 0) {
            v7 = v56;
        } else {
            sub_1455db994();
            v57 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v58 = v57->f0x8_8;
            if (v58 != 0) {
                v7 = v58;
            } else {
                sub_1455db994();
                v59 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v7 = v59->f0x8_8;
            }
        }
    }
    v60 = a3->f0x0_64;
    v61 = a3->f0x8_32;
    v62 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v25 & u128(0x4000000040, 0x4000000040), 0)));
    if (v7 == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v63 = (v62 >> 1) & (((v26 & 0x40) >> 6) & v62);
    v64 = a3->f0x0_32;
    v65 = a3->f0x4_32;
    v66 = a3->f0x8_32;
    v67 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v60 & u128(0x40000000400, 0x40000000400), 0)));
    if ((((uint8_t)((v61 >> 10) | v67) | ((uint8_t)v67 >> 1)) & 1) == 0) {
        v68 = v65;
        v69 = v64;
        v70 = v66;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        v71 = a3->f0x0_32;
        v72 = a3->f0x8_32;
        v73 = a3->f0x4_32;
        if ((!((v65 >> 11) & 1) | !((v64 >> 11) & 1) | (uint8_t)((v66 >> 11) & 1)) != 1) {
            v68 = v73;
            v69 = v71;
            v70 = v72;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
            }
            v74 = a3->f0x8_32;
            v75 = a3->f0x0_32;
            v76 = a3->f0x4_32;
            if ((((int8_t)((uint8_t)v71 & (uint8_t)v73) > -1) | ((int8_t)v72 < 0)) != 1) {
                v68 = v76;
                v69 = v75;
                v70 = v74;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                }
                v77 = a3->f0x0_32;
                v78 = a3->f0x4_32;
                v79 = a3->f0x8_32;
                if (((((uint8_t)v76 & 0x40) == 0) | (((uint8_t)v75 & 0x40) == 0) | (uint8_t)((v74 & 0x40) >> 6)) != 1) {
                    v68 = v78;
                    v69 = v77;
                    v70 = v79;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        }
                    }
                    v80 = a3->f0x0_32;
                    v81 = a3->f0x8_32;
                    v82 = a3->f0x4_32;
                    if ((!((v78 >> 12) & 1) | !((v77 >> 12) & 1) | (uint8_t)((v79 >> 12) & 1)) == 1) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                        }
                        v83 = a3->f0x0_32;
                        v84 = a3->f0x8_32;
                        v85 = a3->f0x4_32;
                        if ((!((v82 >> 9) & 1) | !((v80 >> 9) & 1) | (uint8_t)((v81 >> 9) & 1)) != 1) {
                            v86 = v85;
                            v69 = v83;
                            v70 = v84;
                            v87 = 512;
                        } else {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                }
                            }
                            if ((v84 >> 8) & 1 || (v85 & v83 & 0x100) == 0) {
                                v88 = a1->f0x20_32 - 6;
                                v89 = (v88 & 0xfffb) == 0;
                                goto L_b24;
                            }
                            v86 = a3->f0x4_32;
                            v69 = a3->f0x0_32;
                            v70 = a3->f0x8_32;
                            v87 = 0;
                        }
                        v90 = a1->f0x20_32;
                        v91 = v90 - 6;
                        v92 = 0;
                        v93 = 0;
                        v94 = v86 & 0xffffe13f;
                        v95 = v90;
                        v89 = (v91 & 0xfffb) == 0;
                        goto L_b30;
                    }
                    v68 = v82;
                    v69 = v80;
                    v70 = v81;
                }
            }
        }
    }
    v96 = a1->f0x20_32;
    v97 = v96 - 6;
    v92 = 64;
    v93 = 4096;
    v87 = 512;
    v94 = (v68 & 0xffffe13f) | 0xc80;
    v95 = v96;
    v89 = (v97 & 0xfffb) == 0;
L_b30:
    v98 = v69 | 0x1fc0;
    v99 = v70 & 0xffffe03f;
    v100 = v92 | v93 | v87 | v94;
    a3->f0x0_32 = v98;
    v101 = v100 | 0x100;
    a3->f0x4_32 = v101;
    a3->f0x8_32 = v99;
    if (v95 == 10 || v95 == 6) {
        v102 = v69 | 0x1fc2;
        v103 = v100 | 0x102;
        v104 = v70 & 0xffffe03d;
        a3->f0x0_32 = v102;
        a3->f0x4_32 = v103;
        a3->f0x8_32 = v104;
        v105 = v103;
        v106 = v102;
        v107 = v104;
    } else {
        v105 = v101;
        v106 = v98;
        v107 = v99;
    }
    if (a2 == 0) {
        return v89;
    }
    v108 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v2 & u128(0x40000000400, 0x40000000400), 0)));
    v109 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v11 & u128(0x80000000800, 0x80000000800), 0)));
    v110 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v18 & u128(0x8000000080, 0x8000000080), 0)));
    if (((v108 >> 1) & ((uint8_t)((v1 >> 10) & 1) & v108)) != 0) {
        v111 = v105 & 0xfffffbff;
        a3->f0x0_32 = v106;
        a3->f0x4_32 = v111;
        a3->f0x8_32 = v107;
        v105 = v111;
    }
    if (((v109 >> 1) & ((uint8_t)((v12 >> 11) & 1) & v109)) != 0) {
        v112 = v105 & 0xfffff7ff;
        a3->f0x0_32 = v106;
        a3->f0x4_32 = v112;
        a3->f0x8_32 = v107;
        v105 = v112;
    }
    v113 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v32 & u128(0x100000001000, 0x100000001000), 0)));
    if (((v110 >> 1) & ((v19 < 0) & v110)) != 0) {
        v114 = v105 & 0xffffff7f;
        a3->f0x0_32 = v106;
        a3->f0x4_32 = v114;
        a3->f0x8_32 = v107;
        v105 = v114;
    }
    v115 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v39 & u128(0x20000000200, 0x20000000200), 0)));
    if (v63 != 0) {
        v116 = v105 & 0xffffffbf;
        a3->f0x0_32 = v106;
        a3->f0x4_32 = v116;
        a3->f0x8_32 = v107;
        v105 = v116;
    }
    v117 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v46 & u128(0x10000000100, 0x10000000100), 0)));
    if (((v113 >> 1) & ((uint8_t)((v33 >> 12) & 1) & v113)) != 0) {
        v118 = v105 & 0xffffefff;
        a3->f0x0_32 = v106;
        a3->f0x4_32 = v118;
        a3->f0x8_32 = v107;
        v105 = v118;
    }
    if (((v115 >> 1) & ((uint8_t)((v40 >> 9) & 1) & v115)) != 0) {
        v119 = v105 & 0xfffffdff;
        a3->f0x0_32 = v106;
        a3->f0x4_32 = v119;
        a3->f0x8_32 = v107;
        v105 = v119;
    }
    if (((v117 >> 1) & ((uint8_t)((v47 >> 8) & 1) & v117)) != 0) {
        a3->f0x0_32 = v106;
        a3->f0x4_32 = v105 & 0xfffffeff;
        a3->f0x8_32 = v107;
    }
L_b24:
    v120 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v53 & u128(0x200000002, 0x200000002), 0)));
    if ((v63 | (((uint8_t)(v54 & v120) >> 1) & (uint8_t)v120)) != 1 || a2 == 0 || v89 == 0) {
        return v89;
    }
    v121 = a3->f0x0_64;
    a3->f0x0_64 = v_shuffle32x4(v121 | 2, v121 & u128(0xfffffffdfffffffd, 0xfffffffdfffffffd), 0, 5, 2, 3);
    a3->f0x8_8 = a3->f0x8_8 & 0xfd;
    return 2;
}

void sub_141361c60(struct s_1405e8200_0 *a1, uint128_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint128_t local_28;
    uint128_t local_18;

    if (a3 == 0) {
        sub_1405e8200(a1, a2, 1, 0); return;
    }
    v1 = a3 - 1;
    if (v1 >= 4) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_142c17fc0(a1, a2, 1, 0); return;
    case 1:
        sub_141ddf9a0(a1, a2, 1, 0); return;
    case 2:
        local_18 = *(uint128_t *)a4;
        sub_142c180c0(a1, a2, 1, ((struct s_140005a50_0 *)(&local_18)), 0);
        break;
    case 3:
        local_28 = *(uint128_t *)a4;
        sub_142c181f0(a1, a2, 1, ((struct s_140005a50_0 *)(&local_28)), 0);
        break;
    default:
        __unreachable();
    }
    return;
}

void *sub_141361cf0(struct s_141361e30_1 *a1)
{
    void *v1, *v4, *v5, *v6, *v8;
    uint32_t v2, v7;
    uint64_t v3, v9;
    uint8_t local_50[32];
    uint8_t local_30[16];

    v1 = (void *)sub_141361e00(a1);
    if (v1 != NULL) {
        return v1;
    }
    sub_141361e30(((struct s_141361e30_0 *)(local_50)), a1);
    v2 = *(uint32_u *)&g_147c228dc;
    if (v2 != *(uint32_u *)&g_147c228d8) {
        v3 = v2;
    } else {
        sub_141362ba0((v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = *(uint32_u *)&g_147c228dc;
    }
    v4 = *(ptr_u *)&g_147c228e0;
    *(uint32_u *)&g_147c228dc = v3 + 1;
    v1 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 48;
    if (v4 != NULL) {
        *(uint128_u *)v1 = *(uint128_u *)local_50;
        v5 = ((char *)(v1)) + 24;
        *(ptr_u *)v5 = ((char *)(v1)) + 32;
        v6 = ((char *)(v1)) + 16;
        *(uint64_u *)v6 = 1;
        v7 = *(uint32_u *)&local_50[20];
        if (v7 != 0) {
            v8 = *(ptr_u *)&local_50[24];
            sub_142c13f10(((struct s_140766a30_37 *)(v6)), v7);
            memcpy(((void *)(*(uint64_u *)v5)), v8, (uint64_t)v7 << 3);
            *(uint32_u *)(((char *)(v1)) + 20) = v7;
        }
        *(uint64_u *)(((char *)(v1)) + 40) = *(uint64_u *)&local_30[8];
    }
    *(uint32_u *)&local_50[20] = 0;
    v9 = *(uint64_u *)&local_50[24];
    if ((uint64_t)local_30 != v9 && v9 != 0) {
        sub_144d9c130(v9);
    }
    return v1;
}

void *sub_141361e00(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147c228dc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147c228e0;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            if (*(uint64_u *)v2 == (uint64_t)a1) {
                return v2;
            }
            v2 = ((char *)(v2)) + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    return NULL;
}

struct s_141361e30_0 *sub_141361e30(struct s_141361e30_0 *a1, struct s_141361e30_1 *a2)
{
    struct s_1457701f0_0 *v1;

    a1->f0x0_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_64 = (uint64_t)a1 + 32;
    a1->f0x10_32 = 1;
    a1->f0x2c_16 = 0;
    a1->f0x2f_8 = 0;
    v1 = (struct s_1457701f0_0 *)a2->f0xc8_64;
    if (v1 != NULL) {
        sub_1457701f0(v1, a1);
    }
    return a1;
}

void sub_141361e80(struct s_141362320_0 *a1, struct s_141361e80_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v7, v10, v11, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint64_t v2, v13, v14, v15, v16;
    struct s_141361e80_1 *v4;
    uint128_t v8, v9;

    v1 = a2->f0x4_32;
    v2 = a3;
    if ((v1 >> 11) & 1) {
        sub_142c19110(a1, 0);
        v3 = a2->f0x4_32;
        v4 = (struct s_141361e80_1 *)__clobbered_rdx;
    } else {
        v3 = v1;
        v4 = a2;
    }
    if ((v3 >> 10) & 1) {
        sub_142c18ed0(a1, 0);
        v3 = a2->f0x4_32;
        v4 = (struct s_141361e80_1 *)__clobbered_rdx;
    }
    v5 = a2->f0x0_32;
    if ((v5 >> 27) & 1) {
        sub_141362320(a1, (uint32_t)(uint16_t)v3 >> 15);
        sub_141362490(a1, (uint8_t)((v5 >> 27) & 1));
        v6 = a2->f0x0_32;
        v4 = (struct s_141361e80_1 *)__clobbered_rdx;
    } else if ((v3 >> 20) & 1) {
        sub_141362490(a1, (uint8_t)((v5 >> 27) & 1));
        v6 = a2->f0x0_32;
        v4 = (struct s_141361e80_1 *)__clobbered_rdx;
    } else {
        v6 = v5;
    }
    if ((v6 & 0x6000000) != 0) {
        sub_142c19350(a1, (v6 >> 26) & 1);
        v6 = a2->f0x0_32;
        v4 = (struct s_141361e80_1 *)__clobbered_rdx;
    }
    if ((v6 & 0xc00000) != 0) {
        sub_145753da0(a1, ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)!((v6 >> 23) & 1));
        v4 = (struct s_141361e80_1 *)__clobbered_rdx;
    }
    v7 = a2->f0x4_32;
    if ((int16_t)v7 < 0) {
        sub_141362320(a1, ((uint64_t)v4 & 0xffffffffffffff00) | 1);
        v4 = (struct s_141361e80_1 *)__clobbered_rdx;
    } else if ((v7 >> 16) & 1) {
        v8 = 0x3e800000;
        sub_145752d50(a1, v8, a3);
        v4 = (struct s_141361e80_1 *)__clobbered_rdx;
    } else if ((v7 >> 17) & 1) {
        v9 = 0x3f800000;
        sub_145752d50(a1, v9, a3);
        v4 = (struct s_141361e80_1 *)__clobbered_rdx;
    }
    v10 = a2->f0x0_32;
    v11 = a2->f0x4_32;
    v12 = v10 & 0xc000;
    if (((v11 & 0x18) | v12) != 0) {
        sub_145752d80(a1, ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v12 != 0));
        v4 = (struct s_141361e80_1 *)__clobbered_rdx;
    }
    if ((v10 >> 14) & 1) {
        sub_145752fd0(a1, ((uint64_t)v4 & 0xffffffffffffff00) | 1);
        v13 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        sub_145753220(a1, v13);
        sub_145753470(a1, v13);
        sub_1457536c0(a1, v13);
        v14 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        v15 = sub_145753910(a1, (uint32_t)v14);
        v16 = a2->f0x0_32;
    } else {
        v17 = a2->f0x0_32;
        v18 = v11 & 8;
        v19 = v17 & 0x10000;
        if ((v19 | v18) != 0) {
            v20 = v19 >> 16;
        } else {
            v21 = a2->f0x4_32;
            if (((uint8_t)v21 & 0x20) == 0) {
                if (!((v17 >> 17) & 1)) {
                    v15 = v21;
                    v16 = v17;
                    goto L_b17;
                }
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
                goto L_b54;
            }
            v20 = 0;
        }
        sub_145752fd0(a1, v20);
        v23 = a2->f0x0_32;
        v24 = v23 & 0x20000;
        if ((v24 | v18) != 0) {
            v22 = v24 >> 17;
            goto L_b54;
        }
        v15 = a2->f0x4_32;
        v16 = v23;
    L_b17:
        if (((uint8_t)v15 & 0x40) == 0) {
            if (!((v16 >> 18) & 1)) goto L_b19;
            v25 = (v15 & 0xffffffffffffff00) | 1;
            goto L_b56;
        }
        v22 = 0;
    L_b54:
        sub_145753220(a1, v22);
        v26 = a2->f0x0_32;
        v27 = v26 & 0x40000;
        if ((v27 | v18) != 0) {
            v25 = v27 >> 18;
            goto L_b56;
        }
        v15 = a2->f0x4_32;
        v16 = v26;
    L_b19:
        if ((int8_t)v15 >= 0) {
            if (!((v16 >> 19) & 1)) goto L_b21;
            v28 = (v15 & 0xffffffffffffff00) | 1;
            goto L_b58;
        }
        v25 = 0;
    L_b56:
        sub_145753470(a1, v25);
        v29 = a2->f0x0_32;
        v30 = v29 & 0x80000;
        if ((v30 | v18) != 0) {
            v28 = v30 >> 19;
            goto L_b58;
        }
        v15 = a2->f0x4_32;
        v16 = v29;
    L_b21:
        if (!((v15 >> 8) & 1)) {
            if (!((v16 >> 20) & 1)) {
                v14 = v10;
                goto L_b23;
            }
            v14 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            v15 = sub_145753910(a1, (uint32_t)v14);
            v16 = a2->f0x0_32;
            goto L_b24;
        }
        v28 = 0;
    L_b58:
        sub_1457536c0(a1, v28);
        v31 = a2->f0x0_32;
        v32 = v31 & 0x100000;
        if ((v18 | v32) != 0) {
            v14 = v32 >> 20;
            v15 = sub_145753910(a1, (uint32_t)v14);
            v16 = a2->f0x0_32;
            goto L_b24;
        }
        v15 = a2->f0x4_32;
        v14 = v32;
        v16 = v31;
    L_b23:
        if ((v15 >> 9) & 1) {
            v14 = 0;
            v15 = sub_145753910(a1, (uint32_t)v14);
            v16 = a2->f0x0_32;
        }
    }
L_b24:
    if (((uint32_t)v16 & 0x10000010) != 0) {
        v15 = sub_145754220(a1, ((uint32_t)v16 & 0x10) >> 4);
        v16 = a2->f0x0_32;
    }
    if (((uint32_t)v16 & 0x20000020) != 0) {
        v15 = sub_145754470(a1, ((uint32_t)v16 & 0x20) >> 5);
        v16 = a2->f0x0_32;
    }
    if (((uint32_t)v16 & 0x41000040) != 0) {
        v33 = (uint32_t)v16 & 0x1000040;
        sub_1457546c0(a1, (v16 & 0xffffffffffffff00) | (uint8_t)(v33 != 0));
        v15 = sub_145753b60(a1, (uint32_t)((v14 & 0xffffffffffffff00) | (uint8_t)(v33 == 0)));
        v16 = a2->f0x0_32;
    }
    v34 = (v15 & 0xffffffffffffff00) | 1;
    if ((int8_t)v16 < 0) {
        sub_145754910(a1, v34);
        v16 = a2->f0x0_32;
    } else if ((a2->f0x5_8 & 0x10) != 0) {
        sub_145754910(a1, v34);
        v16 = a2->f0x0_32;
    } else if ((int32_t)v16 < 0) {
        v35 = 0;
        sub_145754910(a1, v35);
        v16 = a2->f0x0_32;
    }
    if ((v16 >> 8) & 1 || (a2->f0x4_8 & 1) != 0) {
        sub_145753fe0(a1, ((uint32_t)v16 >> 8) & 1);
        v16 = a2->f0x0_32;
    }
    if ((v16 >> 9) & 1 || (a2->f0x4_8 & 2) != 0) {
        sub_145754b60(a1, ((uint32_t)v16 >> 9) & 1);
        v16 = a2->f0x0_32;
    }
    if ((v16 >> 10) & 1 || (a2->f0x4_8 & 4) != 0) {
        sub_145754db0(a1, ((uint32_t)v16 >> 10) & 1);
        v16 = a2->f0x0_32;
    }
    if ((v16 >> 11) & 1) {
        sub_145755240(a1, ((uint32_t)v16 >> 11) & 1);
        v36 = a2->f0x4_32;
        v16 = __clobbered_rdx;
    } else {
        v37 = a2->f0x4_32;
        if ((v37 >> 14) & 1) {
            sub_145755240(a1, ((uint32_t)v16 >> 11) & 1);
            v36 = a2->f0x4_32;
            v16 = __clobbered_rdx;
        } else {
            v36 = v37;
        }
    }
    if ((v36 >> 18) & 1) {
        sub_142c19110(a1, (v16 & 0xffffffffffffff00) | 1);
        v36 = a2->f0x4_32;
        v16 = __clobbered_rdx;
    }
    if ((v36 >> 13) & 1) {
        sub_142c18ed0(a1, (v16 & 0xffffffffffffff00) | 1);
    }
    v38 = a2->f0x0_32;
    if ((v38 >> 12) & 1) {
        sub_141362410(a1, 9);
        v39 = a2->f0x0_32;
    } else {
        v39 = v38;
    }
    if ((v39 >> 13) & 1) {
        sub_141362410(a1, 10);
        v39 = a2->f0x0_32;
    }
    if ((v39 >> 21) & 1 || (a2->f0x6_8 & 8) != 0) {
        sub_145755000(a1, (v39 >> 21) & 1); return;
    }
    return;
}

void sub_141362320(struct s_141362320_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1405e8200_0 *v4;

    if ((uint8_t)sub_141362390(a1) != 0) {
        sub_14135fea0(((struct class_146303640 *)(a1->f0x8_64)), (uint8_t)a2, 2); return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    do {
        v4 = (struct s_1405e8200_0 *)sub_14135ee10(*(uint64_u *)(((char *)(v2)) + v3));
        if (v4 != NULL) {
            sub_14135fea0(v4, (uint8_t)a2, 2);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

int32_t sub_141362390(struct s_141362390_0 *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x2f_8;
    if (v1 == 0) {
        sub_140b60ab0(((struct s_140070be0_0 *)(&local_28)));
        local_38 = local_28;
        sub_145258970(&local_40, &local_38);
        if (a1->f0x8_64 == 0) {
            a1->f0x8_64 = ((uint64_t)(sub_1413623f0(local_40)));
        }
    }
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}

struct s_1413623f0_16 *sub_1413623f0(uint64_t a1)
{
    struct s_1413623f0_16 *v1;

    v1 = (struct s_1413623f0_16 *)sub_14135ee40(a1);
    v1->f0x22_8 = v1->f0x22_8 | 0x40;
    return v1;
}

void sub_141362410(struct s_141362410_0 *a1, uint16_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_141219100_0 *v4;

    a1->f0x2c_16 = a1->f0x2c_16 | (uint16_t)((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    if ((uint8_t)sub_141362390(a1) != 0) {
        sub_141219100(((struct class_146303640 *)(a1->f0x8_64)), a2); return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    do {
        v4 = (struct s_141219100_0 *)sub_14135ee10(*(uint64_u *)(((char *)(v2)) + v3));
        if (v4 != NULL) {
            sub_141219100(v4, a2);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

void sub_141362490(struct s_141362490_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1412191d0_1 *v4;
    struct s_141362490_38 *v5;
    struct s_141362490_39 *v6;
    struct s_1412191d0_1 *v7;
    struct s_141362490_40 *v8;
    struct s_141362490_41 *v9;
    uint8_t local_48[12];
    uint8_t local_3c[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    if ((uint8_t)sub_141362390(a1) == 0) {
        v1 = a1->f0x14_32;
        if (v1 == 0) {
            return;
        }
        v2 = (void *)a1->f0x18_64;
        v3 = 0;
        do {
            v4 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(((char *)(v2)) + v3));
            if (v4 == NULL) goto continue_b17;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)local_48 = 1;
                if (v5->f0x8_8 != 0) {
                    *(uint32_u *)&local_48[4] = (uint8_t)a2;
                } else {
                    sub_1455db994();
                    v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&local_48[4] = (uint8_t)a2;
                    if (v6->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint32_u *)local_48 = 1;
                *(uint32_u *)&local_48[4] = (uint8_t)a2;
            }
            *(uint32_u *)&local_48[8] = 0;
            sub_141360120(v4, 5, ((struct s_1401ba120_1 *)(local_48)), 0);
        continue_b17:
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    } else {
        v7 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)local_3c = 1;
            if (v8->f0x8_8 != 0) {
                *(uint32_u *)&local_3c[4] = (uint8_t)a2;
            } else {
                sub_1455db994();
                v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_3c[4] = (uint8_t)a2;
                if (v9->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint32_u *)local_3c = 1;
            *(uint32_u *)&local_3c[4] = (uint8_t)a2;
        }
        *(uint32_u *)&local_3c[8] = 0;
        sub_141360120(v7, 5, ((struct s_1401ba120_1 *)(local_3c)), 0);
    }
    return;
}

int32_t sub_1413626c0(struct s_1413626c0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v9, *v14, *v28, *v45, *v48, *v49, *v51, *v52, *v53, *v60, *v65;
    uint64_t v2, v22, v32, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v50, v59;
    uint32_t v3, v4, v5, v7, v8, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v27, v29, v30, v31, v33, v34, v35, v54, v55, v56, v57, v58, v62, v63, v64;
    uint8_t v6;
    uint128_t v15, v61, v66;
    uint64_t local_b8;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_7c[20];

    v1 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)a3;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    *(uint128_u *)&local_7c[4] = *(uint128_u *)v1;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = a4;
    for (;;) {
        v8 = a1->f0xb8_32;
        v9 = (void *)a1->f0xc0_64;
        if (v8 == 0) {
            v10 = 0;
            v11 = 0;
        } else {
            v12 = v5 >> 7;
            for (;;) {
                v13 = v12 & (v8 - 1);
                v14 = ((char *)(v9)) + (uint64_t)v13 * 1040;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    for (;;) {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + 16 + (v18 << 6)) == a2) {
                            v19 = v13 << 4;
                            v20 = v8 << 4;
                            v21 = v18 | v19;
                            if (v21 == v20) {
                                return v19;
                            }
                            v22 = v21;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)((uint32_t)v22 >> 4) * 1040 + ((uint32_t)v22 & 0xf)))) {
                                    return 0;
                                }
                                if (v20 - 1 != (uint32_t)v22) {
                                    v22 = (uint32_t)(v22 + 1);
                                } else {
                                    break;
                                }
                            }
                            return 0;
                        }
                        v23 = (v17 - 1) & v17;
                        if (v23 == 0) break;
                        v17 = v23;
                    }
                }
                v24 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v24 != 0) break;
                v12 = v13 + 1;
            }
            v25 = a1->f0xbc_32;
            if (v25 != v8 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v14)) + v26) = v6;
                a1->f0xbc_32 = a1->f0xbc_32 + 1;
                v27 = (v13 << 4) | v26;
                v28 = (void *)a1->f0xc0_64;
                v29 = a1->f0xb8_32 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 1040 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v32 = ((v30 & 0xf) << 6) + ((uint64_t)v28 + (uint64_t)(v30 >> 4) * 1040);
                *(uint32_u *)(v32 + 16) = a2;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint64_u *)(v32 + 32) = v2;
                *(uint32_u *)(v32 + 40) = v7;
                *(uint128_u *)(v32 + 44) = *(uint128_u *)local_7c;
                v33 = *(uint32_u *)&local_7c[16];
                *(uint32_u *)(v32 + 60) = v33;
                v34 = v33;
                break;
            }
            v10 = v25;
            v11 = v8;
        }
        v35 = v10 << 1;
        local_a0 = v2;
        local_ac = v7;
        v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = ((v40 >> 16) | v40) + 1;
        v42 = (v41 >> 4) * 1040;
        v43 = sub_144d9c140(16, v42);
        a1->f0xc0_64 = v43;
        a1->f0xb8_32 = (uint32_t)(v41 >> 4);
        v44 = 0;
        do {
            *(uint64_u *)(v43 + v44) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v43 + v44))) + 8) = 0x8080808080808080;
            v44 = v44 + 1040;
        } while (v42 != v44);
        v7 = v7;
        if (v11 != 0) {
            v45 = (void *)*(uint64_t __seg_gs *)0x58;
            v46 = (uint64_t)v11 * 1040 + (uint64_t)v9;
            local_98 = v46;
            v47 = *(uint64_u *)v45 + 5192;
            local_90 = v47;
            v48 = v9;
            for (;;) {
                v49 = ((char *)(v48)) + 16;
                local_a8 = (uint64_t)v49;
                v50 = 0;
                do {
                    v51 = ((char *)(v48)) + v50;
                    if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b43;
                    v52 = (void *)a1->f0xc0_64;
                    v53 = ((char *)(v49)) + (v50 << 6);
                    v54 = *(uint32_u *)v53;
                    v55 = a1->f0xb8_32 - 1;
                    v56 = ((v54 >> 16) ^ v54) * 0x85ebca6b;
                    v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
                    v58 = (v57 >> 16) ^ v57;
                    v59 = (v58 >> 7) & v55;
                    for (;;) {
                        v60 = ((char *)(v52)) + v59 * 1040;
                        v61 = *(uint128_t *)v60;
                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                        if (v62 != 0) break;
                        v59 = ((uint32_t)v59 + 1) & v55;
                    }
                    v63 = ctz32(v62);
                    *(uint8_t *)(((char *)(v60)) + v63) = (uint8_t)v58 & 0x7f;
                    v64 = *(uint32_u *)v53;
                    local_88 = (uint64_t)v53;
                    v65 = ((char *)(v60)) + (v63 << 6);
                    *(uint32_u *)(((char *)(v65)) + 16) = v64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v47 == 0) {
                        *(uint64_u *)(((char *)(v65)) + 32) = 0;
                    }
                    *(uint64_u *)(((char *)(v65)) + 32) = *(uint64_u *)(((char *)(v53)) + 16);
                    v66 = *(uint128_u *)(((char *)(v53)) + 34);
                    *(uint128_u *)(((char *)(v65)) + 40) = *(uint128_u *)(((char *)(v53)) + 24);
                    *(uint128_u *)(((char *)(v65)) + 50) = v66;
                    *(uint8_t *)v51 = 128;
                continue_b43:
                    v50 = v50 + 1;
                } while (v50 != 16);
                v48 = ((char *)(v48)) + 1040;
                local_b8 = (uint64_t)v48;
                if ((uint64_t)v48 == v46) break;
            }
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    return v34;
}

void sub_141362ba0(uint32_t a1)
{
    uint64_t v1, v2, v6, v9;
    uint32_t v3, v13, v15;
    void *v4, *v10, *v11, *v12, *v14, *v17, *v19;
    struct s_141362ba0_32 *v5, *v7, *v8, *v16, *v18, *v20;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = *(uint32_u *)&g_147c228dc;
    v4 = *(ptr_u *)&g_147c228e0;
    if (v3 != 0) {
        v5 = ((struct s_140007210_32 *)(((char *)(v4)) + 32));
        v6 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v7 = (struct s_141362ba0_32 *)(v2 + 32);
        v8 = v5;
        v9 = v6;
        do {
            if ((uint64_t)v7 == 32) goto continue_b7;
            *(uint128_u *)(((char *)((void *)v7)) - 32) = *(uint128_u *)(((char *)((void *)v8)) - 32);
            v10 = ((char *)((void *)v7)) - 8;
            *(ptr_u *)v10 = v7;
            v11 = ((char *)((void *)v7)) - 16;
            *(uint64_u *)v11 = 1;
            v12 = ((char *)((void *)v8)) - 12;
            v13 = *(uint32_u *)v12;
            v14 = ((char *)((void *)v8)) - 16;
            v15 = *(uint32_u *)v14;
            if (((v15 > 1) | (v13 == 0)) != 1) {
                sub_142c13f10(((struct s_140766a30_37 *)(v11)), v13);
                memcpy(((void *)(*(uint64_u *)v10)), ((void *)(*(uint64_u *)(((char *)((void *)v8)) - 8))), (uint64_t)*(uint32_u *)v12 << 3);
                v16 = ((struct s_140007210_32 *)(*(ptr_u *)v10));
                *(uint64_u *)v11 = *(uint64_u *)v14;
                *(uint64_u *)v14 = 0;
                if (((v16 == NULL) | (v7 == v16)) == 0) {
                    sub_144d9c130(((uint64_t)(v16)));
                }
            } else {
                *(uint32_u *)v11 = v15;
                *(uint32_u *)(((char *)((void *)v7)) - 12) = v13;
                *(uint32_u *)v12 = 0;
            }
            *(ptr_u *)v10 = v7;
            v17 = ((char *)((void *)v8)) - 8;
            v18 = ((struct s_140007210_32 *)(*(ptr_u *)v17));
            if (v8 != v18) {
                *(ptr_u *)v10 = v18;
                *(ptr_u *)v17 = v8;
            }
            *(uint32_u *)v14 = 1;
            v7->f0x8_64 = v8->f0x8_64;
        continue_b7:
            v7 = ((struct s_140007210_32 *)(((char *)((void *)v7)) + 48));
            v8 = ((struct s_140007210_32 *)(((char *)((void *)v8)) + 48));
            v9 = v9 - 48;
        } while (v9 != 0);
        do {
            *(uint32_u *)(((char *)((void *)v5)) - 12) = 0;
            v19 = ((char *)((void *)v5)) - 8;
            v20 = ((struct s_140007210_32 *)(*(ptr_u *)v19));
            if (v5 != v20 && v20 != NULL) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            *(uint32_u *)(((char *)((void *)v5)) - 16) = 1;
            *(uint64_u *)v19 = 0;
            v5 = ((struct s_140007210_32 *)(((char *)((void *)v5)) + 48));
            v6 = v6 - 48;
        } while (v6 != 0);
        v4 = *(ptr_u *)&g_147c228e0;
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint64_u *)&g_147c228e0 = v2;
    *(uint32_u *)&g_147c228d8 = a1;
    return;
}
