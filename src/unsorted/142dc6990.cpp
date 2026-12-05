#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dc6990.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140217050.h"
#include "unsorted/140323f10.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1416e7250.h"
#include "unsorted/14181ca30.h"
#include "unsorted/141fdb6a0.h"
#include "unsorted/141fdb8c0.h"
#include "unsorted/14365de60.h"
#include "unsorted/14365ecf0.h"
#include "unsorted/143685220.h"
#include "unsorted/1449909c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450e18b0.h"
#include "unsorted/14582ac50.h"

void sub_142dc6990(struct s_142dc6990_0 *a1, struct s_142dc6990_1 *a2, uint128_t a3, uint32_t a4)
{
    void *v1, *v6, *v9, *v18, *v37, *v55, *v69;
    struct s_142dc6990_33 *v2;
    uint64_t v3, v5, v15, v17, v22, v23, v30, v34, v36, v44, v48, v52, v54, v59, v66, v68;
    struct s_142dc6990_34 *v4, *v7;
    uint32_t v8, v10, v11, v19, v24, v26, v27, v38, v41, v43, v45, v46, v56, v60, v61, v62, v70;
    struct s_142dc6990_35 *v12;
    uint16_t v13, v32, v50, v64;
    struct s_142dc6990_36 *v14, *v16;
    struct s_142dc6990_37 *v20;
    struct s_142dc6990_38 *v21;
    uint128_t v25, v29, v42, v47;
    v256_t v28;
    struct s_142dc6990_39 *v31;
    struct s_142dc6990_40 *v33, *v35;
    struct s_142dc6990_41 *v39;
    struct s_142dc6990_42 *v40;
    struct s_142dc6990_43 *v49;
    struct s_142dc6990_44 *v51, *v53;
    struct s_142dc6990_45 *v57;
    struct s_142dc6990_46 *v58;
    struct s_142dc6990_47 *v63;
    struct s_142dc6990_48 *v65, *v67;
    struct s_142dc6990_49 *v71;
    struct s_142dc6990_50 *v72;
    uint8_t local_338[52];
    uint8_t local_304[8];
    uint8_t local_2fc[28];
    uint8_t local_2e0[8];
    uint8_t local_2d8[72];
    uint8_t local_290[8];
    uint8_t local_288[28];
    uint8_t local_26c[8];
    uint8_t local_264[72];
    uint8_t local_21c[76];
    uint8_t local_1d0[52];
    uint8_t local_19c[76];
    uint8_t local_150[258];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if (*(int8_t *)(a2->f0x10_64 + 849) < 0) {
        return;
    }
    *(uint16_u *)local_150 = 0;
    *(uint8_t *)&local_150[2] = 1;
    *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_150[72] = 0;
    *(v256_u *)&local_150[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_150[112] = 0;
    *(v256_u *)&local_150[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_150, 0, v1);
    v2 = ((struct s_142dc6990_33 *)(*(ptr_u *)&g_14a952388));
    *(uint64_u *)local_2e0 = 0x1200000012;
    *(v256_u *)local_2d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2d8[64] = 0;
    v3 = v2->f0x88_16;
    v4 = (struct s_142dc6990_34 *)v2->f0x80_64;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = ((struct s_140003ab0_36 *)(((char *)(v6)) + 16));
        v8 = *(uint32_u *)v6;
        v3 = v8 > 0x62ed4770 ? v5 : ~v5 + v3;
        v4 = v8 < 0x62ed4771 ? v7 : v4;
    } while ((int64_t)v3 > 0);
    v9 = (void *)v4->f0x8_64;
    sub_14365e920(((struct class_1464856d0 *)(((uint8_t)VCALL(v9, 5)(v9, 0xf95606c1, v7, v3)   == 0 ? 0 : (uint64_t)v9) + 80)), ((struct s_1400763f0_34 *)(local_150)), ((struct s_140001550_33 *)(local_2e0)), 0);
    *(uint32_u *)local_2d8 = (uint32_t)sub_1450e18b0(((struct s_1400016d0_33 *)(v1)));
    sub_140323f10(local_21c, ((struct s_1400016d0_33 *)(v1)), a2, 0);
    *(uint32_u *)&local_2d8[4] = *(uint32_u *)local_21c;
    if (a4 != 0) {
        v10 = a4;
    } else {
        v10 = *(uint32_u *)&local_2d8[48];
    }
    *(uint32_u *)&local_2d8[48] = v10;
    *(uint64_u *)local_26c = 18;
    v11 = *(uint32_u *)&local_2e0[4];
    if (v11 != 0) {
        if (v11 >= 19) {
            *(uint32_u *)local_26c = v11;
        }
        memcpy(local_264, local_2d8, (uint64_t)v11 << 2);
        *(uint32_u *)&local_26c[4] = v11;
    }
    sub_142dc7010(a1, ((struct s_1405a6a00_1 *)(local_26c)), a3);
    v12 = ((struct s_142dc6990_35 *)(*(ptr_u *)&g_14a952388));
    v13 = v12->f0x88_16;
    if (v13 != 0) {
        v14 = (struct s_142dc6990_36 *)v12->f0x80_64;
        v15 = v13;
        v16 = v14;
        do {
            v17 = v15 >> 1;
            v18 = ((char *)((void *)v16)) + (v17 << 4);
            v19 = *(uint32_u *)v18;
            v15 = v19 > 0x62ed4770 ? v17 : ~v17 + v15;
            v16 = (struct s_142dc6990_36 *)(v19 < 0x62ed4771 ? (uint64_t)v18 + 16 : (uint64_t)v16);
        } while ((int64_t)v15 > 0);
        if ((uint64_t)v16 != (uint64_t)v14 + ((uint32_t)v13 << 4) && v16->f0x0_32 == 0x62ed4771) {
            v20 = (struct s_142dc6990_37 *)v16->f0x8_64;
            if ((uint8_t)VCALL(v20, 5)(v20, 0xf95606c1, v15, v17)   != 0) {
                v21 = (struct s_142dc6990_38 *)v20->f0x170_64;
                sub_143685e90(v21->f0x4_32, ((void *)(v21->f0x8_64)), local_2e0);
            }
        }
    }
    v22 = *(uint64_u *)local_2d8;
    v23 = *(uint64_u *)&local_2d8[12];
    v24 = *(uint32_u *)&local_2d8[24];
    *(uint64_u *)local_21c = 0x1100000011;
    *(v256_u *)&local_21c[36] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_21c[68] = 0;
    *(uint64_u *)&local_21c[8] = v22;
    *(uint64_u *)&local_21c[16] = 0;
    *(uint64_u *)&local_21c[24] = v23;
    *(uint32_u *)&local_21c[32] = *(uint32_u *)&local_2d8[20];
    sub_1449909c0(&local_21c[36], v24, v24);
    v25 = *(uint128_u *)&local_2d8[28];
    v26 = *(uint32_u *)&local_2d8[48];
    *(uint64_u *)local_19c = 0x1100000011;
    *(uint128_u *)&local_21c[40] = v25;
    *(uint32_u *)&local_21c[60] = v26;
    v27 = *(uint32_u *)&local_2d8[60];
    *(uint32_u *)&local_21c[72] = v27;
    *(uint32_u *)&local_19c[72] = v27;
    v28 = *(v256_u *)&local_21c[8];
    v29 = *(uint128_u *)&local_21c[40];
    *(uint32_u *)&local_19c[56] = *(uint32_u *)&local_21c[56];
    *(uint32_u *)&local_19c[60] = *(uint32_u *)&local_21c[60];
    v30 = *(uint64_u *)&local_21c[64];
    *(v256_u *)&local_19c[8] = v28;
    *(uint128_u *)&local_19c[40] = v29;
    *(uint64_u *)&local_19c[64] = v30;
    sub_142dc71f0(a1, ((struct s_1405a6a00_1 *)(local_19c)), a3);
    v31 = ((struct s_142dc6990_39 *)(*(ptr_u *)&g_14a952388));
    v32 = v31->f0x88_16;
    if (v32 != 0) {
        v33 = (struct s_142dc6990_40 *)v31->f0x80_64;
        v34 = v32;
        v35 = v33;
        do {
            v36 = v34 >> 1;
            v37 = ((char *)((void *)v35)) + (v36 << 4);
            v38 = *(uint32_u *)v37;
            v34 = v38 > 0x563e2094 ? v36 : ~v36 + v34;
            v35 = (struct s_142dc6990_40 *)(v38 < 0x563e2095 ? (uint64_t)v37 + 16 : (uint64_t)v35);
        } while ((int64_t)v34 > 0);
        if ((uint64_t)v35 != (uint64_t)v33 + ((uint32_t)v32 << 4) && v35->f0x0_32 == 0x563e2095) {
            v39 = (struct s_142dc6990_41 *)v35->f0x8_64;
            if ((uint8_t)VCALL(v39, 5)(v39, 0xff84c429, v34, v36)   != 0) {
                v40 = (struct s_142dc6990_42 *)v39->f0x160_64;
                sub_143685e90(v40->f0x4_32, ((void *)(v40->f0x8_64)), local_21c);
            }
        }
    }
    *(uint64_u *)local_338 = 0xb0000000b;
    *(v256_u *)&local_338[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_338[48] = 0;
    *(uint32_u *)&local_338[8] = 0x12110fe4;
    v41 = a2->f0x20_32;
    *(uint64_u *)local_1d0 = 0xb0000000b;
    *(uint32_u *)&local_338[12] = v41;
    v42 = *(uint128_u *)&local_338[20];
    v43 = *(uint32_u *)&local_338[48];
    v44 = *(uint64_u *)&local_338[36];
    *(uint32_u *)&local_1d0[44] = *(uint32_u *)&local_338[44];
    v45 = *(uint32_u *)&local_338[8];
    *(uint32_u *)&local_1d0[48] = v43;
    v46 = *(uint32_u *)&local_338[12];
    *(uint64_u *)&local_1d0[36] = v44;
    *(uint128_u *)&local_1d0[20] = v42;
    v47 = *(uint128_u *)&local_338[16];
    *(uint32_u *)&local_1d0[8] = v45;
    v48 = *(uint64_u *)&local_338[32];
    *(uint32_u *)&local_1d0[12] = v46;
    *(uint64_u *)&local_1d0[32] = v48;
    *(uint128_u *)&local_1d0[16] = v47;
    sub_142dc73d0(a1, ((struct s_1405a6a00_1 *)(local_1d0)), a3);
    v49 = ((struct s_142dc6990_43 *)(*(ptr_u *)&g_14a952388));
    v50 = v49->f0x88_16;
    if (v50 != 0) {
        v51 = (struct s_142dc6990_44 *)v49->f0x80_64;
        v52 = v50;
        v53 = v51;
        do {
            v54 = v52 >> 1;
            v55 = ((char *)((void *)v53)) + (v54 << 4);
            v56 = *(uint32_u *)v55;
            v52 = v56 > 0x793fadae ? v54 : ~v54 + v52;
            v53 = (struct s_142dc6990_44 *)(v56 < 0x793fadaf ? (uint64_t)v55 + 16 : (uint64_t)v53);
        } while ((int64_t)v52 > 0);
        if ((uint64_t)v53 != (uint64_t)v51 + ((uint32_t)v50 << 4) && v53->f0x0_32 == 0x793fadaf) {
            v57 = (struct s_142dc6990_45 *)v53->f0x8_64;
            if ((uint8_t)VCALL(v57, 5)(v57, 0xe922acd9, v52, v54)   != 0) {
                v58 = (struct s_142dc6990_46 *)v57->f0x118_64;
                sub_143685e90(v58->f0x4_32, ((void *)(v58->f0x8_64)), local_338);
            }
        }
    }
    *(uint64_u *)local_304 = 0x700000007;
    *(uint128_u *)local_2fc = 0;
    *(uint128_u *)&local_2fc[12] = 0;
    v59 = ((uint64_t)(sub_1416e7250()));
    if (v59 == 0) {
        v60 = 7;
    } else {
        sub_14365f790(((struct class_146485360 *)(v59 + 80)), ((struct s_1400763f0_34 *)(local_150)), ((struct s_140001550_33 *)(local_304)));
        v60 = *(uint32_u *)&local_304[4];
    }
    v61 = a2->f0x20_32;
    v62 = *(uint32_u *)local_2d8;
    *(uint64_u *)local_290 = 7;
    *(uint32_u *)&local_2fc[4] = v61;
    *(uint32_u *)&local_2fc[16] = v62;
    if (v60 != 0) {
        if (v60 >= 8) {
            *(uint32_u *)local_290 = v60;
        }
        memcpy(local_288, local_2fc, (uint64_t)v60 << 2);
        *(uint32_u *)&local_290[4] = v60;
    }
    sub_142dc75b0(a1, ((struct s_1405a6a00_1 *)(local_290)), a3);
    v63 = ((struct s_142dc6990_47 *)(*(ptr_u *)&g_14a952388));
    v64 = v63->f0x88_16;
    if (v64 == 0) {
        return;
    }
    v65 = (struct s_142dc6990_48 *)v63->f0x80_64;
    v66 = v64;
    v67 = v65;
    do {
        v68 = v66 >> 1;
        v69 = ((char *)((void *)v67)) + (v68 << 4);
        v70 = *(uint32_u *)v69;
        v66 = v70 > 0xfb60d158 ? v68 : ~v68 + v66;
        v67 = (struct s_142dc6990_48 *)(v70 < 0xfb60d159 ? (uint64_t)v69 + 16 : (uint64_t)v67);
    } while ((int64_t)v66 > 0);
    if ((uint64_t)v67 != (uint64_t)v65 + ((uint32_t)v64 << 4) && v67->f0x0_32 == 0xfb60d159) {
        v71 = (struct s_142dc6990_49 *)v67->f0x8_64;
        if ((uint8_t)VCALL(v71, 5)(v71, 0x1a4a8740, v66, v68)   != 0) {
            v72 = (struct s_142dc6990_50 *)v71->f0xe8_64;
            sub_143685e90(v72->f0x4_32, ((void *)(v72->f0x8_64)), local_304);
        }
    }
    return;
}

void sub_142dc7010(struct s_142dc7010_0 *a1, struct s_142dc7010_1 *a2, float a3)
{
    uint64_t v1, v2, v5, v6, v11;
    struct s_142dc7010_32 *v3;
    uint32_t v4, v7, v9;
    struct class_14637bd60 *v8;
    bool v10;
    void *v12;
    uint8_t local_118[40];
    uint8_t local_f0[80];
    uint8_t local_a0[72];

    if (a1->f0x638_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = ((struct s_142dc7010_32 *)(*(ptr_u *)(a1->f0x630_64 + (v2 << 3))));
            if ((uint8_t)VCALL(v3, 1)(v3, 0x1539ee8d)   == 0) goto continue_b9;
            v4 = v3->f0x14_32;
            if (v4 == 0) {
                if (a2->f0x4_32 != 0) goto continue_b9;
            } else {
                v5 = (uint64_t)v4 << 2;
                memcpy(local_a0, ((char *)((void *)v3)) + 24, v5);
                if (v4 != a2->f0x4_32) goto continue_b9;
                v6 = 0;
                do {
                    if (*(uint32_u *)(local_118 + v6 + 120) != *(uint32_u *)(((char *)((void *)a2)) + v6 + 8)) goto continue_b9;
                    v6 = v6 + 4;
                } while (v5 != v6);
            }
            v7 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
            if (v7 <= v3->f0x8_32) {
                a2->f0x0_64 = 18;
                return;
            }
            v3->f0x8_32 = v7;
            a2->f0x0_64 = 18;
            return;
        continue_b9:
            v1 = a1->f0x638_16;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    v8 = (struct class_14637bd60 *)sub_144f97130(96);
    if (v8 != NULL) {
        v9 = a2->f0x4_32;
        v10 = v9 == 0;
        if (v10) {
            v11 = 0;
        } else {
            v11 = (uint64_t)v9 << 2;
            memcpy(local_f0, ((char *)((void *)a2)) + 8, v11);
        }
        v8->f0x8_32 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        v8->vt = ((struct class_14637bd60_vtbl *)((void *)&g_14637bd60));
        v8->f0x10_64 = 18;
        if (!v10) {
            if (v9 >= 19) {
                v8->f0x10_32 = v9;
            }
            memcpy(((char *)((void *)v8)) + 24, local_f0, v11);
            v8->f0x14_32 = v9;
        }
    }
    if ((uint16_t)v1 == a1->f0x63a_16) {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1584)), (uint64_t)(uint16_t)v1 + 16, (uint16_t)v1);
        v1 = a1->f0x638_16;
    }
    v12 = (void *)a1->f0x630_64;
    a1->f0x638_16 = v1 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v1 << 3)) = v8;
    sub_141fdb8c0(a1);
    sub_141fdb6a0(a1->f0x8_64);
    a2->f0x0_64 = 18;
    return;
}

void sub_142dc71f0(struct s_142dc71f0_0 *a1, struct s_142dc71f0_1 *a2, float a3)
{
    uint64_t v1, v2, v5, v6, v11;
    struct s_142dc71f0_32 *v3;
    uint32_t v4, v7, v9;
    struct class_14637bd80 *v8;
    bool v10;
    void *v12;
    uint8_t local_108[32];
    uint8_t local_e8[76];
    uint8_t local_9c[68];

    if (a1->f0x638_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = ((struct s_142dc7010_32 *)(*(ptr_u *)(a1->f0x630_64 + (v2 << 3))));
            if ((uint8_t)VCALL(v3, 1)(v3, 0x3bed65e7)   == 0) goto continue_b9;
            v4 = v3->f0x14_32;
            if (v4 == 0) {
                if (a2->f0x4_32 != 0) goto continue_b9;
            } else {
                v5 = (uint64_t)v4 << 2;
                memcpy(local_9c, ((char *)((void *)v3)) + 24, v5);
                if (v4 != a2->f0x4_32) goto continue_b9;
                v6 = 0;
                do {
                    if (*(uint32_u *)(local_108 + v6 + 108) != *(uint32_u *)(((char *)((void *)a2)) + v6 + 8)) goto continue_b9;
                    v6 = v6 + 4;
                } while (v5 != v6);
            }
            v7 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
            if (v7 <= v3->f0x8_32) {
                a2->f0x0_64 = 17;
                return;
            }
            v3->f0x8_32 = v7;
            a2->f0x0_64 = 17;
            return;
        continue_b9:
            v1 = a1->f0x638_16;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    v8 = (struct class_14637bd80 *)sub_144f97130(96);
    if (v8 != NULL) {
        v9 = a2->f0x4_32;
        v10 = v9 == 0;
        if (v10) {
            v11 = 0;
        } else {
            v11 = (uint64_t)v9 << 2;
            memcpy(local_e8, ((char *)((void *)a2)) + 8, v11);
        }
        v8->f0x8_32 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        v8->vt = ((struct class_14637bd80_vtbl *)((void *)&g_14637bd80));
        v8->f0x10_64 = 17;
        if (!v10) {
            if (v9 >= 18) {
                v8->f0x10_32 = v9;
            }
            memcpy(((char *)((void *)v8)) + 24, local_e8, v11);
            v8->f0x14_32 = v9;
        }
    }
    if ((uint16_t)v1 == a1->f0x63a_16) {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1584)), (uint64_t)(uint16_t)v1 + 16, (uint16_t)v1);
        v1 = a1->f0x638_16;
    }
    v12 = (void *)a1->f0x630_64;
    a1->f0x638_16 = v1 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v1 << 3)) = v8;
    sub_141fdb8c0(a1);
    sub_141fdb6a0(a1->f0x8_64);
    a2->f0x0_64 = 17;
    return;
}

void sub_142dc73d0(struct s_142dc73d0_0 *a1, struct s_142dc73d0_1 *a2, float a3)
{
    uint64_t v1, v2, v5, v6, v11;
    struct s_142dc73d0_32 *v3;
    uint32_t v4, v7, v9;
    struct class_14637bda0 *v8;
    bool v10;
    void *v12;
    uint8_t local_d8[32];
    uint8_t local_b8[52];
    uint8_t local_84[44];

    if (a1->f0x638_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = ((struct s_142dc7010_32 *)(*(ptr_u *)(a1->f0x630_64 + (v2 << 3))));
            if ((uint8_t)VCALL(v3, 1)(v3, 0x38d7f6a5)   == 0) goto continue_b9;
            v4 = v3->f0x14_32;
            if (v4 == 0) {
                if (a2->f0x4_32 != 0) goto continue_b9;
            } else {
                v5 = (uint64_t)v4 << 2;
                memcpy(local_84, ((char *)((void *)v3)) + 24, v5);
                if (v4 != a2->f0x4_32) goto continue_b9;
                v6 = 0;
                do {
                    if (*(uint32_u *)(local_d8 + v6 + 84) != *(uint32_u *)(((char *)((void *)a2)) + v6 + 8)) goto continue_b9;
                    v6 = v6 + 4;
                } while (v5 != v6);
            }
            v7 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
            if (v7 <= v3->f0x8_32) {
                a2->f0x0_64 = 11;
                return;
            }
            v3->f0x8_32 = v7;
            a2->f0x0_64 = 11;
            return;
        continue_b9:
            v1 = a1->f0x638_16;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    v8 = (struct class_14637bda0 *)sub_144f97130(72);
    if (v8 != NULL) {
        v9 = a2->f0x4_32;
        v10 = v9 == 0;
        if (v10) {
            v11 = 0;
        } else {
            v11 = (uint64_t)v9 << 2;
            memcpy(local_b8, ((char *)((void *)a2)) + 8, v11);
        }
        v8->f0x8_32 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        v8->vt = ((struct class_14637bda0_vtbl *)((void *)&g_14637bda0));
        v8->f0x10_64 = 11;
        if (!v10) {
            if (v9 >= 12) {
                v8->f0x10_32 = v9;
            }
            memcpy(((char *)((void *)v8)) + 24, local_b8, v11);
            v8->f0x14_32 = v9;
        }
    }
    if ((uint16_t)v1 == a1->f0x63a_16) {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1584)), (uint64_t)(uint16_t)v1 + 16, (uint16_t)v1);
        v1 = a1->f0x638_16;
    }
    v12 = (void *)a1->f0x630_64;
    a1->f0x638_16 = v1 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v1 << 3)) = v8;
    sub_141fdb8c0(a1);
    sub_141fdb6a0(a1->f0x8_64);
    a2->f0x0_64 = 11;
    return;
}

void sub_142dc75b0(struct s_142dc75b0_0 *a1, struct s_142dc75b0_1 *a2, float a3)
{
    uint64_t v1, v2, v5, v6, v11;
    struct s_142dc75b0_32 *v3;
    uint32_t v4, v7, v9;
    struct class_14637bdc0 *v8;
    bool v10;
    void *v12;
    uint8_t local_b8[32];
    uint8_t local_98[36];
    uint8_t local_74[28];

    if (a1->f0x638_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = ((struct s_142dc7010_32 *)(*(ptr_u *)(a1->f0x630_64 + (v2 << 3))));
            if ((uint8_t)VCALL(v3, 1)(v3, 0xff556f06)   == 0) goto continue_b9;
            v4 = v3->f0x14_32;
            if (v4 == 0) {
                if (a2->f0x4_32 != 0) goto continue_b9;
            } else {
                v5 = (uint64_t)v4 << 2;
                memcpy(local_74, ((char *)((void *)v3)) + 24, v5);
                if (v4 != a2->f0x4_32) goto continue_b9;
                v6 = 0;
                do {
                    if (*(uint32_u *)(local_b8 + v6 + 68) != *(uint32_u *)(((char *)((void *)a2)) + v6 + 8)) goto continue_b9;
                    v6 = v6 + 4;
                } while (v5 != v6);
            }
            v7 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
            if (v7 <= v3->f0x8_32) {
                a2->f0x0_64 = 7;
                return;
            }
            v3->f0x8_32 = v7;
            a2->f0x0_64 = 7;
            return;
        continue_b9:
            v1 = a1->f0x638_16;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    v8 = (struct class_14637bdc0 *)sub_144f97130(56);
    if (v8 != NULL) {
        v9 = a2->f0x4_32;
        v10 = v9 == 0;
        if (v10) {
            v11 = 0;
        } else {
            v11 = (uint64_t)v9 << 2;
            memcpy(local_98, ((char *)((void *)a2)) + 8, v11);
        }
        v8->f0x8_32 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        v8->vt = ((struct class_14637bdc0_vtbl *)((void *)&g_14637bdc0));
        v8->f0x10_64 = 7;
        if (!v10) {
            if (v9 >= 8) {
                v8->f0x10_32 = v9;
            }
            memcpy(((char *)((void *)v8)) + 24, local_98, v11);
            v8->f0x14_32 = v9;
        }
    }
    if ((uint16_t)v1 == a1->f0x63a_16) {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1584)), (uint64_t)(uint16_t)v1 + 16, (uint16_t)v1);
        v1 = a1->f0x638_16;
    }
    v12 = (void *)a1->f0x630_64;
    a1->f0x638_16 = v1 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v1 << 3)) = v8;
    sub_141fdb8c0(a1);
    sub_141fdb6a0(a1->f0x8_64);
    a2->f0x0_64 = 7;
    return;
}

int8_t class_14637bdc0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xf9f6f01) | (a2 == 0xff556f06);
}

void *class_14637bdc0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xff556f06;
    return a2;
}

void *sub_142dc77b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf9f6f01;
    return a2;
}

struct class_14637bda0 *class_14637bda0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14637bda0_vtbl *)((void *)&g_14637bda0));
    this->f0x10_64 = 11;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_14637bda0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xf9f6f01) | (a2 == 0x38d7f6a5);
}

void *class_14637bda0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x38d7f6a5;
    return a2;
}

struct class_14637bd80 *class_14637bd80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14637bd80_vtbl *)((void *)&g_14637bd80));
    this->f0x10_64 = 17;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_14637bd80__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xf9f6f01) | (a2 == 0x3bed65e7);
}

void *class_14637bd80__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3bed65e7;
    return a2;
}

struct class_14637bd60 *class_14637bd60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14637bd60_vtbl *)((void *)&g_14637bd60));
    this->f0x10_64 = 18;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_14637bd60__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xf9f6f01) | (a2 == 0x1539ee8d);
}

void *class_14637bd60__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1539ee8d;
    return a2;
}

int32_t sub_142dc7910(struct s_142dc7910_0 *a1, struct s_142dc7910_1 *a2, uint64_t a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbx;
    uint64_t v1, v6, v8, v13, v21, v23, v29, v36, v40, v42, v50, v54, v58, v60, v65, v71, v73;
    void *v2, *v9, *v12, *v24, *v43, *v61, *v74;
    uint8_t v3, v14, v17;
    uint32_t v4, v11, v15, v16, v25, v28, v30, v32, v33, v44, v47, v49, v51, v52, v62, v66, v67, v75;
    struct s_142dc7910_33 *v5;
    struct s_142dc7910_34 *v7, *v10;
    struct s_142dc7910_35 *v18;
    uint16_t v19, v38, v56, v69;
    struct s_142dc7910_36 *v20, *v22;
    struct s_142dc7910_37 *v26;
    struct s_142dc7910_38 *v27;
    uint128_t v31, v35, v48, v53;
    v256_t v34;
    struct s_142dc7910_39 *v37;
    struct s_142dc7910_40 *v39, *v41;
    struct s_142dc7910_41 *v45;
    struct s_142dc7910_42 *v46;
    struct s_142dc7910_43 *v55;
    struct s_142dc7910_44 *v57, *v59;
    struct s_142dc7910_45 *v63;
    struct s_142dc7910_46 *v64;
    struct s_142dc7910_47 *v68;
    struct s_142dc7910_48 *v70, *v72;
    struct s_142dc7910_49 *v76;
    struct s_142dc7910_50 *v77;
    uint32_t local_2f4;
    uint8_t local_2f0[8];
    uint8_t local_2e8[72];
    uint8_t local_2a0[8];
    uint8_t local_298[28];
    uint8_t local_27c[8];
    uint8_t local_274[72];
    uint8_t local_22c[76];
    uint8_t local_1e0[52];
    uint8_t local_1ac[76];
    uint8_t local_160[258];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((a2 == NULL) | (v2 == NULL)) != 0) {
        return v1;
    }
    if (*(int8_t *)(a2->f0x10_64 + 849) < 0) {
        return v1;
    }
    v3 = a6;
    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_160, 0, v2);
    sub_144ed0120(local_160, 1, ((void *)(a3)));
    v4 = (uint32_t)sub_1450e18b0(((struct s_1400016d0_33 *)(v2)));
    if ((a5 & 3) == 0) {
        v1 = ((uint64_t)local_160 & 0xffffffffffffff00) | 1;
    } else {
        sub_140323f10(&local_2f4, ((struct s_1400016d0_33 *)(v2)), a2, 0);
        v5 = ((struct s_142dc7910_33 *)(*(ptr_u *)&g_14a952388));
        *(uint64_u *)local_2f0 = 0x1200000012;
        *(v256_u *)local_2e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_2e8[32] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_2e8[64] = 0;
        v6 = v5->f0x88_16;
        v7 = (struct s_142dc7910_34 *)v5->f0x80_64;
        do {
            v8 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + (v8 << 4);
            v10 = ((struct s_140003ab0_36 *)(((char *)(v9)) + 16));
            v11 = *(uint32_u *)v9;
            v6 = v11 > 0x62ed4770 ? v8 : ~v8 + v6;
            v7 = v11 < 0x62ed4771 ? v10 : v7;
        } while ((int64_t)v6 > 0);
        v12 = (void *)v7->f0x8_64;
        v13 = ((uint8_t)VCALL(v12, 5)(v12, 0xf95606c1, v10, v6)   == 0 ? 0 : (uint64_t)v12) + 80;
        sub_14365e920(((struct class_1464856d0 *)(v13)), ((struct s_1400763f0_34 *)(local_160)), ((struct s_140001550_33 *)(local_2f0)), 0);
        v14 = a5 & 1;
        v15 = local_2f4;
        v1 = (v13 & 0xffffffffffffff00) | 1;
        *(uint32_u *)local_2e8 = v4;
        *(uint32_u *)&local_2e8[4] = v15;
        *(uint32_u *)&local_2e8[8] = 0x981f195b;
        if (v14 != 0) {
            v16 = *(uint32_u *)&local_2f0[4];
            *(uint64_u *)local_27c = 18;
            if (v16 != 0) {
                if (v16 >= 19) {
                    *(uint32_u *)local_27c = v16;
                }
                memcpy(local_274, local_2e8, (uint64_t)v16 << 2);
                *(uint32_u *)&local_27c[4] = v16;
            }
            sub_142dc7010(a1, ((struct s_1405a6a00_1 *)(local_27c)), a4);
            v17 = a6;
            v3 = v17;
            if ((v17 & 1) != 0) {
                v18 = ((struct s_142dc7910_35 *)(*(ptr_u *)&g_14a952388));
                v19 = v18->f0x88_16;
                if (v19 != 0) {
                    v20 = (struct s_142dc7910_36 *)v18->f0x80_64;
                    v21 = v19;
                    v22 = v20;
                    do {
                        v23 = v21 >> 1;
                        v24 = ((char *)((void *)v22)) + (v23 << 4);
                        v25 = *(uint32_u *)v24;
                        v21 = v25 > 0x62ed4770 ? v23 : ~v23 + v21;
                        v22 = (struct s_142dc7910_36 *)(v25 < 0x62ed4771 ? (uint64_t)v24 + 16 : (uint64_t)v22);
                    } while ((int64_t)v21 > 0);
                    if ((uint64_t)v22 != (uint64_t)v20 + ((uint32_t)v19 << 4) && v22->f0x0_32 == 0x62ed4771) {
                        v26 = (struct s_142dc7910_37 *)v22->f0x8_64;
                        if ((uint8_t)VCALL(v26, 5)(v26, 0xf95606c1, v21, v23)   != 0) {
                            v27 = (struct s_142dc7910_38 *)v26->f0x170_64;
                            v1 = (uint32_t)sub_143685e90(v27->f0x4_32, ((void *)(v27->f0x8_64)), local_2f0);
                        }
                    }
                }
            }
        } else {
            v3 = a6;
        }
        if ((a5 & 2) != 0) {
            v28 = *(uint32_u *)&local_2e8[24];
            v29 = *(uint64_u *)&local_2e8[12];
            v30 = *(uint32_u *)&local_2e8[20];
            *(uint64_u *)local_22c = 0x1100000011;
            *(v256_u *)&local_22c[36] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_22c[68] = 0;
            *(uint32_u *)&local_22c[8] = v4;
            *(uint32_u *)&local_22c[12] = v15;
            *(uint64_u *)&local_22c[16] = 0;
            *(uint64_u *)&local_22c[24] = v29;
            *(uint32_u *)&local_22c[32] = v30;
            sub_1449909c0(&local_22c[36], v28, v28);
            v31 = *(uint128_u *)&local_2e8[28];
            v32 = *(uint32_u *)&local_2e8[48];
            *(uint64_u *)local_1ac = 0x1100000011;
            *(uint128_u *)&local_22c[40] = v31;
            *(uint32_u *)&local_22c[60] = v32;
            v33 = *(uint32_u *)&local_2e8[60];
            *(uint32_u *)&local_22c[72] = v33;
            *(uint32_u *)&local_1ac[72] = v33;
            v34 = *(v256_u *)&local_22c[8];
            v35 = *(uint128_u *)&local_22c[40];
            *(uint32_u *)&local_1ac[56] = *(uint32_u *)&local_22c[56];
            *(uint32_u *)&local_1ac[60] = *(uint32_u *)&local_22c[60];
            v36 = *(uint64_u *)&local_22c[64];
            *(v256_u *)&local_1ac[8] = v34;
            *(uint128_u *)&local_1ac[40] = v35;
            *(uint64_u *)&local_1ac[64] = v36;
            sub_142dc71f0(a1, ((struct s_1405a6a00_1 *)(local_1ac)), a4);
            if ((v3 & 2) != 0) {
                v37 = ((struct s_142dc7910_39 *)(*(ptr_u *)&g_14a952388));
                v38 = v37->f0x88_16;
                if (v38 != 0) {
                    v39 = (struct s_142dc7910_40 *)v37->f0x80_64;
                    v40 = v38;
                    v41 = v39;
                    do {
                        v42 = v40 >> 1;
                        v43 = ((char *)((void *)v41)) + (v42 << 4);
                        v44 = *(uint32_u *)v43;
                        v40 = v44 > 0x563e2094 ? v42 : ~v42 + v40;
                        v41 = (struct s_142dc7910_40 *)(v44 < 0x563e2095 ? (uint64_t)v43 + 16 : (uint64_t)v41);
                    } while ((int64_t)v40 > 0);
                    if ((uint64_t)v41 != (uint64_t)v39 + ((uint32_t)v38 << 4) && v41->f0x0_32 == 0x563e2095) {
                        v45 = (struct s_142dc7910_41 *)v41->f0x8_64;
                        if ((uint8_t)VCALL(v45, 5)(v45, 0xff84c429, v40, v42)   != 0) {
                            v46 = (struct s_142dc7910_42 *)v45->f0x160_64;
                            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143685e90(v46->f0x4_32, ((void *)(v46->f0x8_64)), local_22c));
                        }
                    }
                }
            }
        }
    }
    if ((a5 & 4) != 0) {
        *(uint64_u *)local_2f0 = 0xb0000000b;
        *(v256_u *)&local_2e8[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_2e8[40] = 0;
        *(uint32_u *)local_2e8 = 0x12110fe4;
        v47 = a2->f0x20_32;
        *(uint64_u *)local_1e0 = 0xb0000000b;
        *(uint32_u *)&local_2e8[4] = v47;
        v48 = *(uint128_u *)&local_2e8[12];
        v49 = *(uint32_u *)&local_2e8[40];
        v50 = *(uint64_u *)&local_2e8[28];
        *(uint32_u *)&local_1e0[44] = *(uint32_u *)&local_2e8[36];
        v51 = *(uint32_u *)local_2e8;
        *(uint32_u *)&local_1e0[48] = v49;
        v52 = *(uint32_u *)&local_2e8[4];
        *(uint64_u *)&local_1e0[36] = v50;
        *(uint128_u *)&local_1e0[20] = v48;
        v53 = *(uint128_u *)&local_2e8[8];
        *(uint32_u *)&local_1e0[8] = v51;
        v54 = *(uint64_u *)&local_2e8[24];
        *(uint32_u *)&local_1e0[12] = v52;
        *(uint64_u *)&local_1e0[32] = v54;
        *(uint128_u *)&local_1e0[16] = v53;
        sub_142dc73d0(a1, ((struct s_1405a6a00_1 *)(local_1e0)), a4);
        if ((v3 & 4) != 0) {
            v55 = ((struct s_142dc7910_43 *)(*(ptr_u *)&g_14a952388));
            v56 = v55->f0x88_16;
            if (v56 != 0) {
                v57 = (struct s_142dc7910_44 *)v55->f0x80_64;
                v58 = v56;
                v59 = v57;
                do {
                    v60 = v58 >> 1;
                    v61 = ((char *)((void *)v59)) + (v60 << 4);
                    v62 = *(uint32_u *)v61;
                    v58 = v62 > 0x793fadae ? v60 : ~v60 + v58;
                    v59 = (struct s_142dc7910_44 *)(v62 < 0x793fadaf ? (uint64_t)v61 + 16 : (uint64_t)v59);
                } while ((int64_t)v58 > 0);
                if ((uint64_t)v59 != (uint64_t)v57 + ((uint32_t)v56 << 4) && v59->f0x0_32 == 0x793fadaf) {
                    v63 = (struct s_142dc7910_45 *)v59->f0x8_64;
                    if ((uint8_t)VCALL(v63, 5)(v63, 0xe922acd9, v58, v60)   != 0) {
                        v64 = (struct s_142dc7910_46 *)v63->f0x118_64;
                        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143685e90(v64->f0x4_32, ((void *)(v64->f0x8_64)), local_2f0));
                    }
                }
            }
        }
    }
    *(uint64_u *)local_2f0 = 0x700000007;
    *(uint128_u *)local_2e8 = 0;
    *(uint128_u *)&local_2e8[12] = 0;
    v65 = ((uint64_t)(sub_1416e7250()));
    if (v65 == 0) {
        v66 = 7;
    } else {
        sub_14365f790(((struct class_146485360 *)(v65 + 80)), ((struct s_1400763f0_34 *)(local_160)), ((struct s_140001550_33 *)(local_2f0)));
        v66 = *(uint32_u *)&local_2f0[4];
    }
    v67 = a2->f0x20_32;
    *(uint64_u *)local_2a0 = 7;
    *(uint32_u *)&local_2e8[4] = v67;
    *(uint32_u *)&local_2e8[16] = v4;
    if (v66 != 0) {
        if (v66 >= 8) {
            *(uint32_u *)local_2a0 = v66;
        }
        memcpy(local_298, local_2e8, (uint64_t)v66 << 2);
        *(uint32_u *)&local_2a0[4] = v66;
    }
    sub_142dc75b0(a1, ((struct s_1405a6a00_1 *)(local_2a0)), a4);
    if ((v3 & 8) == 0) {
        return v1;
    }
    v68 = ((struct s_142dc7910_47 *)(*(ptr_u *)&g_14a952388));
    v69 = v68->f0x88_16;
    if (v69 == 0) {
        return v1;
    }
    v70 = (struct s_142dc7910_48 *)v68->f0x80_64;
    v71 = v69;
    v72 = v70;
    do {
        v73 = v71 >> 1;
        v74 = ((char *)((void *)v72)) + (v73 << 4);
        v75 = *(uint32_u *)v74;
        v71 = v75 > 0xfb60d158 ? v73 : ~v73 + v71;
        v72 = (struct s_142dc7910_48 *)(v75 < 0xfb60d159 ? (uint64_t)v74 + 16 : (uint64_t)v72);
    } while ((int64_t)v71 > 0);
    if ((uint64_t)v72 != (uint64_t)v70 + ((uint32_t)v69 << 4) && v72->f0x0_32 == 0xfb60d159) {
        v76 = (struct s_142dc7910_49 *)v72->f0x8_64;
        if ((uint8_t)VCALL(v76, 5)(v76, 0x1a4a8740, v71, v73)   != 0) {
            v77 = (struct s_142dc7910_50 *)v76->f0xe8_64;
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143685e90(v77->f0x4_32, ((void *)(v77->f0x8_64)), local_2f0));
        }
    }
    return v1;
}
