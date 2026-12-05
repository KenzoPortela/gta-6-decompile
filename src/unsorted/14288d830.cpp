#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14288d830.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140057650.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140070440.h"
#include "unsorted/140072420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401174e0.h"
#include "unsorted/14037e0f0.h"
#include "unsorted/1407efee0.h"
#include "unsorted/140f45470.h"
#include "unsorted/1415294b0.h"
#include "unsorted/141529660.h"
#include "unsorted/1419f8c10.h"
#include "unsorted/141b7b630.h"
#include "unsorted/14288d7f0.h"
#include "unsorted/1444898b0.h"
#include "unsorted/1444b3e00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144fc3bf0.h"

struct class_1462fac70 *class_1462fac70::ctor()
{
    uint64_t v1, v4, v6;
    void *v2;
    uint32_t v3, v5;
    uint32_t local_44;
    uint8_t local_40[17];

    this->vt = ((struct class_1462fac70_vtbl *)((void *)&g_1462fac70));
    this->f0x8_64 = (uint64_t)&g_1462facb8;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    v1 = ((uint64_t)(sub_141529660()));
    v2 = ((char *)((void *)this)) + 56;
    this->f0x30_64 = v1;
    *(uint128_u *)v2 = 0;
    local_44 = 0x1c0648e6;
    sub_14288d950(((struct s_140f45470_0 *)(v2)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
    if (*(uint8_t *)&local_40[16] == 1) {
        v3 = *(uint32_u *)&local_40[12];
        v4 = (uint64_t)(v3 >> 4) * 656 + *(uint64_u *)local_40 + (uint64_t)(v3 & 0xf) * 40;
        *(uint32_u *)(v4 + 16) = 0x1c0648e6;
        *(uint64_u *)(v4 + 24) = 0;
        *(ptr_u *)(v4 + 32) = (void *)sub_14288dcb0;
        *(uint128_u *)(v4 + 40) = 0;
    }
    local_44 = 0x7cde7fb;
    sub_14288d950(((struct s_140f45470_0 *)(v2)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
    if (*(uint8_t *)&local_40[16] == 1) {
        v5 = *(uint32_u *)&local_40[12];
        v6 = (uint64_t)(v5 >> 4) * 656 + *(uint64_u *)local_40 + (uint64_t)(v5 & 0xf) * 40;
        *(uint32_u *)(v6 + 16) = 0x7cde7fb;
        *(uint64_u *)(v6 + 24) = 0;
        *(ptr_u *)(v6 + 32) = (void *)sub_14288dd60;
        *(uint128_u *)(v6 + 40) = 0;
    }
    return this;
}

void sub_14288d950(struct s_14288d950_0 *a1, struct s_14288d950_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v45, v46, v47, v48, v49, v54;
    void *v2, *v12, *v27, *v41, *v43, *v50, *v52, *v56;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v51, v55;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 656;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 40) != v5) goto continue_14288da11;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 656 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b30;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b30:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14288da11:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v12)) + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 656 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 656;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 656;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v2;
            do {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (uint64_t)v41 + 16 + v42 * 40;
                    v45 = *(uint32_u *)v44;
                    v46 = a1->f0x0_32 - 1;
                    v47 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                    v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                    v49 = (v48 >> 16) ^ v48;
                    v50 = (void *)a1->f0x8_64;
                    v51 = (v49 >> 7) & v46;
                    for (;;) {
                        v52 = ((char *)(v50)) + v51 * 656;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v49 & 0x7f;
                    v56 = ((char *)(v52)) + v55 * 40;
                    *(uint64_u *)(((char *)(v56)) + 48) = *(uint64_u *)(v44 + 32);
                    *(v256_u *)(((char *)(v56)) + 16) = *(v256_u *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 656;
            } while ((uint64_t)v41 != (uint64_t)v4 * 656 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_14288dcb0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = a2;
    sub_14288ddc0(local_34, a1, v1, 0xec71135e530e622f);
    sub_14288ddc0(local_30, a1, v1, 0x814e7ae4c010cb3f);
    sub_14288ddc0(local_2c, a1, v1, 0x166eeb66c15230a4);
    sub_14288ddc0(local_28, a1, v1, 0x4a4cad8c182c1ad);
    sub_14288ddc0(local_24, a1, v1, 0xaa306b02fe1ec276);
    VCALL(a3, 1)(a3, local_34);
    return;
}

void sub_14288dd60(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = a2;
    sub_14288ddc0(local_28, a1, v1, 0xdf988efbdd72989c);
    sub_14288ddc0(local_24, a1, v1, 0x3d8a0a3a07d51702);
    VCALL(a3, 0)(a3, local_28);
    return;
}

void sub_14288ddc0(void *a1, void *a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v4, *v14, *v20;
    struct s_14288ddc0_32 *v2;
    uint32_t v3, v5, v8, v9, v12, v13, v16, v17, v18, v19, v22, v23, v24, v25, v28, v29;
    uint64_t v6, v7, v27;
    uint128_t v10, v11, v15, v21;
    bool v26;

    v1 = *(ptr_u *)&g_1492e0478;
    v2 = (struct s_14288ddc0_32 *)VCALL(v1, 3)(v1, a3);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = v3 - 1;
    v6 = ((a4 >> 33) ^ a4) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = v8 >> 7;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = v9;
    for (;;) {
        v13 = v12 & v5;
        v14 = ((char *)(v4)) + (uint64_t)v13 * 528;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v11));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint64_u *)(((char *)(v14)) + 16 + (v18 << 5)) != a4) goto continue_14288de87;
                if ((v18 | (v13 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v19 = v9 & v5;
                    v20 = ((char *)(v4)) + (uint64_t)v19 * 528;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v11));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint64_u *)(((char *)(v20)) + 16 + (v24 << 5)) == a4) {
                                v25 = v24 | (v19 << 4);
                                v26 = v25 == -1;
                                v27 = v26 ? 0 : (v26 ? 0 : ((v25 & 0xf) << 5) + ((uint64_t)v4 + (uint64_t)(v25 >> 4) * 528) + 16) + 8;
                                memcpy(a1, ((char *)(a2)) + *(uint16_u *)(v27 + 18), *(uint16_u *)(v27 + 16)); return;
                            }
                            v28 = (v23 - 1) & v23;
                            v23 = v28;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        v25 = 0xffffffff;
                        break;
                    }
                    v9 = v19 + 1;
                }
                v26 = v25 == -1;
                v27 = v26 ? 0 : (v26 ? 0 : ((v25 & 0xf) << 5) + ((uint64_t)v4 + (uint64_t)(v25 >> 4) * 528) + 16) + 8;
                memcpy(a1, ((char *)(a2)) + *(uint16_u *)(v27 + 18), *(uint16_u *)(v27 + 16)); return;
            continue_14288de87:
                v29 = (v17 - 1) & v17;
                v17 = v29;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

void sub_14288df70(struct s_14288df70_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
        v3 = (void *)a1->f0x20_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 3);
        v5 = a1->f0x1c_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x20_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x20_64 = (uint64_t)v3;
        a1->f0x18_32 = v4;
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = *(uint64_u *)a2;
    return;
}

uint64_t sub_14288e010(struct s_14288e010_0 *a1, struct s_14288e010_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7;
    void *v3, *v8;

    v1 = a1->f0xc_32;
    if (v1 != a1->f0x8_32) {
        v2 = v1;
        v3 = (void *)a1->f0x10_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 4));
        v5 = a1->f0xc_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x10_64)), ((uint64_t)v5 << 2) + ((uint64_t)v5 << 4));
        }
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x8_32 = v4;
        v2 = a1->f0xc_32;
    }
    v7 = (uint32_t)v2;
    a1->f0xc_32 = v2 + 1;
    v8 = ((char *)(v3)) + v7 * 20;
    *(uint32_u *)(((char *)(v8)) + 16) = a2->f0x10_32;
    *(uint128_u *)v8 = *(uint128_u *)a2;
    return v7 * 5;
}

struct class_1462fac70 *class_1462fac70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462fac70::vf1()
{
    this->sub_14288eae0();
    this->sub_14288eaf0(0x1c0648e6);
    this->sub_14288eaf0(0x7cde7fb); return;
}

void class_1462fac70::vf2()
{
    uint8_t local_51[1];
    uint8_t local_50[32];
    uint8_t local_30[32];

    this->sub_14288e1c0();
    *(ptr_u *)local_30 = local_50;
    *(ptr_u *)&local_30[8] = (void *)sub_14288e2a0;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    this->sub_14288e340(((struct s_140072420_39 *)(((char *)((void *)this)) + 16)), ((struct s_140007b80_0 *)(local_30)));
    *(ptr_u *)local_50 = local_51;
    *(ptr_u *)&local_50[8] = (void *)sub_14288e4a0;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    this->sub_14288e4f0(((struct s_140072420_39 *)(((char *)((void *)this)) + 32)), ((struct s_140007b80_0 *)(local_50)));
    return;
}

struct class_14659e650 *class_1462fac70__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146930130));
}

void class_1462fac70::sub_14288e1c0()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_78[16];
    uint64_t local_60;
    uint8_t local_58[32];

    *(ptr_u *)local_58 = &local_60;
    *(ptr_u *)&local_58[8] = (void *)sub_14288e830;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    *(uint128_t *)local_78 = 0;
    local_60 = (uint64_t)local_78;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_14288e8d0(((void *)(this->f0x30_64)), 0x1c0648e6, ((struct s_140007b80_0 *)(local_58)));
    *(ptr_u *)local_58 = &local_60;
    *(ptr_u *)&local_58[8] = (void *)sub_14288e830;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    local_60 = (uint64_t)local_78;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_14288e8d0(((void *)(this->f0x30_64)), 0x7cde7fb, ((struct s_140007b80_0 *)(local_58)));
    v1 = *(ptr_u *)&local_78[8];
    v2 = *(uint32_u *)&local_78[4];
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_1444b4540(((struct s_141a4d6c0_37 *)(*(uint64_u *)(this->f0x30_64 + 0xb030))), *(uint64_u *)(((char *)(v1)) + v3));
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = *(ptr_u *)&local_78[8];
    }
    *(uint32_u *)&local_78[4] = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_14288e2a0(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1;

    v1 = a4;
    sub_14288e680(a3, a2, v1, 0xec71135e530e622f);
    sub_14288e680(a3, ((char *)(a2)) + 4, v1, 0x814e7ae4c010cb3f);
    sub_14288e680(a3, ((char *)(a2)) + 8, v1, 0x166eeb66c15230a4);
    sub_14288e680(a3, ((char *)(a2)) + 12, v1, 0x4a4cad8c182c1ad);
    sub_14288e680(a3, ((char *)(a2)) + 16, v1, 0xaa306b02fe1ec276); return;
}

void class_1462fac70::sub_14288e340(struct s_140072420_39 *a2, struct s_140007b80_0 *a3)
{
    struct s_14288e340_33 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v8;
    void *v6;
    uint8_t local_78[16];
    uint8_t local_68[40];

    sub_14288e650(local_68);
    v1 = (struct s_14288e340_33 *)sub_14288e660(((void *)(this->f0x30_64)), 0x1c0648e6);
    if (v1 == NULL) {
        return;
    }
    *(uint16_u *)local_78 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
    *(uint32_u *)&local_78[2] = 0;
    *(uint16_u *)&local_78[6] = 0;
    *(uint64_u *)&local_78[8] = sub_140117500(0);
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = a2->f0x8_64;
    v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 4);
    do {
        sub_14448a5d0(((void *)(*(uint64_u *)(this->f0x30_64 + 0xb030))), *(uint64_u *)&local_78[8], local_78, 1, ((uint64_t)(local_68)), 0, ((uint64_t)(v1)), 1, 1, 0);
        v5 = *(uint64_u *)local_78;
        v6 = (void *)sub_14448ae30(v5, v1->f0x0_32);
        memset(v6, 0, v1->f0x2_16);
        v7 = a3->f0x0_64;
        v8 = a3->f0x8_64;
        if (v7 == 0) {
            ((fn_t)v8)(v3, v6, 0x1c0648e6);
        } else {
            ((fn_t)v8)(v7, v3, v6, 0x1c0648e6);
        }
        sub_14448af70(((struct s_141a4d6c0_37 *)(*(uint64_u *)(this->f0x30_64 + 0xb030))), v5, v1->f0x0_32, v6);
        v3 = v3 + 20;
        v4 = v4 - 20;
    } while (v4 != 0);
    return;
}

void sub_14288e4a0(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1;

    v1 = a4;
    sub_14288e680(a3, a2, v1, 0xdf988efbdd72989c);
    sub_14288e680(a3, ((char *)(a2)) + 4, v1, 0x3d8a0a3a07d51702); return;
}

void class_1462fac70::sub_14288e4f0(struct s_140072420_39 *a2, struct s_140007b80_0 *a3)
{
    struct s_14288e4f0_33 *v1;
    uint64_t v2, v4, v5, v6, v8, v9;
    uint32_t v3;
    void *v7;
    uint8_t local_78[16];
    uint8_t local_68[40];

    sub_14288e650(local_68);
    v1 = (struct s_14288e4f0_33 *)sub_14288e660(((void *)(this->f0x30_64)), 0x7cde7fb);
    if (v1 == NULL) {
        return;
    }
    *(uint16_u *)local_78 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
    *(uint32_u *)&local_78[2] = 0;
    *(uint16_u *)&local_78[6] = 0;
    v2 = sub_140117500(0);
    v3 = a2->f0x4_32;
    *(uint64_u *)&local_78[8] = v2;
    if (v3 == 0) {
        return;
    }
    v4 = a2->f0x8_64;
    v5 = (uint64_t)v3 << 3;
    do {
        sub_14448a5d0(((void *)(*(uint64_u *)(this->f0x30_64 + 0xb030))), *(uint64_u *)&local_78[8], local_78, 1, ((uint64_t)(local_68)), 0, ((uint64_t)(v1)), 1, 1, 0);
        v6 = *(uint64_u *)local_78;
        v7 = (void *)sub_14448ae30(v6, v1->f0x0_32);
        memset(v7, 0, v1->f0x2_16);
        v8 = a3->f0x0_64;
        v9 = a3->f0x8_64;
        if (v8 == 0) {
            ((fn_t)v9)(v4, v7, 0x7cde7fb);
        } else {
            ((fn_t)v9)(v8, v4, v7, 0x7cde7fb);
        }
        sub_14448af70(((struct s_141a4d6c0_37 *)(*(uint64_u *)(this->f0x30_64 + 0xb030))), v6, v1->f0x0_32, v7);
        v4 = v4 + 8;
        v5 = v5 - 8;
    } while (v5 != 0);
    return;
}

uint128_t sub_14288e650(void *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return 0;
}

void *sub_14288e660(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1415294b0(a1, a2)));
    return (void *)(v1 != 0 ? v1 + 8 : v1);
}

void sub_14288e680(void *a1, void *a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v4, *v14, *v20;
    struct s_14288e680_32 *v2;
    uint32_t v3, v5, v8, v9, v12, v13, v16, v17, v18, v19, v22, v23, v24, v25, v28, v29;
    uint64_t v6, v7, v27;
    uint128_t v10, v11, v15, v21;
    bool v26;

    v1 = *(ptr_u *)&g_1492e0478;
    v2 = (struct s_14288e680_32 *)VCALL(v1, 3)(v1, a3);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = v3 - 1;
    v6 = ((a4 >> 33) ^ a4) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = v8 >> 7;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = v9;
    for (;;) {
        v13 = v12 & v5;
        v14 = ((char *)(v4)) + (uint64_t)v13 * 528;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v11));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint64_u *)(((char *)(v14)) + 16 + (v18 << 5)) != a4) goto continue_14288e747;
                if ((v18 | (v13 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v19 = v9 & v5;
                    v20 = ((char *)(v4)) + (uint64_t)v19 * 528;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v11));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint64_u *)(((char *)(v20)) + 16 + (v24 << 5)) == a4) {
                                v25 = v24 | (v19 << 4);
                                v26 = v25 == -1;
                                v27 = v26 ? 0 : (v26 ? 0 : ((v25 & 0xf) << 5) + ((uint64_t)v4 + (uint64_t)(v25 >> 4) * 528) + 16) + 8;
                                memcpy(((char *)(a1)) + *(uint16_u *)(v27 + 18), a2, *(uint16_u *)(v27 + 16)); return;
                            }
                            v28 = (v23 - 1) & v23;
                            v23 = v28;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        v25 = 0xffffffff;
                        break;
                    }
                    v9 = v19 + 1;
                }
                v26 = v25 == -1;
                v27 = v26 ? 0 : (v26 ? 0 : ((v25 & 0xf) << 5) + ((uint64_t)v4 + (uint64_t)(v25 >> 4) * 528) + 16) + 8;
                memcpy(((char *)(a1)) + *(uint16_u *)(v27 + 18), a2, *(uint16_u *)(v27 + 16)); return;
            continue_14288e747:
                v29 = (v17 - 1) & v17;
                v17 = v29;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

void sub_14288e830(void *a1, uint64_t a2)
{
    struct s_14288e830_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v2 = v1->f0x4_32;
    if (v2 != v1->f0x0_32) {
        v3 = v2;
        v4 = (void *)v1->f0x8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(2, (uint64_t)v5 << 3);
        v6 = v1->f0x4_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(v1->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = v1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v1->f0x8_64 = (uint64_t)v4;
        v1->f0x0_32 = v5;
        v3 = v1->f0x4_32;
    }
    v1->f0x4_32 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    return;
}

void sub_14288e8d0(void *a1, uint32_t a2, struct s_14288e8d0_2 *a3)
{
    struct s_14288ea10_1 *v1;
    uint16_t v2, v3, v4, v5, v7, v12, v13;
    uint64_t v6, v8, v9, v10, v11, v14;
    uint16_t local_6a;
    uint16_t local_68;
    uint8_t local_66[4];

    v1 = (struct s_14288ea10_1 *)sub_14288e660(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_14288ea10(((struct s_1407f0320_2 *)(&local_68)), v1);
    if (local_68 == 0) {
        return;
    }
    v2 = *(uint16_u *)local_66;
    v3 = *(uint16_u *)&local_66[2];
    do {
        sub_1419f8c10(v2, v3, &local_6a);
        v4 = local_6a;
        v5 = *(uint16_u *)((((uint32_t)v4 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v4) + 8) + 6);
        if (v5 == 0) goto continue_14288e9bb;
        v6 = 0;
        do {
            sub_1419f8c10(*(uint16_u *)local_66, *(uint16_u *)&local_66[2], &local_6a);
            v7 = local_6a;
            v8 = (((uint32_t)v7 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0(v7) + 8);
            v9 = a3->f0x0_64;
            v10 = *(uint64_u *)(v6 + (((uint32_t)*(uint8_t *)(v8 + 67) << 6) + v8));
            v11 = a3->f0x8_64;
            if (v9 == 0) {
                ((fn_t)v11)(v10);
            } else {
                ((fn_t)v11)(v9, v10);
            }
            v6 = v6 + 8;
        } while ((uint32_t)v5 << 3 != v6);
    continue_14288e9bb:
        sub_1419f8c20(((struct s_14006eb50_1 *)(local_66)));
        v12 = *(uint16_u *)local_66;
        v13 = *(uint16_u *)&local_66[2];
        sub_1419f8c10(v12, v13, &local_6a);
        v14 = sub_144ed9290(0);
        v2 = v12;
        v3 = v13;
    } while (local_6a != (uint16_t)(((uint32_t)(uint16_t)v14 << 15) | 0x7fff) && local_68 != 0);
    return;
}

void sub_14288ea10(struct s_1444b6570_1 *a1, struct s_14288ea10_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    uint8_t local_d8[48];
    uint8_t local_a8[104];
    uint8_t local_38[40];

    *(uint64_u *)&local_a8[96] = *(uint64_u *)(((char *)(sub_141529660())) + 0xb030);
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    v1 = a2->f0x0_16;
    if (v1 != 0xffff && (uint16_t)(a2->f0x2_16 - 1) <= 0xfffd) {
        v2 = (uint64_t)local_d8 + ((uint64_t)((uint32_t)v1 >> 6) << 3) + 48;
        *(uint64_u *)v2 = *(uint64_u *)v2 | ((uint64_t)1 << ((uint8_t)v1 & 0x3f));
    }
    sub_1444b6540(local_38);
    sub_1444b6550(((struct s_140d6b210_32 *)(local_38)), 1);
    sub_1444b6550(((struct s_140d6b210_32 *)(local_38)), 2);
    sub_1444b6550(((struct s_140d6b210_32 *)(local_38)), 0);
    sub_1444b6570(local_a8, a1, 0, ((uint64_t)(local_38)), 0);
    return;
}

int32_t class_1462fac70::sub_14288eae0()
{
    this->f0x14_32 = 0;
    this->f0x24_32 = 0;
    return 0;
}

void class_1462fac70::sub_14288eaf0(uint32_t a2)
{
    uint64_t v1;
    uint8_t local_48[20];
    uint8_t local_30[32];

    v1 = ((uint64_t)(sub_14288e660(((void *)(this->f0x30_64)), a2)));
    *(ptr_u *)local_48 = this;
    *(uint64_u *)&local_48[8] = v1;
    *(uint32_u *)&local_48[16] = a2;
    *(ptr_u *)local_30 = local_48;
    *(ptr_u *)&local_30[8] = (void *)sub_14288eb50;
    *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_14288e8d0(((void *)(this->f0x30_64)), a2, ((struct s_140007b80_0 *)(local_30)));
    return;
}

void sub_14288eb50(struct s_14288eb50_0 *a1, uint32_t a2)
{
    struct s_14288eb90_0 *v1;
    void *v2;

    v1 = (struct s_14288eb90_0 *)a1->f0x0_64;
    v2 = (void *)sub_14448ae30(a2, *(uint32_u *)a1->f0x8_64);
    sub_14288eb90(v1, v2, a1->f0x10_32); return;
}

void sub_14288eb90(struct s_14288eb90_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v11, v14, v15, v16, v17, v21, v22, v23, v24, v30, v31;
    void *v6, *v12, *v18, *v27;
    uint128_t v8, v9, v13, v19, v20;
    bool v25;
    uint64_t v26, v28, v29;

    v1 = a1->f0x38_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x40_64;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = ((char *)(v6)) + (uint64_t)v11 * 656;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 40) != a3) goto continue_14288ec1e;
                if ((v16 | (v11 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v17 = v7 & v2;
                    v18 = ((char *)(v6)) + (uint64_t)v17 * 656;
                    v19 = *(uint128_t *)v18;
                    v20 = v_eq8x16(v19, v9);
                    v21 = movemask8x16(v20);
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(((char *)(v18)) + 16 + (uint64_t)v23 * 40) == a3) {
                                v24 = v23 | (v17 << 4);
                                v25 = v24 == -1;
                                v26 = v25 ? 0 : (v25 ? 0 : (uint64_t)v6 + (uint64_t)(v24 >> 4) * 656 + (uint64_t)(v24 & 0xf) * 40 + 16) + 8;
                                v27 = ((char *)((void *)a1)) + 8;
                                v28 = *(uint64_u *)v26;
                                v29 = *(uint64_u *)(v26 + 8);
                                if (v28 == 0) {
                                    ((fn_t)v29)(a2, a3, v27); return;
                                }
                                ((fn_t)v29)(v28, v19, v20, v27); return;
                            }
                            v30 = (v22 - 1) & v22;
                            v22 = v30;
                        } while (v22 != 0);
                    }
                    v19 = v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0);
                    if (movemask8x16(v19) != 0) {
                        v24 = 0xffffffff;
                        break;
                    }
                    v7 = v17 + 1;
                }
                v25 = v24 == -1;
                v26 = v25 ? 0 : (v25 ? 0 : (uint64_t)v6 + (uint64_t)(v24 >> 4) * 656 + (uint64_t)(v24 & 0xf) * 40 + 16) + 8;
                v27 = ((char *)((void *)a1)) + 8;
                v28 = *(uint64_u *)v26;
                v29 = *(uint64_u *)(v26 + 8);
                if (v28 == 0) {
                    ((fn_t)v29)(a2, a3, v27); return;
                }
                ((fn_t)v29)(v28, v19, v20, v27); return;
            continue_14288ec1e:
                v31 = (v15 - 1) & v15;
                v15 = v31;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void class_1462fac70::dtor()
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = ((char *)((void *)this)) + 56;
    this->vt = ((struct class_1462fac70_vtbl *)((void *)&g_1462fac70));
    this->f0x8_64 = (uint64_t)&g_1462facb8;
    sub_140f45470(((struct s_140f45470_0 *)(v1)));
    sub_140f45470(((struct s_140f45470_0 *)(v1)));
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x40_64 = 0;
    this->f0x24_32 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v4 = this->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
