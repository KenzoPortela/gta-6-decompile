#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141399940.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140008d40.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/1400f36f0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1401ff220.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/140300240.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/140758390.h"
#include "unsorted/14079e350.h"
#include "unsorted/1409ae6f0.h"
#include "unsorted/140a1b750.h"
#include "unsorted/140a5db50.h"
#include "unsorted/140c71ef0.h"
#include "unsorted/140dd2a90.h"
#include "unsorted/140dd2ba0.h"
#include "unsorted/1411030c0.h"
#include "unsorted/141996250.h"
#include "unsorted/142012b20.h"
#include "unsorted/142012b80.h"
#include "unsorted/142012ba0.h"
#include "unsorted/142012bc0.h"
#include "unsorted/142012be0.h"
#include "unsorted/142012c00.h"
#include "unsorted/142012c20.h"
#include "unsorted/142012c40.h"
#include "unsorted/142012c60.h"
#include "unsorted/142012c80.h"
#include "unsorted/14204f7d0.h"
#include "unsorted/1432ea920.h"
#include "unsorted/1432ea940.h"
#include "unsorted/1432ea9e0.h"
#include "unsorted/143747b00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e68240.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/145290580.h"
#include "unsorted/145513020.h"

void sub_141399940(struct s_141399990_1 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct class_146500c50 *v1;

    v1 = (struct class_146500c50 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_146500c50 *)(v1))->ctor(a1, a4, a3);
    }
    return;
}

struct class_146500c50 *class_146500c50::ctor(struct s_141399990_1 *a2, uint64_t a3, void *a4)
{
    void *v1;
    struct s_140758fc0_0 *v2;
    uint128_t local_68;
    uint128_t local_58;

    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(23, a3, 0);
    this->vt = ((struct class_146500c50_vtbl *)((void *)&g_146500c50));
    sub_141399a80(((struct s_1411031a0_0 *)(((char *)((void *)this)) + 32)));
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0xfffffff;
    this->f0x5c_64 = 0;
    this->f0x61_64 = 0;
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    *(uint128_t *)(((char *)((void *)this)) + 112) = local_58;
    if (a2->f0x30_8 == 2) {
        v1 = (void *)sub_144e3bfa0(a2);
        if (sub_144e8f430(v1, *(uint32_u *)&g_1492d7a14) == 0) {
            v2 = (struct s_140758fc0_0 *)sub_144e68150(a2->f0x9c_32);
            if (v2 != NULL) {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)&local_58))->ctor_49();
                if ((uint8_t)sub_140758fc0(v2, ((struct s_1400fcfb0_32 *)(&local_58))) != 0) {
                    sub_141399aa0(this, ((struct s_140026960_0 *)(a2)));
                }
            }
        }
    } else {
        sub_141399ae0(this, a2, a4, 0);
    }
    return this;
}

struct s_141399a80_0 *sub_141399a80(struct s_141399a80_0 *a1)
{
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_8 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

void sub_141399aa0(struct class_146500c50 *a1, struct s_141399aa0_1 *a2)
{
    sub_141399ae0(a1, ((struct s_141399990_1 *)(a2)), ((void *)(a2->f0x20_64)), 1); return;
}

struct class_1463e2020 *class_1463e2020::ctor_49()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xaad108fa;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 100;
    return this;
}

void sub_141399ae0(struct class_146500c50 *a1, struct s_141399ae0_1 *a2, void *a3, uint8_t a4)
{
    struct s_141399ae0_32 *v1;
    uint32_t v2, v5, v8, v10, v14, v15, v17, v32;
    uint64_t v3, v4, v6, v9, v11, v13, v18, v19, v20, v22, v24, v26, v27, v29, v30, v31;
    void *v7, *v12, *v16, *v23, *v25, *v28;
    struct s_141399ae0_35 *v21;

    if (a1->f0x68_8 != 0 || (a4 == 0 && a2->f0x30_8 == 2)) {
        return;
    }
    v1 = (struct s_141399ae0_32 *)sub_14139a330(a1, a2, a3, a4);
    if (v1 == NULL) {
        v1 = (struct s_141399ae0_32 *)sub_14374c910(a2);
    }
    v2 = v1->f0x4_32;
    v3 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958670 + 40) + 24) - *(uint64_u *)&g_14a943aa8;
    a1->f0x4c_32 = 0;
    v4 = a1->f0x50_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
        v5 = a1->f0x4c_32;
    } else {
        v5 = 0;
    }
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    if (v5 < v2) {
        v6 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        v7 = (void *)sub_144d9c140(4, v6);
        v8 = a1->f0x4c_32;
        if (v8 != 0) {
            memcpy(v7, ((void *)(a1->f0x50_64)), ((uint64_t)v8 << 4) + ((uint64_t)v8 << 5));
        }
        v9 = a1->f0x50_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x50_64 = (uint64_t)v7;
        a1->f0x48_32 = v2;
        v10 = a1->f0x4c_32;
        if (v10 != v2) {
            v11 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5);
            v12 = ((char *)(v7)) + v11;
            v13 = v6 - v11;
            do {
                if (v12 != NULL) {
                    *(v256_u *)(((char *)(v12)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v12 = v256(0, 0, 0, 0);
                }
                v12 = ((char *)(v12)) + 48;
                v13 = v13 - 48;
            } while (v13 != 0);
        }
    }
    a1->f0x4c_32 = v2;
    v14 = a1->f0x34_32;
    if (v14 < v2) {
        if (a1->f0x30_32 >= v2) {
            v15 = v14;
            v16 = (void *)a1->f0x38_64;
        } else {
            v16 = (void *)sub_144d9c140(8, ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5));
            v17 = a1->f0x34_32;
            if (v17 != 0) {
                memcpy(v16, ((void *)(a1->f0x38_64)), ((uint64_t)v17 << 4) + ((uint64_t)v17 << 5));
            }
            v18 = a1->f0x38_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a1->f0x38_64 = (uint64_t)v16;
            a1->f0x30_32 = v2;
            v15 = a1->f0x34_32;
        }
        if (v15 != v2) {
            v19 = v15;
            v20 = (v19 << 4) + (v19 << 5);
            v21 = ((struct s_141399ae0_35 *)(((char *)(v16)) + v20));
            v22 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5) - v20;
            do {
                if (v21 != NULL) {
                    v21->f0x25_8 = 0;
                    *(uint128_u *)v21 = 0;
                    v21->f0x10_64 = 0;
                }
                v21 = ((struct s_141399ae0_35 *)(((char *)((void *)v21)) + 48));
                v22 = v22 - 48;
            } while (v22 != 0);
        }
    }
    a1->f0x34_32 = v2;
    if ((int32_t)v2 >= 1) {
        v23 = (void *)v1->f0x8_64;
        v24 = 0;
        v25 = (void *)a1->f0x38_64;
        v26 = 0;
        do {
            *(uint32_u *)(((char *)(v25)) + v26 + 16) = *(uint32_u *)(((char *)(v23)) + v24 + 16);
            *(uint32_u *)(a1->f0x38_64 + v26 + 20) = *(uint32_u *)(v1->f0x8_64 + v24 + 20);
            v23 = (void *)v1->f0x8_64;
            v25 = (void *)a1->f0x38_64;
            v27 = v24 + 64;
            v28 = ((char *)(v25)) + v26;
            *(ptr_u *)(((char *)(v28)) + 8) = ((char *)(v23)) + v24;
            *(uint8_t *)(((char *)(v28)) + 36) = 0;
            *(uint32_u *)(((char *)(v28)) + 32) = 0;
            *(uint64_u *)v28 = 0;
            *(uint16_u *)(((char *)(v28)) + 38) = 0;
            *(uint8_t *)(((char *)(v28)) + 40) = 0;
            v29 = a1->f0x50_64 + v26;
            *(uint32_u *)(v29 + 12) = (uint32_t)(v3 >> 5);
            *(uint32_u *)(v29 + 8) = (uint32_t)(v3 >> 5);
            *(uint32_u *)(v29 + 4) = (uint32_t)(v3 >> 5);
            *(uint128_u *)(v29 + 16) = 0;
            *(uint128_u *)(v29 + 28) = 0;
            *(uint32_u *)(v29 + 44) = 0x3f800000;
            v24 = v27;
            v26 = v26 + 48;
        } while ((uint64_t)v2 << 6 != v24);
    }
    a1->f0x5c_32 = (uint32_t)sub_141399e10(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 72)));
    a1->f0x60_32 = v2;
    sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    if (a1->f0x34_32 == 0) {
        return;
    }
    v30 = 0;
    v31 = 0;
    do {
        sub_141399ec0(*(uint32_u *)(a1->f0x38_64 + v30 + 16));
        v32 = *(uint32_u *)(a1->f0x38_64 + v30 + 20);
        if (v32 != 0) {
            sub_141399ec0(v32);
        }
        v31 = v31 + 1;
        v30 = v30 + 48;
    } while (v31 < a1->f0x34_32);
    return;
}

int32_t sub_141399e10(struct s_141399e10_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    uint64_t v2, v3, v4, v6, v9;
    uint32_t local_14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc31f0)));
    local_14 = 0;
    if ((uint8_t)sub_145513020(a1->f0x4_32, &local_14) == 0) {
        v1 = 0;
    } else {
        v2 = *(int32_u *)&g_14a210d10;
        v3 = v2 * 8008;
        v4 = v3 + (uint64_t)g_148fc326c;
        v5 = *(uint32_u *)v4;
        v6 = v3 + (uint64_t)g_148fc3268;
        if (v5 == *(uint32_u *)v6) {
            v1 = 0;
        } else {
            v7 = local_14;
            *(uint32_u *)v4 = v5 + 1;
            v8 = a1->f0x4_32;
            v9 = v6 + ((uint64_t)v5 << 3);
            *(uint32_u *)(v9 + 12) = v8;
            *(uint32_u *)(v9 + 8) = v7;
            memcpy(((void *)((uint64_t)v7 * 48 + *(uint64_u *)(g_148fc70f8 + (v2 << 3)))), ((void *)(a1->f0x8_64)), ((uint64_t)v8 << 4) + ((uint64_t)v8 << 5));
            v1 = v7;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31f0)));
    return v1;
}

uint64_t sub_141399ec0(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1, v3, v7, v11, v12, v14, v21, v28, v29, v37, v43, v44, v48, v52, v53, v57, v58;
    uint8_t v2, v8, v9, v19, v34, v49, v50;
    void *v4, *v17, *v22, *v23, *v24, *v32, *v38, *v39, *v42, *v47, *v55, *v56;
    uint64_t v5, v10, v13, v15, v16, v18, v20, v25, v26, v27, v30, v31, v33, v35, v36, v40, v41, v45,
        v46, v51;
    struct s_141399ec0_32 *v6;
    bool v54;
    uint32_t local_64;
    uint8_t local_60[8];
    uint8_t local_58[17];
    uint64_t local_40;
    uint32_t local_34;

    v1 = *(uint32_u *)&g_148fc3220;
    v2 = v1 == 0;
    if (((a1 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = v1 - 1;
    v4 = *(ptr_u *)&g_148fc3228;
    v5 = v3 & a1;
    v6 = ((struct s_1402c7eb0_48 *)(((char *)(v4)) + v5 * 56));
    v7 = *(uint32_u *)v6;
    v8 = v7 != 0;
    if (((v7 != a1) & v8) != 1) {
        v9 = v8;
        v4 = (void *)v6;
    } else {
        for (;;) {
            v5 = ((uint32_t)((v5 * 56 + ((uint64_t)v4 + 56) - (uint64_t)v4) >> 3) * 0xb6db6db7) & v3;
            v10 = v5 * 56;
            v6 = ((struct s_1402c7eb0_48 *)(((char *)(v4)) + v10));
            v11 = *(uint32_u *)v6;
            v9 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a1) break;
        }
    }
    if (v9 == 0) {
        return (uint64_t)v4;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc31d0)));
    v12 = *(uint32_u *)&g_148fc3230;
    if (v12 != 0) {
        v13 = v6->f0x18_64;
        if (v13 != 0) {
            v14 = v12 - 1;
            v15 = *(uint64_u *)&g_148fc3238;
            v16 = v14 & (uint32_t)v13;
            v17 = (void *)(v15 + (v16 << 4));
            v18 = *(uint64_u *)v17;
            v19 = v18 != 0;
            if (v18 != 0 && v18 != v13) {
                do {
                    v16 = (uint32_t)(((v16 << 4) + (v15 + 16) - v15) >> 4) & v14;
                    v17 = (void *)(v15 + (v16 << 4));
                    v20 = *(uint64_u *)v17;
                    v19 = v20 != 0;
                } while (v20 != 0 && v20 != v13);
            }
            if (v19 != 0) {
                v21 = ((uint64_t)v17 - v15) >> 4;
                for (;;) {
                    if (v12 == v21) break;
                    v22 = (void *)(v15 + ((uint64_t)v21 << 4));
                    if (*(uint64_u *)v22 == 0) goto continue_14139a010;
                    if (v21 == v12) break;
                    v23 = ((char *)(v22)) + 12;
                    *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
                    v24 = ((char *)((void *)v6)) + 24;
                    goto L_b24;
                continue_14139a010:
                    v21 = v21 + 1;
                }
            }
        }
    }
    local_64 = 0x80000000;
    sub_144e3af50(&local_64);
    v25 = v6->f0x18_64;
    *(ptr_u *)local_58 = &local_40;
    *(uint32_u *)&local_58[8] = 1;
    local_40 = v25;
    sub_1402eaeb0(&local_64, ((struct s_14001b020_1 *)(local_58)), 0, 0, 0);
    *(uint64_u *)local_60 = 0x180000000;
    sub_144e9e0a0(local_60, &local_64);
    sub_14374cb20(((struct s_14374cb20_0 *)(local_58)), ((char *)((void *)v6)) + 24);
    if (*(uint8_t *)&local_58[16] != 1) {
        v24 = ((char *)((void *)v6)) + 24;
    } else {
        v26 = *(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4);
        v24 = (void *)(v26 + 8);
        *(uint32_u *)v24 = 0x80000000;
        sub_144e9e0a0(v24, local_60);
        *(uint32_u *)(v26 + 12) = *(uint32_u *)&local_60[4];
    }
    sub_144e3af50(local_60);
    sub_144e3af50(&local_64);
L_b24:
    v27 = v6->f0x20_64;
    if (v27 != 0) {
        v28 = *(uint32_u *)&g_148fc3230;
        if (v28 != 0) {
            v29 = v28 - 1;
            v30 = *(uint64_u *)&g_148fc3238;
            v31 = v29 & (uint32_t)v27;
            v32 = (void *)(v30 + (v31 << 4));
            v33 = *(uint64_u *)v32;
            v34 = v33 != 0;
            if (v33 != 0 && v33 != v27) {
                do {
                    v31 = (uint32_t)(((v31 << 4) + (v30 + 16) - v30) >> 4) & v29;
                    v35 = v31 << 4;
                    v32 = (void *)(v30 + v35);
                    v36 = *(uint64_u *)v32;
                    v34 = v36 != 0;
                } while (v36 != 0 && v36 != v27);
            }
            if (v34 != 0) {
                v37 = ((uint64_t)v32 - v30) >> 4;
                for (;;) {
                    if (v28 == v37) break;
                    v38 = (void *)(v30 + ((uint64_t)v37 << 4));
                    if (*(uint64_u *)v38 == 0) goto continue_14139a162;
                    if (v37 == v28) break;
                    v39 = ((char *)(v38)) + 12;
                    *(uint32_u *)v39 = *(uint32_u *)v39 + 1;
                    goto L_b40;
                continue_14139a162:
                    v37 = v37 + 1;
                }
            }
        }
        local_64 = 0x80000000;
        sub_144e3af50(&local_64);
        v40 = v6->f0x20_64;
        *(ptr_u *)local_58 = &local_40;
        *(uint32_u *)&local_58[8] = 1;
        local_40 = v40;
        sub_1402eaeb0(&local_64, ((struct s_14001b020_1 *)(local_58)), 0, 0, 0);
        *(uint64_u *)local_60 = 0x180000000;
        sub_144e9e0a0(local_60, &local_64);
        sub_14374cb20(((struct s_14374cb20_0 *)(local_58)), ((char *)((void *)v6)) + 32);
        if (*(uint8_t *)&local_58[16] == 1) {
            v41 = *(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4);
            v42 = (void *)(v41 + 8);
            *(uint32_u *)v42 = 0x80000000;
            sub_144e9e0a0(v42, local_60);
            *(uint32_u *)(v41 + 12) = *(uint32_u *)&local_60[4];
        }
        sub_144e3af50(local_60);
        sub_144e3af50(&local_64);
    }
L_b40:
    v43 = *(uint32_u *)&g_148fc3210;
    if (v43 == 0) {
        v4 = (void *)sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0)));
        return (uint64_t)v4;
    }
    v44 = v43 - 1;
    v45 = *(uint64_u *)&g_148fc3218;
    v46 = v44 & a1;
    v47 = (void *)(v45 + (v46 << 4));
    v48 = *(uint32_u *)v47;
    v49 = v48 != 0;
    if (((v48 != a1) & v49) != 1) {
        v50 = v49;
    } else {
        for (;;) {
            v46 = (uint32_t)(((v46 << 4) + (v45 + 16) - v45) >> 4) & v44;
            v51 = v46 << 4;
            v47 = (void *)(v45 + v51);
            v52 = *(uint32_u *)v47;
            v50 = v52 != 0;
            if (v52 == 0) break;
            if (v52 == a1) break;
        }
    }
    if (v50 == 0) {
        v4 = (void *)sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0)));
        return (uint64_t)v4;
    }
    v53 = ((uint64_t)v47 - v45) >> 4;
    for (;;) {
        v54 = v43 == v53;
        if (v54) break;
        v55 = (void *)(v45 + ((uint64_t)v53 << 4));
        if (*(uint32_u *)v55 == 0) goto continue_14139a2b0;
        if (v54) break;
        v56 = ((char *)(v55)) + 12;
        v57 = *(uint32_u *)v56;
        if (v57 != 0) {
            v58 = v57;
        } else {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_34, *(uint32_u *)(((char *)(v55)) + 4));
            sub_144fefc40(((char *)(v55)) + 8, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 38);
            v58 = *(uint32_u *)v56;
        }
        *(uint32_u *)v56 = v58 + 1;
        break;
    continue_14139a2b0:
        v53 = v53 + 1;
    }
    v4 = (void *)sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0)));
    return (uint64_t)v4;
}

void *sub_14139a330(struct class_146500c50 *a1, struct s_14139a330_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v7, v9, v11, v13, v24, v26, v33, v34, v35, v36, v39, v44, v46, v49, v50, v51, v53, v56,
        v57, v58, v60, v66, v68, v70, v71, v75, v79, v83, v84, v85, v87, v91, v92, v93, v95, v99, v104,
        v106;
    void *v2, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v25, *v42, *v45, *v47, *v54, *v61, *v62,
        *v65, *v67, *v72, *v76, *v81, *v88, *v89, *v96, *v100, *v101;
    struct s_14139a330_32 *v3;
    struct s_144e68240_0 *v4;
    struct s_1409ae870_0 *v5;
    uint128_t v6, v15, v17, v19, v21, v40;
    uint32_t v23, v32, v38, v55, v64, v73, v77, v97, v103;
    bool v27, v52, v80, v86, v94;
    struct s_14139a330_34 *v28;
    int32_t v29, v30, v31;
    int8_t v37;
    struct s_14139a330_39 *v41;
    struct s_14139a330_35 *v43;
    struct s_14139a330_38 *v48;
    uint16_t v59, v69, v98, v105;
    v256_t v63, v102;
    struct s_1403c9020_0 *v74;
    struct s_1403c9020_0 *v78;
    struct s_14139a330_36 *v82;
    struct s_14139a330_33 *v90;
    uint8_t local_198[16];
    uint8_t local_180[12];
    uint8_t local_170[56];
    uint8_t local_138[12];
    uint8_t local_128[16];
    uint8_t local_118[24];
    uint64_t local_f8;
    uint8_t local_d8[12];
    uint8_t local_b8[32];
    uint8_t local_98[40];

    v1 = sub_144e8f430(((char *)(a3)) + 16, *(uint32_u *)&g_14999ebbc);
    v2 = (void *)sub_144e3bfa0(a2);
    v3 = (struct s_14139a330_32 *)sub_144e8f430(v2, *(uint32_u *)&g_1492d7a14);
    *(ptr_u *)&local_170[48] = a2;
    if (a4 != 0) {
        v4 = (struct s_144e68240_0 *)sub_144e68150(a2->f0x9c_32);
        if (v4 == NULL) {
            return NULL;
        }
        *(ptr_u *)&local_b8[24] = a1;
        *(uint128_t *)local_b8 = 0;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)&local_f8))->ctor_49();
        for (;;) {
            if ((uint8_t)sub_144e68240(v4, ((struct s_144e68240_1 *)(&local_f8))) == 0) break;
            *(uint64_u *)&local_180[4] = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_170)), 0, 0);
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_170[48]));
            *(uint32_u *)&local_170[16] = 0xffffffff;
            sub_14374ce70(((struct s_140008d40_0 *)(local_98)), v5, ((struct s_140026960_0 *)(&local_f8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_170)));
            v6 = *(uint128_t *)local_98;
            *(uint128_t *)local_98 = 0;
            *(uint128_u *)local_170 = v6;
            sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
            sub_142012b80(((void *)(*(uint64_u *)local_d8)), &local_170[16]);
            sub_1432ea920(((void *)(*(uint64_u *)local_d8)), &local_180[4]);
            sub_1432ea940(((void *)(*(uint64_u *)local_d8)), &local_180[8]);
            v7 = sub_142012b20(((void *)(*(uint64_u *)local_d8)));
            v8 = *(ptr_u *)local_d8;
            *(uint32_u *)local_180 = v7;
            v9 = sub_142012ba0(v8);
            v10 = *(ptr_u *)local_d8;
            *(uint8_t *)&local_170[20] = v9;
            v11 = sub_142012bc0(v10);
            v12 = *(ptr_u *)local_d8;
            *(uint8_t *)&local_170[21] = v11;
            v13 = sub_142012be0(v12);
            v14 = *(ptr_u *)local_d8;
            *(uint8_t *)&local_170[22] = v13;
            ((void (*)(FD_ANYARGS))sub_142012c00)(v14,   &v15);
            v16 = *(ptr_u *)local_d8;
            *(uint32_u *)&local_170[24] = v15;
            ((void (*)(FD_ANYARGS))sub_142012c20)(v16,   &v17);
            v18 = *(ptr_u *)local_d8;
            *(uint32_u *)&local_170[28] = v17;
            ((void (*)(FD_ANYARGS))sub_142012c40)(v18,   &v19);
            v20 = *(ptr_u *)local_d8;
            *(uint32_u *)&local_170[32] = v19;
            ((void (*)(FD_ANYARGS))sub_142012c60)(v20,   &v21);
            *(uint32_u *)&local_170[36] = v21;
            sub_14204f7d0(((struct s_140003fc0_0 *)(local_b8)), ((struct s_14204f7d0_1 *)(local_180)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_170)));
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_98))->ctor_70();
        v22 = *(ptr_u *)&local_b8[8];
        v23 = *(uint32_u *)&local_b8[4];
        for (;;) {
            if ((uint8_t)sub_144e68240(v4, ((struct s_144e68240_1 *)(local_98))) == 0) break;
            v24 = sub_140a1b750(((void *)(*(uint64_u *)&local_98[32])));
            if (v23 == 0) continue;
            v25 = ((char *)(v22)) + 32;
            v26 = 0;
            do {
                if (*(uint32_u *)(((char *)(v25)) - 32) == (uint32_t)v24) {
                    sub_142012c80(((void *)(*(uint64_u *)&local_98[32])), local_180);
                    *(uint32_u *)v25 = *(uint32_u *)local_180;
                }
                v26 = v26 + 1;
                v25 = ((char *)(v25)) + 56;
            } while (v26 < v23);
        }
        v27 = v23 == 0;
        if (v27) {
            *(uint128_t *)local_198 = 0;
        } else {
            v28 = ((struct s_14139a330_34 *)(((char *)(v22)) + 24));
            v29 = 0xffffffff;
            for (;;) {
                *(uint32_u *)&local_180[8] = *(uint32_u *)(((char *)((void *)v28)) - 16);
                *(uint64_u *)local_180 = *(uint64_u *)(((char *)((void *)v28)) - 24);
                if ((int8_t)v28->f0x7_8 < 0) {
                    *(uint128_u *)local_170 = *(uint128_u *)(((char *)((void *)v28)) - 8);
                } else {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_170)), ((void *)(*(uint64_u *)(((char *)((void *)v28)) - 8))), v28->f0x0_16);
                }
                *(uint64_u *)&local_170[32] = v28->f0x18_64;
                *(uint128_u *)&local_170[16] = *(uint128_u *)(((char *)((void *)v28)) + 8);
                v30 = *(uint32_u *)local_180;
                v31 = v29 <= v30 ? v30 : v29;
                sub_1403c9020(((struct s_140008d40_0 *)(local_170)));
                if ((uint64_t)v28 + 32 != (uint64_t)v23 * 56 + (uint64_t)v22) {
                    v28 = ((struct s_14139a330_34 *)(((char *)((void *)v28)) + 56));
                    v29 = v31;
                } else {
                    break;
                }
            }
            v32 = v31 + 1;
            *(uint128_t *)local_198 = 0;
            if (v31 != -1) {
                *(uint64_u *)&local_198[8] = sub_144d9c140(8, (uint64_t)v32 * 56);
                *(uint32_u *)local_198 = v32;
                v33 = 0;
                v34 = 0;
                do {
                    *(uint64_u *)local_138 = 0;
                    *(uint32_u *)&local_138[8] = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_128)), 0, 0);
                    *(uint32_u *)local_118 = 0xffffffff;
                    *(uint16_u *)&local_118[4] = 0;
                    *(uint8_t *)&local_118[6] = 0;
                    *(uint128_u *)&local_118[8] = 0;
                    *(uint32_u *)local_138 = v33;
                    sub_14079e350(((struct s_140008d40_0 *)(local_128)), ((void *)(&g_14678a350)));
                    *(uint64_u *)&local_138[4] = 0xca24aab3ca24aab3;
                    v35 = *(uint32_u *)&local_198[4];
                    *(uint32_u *)local_118 = 0;
                    *(uint32_u *)&local_118[8] = 0x3fc00000;
                    *(uint8_t *)&local_118[4] = 0;
                    if (v33 != v35) {
                        v36 = ((uint64_t)(sub_14374d080(((struct s_140003fc0_0 *)(local_198)), *(uint64_u *)&local_198[8] + v34)));
                        v37 = *(uint8_t *)&local_128[15];
                        v38 = *(uint32_u *)&local_138[8];
                        v39 = *(uint64_u *)local_138;
                        *(uint64_u *)&local_b8[16] = v36;
                        *(uint32_u *)&local_180[8] = v38;
                        *(uint64_u *)local_180 = v39;
                        if (v37 < 0) {
                            *(uint128_u *)local_170 = *(uint128_u *)local_128;
                        } else {
                            sub_1401bd1f0(((struct s_140008d40_0 *)(local_170)), ((void *)(*(uint64_u *)local_128)), *(uint16_u *)&local_128[8]);
                        }
                        v40 = *(uint128_u *)local_118;
                        v41 = ((struct s_14139a330_39 *)(*(ptr_u *)&local_b8[16]));
                        *(uint64_u *)&local_170[32] = *(uint64_u *)&local_118[16];
                        *(uint128_u *)&local_170[16] = v40;
                        v42 = ((char *)((void *)v41)) + 16;
                        v41->f0x8_32 = *(uint32_u *)&local_180[8];
                        v41->f0x0_64 = *(uint64_u *)local_180;
                        sub_1403c9020(((struct s_140008d40_0 *)(v42)));
                        *(uint128_u *)v42 = *(uint128_u *)local_170;
                        *(uint128_u *)local_170 = 0;
                        v41->f0x30_64 = *(uint64_u *)&local_170[32];
                        *(uint128_u *)(((char *)((void *)v41)) + 32) = *(uint128_u *)&local_170[16];
                        sub_1403c9020(((struct s_140008d40_0 *)(local_170)));
                    } else {
                        sub_14204f7d0(((struct s_140003fc0_0 *)(local_198)), ((struct s_14204f7d0_1 *)(local_138)));
                    }
                    sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
                    v33 = v33 + 1;
                    v34 = v34 + 56;
                } while (v33 < *(uint32_u *)local_198);
            }
            if (!v27) {
                v43 = ((struct s_1400095e0_35 *)(((char *)(v22)) + 16));
                v44 = v23;
                do {
                    v45 = ((char *)((void *)v43)) - 16;
                    v46 = *(uint64_u *)&local_198[8] + (uint64_t)*(uint32_u *)v45 * 56;
                    *(uint32_u *)(v46 + 8) = *(uint32_u *)(((char *)((void *)v43)) - 8);
                    *(uint64_u *)v46 = *(uint64_u *)v45;
                    sub_14047eb00(((struct s_140008d40_0 *)(v46 + 16)), ((struct s_140008d40_0 *)(v43)));
                    *(uint128_u *)(v46 + 32) = *(uint128_u *)(((char *)((void *)v43)) + 16);
                    *(uint64_u *)(v46 + 48) = v43->f0x20_64;
                    v43 = ((struct s_1400095e0_35 *)(((char *)((void *)v43)) + 56));
                    v44 = v44 - 1;
                } while (v44 != 0);
            }
        }
        v47 = (void *)sub_144e3bfa0(((void *)(*(uint64_u *)&local_170[48])));
        v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
        v49 = v48->f0x20_64;
        for (;;) {
            if ((uint32_t)v49 == 0x1fffe) break;
            v50 = (uint64_t)(uint32_t)v49 << 2;
            v51 = v48->f0x20_64;
            v52 = v49 == v51;
            v48->f0x20_64 = v52 ? (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000) : v51;
            if (v49 == v51) {
                v48->f0x10_32 = v48->f0x10_32 + 1;
                v53 = v48->f0x28_64 + v50;
                *(uint32_u *)v53 = *(uint32_u *)v53 | v48->f0x30_32;
                v54 = (void *)v48->f0x0_64;
                if (v54 == NULL) break;
                v3 = ((struct s_14139a330_32 *)(((char *)(v54)) + v48->f0x8_32 * (uint32_t)v49));
                if (v48->f0x18_64 != 0) {
                    sub_14004c030(v48, v3);
                }
                v3->f0x0_64 = (uint64_t)&g_146535f50;
                *(uint128_u *)(((char *)((void *)v3)) + 8) = 0;
                sub_145290d80(v47, v3);
                ((struct class_14655c360 *)((struct class_14655c360 *)local_138))->ctor();
                v55 = *(uint32_u *)&local_198[4];
                *(ptr_u *)local_138 = (void *)&g_14655cca0;
                *(uint64_u *)local_118 = 0;
                *(uint32_u *)&local_118[8] = 0;
                if (v55 != 0) {
                    v56 = 40;
                    v57 = 0;
                    do {
                        sub_140dd2ba0(((struct s_140dd2ba0_0 *)(local_180)));
                        sub_14047eb00(((struct s_140008d40_0 *)(local_180)), ((struct s_140008d40_0 *)(*(uint64_u *)&local_198[8] + v56 - 24)));
                        v58 = *(uint64_u *)&local_198[8] + v56;
                        *(uint32_u *)&local_170[36] = *(uint32_u *)(v58 - 8);
                        *(uint32_u *)local_170 = *(uint32_u *)(v58 - 36);
                        *(uint32_u *)&local_170[4] = *(uint32_u *)(v58 - 32);
                        *(uint8_t *)&local_170[40] = *(uint8_t *)(v58 - 3);
                        *(uint8_t *)&local_170[41] = *(uint8_t *)(v58 - 2);
                        v59 = *(uint16_u *)&local_118[8];
                        *(uint128_u *)&local_170[8] = *(uint128_u *)v58;
                        if (v59 == *(uint16_u *)&local_118[10]) {
                            sub_140dd2a90(((struct s_140dd2a90_0 *)(local_118)), (uint64_t)v59 + 16, v59);
                            v60 = *(uint16_u *)&local_118[8];
                        } else {
                            v60 = v59;
                        }
                        v61 = *(ptr_u *)local_118;
                        *(uint16_u *)&local_118[8] = v60 + 1;
                        v62 = ((char *)(v61)) + ((uint32_t)(uint16_t)v60 << 6);
                        sub_14047eb00(((struct s_140008d40_0 *)(v62)), ((struct s_140008d40_0 *)(local_180)));
                        v63 = *(v256_u *)&local_170[12];
                        *(v256_u *)(((char *)(v62)) + 16) = *(v256_u *)local_170;
                        *(v256_u *)(((char *)(v62)) + 28) = v63;
                        sub_1403c9020(((struct s_140008d40_0 *)(local_180)));
                        v57 = v57 + 1;
                        v56 = v56 + 56;
                    } while (v57 < *(uint32_u *)&local_198[4]);
                }
                VCALL(v3, 3)(v3, local_138, *(uint64_u *)&local_170[48]);
                v64 = *(uint32_u *)&local_198[4];
                if (v64 != 0) {
                    v65 = *(ptr_u *)&local_198[8];
                    v66 = 0;
                    v67 = (void *)(v3->f0x10_64 + 60);
                    do {
                        v68 = v66 + 56;
                        *(uint8_t *)v67 = *(uint8_t *)(((char *)(v65)) + v66 + 36);
                        v66 = v68;
                        v67 = ((char *)(v67)) + 64;
                    } while ((uint64_t)v64 * 56 != v66);
                }
                *(uint8_t *)(*(uint64_u *)&local_b8[24] + 104) = 1;
                *(ptr_u *)local_138 = (void *)&g_14655cca0;
                v69 = *(uint16_u *)&local_118[10];
                if (v69 != 0) {
                    v70 = *(uint64_u *)local_118;
                    v71 = 0;
                    do {
                        sub_1403c9020(((struct s_140008d40_0 *)(v70 + v71)));
                        v71 = v71 + 64;
                    } while ((uint32_t)v69 << 6 != v71);
                    if (v70 != 0) {
                        sub_144d9c130(v70);
                    }
                }
                v72 = *(ptr_u *)&local_198[8];
                v73 = *(uint32_u *)&local_198[4];
                if (v73 != 0) {
                    v74 = ((struct s_140008d40_0 *)(((char *)(v72)) + 16));
                    v75 = (uint64_t)v73 * 56;
                    do {
                        sub_1403c9020(v74);
                        v74 = ((struct s_140008d40_0 *)(((char *)((void *)v74)) + 56));
                        v75 = v75 - 56;
                    } while (v75 != 0);
                    v72 = *(ptr_u *)&local_198[8];
                }
                *(uint32_u *)&local_198[4] = 0;
                if (v72 != NULL) {
                    sub_144d9c130(((uint64_t)(v72)));
                }
                v76 = *(ptr_u *)&local_b8[8];
                v77 = *(uint32_u *)&local_b8[4];
                if (v77 == 0) goto L_b84;
                v78 = ((struct s_140008d40_0 *)(((char *)(v76)) + 16));
                v79 = (uint64_t)v77 * 56;
                do {
                    sub_1403c9020(v78);
                    v78 = ((struct s_140008d40_0 *)(((char *)((void *)v78)) + 56));
                    v79 = v79 - 56;
                } while (v79 != 0);
                v76 = *(ptr_u *)&local_b8[8];
                goto L_b84;
            }
            v49 = v52 ? v49 : v51;
        }
        __trap("bp");
    }
    if (a2->f0x30_8 != 10) {
        v80 = v1 == 0;
        if ((v80 | (v3 != NULL)) != 0) {
            if (v3 == NULL) {
                return (void *)(v80 ? v1 : v1 + 8);
            }
            return ((char *)((void *)v3)) + 8;
        }
        if ((uint8_t)VCALL(a3, 16)(a3, &g_148fc7110)   == 0) {
            return (void *)(v80 ? v1 : v1 + 8);
        }
        v81 = (void *)sub_144e3bfa0(a2);
        v82 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
        v83 = v82->f0x20_64;
        for (;;) {
            if ((uint32_t)v83 == 0x1fffe) break;
            v84 = (uint64_t)(uint32_t)v83 << 2;
            v85 = v82->f0x20_64;
            v86 = v83 == v85;
            v82->f0x20_64 = v86 ? (*(uint32_u *)(v82->f0x28_64 + v84) & 0x1ffff) | (v83 & 0xffffffff00000000) : v85;
            if (v83 == v85) {
                v82->f0x10_32 = v82->f0x10_32 + 1;
                v87 = v82->f0x28_64 + v84;
                *(uint32_u *)v87 = *(uint32_u *)v87 | v82->f0x30_32;
                v88 = (void *)v82->f0x0_64;
                if (v88 == NULL) break;
                v3 = ((struct s_14139a330_32 *)(((char *)(v88)) + v82->f0x8_32 * (uint32_t)v83));
                if (v82->f0x18_64 != 0) {
                    sub_14004c030(v82, v3);
                }
                v3->f0x0_64 = (uint64_t)&g_146535f50;
                *(uint128_u *)(((char *)((void *)v3)) + 8) = 0;
                sub_141996250(v3, ((void *)(v1)));
                sub_145290d80(v81, v3);
                if (v3 == NULL) {
                    return (void *)(v80 ? v1 : v1 + 8);
                }
                return ((char *)((void *)v3)) + 8;
            }
            v83 = v86 ? v83 : v85;
        }
        __trap("bp");
    }
    if (v3 == NULL) {
        v89 = (void *)sub_144e3bfa0(a2);
        v90 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
        v91 = v90->f0x20_64;
        for (;;) {
            if ((uint32_t)v91 == 0x1fffe) break;
            v92 = (uint64_t)(uint32_t)v91 << 2;
            v93 = v90->f0x20_64;
            v94 = v91 == v93;
            v90->f0x20_64 = v94 ? (*(uint32_u *)(v90->f0x28_64 + v92) & 0x1ffff) | (v91 & 0xffffffff00000000) : v93;
            if (v91 == v93) {
                v90->f0x10_32 = v90->f0x10_32 + 1;
                v95 = v90->f0x28_64 + v92;
                *(uint32_u *)v95 = *(uint32_u *)v95 | v90->f0x30_32;
                v96 = (void *)v90->f0x0_64;
                if (v96 == NULL) break;
                v3 = ((struct s_14139a330_32 *)(((char *)(v96)) + v90->f0x8_32 * (uint32_t)v91));
                if (v90->f0x18_64 != 0) {
                    sub_14004c030(v90, v3);
                }
                v3->f0x0_64 = (uint64_t)&g_146535f50;
                *(uint128_u *)(((char *)((void *)v3)) + 8) = 0;
                sub_145290d80(v89, v3);
                goto L_b14;
            }
            v91 = v94 ? v91 : v93;
        }
        __trap("bp");
    }
L_b14:
    ((struct class_14655c360 *)((struct class_14655c360 *)&local_f8))->ctor();
    local_f8 = (uint64_t)&g_14655cca0;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_140dd2ba0(((struct s_140dd2ba0_0 *)(local_180)));
    sub_14079e350(((struct s_140008d40_0 *)(local_180)), ((void *)("  ")));
    *(uint32_u *)&local_170[36] = 0xffffffff;
    *(uint32_u *)&local_170[8] = 0x41000000;
    if (a2->f0xf4_32 != 0) {
        v97 = 0;
        do {
            v98 = *(uint16_u *)&local_d8[8];
            if (v98 == *(uint16_u *)&local_d8[10]) {
                sub_140dd2a90(((struct s_140dd2a90_0 *)(local_d8)), (uint64_t)v98 + 16, v98);
                v99 = *(uint16_u *)&local_d8[8];
            } else {
                v99 = v98;
            }
            v100 = *(ptr_u *)local_d8;
            *(uint16_u *)&local_d8[8] = v99 + 1;
            v101 = ((char *)(v100)) + ((uint32_t)(uint16_t)v99 << 6);
            sub_14047eb00(((struct s_140008d40_0 *)(v101)), ((struct s_140008d40_0 *)(local_180)));
            v102 = *(v256_u *)local_170;
            v103 = v97 + 1;
            *(v256_u *)(((char *)(v101)) + 28) = *(v256_u *)&local_170[12];
            *(v256_u *)(((char *)(v101)) + 16) = v102;
            a2 = ((struct s_141399990_1 *)(*(ptr_u *)&local_170[48]));
            v97 = v103;
        } while (v97 < a2->f0xf4_32);
    }
    VCALL(v3, 3)(v3, &local_f8, a2);
    v104 = v3->f0x10_64 + 61;
    *(uint8_t *)v104 = *(uint8_t *)v104 | 1;
    sub_1403c9020(((struct s_140008d40_0 *)(local_180)));
    local_f8 = (uint64_t)&g_14655cca0;
    v105 = *(uint16_u *)&local_d8[10];
    if (v105 == 0) {
        return ((char *)((void *)v3)) + 8;
    }
    v76 = *(ptr_u *)local_d8;
    v106 = 0;
    do {
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v76)) + v106)));
        v106 = v106 + 64;
    } while ((uint32_t)v105 << 6 != v106);
L_b84:
    if (v76 == NULL) {
        return ((char *)((void *)v3)) + 8;
    }
    sub_144d9c130(((uint64_t)(v76)));
    return ((char *)((void *)v3)) + 8;
}
