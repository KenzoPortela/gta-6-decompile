#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142283810.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005570.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140032130.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140040120.h"
#include "unsorted/140057810.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d070.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1401044c0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401648f0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/14020a340.h"
#include "unsorted/140238170.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/14031c540.h"
#include "unsorted/14037c520.h"
#include "unsorted/1403e3a00.h"
#include "unsorted/1404a94c0.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/1406d2750.h"
#include "unsorted/1407696f0.h"
#include "unsorted/14086c990.h"
#include "unsorted/14087d240.h"
#include "unsorted/140c99be0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140d885d0.h"
#include "unsorted/140e04ea0.h"
#include "unsorted/14109e1d0.h"
#include "unsorted/1410c2720.h"
#include "unsorted/141425030.h"
#include "unsorted/1414d2170.h"
#include "unsorted/141b62d60.h"
#include "unsorted/141c72780.h"
#include "unsorted/141c9ae40.h"
#include "unsorted/141d5cc10.h"
#include "unsorted/141d74fc0.h"
#include "unsorted/142272a60.h"
#include "unsorted/142273160.h"
#include "unsorted/14227bba0.h"
#include "unsorted/1422832e0.h"
#include "unsorted/1422837f0.h"
#include "unsorted/1423d3fb0.h"
#include "unsorted/142596810.h"
#include "unsorted/142596830.h"
#include "unsorted/142596850.h"
#include "unsorted/14261dc50.h"
#include "unsorted/142676030.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e3ee00.h"
#include "unsorted/144e51210.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1450c0820.h"
#include "unsorted/1451d0920.h"
#include "unsorted/1451fb610.h"
#include "unsorted/145464e40.h"
#include "unsorted/145483220.h"
#include "unsorted/145565e70.h"
#include "unsorted/145b29530.h"
#include "unsorted/145b5b4f0.h"

void *sub_142283810(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 > 3) {
        v1 = 16;
    } else {
        v1 = *(uint64_u *)(g_14619bc08 + ((uint64_t)a2 << 3));
    }
    return (void *)(a1 + v1);
}

void *sub_142283830(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v8, v9, v11, v12, v13, v16, v17, v20, v21, v22, v23, v25, v26, v29, v30, v31,
        v32, v35, v36, v39, v40, v41, v42, v43, v46, v47, v50, v51, v52, v53;
    bool v2, v14, v33, v44;
    uint128_t v3, v7, v15, v19, v24, v28, v34, v38, v45, v49;
    void *v6, *v18, *v27, *v37, *v48;
    uint64_t v10;

    if (a4 > 3) {
        if (a1 == 0) {
            v1 = 0xffffffff;
            v2 = v1 == -1;
            return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 1168 + (uint64_t)(v1 & 0xf) * 72 + 16) + 8);
        }
        v3 = (uint8_t)a3 & 0x7f;
        v4 = a3 >> 7;
        for (;;) {
            v5 = v4 & (a1 - 1);
            v6 = ((char *)(a2)) + (uint64_t)v5 * 1168;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 72) == a3) {
                        v11 = v5;
                        v1 = (uint32_t)v10 | (v11 << 4);
                        v2 = v1 == -1;
                        return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 1168 + (uint64_t)(v1 & 0xf) * 72 + 16) + 8);
                    }
                    v12 = (v9 - 1) & v9;
                    v9 = v12;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                v1 = 0xffffffff;
                break;
            }
            v4 = v5 + 1;
        }
    } else {
        switch ((uint64_t)a4) {
        case 0:
            if (a1 == 0) {
                v13 = 0xffffffff;
                v14 = v13 == -1;
                return (void *)((v14 ? 0 : (v14 ? 0 : (uint64_t)a2 + (uint64_t)(v13 >> 4) * 1168 + (uint64_t)(v13 & 0xf) * 72 + 16) + 8) + 48);
            }
            v15 = (uint8_t)a3 & 0x7f;
            v16 = a3 >> 7;
            for (;;) {
                v17 = v16 & (a1 - 1);
                v18 = ((char *)(a2)) + (uint64_t)v17 * 1168;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v18)) + 16 + (uint64_t)v22 * 72) == a3) {
                            v13 = v22 | (v17 << 4);
                            v14 = v13 == -1;
                            return (void *)((v14 ? 0 : (v14 ? 0 : (uint64_t)a2 + (uint64_t)(v13 >> 4) * 1168 + (uint64_t)(v13 & 0xf) * 72 + 16) + 8) + 48);
                        }
                        v23 = (v21 - 1) & v21;
                        v21 = v23;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v13 = 0xffffffff;
                    break;
                }
                v16 = v17 + 1;
            }
            v14 = v13 == -1;
            return (void *)((v14 ? 0 : (v14 ? 0 : (uint64_t)a2 + (uint64_t)(v13 >> 4) * 1168 + (uint64_t)(v13 & 0xf) * 72 + 16) + 8) + 48);
        case 1:
            if (a1 == 0) {
                v1 = 0xffffffff;
                v2 = v1 == -1;
                return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 1168 + (uint64_t)(v1 & 0xf) * 72 + 16) + 8);
            }
            v24 = (uint8_t)a3 & 0x7f;
            v25 = a3 >> 7;
            for (;;) {
                v26 = v25 & (a1 - 1);
                v27 = ((char *)(a2)) + (uint64_t)v26 * 1168;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v29 != 0) {
                    v30 = (uint16_t)v29;
                    do {
                        v10 = ctz32(v30);
                        if (*(uint32_u *)(((char *)(v27)) + 16 + v10 * 72) == a3) {
                            v11 = v26;
                            v1 = (uint32_t)v10 | (v11 << 4);
                            v2 = v1 == -1;
                            return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 1168 + (uint64_t)(v1 & 0xf) * 72 + 16) + 8);
                        }
                        v31 = (v30 - 1) & v30;
                        v30 = v31;
                    } while (v30 != 0);
                }
                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                    v1 = 0xffffffff;
                    break;
                }
                v25 = v26 + 1;
            }
            break;
        case 2:
            if (a1 == 0) {
                v32 = 0xffffffff;
                v33 = v32 == -1;
                return (void *)((v33 ? 0 : (v33 ? 0 : (uint64_t)a2 + (uint64_t)(v32 >> 4) * 1168 + (uint64_t)(v32 & 0xf) * 72 + 16) + 8) + 16);
            }
            v34 = (uint8_t)a3 & 0x7f;
            v35 = a3 >> 7;
            for (;;) {
                v36 = v35 & (a1 - 1);
                v37 = ((char *)(a2)) + (uint64_t)v36 * 1168;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = (uint16_t)v39;
                    do {
                        v41 = ctz32(v40);
                        if (*(uint32_u *)(((char *)(v37)) + 16 + (uint64_t)v41 * 72) == a3) {
                            v32 = v41 | (v36 << 4);
                            v33 = v32 == -1;
                            return (void *)((v33 ? 0 : (v33 ? 0 : (uint64_t)a2 + (uint64_t)(v32 >> 4) * 1168 + (uint64_t)(v32 & 0xf) * 72 + 16) + 8) + 16);
                        }
                        v42 = (v40 - 1) & v40;
                        v40 = v42;
                    } while (v40 != 0);
                }
                if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
                    v32 = 0xffffffff;
                    break;
                }
                v35 = v36 + 1;
            }
            v33 = v32 == -1;
            return (void *)((v33 ? 0 : (v33 ? 0 : (uint64_t)a2 + (uint64_t)(v32 >> 4) * 1168 + (uint64_t)(v32 & 0xf) * 72 + 16) + 8) + 16);
        case 3:
            if (a1 == 0) {
                v43 = 0xffffffff;
                v44 = v43 == -1;
                return (void *)((v44 ? 0 : (v44 ? 0 : (uint64_t)a2 + (uint64_t)(v43 >> 4) * 1168 + (uint64_t)(v43 & 0xf) * 72 + 16) + 8) + 32);
            }
            v45 = (uint8_t)a3 & 0x7f;
            v46 = a3 >> 7;
            for (;;) {
                v47 = v46 & (a1 - 1);
                v48 = ((char *)(a2)) + (uint64_t)v47 * 1168;
                v49 = *(uint128_t *)v48;
                v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v50 != 0) {
                    v51 = (uint16_t)v50;
                    do {
                        v52 = ctz32(v51);
                        if (*(uint32_u *)(((char *)(v48)) + 16 + (uint64_t)v52 * 72) == a3) {
                            v43 = v52 | (v47 << 4);
                            v44 = v43 == -1;
                            return (void *)((v44 ? 0 : (v44 ? 0 : (uint64_t)a2 + (uint64_t)(v43 >> 4) * 1168 + (uint64_t)(v43 & 0xf) * 72 + 16) + 8) + 32);
                        }
                        v53 = (v51 - 1) & v51;
                        v51 = v53;
                    } while (v51 != 0);
                }
                if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) {
                    v43 = 0xffffffff;
                    break;
                }
                v46 = v47 + 1;
            }
            v44 = v43 == -1;
            return (void *)((v44 ? 0 : (v44 ? 0 : (uint64_t)a2 + (uint64_t)(v43 >> 4) * 1168 + (uint64_t)(v43 & 0xf) * 72 + 16) + 8) + 32);
        default:
            __unreachable();
        }
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 1168 + (uint64_t)(v1 & 0xf) * 72 + 16) + 8);
}

void *sub_142283bd0(uint64_t a1, uint32_t a2)
{
    return (void *)((a2 != 3 ? (uint64_t)((uint32_t)(a2 == 2) << 5) + 224 : 288) + a1);
}

void *sub_142283c00(uint64_t a1, uint32_t a2)
{
    return (void *)((a2 != 3 ? (uint64_t)((uint32_t)(a2 == 2) << 5) + 240 : 304) + a1);
}

void sub_142283c30(uint32_t a1)
{
    struct class_14619b640 *v1;
    struct class_14619b640 *v2;
    struct class_14619b520 *v3;
    struct class_14619b520 *v4, *v5;
    struct class_14619b7c0 *v6;
    struct class_14619b7c0 *v7, *v8;
    struct class_14619b820 *v9;
    struct class_14619b820 *v10, *v11;
    struct class_14619b880 *v12;
    struct class_14619b880 *v13, *v14;
    struct class_14619b9a0 *v15;
    struct class_14619b9a0 *v16;
    uint64_t local_10;

    if (a1 != 32) {
        return;
    }
    sub_145b5b4f0(&local_10);
    v1 = ((struct class_14619b640 *)(*(ptr_u *)&g_1485644e0));
    v2 = (struct class_14619b640 *)local_10;
    if ((void *)v1 == v2) {
        if (v2 != NULL) {
            v2->vt->vf0(v2, 1);
        }
    } else {
        *(ptr_u *)&g_1485644e0 = v2;
        if (v1 != NULL) {
            v1->vt->vf0(v1, 1);
        }
    }
    v3 = (struct class_14619b520 *)sub_144d9c160(96);
    if (v3 != NULL) {
        ((struct class_14619b520 *)(v3))->ctor();
        v4 = ((struct class_14619b520 *)(*(ptr_u *)&g_1485644e8));
        if ((void *)v4 == v3) {
            v3->vt->vf0(v3, 1);
        } else {
            *(ptr_u *)&g_1485644e8 = v3;
            if (v4 != NULL) {
                v4->vt->vf0(v4, 1);
            }
        }
    } else {
        v5 = ((struct class_14619b520 *)(*(ptr_u *)&g_1485644e8));
        if (v5 != NULL) {
            *(uint64_u *)&g_1485644e8 = 0;
            v5->vt->vf0(v5, 1);
        }
    }
    v6 = (struct class_14619b7c0 *)sub_144d9c160(64);
    if (v6 == NULL) {
        v7 = ((struct class_14619b7c0 *)(*(ptr_u *)&g_1485644f0));
        if (v7 != NULL) {
            *(uint64_u *)&g_1485644f0 = 0;
            v7->vt->vf0(v7, 1);
        }
    } else {
        v6->f0x8_64 = 0x100000002;
        *(uint128_u *)(((char *)((void *)v6)) + 16) = 0;
        v6->vt = ((struct class_14619b7c0_vtbl *)((void *)&g_14619b7c0));
        *(v256_u *)(((char *)((void *)v6)) + 32) = v256(0, 0, 0, 0);
        v8 = ((struct class_14619b7c0 *)(*(ptr_u *)&g_1485644f0));
        if ((void *)v8 == v6) {
            ((struct class_14619b7c0 *)(v6))->deleting_dtor(1);
        } else {
            *(ptr_u *)&g_1485644f0 = v6;
            if (v8 != NULL) {
                v8->vt->vf0(v8, 1);
            }
        }
    }
    v9 = (struct class_14619b820 *)sub_144d9c160(64);
    if (v9 == NULL) {
        v10 = ((struct class_14619b820 *)(*(ptr_u *)&g_1485644f8));
        if (v10 != NULL) {
            *(uint64_u *)&g_1485644f8 = 0;
            v10->vt->vf0(v10, 1);
        }
    } else {
        v9->f0x8_64 = 0x200000003;
        *(uint128_u *)(((char *)((void *)v9)) + 16) = 0;
        v9->vt = ((struct class_14619b820_vtbl *)((void *)&g_14619b820));
        *(v256_u *)(((char *)((void *)v9)) + 32) = v256(0, 0, 0, 0);
        v11 = ((struct class_14619b820 *)(*(ptr_u *)&g_1485644f8));
        if ((void *)v11 == v9) {
            ((struct class_14619b820 *)(v9))->deleting_dtor(1);
        } else {
            *(ptr_u *)&g_1485644f8 = v9;
            if (v11 != NULL) {
                v11->vt->vf0(v11, 1);
            }
        }
    }
    v12 = (struct class_14619b880 *)sub_144d9c160(80);
    if (v12 == NULL) {
        v13 = ((struct class_14619b880 *)(*(ptr_u *)&g_148564500));
        if (v13 != NULL) {
            *(uint64_u *)&g_148564500 = 0;
            v13->vt->vf0(v13, 1);
        }
    } else {
        ((struct class_14619b910 *)((struct class_14619b910 *)v12))->ctor();
        v12->vt = ((struct class_14619b880_vtbl *)((void *)&g_14619b880));
        v14 = ((struct class_14619b880 *)(*(ptr_u *)&g_148564500));
        if ((void *)v14 == v12) {
            ((struct class_14619b910 *)((struct class_14619b910 *)v12))->vf0(1);
        } else {
            *(ptr_u *)&g_148564500 = v12;
            if (v14 != NULL) {
                v14->vt->vf0(v14, 1);
            }
        }
    }
    v15 = (struct class_14619b9a0 *)sub_144d9c160(128);
    if (v15 == NULL) {
        v16 = ((struct class_14619b9a0 *)(*(ptr_u *)&g_148564508));
        if (v16 == NULL) {
            return;
        }
        *(uint64_u *)&g_148564508 = 0;
    } else {
        ((struct class_14619ba30 *)((struct class_14619ba30 *)v15))->ctor();
        v15->vt = ((struct class_14619b9a0_vtbl *)((void *)&g_14619b9a0));
        *(v256_u *)(((char *)((void *)v15)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v15)) + 96) = v256(0, 0, 0, 0);
        v16 = ((struct class_14619b9a0 *)(*(ptr_u *)&g_148564508));
        if ((void *)v16 == v15) {
            ((struct class_14619b9a0 *)(v15))->deleting_dtor(1); return;
        }
        *(ptr_u *)&g_148564508 = v15;
        if (v16 == NULL) {
            return;
        }
    }
    v16->vt->vf0(v16, 1); return;
}

struct class_14619b910 *class_14619b910::ctor()
{
    this->f0x8_64 = 0x200000004;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_14619b910_vtbl *)((void *)&g_14619b910));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_64 = (uint64_t)&g_14aad3da0;
    this->f0x48_16 = 257;
    return this;
}

struct class_14619ba30 *class_14619ba30::ctor()
{
    this->f0x8_64 = 0x100000005;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_14619ba30_vtbl *)((void *)&g_14619ba30));
    this->f0x40_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x48_16 = 257;
    return this;
}

struct class_14619b9a0 *class_14619b9a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v23, v40, v41, v42;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39;
    uint32_t v3, v22;

    this->vt = ((struct class_14619b9a0_vtbl *)((void *)&g_14619b9a0));
    sub_14228a730(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 112)));
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    v2 = (void *)this->f0x68_64;
    v3 = this->f0x60_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while ((uint64_t)v3 * 272 != v4);
        v2 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    v21 = (void *)this->f0x58_64;
    v22 = this->f0x50_32;
    if (v22 != 0) {
        v23 = 0;
        do {
            v24 = ((char *)(v21)) + v23;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v24)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v24)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v24)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v24)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v24)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v24)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v24)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v24)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v24)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v24)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v24)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v24)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v24)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v24)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v24)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v23 = v23 + 272;
        } while ((uint64_t)v22 * 272 != v23);
        v21 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->vt = ((struct class_14619b9a0_vtbl *)((void *)&g_14619ba30));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 48)));
    v40 = this->f0x38_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    this->f0x38_64 = 0;
    sub_14228a8c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v41 = this->f0x28_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619b9a0_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v42 = this->f0x18_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14619ba30::vf1(struct s_142286090_2 *a2, struct s_1422842e0_2 *a3)
{
    void *v1;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_142287b40(((uint64_t)(local_38)), a2, a3->f0x58_32, a3->f0x81_8);
    v1 = *(ptr_u *)&local_38[8];
    sub_142288540(this, v1, *(uint32_u *)&local_38[4], a2, ((uint64_t)(a3)));
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void class_14619ba30::vf2(uint64_t a2, struct s_1422842e0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[16];
    uint8_t local_38[12];

    *(uint128_t *)local_48 = 0;
    sub_142287b20(((uint64_t)(local_48)), a2, a3->f0x58_32, a3->f0x81_8);
    v1 = *(uint32_u *)&local_48[4];
    sub_142287d90(this->f0x10_32, ((void *)(this->f0x18_64)), ((void *)(a2)), v1);
    v2 = *(uint64_u *)&local_48[8];
    *(uint64_u *)local_38 = v2;
    *(uint32_u *)&local_38[8] = v1;
    sub_142287dc0(((struct class_14619b6d0 *)(this)), local_38, ((void *)(a2)), ((struct s_142287dc0_3 *)(a3)));
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void class_14619ba30::vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4)
{
    sub_142286d50(this, a2, a3, a4); return;
}

void sub_142284400(void *a1)
{
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)(a1)) + 48))); return;
}

int8_t class_14619b9a0::vf9(struct s_142286090_2 *a2, struct s_1422842e0_2 *a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 112;
    if (a3->f0x81_8 == 0) {
        return sub_142286090(1, ((uint64_t)(v1)), a2, a3);
    }
    return sub_142286090(a3->f0x58_32, ((uint64_t)(v1)), a2, a3);
}

int32_t class_14619b9a0::vf10(uint64_t a2, struct s_1422842e0_2 *a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 112;
    if (a3->f0x81_8 == 0) {
        return sub_1422852a0(1, ((struct s_1400262f0_0 *)(v1)), a2, ((struct s_1422852a0_3 *)(a3)));
    }
    return sub_1422852a0(a3->f0x58_32, ((struct s_1400262f0_0 *)(v1)), a2, ((struct s_1422852a0_3 *)(a3)));
}

uint64_t class_14619b9a0::vf11(void *a2, uint64_t a3, uint8_t a4)
{
    struct class_14619b9a0 *self = this;
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v15, v16, v18, v19, v20, v22, v24, v26, v27, v30,
        v32, v33, v34, v35, v36, v37;
    void *v2, *v6, *v21;
    uint128_t v3, v7, v25, v29;
    uint64_t v14, v17, v28, v31;
    bool v23;
    struct s_142284470_32 *v38;
    struct s_142284470_33 *v39;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    if (a4 != 0) {
        v1 = self->f0x60_32;
        if (v1 == 0) {
            v2 = (void *)self->f0x68_64;
        } else {
            v2 = (void *)self->f0x68_64;
            v3 = (uint8_t)a3 & 0x7f;
            v4 = (uint32_t)a3 >> 7;
            for (;;) {
                v5 = v4 & (v1 - 1);
                v6 = ((char *)(v2)) + (uint64_t)v5 * 272;
                v7 = *(uint128_t *)v6;
                v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v8 != 0) {
                    v9 = (uint16_t)v8;
                    do {
                        v10 = ctz32(v9);
                        if (*(uint64_u *)(((char *)(v6)) + 16 + (v10 << 4)) != a3) goto continue_1422844f7;
                        v11 = v10 | (v5 << 4);
                        if (v11 == -1) goto break_b10;
                        v12 = v1 << 4;
                        if (v11 == v12) {
                            v13 = v11;
                            v14 = v11;
                            goto L_b12;
                        }
                        v13 = v11;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) {
                                v14 = v12;
                                goto L_b12;
                            }
                            v15 = v13 + 1;
                            if (v12 == v15) {
                                v14 = v12;
                                goto L_b11;
                            }
                            v13 = v15;
                        }
                    continue_1422844f7:
                        v16 = (v9 - 1) & v9;
                        v9 = v16;
                    } while (v9 != 0);
                }
                if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
                v4 = v5 + 1;
            }
        }
    break_b10:
        v14 = v1 << 4;
    L_b11:
        v13 = v14;
    L_b12:
        v17 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
        if (v17 != (uint64_t)(v1 & 0xfffffff) * 272) {
            v18 = self->f0x20_32;
            v19 = *(uint32_u *)(((char *)(v2)) + (v17 + 16) + 8);
            if (v18 == 0) {
                v20 = v19;
            } else {
                v21 = (void *)self->f0x28_64;
                local_50 = (uint64_t)a2;
                local_64 = v19;
                local_58 = (uint64_t)self;
                v22 = v19 & 0xfffffff;
                v23 = v22 != 0xfffffff;
                v24 = v23 ? v22 : 0xffffffff;
                local_60 = (uint64_t)v21;
                v25 = (uint8_t)v24 & 0x7f;
                v26 = v24 >> 7;
                for (;;) {
                    v27 = v26 & (v18 - 1);
                    v28 = (uint64_t)v27 * 528;
                    v29 = *(uint128_t *)(((char *)(v21)) + v28);
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v30 != 0) {
                        v31 = v28 + local_60 + 16;
                        v32 = (uint16_t)v30;
                        do {
                            v33 = ctz32(v32);
                            v34 = *(uint32_u *)(v31 + (v33 << 5)) & 0xfffffff;
                            if ((uint8_t)(v34 != 0xfffffff ? (uint32_t)((v22 == v34) & v23) : (uint32_t)(v22 == 0xfffffff)) != 0) {
                                a2 = (void *)local_50;
                                self = (struct class_14619b9a0 *)local_58;
                                v20 = local_64;
                                if ((v33 | (v27 << 4)) == -1) goto break_b25;
                                v35 = v22;
                                goto L_b32;
                            }
                            v36 = (v32 - 1) & v32;
                            v32 = v36;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                        self = (struct class_14619b9a0 *)local_58;
                        v20 = local_64;
                        a2 = (void *)local_50;
                        break;
                    }
                    v26 = v27 + 1;
                    v21 = (void *)local_60;
                }
            }
        break_b25:
            while ((uint32_t)v14 != v13) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) {
                    v14 = v13;
                    goto L_b31;
                }
                v37 = v13 + 1;
                v13 = v37;
            }
        L_b31:
            sub_141b63ba0(((struct s_140005570_0 *)(((char *)((void *)self)) + 96)), v14);
            v35 = v20 & 0xfffffff;
        L_b32:
            if (v35 != 0xfffffff) goto L_b36;
        }
    }
    local_44 = 0x3fffff;
    v38 = (struct s_142284470_32 *)sub_1400bf810(a3, &local_44, 0);
    if (v38 == NULL || (v38->f0x84_8 & 3) == 0) {
        *(uint32_u *)a2 = 0x3fffff;
        return (uint64_t)a2;
    }
    sub_145565e70(v38, &local_48);
    v20 = local_48;
L_b36:
    if ((~v20 & 0xfffffff) != 0) {
        v39 = (struct s_142284470_33 *)sub_144da2430(((void *)(*(uint64_u *)&g_14abcd200)), *(uint16_u *)&g_14abcd208, v20);
        self->f0x40_64 = (uint64_t)v39;
        sub_144da2470(v39->f0x8_32, v39->f0xc_32, a2, v20);
        return (uint64_t)a2;
    }
    *(uint32_u *)a2 = 0x3fffff;
    return (uint64_t)a2;
}

int32_t class_14619b9a0__vf12(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1422847a0_3 *a4)
{
    struct s_1422847a0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_30[4];
    uint32_t local_2c;

    local_2c = 0x3fffff;
    v1 = (struct s_1422847a0_32 *)sub_1400bf810(a3, &local_2c, 0);
    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), local_30, local_2c);
    v2 = sub_144da2360(local_30);
    if (((uint8_t)sub_144e51f40(a2) & (uint8_t)v2) != 1) {
        v3 = 0;
    } else if (v1->f0x83_8 != 255 || (v1->f0x84_8 & 7) != 3) {
        v3 = 1;
    } else {
        sub_142677090(v1);
        a4->f0xd_8 = 0;
        v3 = 0;
    }
    return v3;
}

int8_t class_14619b9a0__vf13(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a2 & 0xfffffff;
    if (v1 == 0xfffffff) {
        return 0;
    }
    v2 = *(uint32_u *)&g_148420988;
    if (v1 < v2 || v1 - v2 >= *(uint32_u *)&g_148420990) {
        v3 = *(uint32_u *)&g_1484208c8;
        if (v1 < v3 || v1 - v3 >= *(uint32_u *)&g_1484208d0) {
            return 0;
        }
    }
    return 1;
}

void *sub_142284880(struct s_142284880_0 *a1, void *a2, uint32_t a3)
{
    sub_144d9edb0(*(uint32_u *)(a1->f0x40_64 + 8), a2, a3);
    return a2;
}

void class_14619b9a0::vf15(uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v24, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v50, v54, v76, v88, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v100, v103, v106;
    uint32_t v2, v4, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v51, v52, v53, v57, v58, v60, v62, v63, v64, v65,
        v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v89, v104, v105, v109, v110;
    bool v3;
    uint8_t v5, v6, v59;
    void *v7, *v13, *v46, *v48, *v49, *v55, *v61, *v66, *v99, *v101, *v102, *v107;
    uint128_t v14, v56, v67, v108;
    uint8_t local_91;

    if (a4 == 0) {
        return;
    }
    v1 = sub_1400bf810(a2, 0, 0);
    v2 = a3 & 0xfffffff;
    v3 = v2 == 0xfffffff;
    v4 = v3 ? 0xffffffff : v2;
    v5 = v2 != 0xfffffff;
    local_91 = v5;
    v6 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v7 = (void *)this->f0x58_64;
        v8 = this->f0x50_32;
        if (v8 == 0) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v8 - 1;
            v12 = (v4 >> 7) & v11;
            for (;;) {
                v13 = ((char *)(v7)) + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        v18 = *(uint32_u *)(((char *)(v13)) + 16 + (v17 << 4)) & 0xfffffff;
                        if ((uint8_t)(v18 != 0xfffffff ? (uint32_t)((v2 == v18) & v5) : (uint32_t)v3) != 1) goto continue_1422849c1;
                        v19 = v8 << 4;
                        v20 = v17 | (v12 << 4);
                        if (v20 != v19) {
                            v21 = v20;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                    v22 = v21;
                                    goto L_b32;
                                }
                                v23 = v21 + 1;
                                v21 = v23;
                            } while (v19 != v21);
                            v22 = v19;
                        } else {
                            v22 = v19;
                        }
                    L_b32:
                        v24 = v22 >> 4;
                        v25 = v22 & 0xf;
                        goto break_b33;
                    continue_1422849c1:
                        v26 = (v16 - 1) & v16;
                        v16 = v26;
                    } while (v16 != 0);
                }
                v27 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v27 != 0) break;
                v12 = (v12 + 1) & v11;
            }
            v28 = this->f0x54_32;
            if (v28 != v8 * 1392 / 100) {
                v29 = ctz32(v27);
                *(uint8_t *)(((char *)(v13)) + v29) = v6;
                this->f0x54_32 = this->f0x54_32 + 1;
                v7 = (void *)this->f0x58_64;
                v30 = (v12 << 4) | v29;
                v31 = this->f0x50_32 << 4;
                if (v30 != v31) {
                    v32 = a3;
                    v33 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
                        v34 = v33 + 1;
                        if (v31 == v34) {
                            v33 = v31;
                            break;
                        }
                        v33 = v34;
                    }
                } else {
                    v33 = v30;
                    v32 = a3;
                }
                v35 = v33 & 0xf;
                v24 = v33 >> 4;
                *(uint32_u *)(((char *)(v7)) + v24 * 272 + (v35 << 4) + 16) = v32;
                v25 = v35;
                break;
            }
            v9 = v28;
            v10 = v8;
        }
        v36 = v9 << 1;
        v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
        v38 = (v37 >> 1) | v37;
        v39 = (v38 >> 2) | v38;
        v40 = (v39 >> 4) | v39;
        v41 = (v40 >> 8) | v40;
        v42 = ((v41 >> 16) | v41) + 1;
        v43 = (v42 >> 4) * 272;
        v44 = sub_144d9c140(16, v43);
        this->f0x58_64 = v44;
        this->f0x50_32 = (uint32_t)(v42 >> 4);
        v45 = 0;
        do {
            *(uint64_u *)(v44 + v45) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v44 + v45))) + 8) = 0x8080808080808080;
            v45 = v45 + 272;
        } while (v43 != v45);
        if (v10 != 0) {
            v46 = v7;
            do {
                v47 = 0;
                do {
                    v48 = ((char *)(v46)) + v47;
                    if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b21;
                    v49 = (void *)this->f0x58_64;
                    v50 = (uint64_t)v46 + 16 + (v47 << 4);
                    v51 = *(uint32_u *)v50 & 0xfffffff;
                    v52 = v51 == 0xfffffff ? 0xffffffff : v51;
                    v53 = this->f0x50_32 - 1;
                    v54 = (v52 >> 7) & v53;
                    for (;;) {
                        v55 = ((char *)(v49)) + v54 * 272;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v53;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v52 & 0x7f;
                    *(uint128_u *)(((char *)(v55)) + (v58 << 4) + 16) = *(uint128_u *)v50;
                    *(uint8_t *)v48 = 128;
                continue_b21:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v46 = ((char *)(v46)) + 272;
            } while ((uint64_t)v46 != (uint64_t)v10 * 272 + (uint64_t)v7);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
break_b33:
    *(uint64_u *)(((char *)(v7)) + v24 * 272 + (v25 << 4) + 24) = v1;
    v59 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v60 = this->f0x60_32;
        v61 = (void *)this->f0x68_64;
        if (v60 == 0) {
            v62 = 0;
            v63 = 0;
        } else {
            v64 = (uint32_t)a2 >> 7;
            for (;;) {
                v65 = v64 & (v60 - 1);
                v66 = ((char *)(v61)) + (uint64_t)v65 * 272;
                v67 = *(uint128_t *)v66;
                v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16((uint128_t)v59, (uint128_t)v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v68 != 0) {
                    v69 = (uint16_t)v68;
                    do {
                        v70 = ctz32(v69);
                        if (*(uint64_u *)(((char *)(v66)) + 16 + (v70 << 4)) != a2) goto continue_142284c51;
                        v71 = v60 << 4;
                        v72 = v70 | (v65 << 4);
                        if (v72 != v71) {
                            v73 = a3;
                            v74 = v72;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v61)) + (uint64_t)(v74 >> 4) * 272 + (v74 & 0xf)))) {
                                    v75 = v74;
                                    v76 = v75 >> 4;
                                    v77 = v75 & 0xf;
                                    *(uint32_u *)(((char *)(v61)) + v76 * 272 + (v77 << 4) + 24) = v73;
                                    return;
                                }
                                v78 = v74 + 1;
                                v74 = v78;
                            } while (v71 != v74);
                            v75 = v71;
                        } else {
                            v75 = v71;
                            v73 = a3;
                        }
                        v76 = v75 >> 4;
                        v77 = v75 & 0xf;
                        *(uint32_u *)(((char *)(v61)) + v76 * 272 + (v77 << 4) + 24) = v73;
                        return;
                    continue_142284c51:
                        v79 = (v69 - 1) & v69;
                        v69 = v79;
                    } while (v69 != 0);
                }
                v80 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                if (v80 != 0) break;
                v64 = v65 + 1;
            }
            v81 = this->f0x64_32;
            if (v81 != v60 * 1392 / 100) {
                v82 = ctz32(v80);
                *(uint8_t *)(((char *)(v66)) + v82) = v59;
                this->f0x64_32 = this->f0x64_32 + 1;
                v61 = (void *)this->f0x68_64;
                v83 = (v65 << 4) | v82;
                v84 = this->f0x60_32 << 4;
                if (v83 != v84) {
                    v73 = a3;
                    v85 = v83;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v61)) + (uint64_t)(v85 >> 4) * 272 + (v85 & 0xf)))) break;
                        v86 = v85 + 1;
                        if (v84 == v86) {
                            v85 = v84;
                            break;
                        }
                        v85 = v86;
                    }
                } else {
                    v85 = v83;
                    v73 = a3;
                }
                v87 = v85 & 0xf;
                v76 = v85 >> 4;
                v88 = (v87 << 4) + (v76 * 272 + (uint64_t)v61);
                *(uint64_u *)(v88 + 16) = a2;
                *(uint32_u *)(v88 + 24) = 0xfffffff;
                v77 = v87;
                break;
            }
            v62 = v81;
            v63 = v60;
        }
        v89 = v62 << 1;
        v90 = mulhi_u64((uint64_t)(v89 < 17 ? 16 : v89) * 100 + 86, 0x2f149902f149903) - 1;
        v91 = (v90 >> 1) | v90;
        v92 = (v91 >> 2) | v91;
        v93 = (v92 >> 4) | v92;
        v94 = (v93 >> 8) | v93;
        v95 = ((v94 >> 16) | v94) + 1;
        v96 = (v95 >> 4) * 272;
        v97 = sub_144d9c140(16, v96);
        this->f0x68_64 = v97;
        this->f0x60_32 = (uint32_t)(v95 >> 4);
        v98 = 0;
        do {
            *(uint64_u *)(v97 + v98) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v97 + v98))) + 8) = 0x8080808080808080;
            v98 = v98 + 272;
        } while (v96 != v98);
        if (v63 != 0) {
            v99 = v61;
            do {
                v100 = 0;
                do {
                    v101 = ((char *)(v99)) + v100;
                    if (sub_overflow_s8(0, *(uint8_t *)v101)) goto continue_b53;
                    v102 = (void *)this->f0x68_64;
                    v103 = (uint64_t)v99 + 16 + (v100 << 4);
                    v104 = *(uint64_u *)v103;
                    v105 = this->f0x60_32 - 1;
                    v106 = (v104 >> 7) & v105;
                    for (;;) {
                        v107 = ((char *)(v102)) + v106 * 272;
                        v108 = *(uint128_t *)v107;
                        v109 = movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0));
                        if (v109 != 0) break;
                        v106 = ((uint32_t)v106 + 1) & v105;
                    }
                    v110 = ctz32(v109);
                    *(uint8_t *)(((char *)(v107)) + v110) = (uint8_t)v104 & 0x7f;
                    *(uint128_u *)(((char *)(v107)) + (v110 << 4) + 16) = *(uint128_u *)v103;
                    *(uint8_t *)v101 = 128;
                continue_b53:
                    v100 = v100 + 1;
                } while (v100 != 16);
                v99 = ((char *)(v99)) + 272;
            } while ((uint64_t)v99 != (uint64_t)v63 * 272 + (uint64_t)v61);
        }
        if (v61 != NULL) {
            sub_144d9c130(((uint64_t)(v61)));
        }
    }
    *(uint32_u *)(((char *)(v61)) + v76 * 272 + (v77 << 4) + 24) = v73;
    return;
}

void class_14619b9a0::vf16(uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v24, v25, v28, v29, v34, v35,
        v37, v38, v39, v42, v43, v46, v47, v48, v49, v50;
    void *v3, *v9, *v22, *v26, *v32, *v40, *v44;
    bool v4;
    uint128_t v6, v10, v23, v33, v41, v45;
    uint64_t v19, v20, v21, v27, v30, v31, v36;

    if (a4 == 0) {
        return;
    }
    v1 = this->f0x50_32;
    if (v1 != 0) {
        v2 = a3 & 0xfffffff;
        v3 = (void *)this->f0x58_64;
        v4 = v2 != 0xfffffff;
        v5 = v4 ? v2 : 0xffffffff;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v3)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    v14 = *(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) & 0xfffffff;
                    if ((uint8_t)(v14 != 0xfffffff ? (uint32_t)((v2 == v14) & v4) : (uint32_t)(v2 == 0xfffffff)) == 0) goto continue_14228502f;
                    v15 = (v8 << 4) | v13;
                    if (v15 == -1) goto break_b25;
                    v16 = v15 >> 4;
                    v17 = v16;
                    v18 = v13 & 0xf;
                    v19 = v1;
                    for (;;) {
                        v20 = v16;
                        v21 = v20 * 272;
                        v22 = ((char *)(v3)) + v21;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                        v25 = v24 == 0 ? 16 : ctz32(v24);
                        if (v16 != v17) {
                            if (v25 == 0) break;
                            v26 = ((char *)(v22)) + 16;
                            v27 = 0;
                            while ((v28 = *(uint32_u *)v26 & 0xfffffff, v29 = (v28 == 0xfffffff ? 0x1ffffff : v28 >> 7) & (uint32_t)(v19 - 1), v17 - v29 + (v17 < v29 ? (uint32_t)v19 : 0) > (v16 < v29 ? (uint32_t)v19 : 0) + (v16 - v29))) {
                                v27 = v27 + 1;
                                if (v25 == v27) {
                                    v30 = v25;
                                    goto L_b22;
                                }
                                v26 = ((char *)(v26)) + 16;
                            }
                            v31 = v18;
                            v32 = ((char *)(v3)) + (uint64_t)v17 * 272;
                            *(uint8_t *)(((char *)(v32)) + v31) = *(uint8_t *)(((char *)(v22)) + v27);
                            *(uint128_u *)(((char *)(v32)) + (v31 << 4) + 16) = *(uint128_u *)v26;
                            v3 = (void *)this->f0x58_64;
                            v22 = ((char *)(v3)) + v21;
                            v33 = *(uint128_t *)v22;
                            v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                            v30 = v34 == 0 ? 16 : ctz32(v34);
                        } else {
                            v30 = v25;
                            v27 = v18;
                        }
                        v35 = v30 - 1;
                        if (v35 != (uint32_t)v27) {
                            v36 = (uint32_t)v27;
                            *(uint8_t *)(((char *)(v22)) + v36) = *(uint8_t *)(((char *)(v22)) + v35);
                            *(uint128_u *)(((char *)(v22)) + (v36 << 4) + 16) = *(uint128_u *)(((char *)(v22)) + ((uint64_t)v35 << 4) + 16);
                            v3 = (void *)this->f0x58_64;
                            v17 = v20;
                            v18 = v35;
                        } else {
                            v17 = v20;
                            v18 = v27;
                        }
                    L_b22:
                        if ((uint32_t)v30 != 16) break;
                        v37 = this->f0x50_32;
                        v16 = (v16 + 1) & (v37 - 1);
                        v19 = v37;
                    }
                    *(uint8_t *)(((char *)(v3)) + (uint64_t)v17 * 272 + v18) = 128;
                    this->f0x54_32 = this->f0x54_32 - 1;
                    goto break_b25;
                continue_14228502f:
                    v38 = (v12 - 1) & v12;
                    v12 = v38;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b25:
    v39 = this->f0x60_32;
    if (v39 == 0) {
        return;
    }
    v40 = (void *)this->f0x68_64;
    v41 = (uint8_t)a2 & 0x7f;
    v42 = (uint32_t)a2 >> 7;
    for (;;) {
        v43 = v42 & (v39 - 1);
        v44 = ((char *)(v40)) + (uint64_t)v43 * 272;
        v45 = *(uint128_t *)v44;
        v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v46 != 0) {
            v47 = (uint16_t)v46;
            do {
                v48 = ctz32(v47);
                if (*(uint64_u *)(((char *)(v44)) + 16 + (v48 << 4)) != a2) goto continue_14228524f;
                v49 = v48 | (v43 << 4);
                if (v49 == -1) {
                    return;
                }
                sub_141b63ba0(((struct s_140005570_0 *)(((char *)((void *)this)) + 96)), v49); return;
            continue_14228524f:
                v50 = (v47 - 1) & v47;
                v47 = v50;
            } while (v47 != 0);
        }
        if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
        v42 = v43 + 1;
    }
    return;
}

int32_t sub_1422852a0(uint32_t a1, struct s_1422852a0_1 *a2, uint64_t a3, struct s_1422852a0_3 *a4)
{
    uint64_t rbx;
    uint32_t v1, v2, v6, v7, v8, v11, v12, v15, v17, v18, v19, v20, v21, v22, v27, v29, v30, v31, v35,
        v37, v38, v41, v42, v45, v47, v48, v50, v52, v54, v56, v57, v58, v59, v60, v61, v62, v67, v68,
        v71, v76, v77, v79, v82, v83, v84, v88, v94, v95, v98, v99, v102, v103, v104, v105, v106, v107,
        v108, v114, v115, v118, v124, v125, v129, v135;
    struct s_1422852a0_32 *v3;
    struct s_1422852a0_33 *v4;
    struct s_1422852a0_34 *v5;
    void *v9, *v28, *v39, *v65, *v74, *v81, *v87, *v91, *v96, *v100, *v112, *v116, *v121, *v122, *v127,
        *v128, *v132, *v133;
    uint128_t v10, v14, v40, v44, v66, v75, v97, v101, v113, v123;
    uint64_t v13, v16, v23, v24, v25, v26, v32, v34, v36, v43, v46, v63, v64, v69, v70, v72, v73, v78,
        v80, v85, v89, v90, v92, v93, v109, v110, v111, v117, v119, v120, v126, v130, v131, v134;
    struct s_1422852a0_36 *v33;
    struct s_1422852a0_37 *v49;
    struct s_1422852a0_38 *v51;
    struct s_1422852a0_39 *v53;
    struct s_1422852a0_40 *v55;
    struct s_1422852a0_41 *v86;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_8c[4];
    uint8_t local_88[4];
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_74[4];
    uint8_t local_70[4];
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a4->f0x5c_32;
    *(uint32_u *)local_70 = a1;
    local_a8 = a3;
    *(uint32_u *)local_8c = a1 >> 24;
    v2 = a4->f0x68_32;
    *(uint32_u *)local_88 = a1 >> 16;
    local_6c = v1;
    local_84 = v2;
    if (((uint8_t)a1 & 1) != 0) {
        v3 = (struct s_1422852a0_32 *)sub_142283810(a3, 0);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v3->f0x8_16 != 0) goto L_b9;
        a3 = local_a8;
    }
    if (((uint8_t)(a1 >> 8) & 1) != 0) {
        v4 = (struct s_1422852a0_33 *)sub_142283810(a3, 1);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v4->f0x8_16 != 0) goto L_b9;
        a3 = local_a8;
    }
    if ((*(uint8_t *)local_88 & 1) != 0) {
        v5 = (struct s_1422852a0_34 *)sub_142283810(a3, 2);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v5->f0x8_16 != 0) goto L_b9;
        a3 = local_a8;
    }
    if ((*(uint8_t *)local_8c & 1) == 0) {
        rbx = 0;
    } else if (*(uint16_u *)(((char *)(sub_142283810(a3, 3))) + 8) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
    } else {
        rbx = 0;
    }
L_b9:
    v6 = a2->f0x0_32;
    local_60 = (uint64_t)&a4->f0x4_32;
    if (v6 == 0) {
        local_a0 = a2->f0x8_64;
        v7 = v6 << 4;
    } else {
        v8 = a4->f0x4_32;
        v9 = (void *)a2->f0x8_64;
        local_a0 = (uint64_t)v9;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & (v6 - 1);
            v13 = (uint64_t)v12 * 400;
            v14 = *(uint128_t *)(((char *)(v9)) + v13);
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + local_a0 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (uint64_t)v18 * 24) != v8) goto continue_1422853da;
                    v19 = v18 | (v12 << 4);
                    if (v19 == -1) {
                        v7 = v6 << 4;
                        goto L_b19;
                    }
                    v20 = v6 << 4;
                    if (v19 == v20) {
                        v7 = v19;
                        goto L_b19;
                    }
                    v7 = v19;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v7 & 0xf) + ((uint64_t)(v7 >> 4) * 400 + local_a0)))) goto L_b19;
                        v21 = v7 + 1;
                        if (v20 == v21) {
                            v7 = v20;
                            goto L_b19;
                        }
                        v7 = v21;
                    }
                continue_1422853da:
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
            v9 = (void *)local_a0;
        }
        v7 = v6 << 4;
    }
L_b19:
    local_ac = rbx;
    local_80 = (uint64_t)a2;
    v23 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
    if (v23 != (uint64_t)(v6 & 0xfffffff) * 400) {
        v24 = local_a0;
        v25 = v23 + 16;
        *(uint32_u *)local_74 = a1 >> 8;
        v26 = v24 + v25;
        v27 = *(uint32_u *)(v26 + 8);
        v28 = *(ptr_u *)(v26 + 16);
        v29 = v27 << 4;
        if (v29 == 0) {
            v30 = 0;
        } else {
            v30 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 80 + (v30 & 0xf)))) break;
                v31 = v30 + 1;
                if (v29 == v31) {
                    v30 = v29;
                    break;
                }
                v30 = v31;
            }
        }
        v32 = (uint64_t)(v30 >> 4) * 80 + ((uint64_t)(v30 & 0xf) << 2);
        if (v32 != (uint64_t)v29 * 5) {
            local_84 = local_84 - 1;
            v33 = (struct s_1422852a0_36 *)local_a8;
            local_68 = v25;
            v34 = v32 + 16;
            v35 = v29;
            v36 = v27;
            do {
                v37 = v33->f0x190_32;
                if (v37 != 0) {
                    v38 = *(uint32_u *)(((char *)(v28)) + v34);
                    v39 = (void *)v33->f0x198_64;
                    local_98 = (uint64_t)v39;
                    v40 = (uint8_t)v38 & 0x7f;
                    v41 = v38 >> 7;
                    for (;;) {
                        v42 = v41 & (v37 - 1);
                        v43 = (uint64_t)v42 * 1168;
                        v44 = *(uint128_t *)(((char *)(v39)) + v43);
                        v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v45 != 0) {
                            v46 = v43 + local_98 + 16;
                            v47 = (uint16_t)v45;
                            do {
                                v48 = ctz32(v47);
                                if (*(uint32_u *)(v46 + (uint64_t)v48 * 72) != v38) goto continue_14228558a;
                                if ((v48 | (v42 << 4)) == -1) {
                                    v33 = (struct s_1422852a0_36 *)local_a8;
                                    goto L_b53;
                                }
                                if ((*(uint8_t *)local_70 & 1) != 0) {
                                    v49 = (struct s_1422852a0_37 *)sub_142283830(v37, ((void *)(local_98)), v38, 0);
                                    v50 = local_ac;
                                    local_ac = ((uint64_t)v50 & 0xffffffffffffff00) | ((uint8_t)v50 | (v49->f0x8_16 != 0));
                                }
                                if ((*(uint8_t *)local_74 & 1) != 0) {
                                    v51 = (struct s_1422852a0_38 *)sub_142283830(v37, ((void *)(local_98)), v38, 1);
                                    v52 = local_ac;
                                    local_ac = ((uint64_t)v52 & 0xffffffffffffff00) | ((uint8_t)v52 | (v51->f0x8_16 != 0));
                                }
                                if ((*(uint8_t *)local_88 & 1) != 0) {
                                    v53 = (struct s_1422852a0_39 *)sub_142283830(v37, ((void *)(local_98)), v38, 2);
                                    v54 = local_ac;
                                    local_ac = ((uint64_t)v54 & 0xffffffffffffff00) | ((uint8_t)v54 | (v53->f0x8_16 != 0));
                                }
                                if ((*(uint8_t *)local_8c & 1) != 0) {
                                    v55 = (struct s_1422852a0_40 *)sub_142283830(v37, ((void *)(local_98)), v38, 3);
                                    v56 = local_ac;
                                    local_ac = ((uint64_t)v56 & 0xffffffffffffff00) | ((uint8_t)v56 | (v55->f0x8_16 != 0));
                                }
                                v33 = (struct s_1422852a0_36 *)local_a8;
                                goto L_b53;
                            continue_14228558a:
                                v57 = (v47 - 1) & v47;
                                v47 = v57;
                            } while (v47 != 0);
                        }
                        if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                        v41 = v42 + 1;
                        v39 = (void *)local_98;
                    }
                    v33 = (struct s_1422852a0_36 *)local_a8;
                }
            L_b53:
                if (local_6c != local_84) {
                    if (v30 == v35) {
                        v35 = v30;
                    } else {
                        for (;;) {
                            v58 = v30 + 1;
                            if (v58 >= v35) {
                                if (v58 == v35) break;
                                v30 = v58;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v58 >> 4) * 80 + (v58 & 0xf)))) {
                                    v30 = v58;
                                    goto continue_b83;
                                }
                                v30 = v58;
                            }
                        }
                        v30 = v35;
                    }
                } else {
                    if (v30 != v35) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 80 + (v30 & 0xf)))) break;
                            v59 = v30 + 1;
                            if (v35 == v59) {
                                v30 = v35;
                                break;
                            }
                            v30 = v59;
                        }
                    }
                    v60 = v30 >> 4;
                    v61 = v60;
                    v62 = v30 & 0xf;
                    for (;;) {
                        v63 = v60;
                        v64 = v63 * 80;
                        v65 = ((char *)(v28)) + v64;
                        v66 = *(uint128_t *)v65;
                        v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                        v68 = v67 == 0 ? 16 : ctz32(v67);
                        if (v60 != v61) {
                            if (v68 == 0) break;
                            v69 = 0;
                            for (;;) {
                                v70 = (uint64_t)v65 + (v69 << 2) + 16;
                                v71 = (*(uint32_u *)v70 >> 7) & (uint32_t)(v36 + 0x1ffffff);
                                if (v61 - v71 + (v61 < v71 ? (uint32_t)v36 : 0) <= v60 - v71 + (v60 < v71 ? (uint32_t)v36 : 0)) break;
                                v69 = v69 + 1;
                                if (v68 == v69) {
                                    v72 = v68;
                                    v24 = local_a0;
                                    v25 = local_68;
                                    goto L_b70;
                                }
                            }
                            v73 = v62;
                            v24 = local_a0;
                            v25 = local_68;
                            v74 = ((char *)(v28)) + (uint64_t)v61 * 80;
                            *(uint8_t *)(((char *)(v74)) + v73) = *(uint8_t *)(((char *)(v65)) + v69);
                            *(uint32_u *)(((char *)(v74)) + (v73 << 2) + 16) = *(uint32_u *)v70;
                            v28 = *(ptr_u *)(v24 + v25 + 16);
                            v65 = ((char *)(v28)) + v64;
                            v75 = *(uint128_t *)v65;
                            v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                            v72 = v76 == 0 ? 16 : ctz32(v76);
                        } else {
                            v72 = v68;
                            v69 = v62;
                        }
                        v77 = v72 - 1;
                        if (v77 != (uint32_t)v69) {
                            v78 = (uint32_t)v69;
                            *(uint8_t *)(((char *)(v65)) + v78) = *(uint8_t *)(((char *)(v65)) + v77);
                            *(uint32_u *)(((char *)(v65)) + (v78 << 2) + 16) = *(uint32_u *)(((char *)(v65)) + ((uint64_t)v77 << 2) + 16);
                            v28 = *(ptr_u *)(v24 + v25 + 16);
                            v61 = v63;
                            v62 = v77;
                        } else {
                            v61 = v63;
                            v62 = v69;
                        }
                    L_b70:
                        if ((uint32_t)v72 != 16) break;
                        v79 = *(uint32_u *)(v24 + v25 + 8);
                        v60 = (v60 + 1) & (v79 - 1);
                        v36 = v79;
                    }
                    v33 = (struct s_1422852a0_36 *)local_a8;
                    *(uint8_t *)(((char *)(v28)) + (uint64_t)v61 * 80 + v62) = 128;
                    v80 = v24 + v25;
                    v81 = (void *)(v80 + 12);
                    *(uint32_u *)v81 = *(uint32_u *)v81 - 1;
                    v82 = *(uint32_u *)(v80 + 8);
                    v28 = *(ptr_u *)(v80 + 16);
                    v83 = v82 << 4;
                    if (v30 != v83) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 80 + (v30 & 0xf)))) {
                                v36 = v82;
                                v35 = v83;
                                break;
                            }
                            v84 = v30 + 1;
                            if (v83 == v84) {
                                v35 = v83;
                                v36 = v82;
                                v30 = v35;
                                break;
                            }
                            v30 = v84;
                        }
                    } else {
                        v36 = v82;
                        v35 = v30;
                    }
                }
            continue_b83:
                v85 = (uint64_t)(v30 >> 4) * 80 + ((uint64_t)(v30 & 0xf) << 2);
                v34 = v85 + 16;
            } while (v85 != (uint64_t)((uint32_t)v36 << 4) * 5);
        }
    }
    v86 = (struct s_1422852a0_41 *)local_80;
    v87 = (void *)local_60;
    sub_1406d2750(v86, ((struct s_1400155c0_1 *)(local_58)), v87);
    v88 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v89 = v88 >> 4;
        v90 = v88 & 0xf;
        v91 = *(ptr_u *)local_58;
    } else {
        v91 = *(ptr_u *)local_58;
        v90 = v88 & 0xf;
        v89 = v88 >> 4;
        v92 = v89 * 400 + (uint64_t)v91 + v90 * 24;
        *(uint32_u *)(v92 + 16) = *(uint32_u *)v87;
        *(uint128_u *)(v92 + 24) = 0;
    }
    v93 = local_ac;
    if (*(uint32_u *)(((char *)(v91)) + v89 * 400 + v90 * 24 + 28) != 0) {
        return (v93 & 0xffffffffffffff00) | ((uint8_t)v93 & 1);
    }
    v94 = v86->f0x0_32;
    if (v94 == 0) {
        return (v93 & 0xffffffffffffff00) | ((uint8_t)v93 & 1);
    }
    v95 = *(uint32_u *)v87;
    v96 = (void *)v86->f0x8_64;
    v97 = (uint8_t)v95 & 0x7f;
    v98 = v95 >> 7;
    for (;;) {
        v99 = v98 & (v94 - 1);
        v100 = ((char *)(v96)) + (uint64_t)v99 * 400;
        v101 = *(uint128_t *)v100;
        v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16(v97, v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v102 != 0) {
            v103 = (uint16_t)v102;
            do {
                v104 = ctz32(v103);
                if (*(uint32_u *)(((char *)(v100)) + 16 + (uint64_t)v104 * 24) != v95) goto continue_1422859bb;
                v105 = (v99 << 4) | v104;
                if (v105 == -1) {
                    return (v93 & 0xffffffffffffff00) | ((uint8_t)v93 & 1);
                }
                v106 = v105 >> 4;
                v107 = v106;
                v108 = v104 & 0xf;
                v109 = v94;
                for (;;) {
                    v110 = v106;
                    v111 = v110 * 400;
                    v112 = ((char *)(v96)) + v111;
                    v113 = *(uint128_t *)v112;
                    v114 = movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0));
                    v115 = v114 == 0 ? 16 : ctz32(v114);
                    if (v106 != v107) {
                        if (v115 == 0) break;
                        v116 = ((char *)(v112)) + 16;
                        v117 = 0;
                        while ((v118 = (*(uint32_u *)v116 >> 7) & (uint32_t)(v109 + 0x1ffffff), (v107 < v118 ? (uint32_t)v109 : 0) + (v107 - v118) > (v106 < v118 ? (uint32_t)v109 : 0) + (v106 - v118))) {
                            v117 = v117 + 1;
                            if (v115 == v117) {
                                v119 = v115;
                                v86 = (struct s_1422852a0_41 *)local_80;
                                goto L_b110;
                            }
                            v116 = ((char *)(v116)) + 24;
                        }
                        v120 = v108;
                        v121 = ((char *)(v96)) + (uint64_t)v107 * 400;
                        *(uint8_t *)(((char *)(v121)) + v120) = *(uint8_t *)(((char *)(v112)) + v117);
                        v122 = ((char *)(v121)) + v120 * 24;
                        *(uint32_u *)(((char *)(v122)) + 16) = *(uint32_u *)v116;
                        sub_141c9ae40(((struct s_14016dd30_0 *)(((char *)(v122)) + 24)), ((struct s_140003fc0_0 *)(((char *)(v116)) + 8)));
                        v86 = (struct s_1422852a0_41 *)local_80;
                        v96 = (void *)v86->f0x8_64;
                        v112 = ((char *)(v96)) + v111;
                        v123 = *(uint128_t *)v112;
                        v124 = movemask8x16(v_select8x16(v123, v_neg8x16(v123), v123) & v_ne8x16(v123, 0));
                        v119 = v124 == 0 ? 16 : ctz32(v124);
                    } else {
                        v119 = v115;
                        v117 = v108;
                    }
                    v125 = v119 - 1;
                    if (v125 != (uint32_t)v117) {
                        v126 = (uint32_t)v117;
                        *(uint8_t *)(((char *)(v112)) + v126) = *(uint8_t *)(((char *)(v112)) + v125);
                        v127 = ((char *)(v112)) + (uint64_t)v125 * 24;
                        v128 = ((char *)(v112)) + v126 * 24;
                        *(uint32_u *)(((char *)(v128)) + 16) = *(uint32_u *)(((char *)(v127)) + 16);
                        sub_141c9ae40(((struct s_14016dd30_0 *)(((char *)(v128)) + 24)), ((struct s_140003fc0_0 *)(((char *)(v127)) + 24)));
                        v96 = (void *)v86->f0x8_64;
                        v107 = v110;
                        v108 = v125;
                    } else {
                        v107 = v110;
                        v108 = v117;
                    }
                L_b110:
                    if ((uint32_t)v119 != 16) break;
                    v129 = v86->f0x0_32;
                    v106 = (v106 + 1) & (v129 - 1);
                    v109 = v129;
                }
                v130 = (uint64_t)v107 * 400 + (uint64_t)v96;
                v131 = v108;
                *(uint8_t *)(v131 + v130) = 128;
                v132 = (void *)(v130 + v131 * 24);
                sub_140c99be0(((struct s_14016dd30_0 *)(((char *)(v132)) + 24)));
                v133 = ((char *)(v132)) + 32;
                v134 = *(uint64_u *)v133;
                v93 = local_ac;
                if (v134 != 0) {
                    sub_144d9c130(v134);
                }
                *(uint64_u *)v133 = 0;
                v86->f0x4_32 = v86->f0x4_32 - 1;
                return (v93 & 0xffffffffffffff00) | ((uint8_t)v93 & 1);
            continue_1422859bb:
                v135 = (v103 - 1) & v103;
                v103 = v135;
            } while (v103 != 0);
        }
        if (movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0) break;
        v98 = v99 + 1;
    }
    return (v93 & 0xffffffffffffff00) | ((uint8_t)v93 & 1);
}

void sub_142285b90(struct s_142285b90_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v18, *v19, *v26, *v27, *v30, *v31, *v42, *v45, *v46, *v48, *v51, *v56, *v60,
        *v61, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78,
        *v79;
    uint32_t v2, v15, v17, v20, v24, v28, v29, v32, v44, v50, v52, v53, v58, v62;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v21, v22, v25, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v43, v47, v49, v54, v55, v59, v63;
    uint128_t v23, v57;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 400;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 400;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v12 = v1;
    do {
        v13 = 0;
        do {
            v14 = ((char *)(v12)) + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b6;
            v15 = a1->f0x0_32;
            v16 = (uint64_t)v12 + 16 + v13 * 24;
            v17 = *(uint32_u *)v16;
            v18 = (void *)(v16 + 8);
            v19 = (void *)(v16 + 12);
            v20 = (v15 - 1) & (v17 >> 7);
            v21 = v15;
            do {
                v22 = a1->f0x8_64 + (uint64_t)v20 * 400;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 == 0) goto continue_b67;
                v25 = ctz32(v24);
                v26 = (void *)(v22 + v25 * 24);
                *(uint8_t *)(v22 + v25) = (uint8_t)v17 & 0x7f;
                *(uint32_u *)(((char *)(v26)) + 16) = *(uint32_u *)v16;
                v27 = ((char *)(v26)) + 24;
                *(uint128_u *)v27 = 0;
                v28 = *(uint32_u *)v19;
                v29 = *(uint32_u *)v18;
                if ((((v29 & 0xfffffff) == 0) & (v28 != 0)) != 1) {
                    *(uint32_u *)v27 = v29;
                    *(uint32_u *)(((char *)(v26)) + 28) = v28;
                    *(uint32_u *)v19 = 0;
                    v30 = (void *)(v16 + 16);
                    *(uint64_u *)(((char *)(v26)) + 32) = *(uint64_u *)v30;
                    *(uint64_u *)v30 = 0;
                    v31 = v18;
                } else {
                    if (v28 < 14) {
                        v32 = 1;
                    } else {
                        v33 = mulhi_u64((uint64_t)v28 * 100 + 86, 0x2f149902f149903) - 1;
                        v34 = (v33 >> 1) | v33;
                        v35 = (v34 >> 2) | v34;
                        v36 = (v35 >> 4) | v35;
                        v37 = (v36 >> 8) | v36;
                        v38 = (v37 >> 16) | v37;
                        v32 = (((v38 >> 32) | v38) + 1) >> 4;
                    }
                    v39 = v32;
                    v40 = (v39 << 4) + (v39 << 6);
                    v41 = sub_144d9c140(16, v40);
                    v42 = ((char *)(v26)) + 32;
                    *(uint64_u *)v42 = v41;
                    if (v41 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v27 = v32;
                    v43 = 0;
                    do {
                        *(uint64_u *)(v41 + v43) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v41 + v43))) + 8) = 0x8080808080808080;
                        v43 = v43 + 80;
                    } while (v40 != v43);
                    v44 = *(uint32_u *)v18;
                    if (v44 != 0) {
                        v45 = *(ptr_u *)(v16 + 16);
                        v46 = v45;
                        do {
                            v47 = 0;
                            do {
                                v48 = ((char *)(v46)) + v47;
                                if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b24;
                                v49 = (uint64_t)v46 + (v47 << 2) + 16;
                                v50 = *(uint32_u *)v49;
                                v51 = *(ptr_u *)v42;
                                v52 = *(uint32_u *)v27 - 1;
                                v53 = (v50 >> 7) & v52;
                                v54 = v53 * 80;
                                v55 = v53;
                                for (;;) {
                                    v56 = ((char *)(v51)) + v54;
                                    v57 = *(uint128_t *)v56;
                                    v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                    if (v58 != 0) break;
                                    v55 = ((uint32_t)v55 + 1) & v52;
                                    v54 = v55 * 80;
                                }
                                v59 = ctz32(v58);
                                *(uint8_t *)(((char *)(v56)) + v59) = (uint8_t)v50 & 0x7f;
                                *(uint32_u *)(((char *)(v56)) + (v59 << 2) + 16) = *(uint32_u *)v49;
                                *(uint8_t *)v48 = 128;
                            continue_b24:
                                v47 = v47 + 1;
                            } while (v47 != 16);
                            v46 = ((char *)(v46)) + 80;
                        } while ((uint64_t)v46 != (uint64_t)v44 * 80 + (uint64_t)v45);
                    }
                    *(uint32_u *)(((char *)(v26)) + 28) = *(uint32_u *)v19;
                    v31 = v19;
                }
                *(uint32_u *)v31 = 0;
                *(uint8_t *)v14 = 128;
                v60 = (void *)(v16 + 16);
                v61 = *(ptr_u *)v60;
                v62 = *(uint32_u *)v18;
                if (v62 != 0) {
                    v63 = 0;
                    do {
                        v64 = ((char *)(v61)) + v63;
                        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                            *(uint8_t *)v64 = 128;
                        }
                        v65 = ((char *)(v64)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                            *(uint8_t *)v65 = 128;
                        }
                        v66 = ((char *)(v64)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                            *(uint8_t *)v66 = 128;
                        }
                        v67 = ((char *)(v64)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                            *(uint8_t *)v67 = 128;
                        }
                        v68 = ((char *)(v64)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                            *(uint8_t *)v68 = 128;
                        }
                        v69 = ((char *)(v64)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                            *(uint8_t *)v69 = 128;
                        }
                        v70 = ((char *)(v64)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                            *(uint8_t *)v70 = 128;
                        }
                        v71 = ((char *)(v64)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                            *(uint8_t *)v71 = 128;
                        }
                        v72 = ((char *)(v64)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = ((char *)(v64)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = ((char *)(v64)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = ((char *)(v64)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = ((char *)(v64)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = ((char *)(v64)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = ((char *)(v64)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = ((char *)(v64)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v63 = v63 + 80;
                    } while (((uint64_t)v62 << 4) + ((uint64_t)v62 << 6) != v63);
                    v61 = *(ptr_u *)v60;
                }
                *(uint32_u *)v19 = 0;
                if (v61 != NULL) {
                    sub_144d9c130(((uint64_t)(v61)));
                }
                *(uint32_u *)v18 = 0;
                *(uint64_u *)v60 = 0;
                v21 = a1->f0x0_32;
            continue_b67:
                v20 = (v20 + 1) & (uint32_t)(v21 - 1);
            } while ((uint16_t)v24 == 0);
        continue_b6:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = ((char *)(v12)) + 400;
    } while ((uint64_t)v12 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

int8_t sub_142286090(uint32_t a1, uint64_t a2, struct s_142286090_2 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v6, v8, v9, v10, v17, v19, v21, v24, v25, v28, v29, v30, v34, v35, v38, v39, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v61, v63, v67, v68, v69,
        v72, v73, v74, v75, v77, v78, v92, v94, v95, v100, v102, v103, v105, v106, v107, v108, v109, v110,
        v111, v112;
    struct s_142286090_33 *v2;
    struct s_142286090_34 *v3;
    struct s_142286090_35 *v4;
    struct s_142286900_0 *v5;
    void *v7, *v22, *v26, *v36, *v40, *v60, *v64, *v65, *v70, *v76, *v88, *v90, *v93, *v98, *v104, *v116,
        *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130,
        *v131;
    uint64_t v11, v12, v14, v18, v20, v31, v58, v59, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89,
        v91, v96, v97, v101, v113, v115;
    struct s_142286090_36 *v13;
    uint8_t v15, v37, v62, v114;
    struct s_142286090_37 *v16;
    uint128_t v23, v27, v41, v71, v99;
    struct s_142286090_38 *v32;
    struct s_142286090_40 *v33;
    bool v66;
    uint8_t local_118[144];
    uint8_t local_88[16];

    *(uint64_u *)&local_118[48] = a2;
    *(uint32_u *)&local_118[84] = a1;
    if (((uint8_t)a1 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(((char *)(sub_1422837f0(a3, 0))) + 8) != 0);
    }
    if ((a1 >> 8) & 1) {
        v2 = (struct s_142286090_33 *)sub_1422837f0(a3, 1);
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | ((v2->f0x8_16 != 0) | (uint8_t)v1);
    }
    if ((a1 >> 16) & 1) {
        v3 = (struct s_142286090_34 *)sub_1422837f0(a3, 2);
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | ((v3->f0x8_16 != 0) | (uint8_t)v1);
    }
    if ((a1 >> 24) & 1) {
        v4 = (struct s_142286090_35 *)sub_1422837f0(a3, 3);
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | ((v4->f0x8_16 != 0) | (uint8_t)v1);
    }
    v5 = ((struct s_14031c590_0 *)(*(ptr_u *)&g_1485644f8));
    *(uint128_t *)local_88 = 0;
    sub_142286900(((struct class_14619b820 *)(v5)), ((void *)(a3->f0x160_64)), a3->f0x168_16, ((struct s_140003fc0_0 *)(local_88)));
    v6 = *(uint32_u *)local_88;
    v7 = *(ptr_u *)&local_88[8];
    *(ptr_u *)&local_118[88] = v7;
    v8 = v6 << 4;
    *(uint32_u *)&local_118[44] = v8;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (*(uint32_u *)&local_118[44] == v10) {
                v9 = *(uint32_u *)&local_118[44];
                break;
            }
            v9 = v10;
        }
    }
    *(uint64_u *)&local_118[104] = v6;
    *(uint32_u *)&local_118[72] = v1;
    v11 = (uint64_t)v8 * 9;
    v12 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3);
    if (v12 != v11) {
        *(ptr_u *)&local_118[120] = a4;
        v13 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_118[48]));
        *(uint32_u *)&local_118[60] = v9;
        *(ptr_u *)&local_118[96] = a3;
        *(uint64_u *)&local_118[112] = v11 + 16;
        v14 = v12 + 16;
        v15 = 0;
        do {
            v16 = ((struct s_1402d6d20_33 *)(*(ptr_u *)(((char *)(v7)) + v14)));
            v17 = v16->f0xfc_32;
            if (v17 != 0) {
                v18 = v16->f0x100_64;
                *(ptr_u *)&local_118[136] = v16;
                *(uint64_u *)&local_118[128] = v18 + (uint64_t)v17 * 24;
                do {
                    v19 = *(uint32_u *)v18;
                    v20 = sub_141425530(v16->f0xfc_32, ((void *)(v16->f0x100_64)), v19);
                    *(uint64_u *)&local_118[64] = v18;
                    if ((uint32_t)v20 == -1) goto L_b90;
                    v21 = a3->f0x180_32;
                    if (v21 == 0) goto L_b90;
                    v22 = (void *)a3->f0x188_64;
                    v23 = (uint8_t)v19 & 0x7f;
                    v24 = v19 >> 7;
                    for (;;) {
                        v25 = v24 & (v21 - 1);
                        v26 = ((char *)(v22)) + (uint64_t)v25 * 1168;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v28 != 0) {
                            v29 = (uint16_t)v28;
                            do {
                                v30 = ctz32(v29);
                                if (*(uint32_u *)(((char *)(v26)) + 16 + (uint64_t)v30 * 72) != v19) goto continue_1422862f0;
                                if ((v30 | (v25 << 4)) == -1) goto L_b90;
                                v31 = 0;
                                do {
                                    if (*(uint8_t *)(local_118 + v31 + 84) != 1) goto continue_b82;
                                    v32 = ((struct s_1414d2170_2 *)(*(ptr_u *)&local_118[96]));
                                    if (*(uint16_u *)(((char *)(sub_142283830(v32->f0x180_32, ((void *)(v32->f0x188_64)), *(uint32_u *)*(uint64_u *)&local_118[64], (uint32_t)v31))) + 8) == 0) goto continue_b82;
                                    v33 = ((struct s_140001550_33 *)(*(ptr_u *)&local_118[120]));
                                    for (;;) {
                                        v34 = v13->f0x0_32;
                                        if (v34 != 0) {
                                            v35 = v33->f0x4_32;
                                            v36 = (void *)v13->f0x8_64;
                                            v37 = (uint8_t)v35 & 0x7f;
                                            v38 = v35 >> 7;
                                            for (;;) {
                                                v39 = v38 & (v34 - 1);
                                                v40 = ((char *)(v36)) + (uint64_t)v39 * 400;
                                                v41 = *(uint128_t *)v40;
                                                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v42 != 0) {
                                                    v43 = (uint16_t)v42;
                                                    do {
                                                        v44 = ctz32(v43);
                                                        if (*(uint32_u *)(((char *)(v40)) + 16 + (uint64_t)v44 * 24) != v35) goto continue_1422863c0;
                                                        v45 = v34 << 4;
                                                        v46 = v44 | (v39 << 4);
                                                        if (v46 == v45) {
                                                            v47 = v45;
                                                            goto break_b55;
                                                        }
                                                        v48 = v46;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v48 >> 4) * 400 + (v48 & 0xf)))) {
                                                                v47 = v48;
                                                                goto break_b55;
                                                            }
                                                            v49 = v48 + 1;
                                                            v48 = v49;
                                                        } while (v45 != v48);
                                                        v47 = v45;
                                                        goto break_b55;
                                                    continue_1422863c0:
                                                        v50 = (v43 - 1) & v43;
                                                        v43 = v50;
                                                    } while (v43 != 0);
                                                }
                                                v51 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                                if (v51 != 0) break;
                                                v38 = v39 + 1;
                                            }
                                            v13 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_118[48]));
                                            v52 = v13->f0x4_32;
                                            if (v52 == v34 * 1392 / 100) {
                                                v53 = v52;
                                                goto continue_b45;
                                            }
                                            v54 = ctz32(v51);
                                            *(uint8_t *)(((char *)(v40)) + v54) = v37;
                                            v13->f0x4_32 = v13->f0x4_32 + 1;
                                            v55 = (v39 << 4) | v54;
                                            v36 = (void *)v13->f0x8_64;
                                            v56 = v13->f0x0_32 << 4;
                                            if (v55 == v56) {
                                                v47 = v55;
                                            } else {
                                                v47 = v55;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf)))) break;
                                                    v57 = v47 + 1;
                                                    if (v56 == v57) {
                                                        v47 = v56;
                                                        break;
                                                    }
                                                    v47 = v57;
                                                }
                                            }
                                            v58 = (uint64_t)(v47 >> 4) * 400 + (uint64_t)v36 + (uint64_t)(v47 & 0xf) * 24;
                                            *(uint32_u *)(v58 + 16) = v33->f0x4_32;
                                            *(uint128_u *)(v58 + 24) = 0;
                                            break;
                                        }
                                        v53 = 0;
                                    continue_b45:
                                        sub_142285b90(v13, v53 << 1);
                                    }
                                break_b55:
                                    v59 = (uint64_t)(v47 >> 4) * 400 + (uint64_t)v36 + (uint64_t)(v47 & 0xf) * 24;
                                    v60 = (void *)(v59 + 24);
                                    v61 = *(uint32_u *)*(uint64_u *)&local_118[64];
                                    v62 = (uint8_t)v61 & 0x7f;
                                    *(uint32_u *)&local_118[80] = v61 >> 7;
                                    *(uint32_u *)&local_118[76] = ((uint64_t)v61 & 0xffffffffffffff00) | v62;
                                    for (;;) {
                                        v63 = *(uint32_u *)v60;
                                        v64 = (void *)(v59 + 32);
                                        v65 = *(ptr_u *)v64;
                                        v66 = v63 == 0;
                                        if (v66) {
                                            v67 = 0;
                                        } else {
                                            v68 = v63 - 1;
                                            v69 = v68 & *(uint32_u *)&local_118[80];
                                            for (;;) {
                                                v70 = ((char *)(v65)) + (uint64_t)v69 * 80;
                                                v71 = *(uint128_t *)v70;
                                                v72 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v71));
                                                if (v72 != 0) {
                                                    v73 = (uint16_t)v72;
                                                    do {
                                                        if (*(uint32_u *)(((char *)(v70)) + ((uint64_t)ctz32(v73) << 2) + 16) == v61) {
                                                            v13 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_118[48]));
                                                            v7 = *(ptr_u *)&local_118[88];
                                                            v15 = 1;
                                                            goto continue_b82;
                                                        }
                                                        v74 = (v73 - 1) & v73;
                                                        v73 = v74;
                                                    } while (v73 != 0);
                                                }
                                                v75 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                                                if (v75 != 0) break;
                                                v69 = (v69 + 1) & v68;
                                            }
                                            v76 = (void *)(v59 + 28);
                                            v77 = *(uint32_u *)v76;
                                            if (v77 != v63 * 1392 / 100) break;
                                            v67 = v77;
                                        }
                                        v78 = v67 << 1;
                                        v79 = mulhi_u64((uint64_t)(v78 < 17 ? 16 : v78) * 100 + 86, 0x2f149902f149903) - 1;
                                        v80 = (v79 >> 1) | v79;
                                        v81 = (v80 >> 2) | v80;
                                        v82 = (v81 >> 4) | v81;
                                        v83 = (v82 >> 8) | v82;
                                        v84 = ((v83 >> 16) | v83) + 1;
                                        v85 = (v84 & 0xfffffffffffffff0) * 5;
                                        v86 = sub_144d9c140(16, v85);
                                        *(uint64_u *)v64 = v86;
                                        *(uint32_u *)v60 = (uint32_t)(v84 >> 4);
                                        v87 = 0;
                                        do {
                                            *(uint64_u *)(v86 + v87) = 0x8080808080808080;
                                            *(uint64_u *)(((char *)((void *)(v86 + v87))) + 8) = 0x8080808080808080;
                                            v87 = v87 + 80;
                                        } while (v85 != v87);
                                        if (!v66) {
                                            v88 = v65;
                                            do {
                                                v89 = 0;
                                                do {
                                                    v90 = ((char *)(v88)) + v89;
                                                    if (sub_overflow_s8(0, *(uint8_t *)v90)) goto continue_b77;
                                                    v91 = (uint64_t)v88 + (v89 << 2) + 16;
                                                    v92 = *(uint32_u *)v91;
                                                    v93 = *(ptr_u *)v64;
                                                    v94 = *(uint32_u *)v60 - 1;
                                                    v95 = (v92 >> 7) & v94;
                                                    v96 = v95 * 80;
                                                    v97 = v95;
                                                    for (;;) {
                                                        v98 = ((char *)(v93)) + v96;
                                                        v99 = *(uint128_t *)v98;
                                                        v100 = movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0));
                                                        if (v100 != 0) break;
                                                        v97 = ((uint32_t)v97 + 1) & v94;
                                                        v96 = v97 * 80;
                                                    }
                                                    v101 = ctz32(v100);
                                                    *(uint8_t *)(((char *)(v98)) + v101) = (uint8_t)v92 & 0x7f;
                                                    *(uint32_u *)(((char *)(v98)) + (v101 << 2) + 16) = *(uint32_u *)v91;
                                                    *(uint8_t *)v90 = 128;
                                                continue_b77:
                                                    v89 = v89 + 1;
                                                } while (v89 != 16);
                                                v88 = ((char *)(v88)) + 80;
                                            } while ((uint64_t)v88 != (uint64_t)v63 * 80 + (uint64_t)v65);
                                        }
                                        if (v65 != NULL) {
                                            sub_144d9c130(((uint64_t)(v65)));
                                        }
                                    }
                                    v102 = ctz32(v75);
                                    v103 = (v69 << 4) | v102;
                                    *(uint8_t *)(((char *)(v70)) + v102) = *(uint32_u *)&local_118[76];
                                    *(uint32_u *)v76 = *(uint32_u *)v76 + 1;
                                    v104 = *(ptr_u *)v64;
                                    v105 = *(uint32_u *)v60 << 4;
                                    if (v103 != v105) {
                                        v13 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_118[48]));
                                        v106 = v103;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v104)) + (uint64_t)(v106 >> 4) * 80 + (v106 & 0xf)))) break;
                                            v107 = v106 + 1;
                                            if (v105 == v107) {
                                                v106 = v105;
                                                break;
                                            }
                                            v106 = v107;
                                        }
                                    } else {
                                        v106 = v103;
                                        v13 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_118[48]));
                                    }
                                    *(uint32_u *)(((char *)(v104)) + (uint64_t)(v106 >> 4) * 80 + ((uint64_t)(v106 & 0xf) << 2) + 16) = v61;
                                    v7 = *(ptr_u *)&local_118[88];
                                    v15 = 1;
                                continue_b82:
                                    v31 = v31 + 1;
                                } while (v31 != 4);
                                goto L_b90;
                            continue_1422862f0:
                                v108 = (v29 - 1) & v29;
                                v29 = v108;
                            } while (v29 != 0);
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                        v24 = v25 + 1;
                    }
                L_b90:
                    a3 = ((struct s_142286090_2 *)(*(ptr_u *)&local_118[96]));
                    v18 = *(uint64_u *)&local_118[64] + 24;
                    v16 = ((struct s_1402d6d20_33 *)(*(ptr_u *)&local_118[136]));
                } while (v18 != *(uint64_u *)&local_118[128]);
            }
            v109 = *(uint32_u *)&local_118[44];
            v110 = *(uint32_u *)&local_118[60];
            if (v110 == v109) {
                v111 = v109;
                goto continue_b99;
            }
            v111 = v110 + 1;
            for (;;) {
                v112 = *(uint32_u *)&local_118[44];
                if (v111 >= v112) {
                    if (v111 == v112) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v111 >> 4) * 144 + (v111 & 0xf)))) goto continue_b99;
                v111 = v111 + 1;
            }
            v111 = *(uint32_u *)&local_118[44];
        continue_b99:
            *(uint32_u *)&local_118[60] = v111;
            v14 = (uint64_t)(v111 >> 4) * 144 + ((uint64_t)(v111 & 0xf) << 3) + 16;
        } while (v14 != *(uint64_u *)&local_118[112]);
    } else {
        v15 = 0;
    }
    v113 = *(uint64_u *)&local_118[104];
    v114 = *(uint32_u *)&local_118[72];
    if (v113 != 0) {
        v115 = 0;
        do {
            v116 = ((char *)(v7)) + v115;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = ((char *)(v116)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = ((char *)(v116)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = ((char *)(v116)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = ((char *)(v116)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = ((char *)(v116)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = ((char *)(v116)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = ((char *)(v116)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = ((char *)(v116)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = ((char *)(v116)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = ((char *)(v116)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = ((char *)(v116)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = ((char *)(v116)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = ((char *)(v116)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = ((char *)(v116)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = ((char *)(v116)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v115 = v115 + 144;
        } while ((v113 << 4) + (v113 << 7) != v115);
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    return (v114 | v15) & 1;
}

void sub_142286900(struct class_14619b820 *a1, void *a2, uint16_t a3, struct s_142286a00_0 *a4)
{
    uint64_t v1, v2, v6, v7;
    uint32_t v3, v4, v8;
    void *v5;
    uint64_t local_60;
    uint8_t local_58[17];

    if (a3 != 0) {
        v1 = 0;
        do {
            v2 = ((uint64_t)(sub_145464e40(*(uint64_u *)(((char *)(a2)) + v1 + 8))));
            if (v2 == 0) goto continue_b5;
            local_60 = v2;
            sub_142286a00(a4, ((struct s_1400155c0_1 *)(local_58)), &local_60);
            if (*(uint8_t *)&local_58[16] == 1) {
                v3 = *(uint32_u *)&local_58[12];
                *(uint64_u *)((uint64_t)(v3 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v3 & 0xf) << 3) + 16) = v2;
            }
        continue_b5:
            v1 = v1 + 16;
        } while ((uint32_t)a3 << 4 != v1);
    }
    v4 = a1->f0x34_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x38_64;
    v6 = 0;
    do {
        v7 = *(uint64_u *)(((char *)(v5)) + v6);
        if (v7 == 0) goto continue_b11;
        local_60 = v7;
        sub_142286a00(a4, ((struct s_1400155c0_1 *)(local_58)), &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            v8 = *(uint32_u *)&local_58[12];
            *(uint64_u *)((uint64_t)(v8 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v8 & 0xf) << 3) + 16) = v7;
        }
    continue_b11:
        v6 = v6 + 8;
    } while ((uint64_t)v4 << 3 != v6);
    return;
}

void sub_142286a00(struct s_142286a00_0 *a1, struct s_142286a00_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v46, v50, v54;
    void *v2, *v12, *v27, *v41, *v43, *v48, *v52;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v49, v51, v55;
    uint8_t v10;
    uint128_t v13, v53;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a3;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v6) goto continue_142286ad8;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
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
                    continue_142286ad8:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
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
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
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
        v38 = (v37 & 0xfffffffffffffff0) * 9;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v2;
            do {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (uint64_t)v41 + (v42 << 3) + 16;
                    v45 = *(uint64_u *)v44;
                    v46 = a1->f0x0_32 - 1;
                    v47 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v48 = (void *)a1->f0x8_64;
                    v49 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v50 = (v49 >> 33) ^ v49;
                    v51 = (v50 >> 7) & v46;
                    for (;;) {
                        v52 = ((char *)(v48)) + v51 * 144;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v50 & 0x7f;
                    *(uint64_u *)(((char *)(v52)) + (v55 << 3) + 16) = *(uint64_u *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 144;
            } while ((uint64_t)v41 != (uint64_t)v4 * 144 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142286d50(struct class_14619ba30 *a1, struct s_142286d50_1 *a2, void *a3, uint64_t a4)
{
    uint16_t v1;
    uint64_t v2, v12, v13, v15, v18, v19, v25, v31, v32, v33, v34, v35, v42, v43, v48, v49, v51, v52,
        v57, v62, v81, v85, v87, v92, v93, v94, v95, v96, v103, v104, v109, v110, v112, v113, v118, v120,
        v123, v156, v160, v161, v162, v163, v180;
    uint32_t v3, v5, v6, v7, v8, v9, v14, v16, v23, v27, v28, v29, v30, v36, v37, v38, v39, v40, v41,
        v46, v47, v50, v55, v56, v58, v60, v61, v65, v66, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v86, v88, v89, v90, v91, v97, v98, v99, v100, v101, v102, v107, v108, v111, v116, v117,
        v119, v121, v122, v126, v127, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v143, v145, v146, v147, v148, v149, v151, v152, v153, v154, v157, v159;
    void *v4, *v17, *v22, *v24, *v26, *v44, *v53, *v59, *v63, *v67, *v80, *v82, *v105, *v114, *v124, *v128,
        *v144, *v150, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175,
        *v176, *v177, *v178, *v179, *v181, *v182, *v183, *v184, *v185, *v186, *v187, *v188, *v189, *v190,
        *v191, *v192, *v193, *v194, *v195, *v196;
    bool v10, v11, v141, v142;
    struct class_14619ba30 *v20;
    struct s_142286d50_32 *v21;
    uint128_t v45, v54, v68, v106, v115, v129;
    uint8_t v64, v125;
    struct class_14619ba30 *v83;
    struct s_142286d50_33 *v84;
    struct class_14619ba30 *v155;
    struct s_142287dc0_3 *v158;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[80];
    uint8_t local_c8[16];
    uint8_t local_b0[16];
    uint8_t local_a0[24];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[12];

    *(ptr_u *)&local_118[72] = a2;
    *(ptr_u *)&local_118[16] = a1;
    *(uint64_u *)&local_118[48] = a4;
    *(ptr_u *)&local_118[32] = a3;
    *(uint128_t *)local_118 = 0;
    *(uint128_t *)local_128 = 0;
    v1 = a2->f0x8_16;
    v2 = (int32_t)a1->f0x8_32;
    v3 = *(uint32_u *)(((char *)(a3)) + 92);
    v4 = ((char *)(a3)) + (v2 << 2);
    v5 = *(uint32_u *)(((char *)(v4)) + 16);
    v6 = *(uint32_u *)(((char *)(a3)) + 108) / 1000;
    v7 = v1 < v6 ? (uint32_t)v1 : v6;
    v8 = *(uint32_u *)(((char *)(v4)) + 40) + v7;
    v9 = v1 < v8 ? (uint32_t)v1 : v8;
    v10 = v3 < v7;
    *(uint32_u *)&local_118[60] = v9;
    v11 = v5 < v9;
    if (v11 || v10) {
        *(uint64_u *)&local_118[64] = v7;
        v12 = (v2 & 0xffffffffffffff00) | (uint8_t)v10;
        v13 = v3;
        v14 = v5;
        v15 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v11;
        v16 = v7;
        do {
            if (((uint8_t)v12 & 1) != 0) {
                if ((uint32_t)v13 < v14) {
                    v17 = *(ptr_u *)&local_118[72];
                    *(uint32_u *)&local_118[24] = v14;
                    v18 = *(uint64_u *)&local_118[32];
                    *(uint32_u *)&local_118[28] = v13;
                    v19 = (uint64_t)(uint32_t)v13 * 496 + *(uint64_u *)v17;
                    v20 = ((struct class_14619ba30 *)(*(ptr_u *)&local_118[16]));
                    if ((uint8_t)v20->vt->vf10(v20, v19, v18, v13)   != 0) {
                        v21 = ((struct s_1422842e0_2 *)(*(ptr_u *)&local_118[32]));
                        *(uint128_t *)local_138 = 0;
                        *(uint64_u *)&local_a0[16] = v19;
                        sub_142287b20(((uint64_t)(local_138)), v19, v21->f0x58_32, v21->f0x81_8);
                        v22 = *(ptr_u *)&local_138[8];
                        v23 = *(uint32_u *)&local_138[4];
                        if (v23 == 0) {
                            v24 = v22;
                            v22 = ((char *)(v22)) + ((uint64_t)v23 << 3);
                        } else {
                            v25 = *(uint32_u *)local_118;
                            v26 = *(ptr_u *)&local_118[8];
                            v27 = v23;
                            v24 = v22;
                            do {
                                v28 = (uint32_t)v25 << 4;
                                if (v28 == 0) {
                                    v29 = 0;
                                } else {
                                    v29 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                                        v30 = v29 + 1;
                                        if (v28 == v30) {
                                            v29 = v28;
                                            break;
                                        }
                                        v29 = v30;
                                    }
                                }
                                v31 = (uint64_t)v28 * 9;
                                v32 = (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3);
                                if (v32 == v31) goto continue_b47;
                                v33 = *(uint64_u *)v22;
                                v34 = v31 + 16;
                                v35 = v32 + 16;
                                while (*(uint64_u *)(((char *)(v26)) + v35) != v33) {
                                    if (v29 == v28) {
                                        v36 = v28;
                                        goto continue_b24;
                                    }
                                    v36 = v29 + 1;
                                    for (;;) {
                                        if (v36 >= v28) {
                                            if (v36 == v28) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v36 >> 4) * 144 + (v36 & 0xf)))) goto continue_b24;
                                        v36 = v36 + 1;
                                    }
                                    v36 = v28;
                                continue_b24:
                                    v35 = (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3) + 16;
                                    if (v35 == v34) goto continue_b47;
                                    v29 = v36;
                                }
                                if (v35 == v34) goto continue_b47;
                                if (v29 == v28) {
                                    v37 = v28;
                                } else {
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                                            v37 = v29;
                                            goto L_b32;
                                        }
                                        v38 = v29 + 1;
                                        v29 = v38;
                                    } while (v28 != v29);
                                    v37 = v28;
                                }
                            L_b32:
                                *(ptr_u *)&local_118[40] = v22;
                                v39 = v37 >> 4;
                                v40 = v39;
                                v41 = v37 & 0xf;
                                for (;;) {
                                    v42 = v39;
                                    v43 = v42 * 144;
                                    v44 = ((char *)(v26)) + v43;
                                    v45 = *(uint128_t *)v44;
                                    v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                    v47 = v46 == 0 ? 16 : ctz32(v46);
                                    if (v39 != v40) {
                                        if (v47 == 0) break;
                                        v48 = 0;
                                        for (;;) {
                                            v49 = (uint64_t)v44 + (v48 << 3) + 16;
                                            v50 = (*(uint32_u *)v49 >> 7) & (uint32_t)(v25 - 1);
                                            if (v40 - v50 + (v40 < v50 ? (uint32_t)v25 : 0) <= (v39 < v50 ? (uint32_t)v25 : 0) + (v39 - v50)) break;
                                            v48 = v48 + 1;
                                            if (v47 == v48) {
                                                v51 = v47;
                                                v22 = *(ptr_u *)&local_118[40];
                                                goto L_b44;
                                            }
                                        }
                                        v52 = v41;
                                        v22 = *(ptr_u *)&local_118[40];
                                        v53 = ((char *)(v26)) + (uint64_t)v40 * 144;
                                        *(uint8_t *)(((char *)(v53)) + v52) = *(uint8_t *)(((char *)(v44)) + v48);
                                        *(uint64_u *)(((char *)(v53)) + (v52 << 3) + 16) = *(uint64_u *)v49;
                                        v26 = *(ptr_u *)&local_118[8];
                                        v44 = ((char *)(v26)) + v43;
                                        v54 = *(uint128_t *)v44;
                                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                        v51 = v55 == 0 ? 16 : ctz32(v55);
                                    } else {
                                        v51 = v47;
                                        v48 = v41;
                                    }
                                    v56 = v51 - 1;
                                    if (v56 != (uint32_t)v48) {
                                        v57 = (uint32_t)v48;
                                        *(uint8_t *)(((char *)(v44)) + v57) = *(uint8_t *)(((char *)(v44)) + v56);
                                        *(uint64_u *)(((char *)(v44)) + (v57 << 3) + 16) = *(uint64_u *)(((char *)(v44)) + ((uint64_t)v56 << 3) + 16);
                                        v26 = *(ptr_u *)&local_118[8];
                                        v40 = v42;
                                        v41 = v56;
                                    } else {
                                        v40 = v42;
                                        v41 = v48;
                                    }
                                L_b44:
                                    if ((uint32_t)v51 != 16) break;
                                    v58 = *(uint32_u *)local_118;
                                    v39 = (v39 + 1) & (v58 - 1);
                                    v25 = v58;
                                }
                                *(uint8_t *)(((char *)(v26)) + (uint64_t)v40 * 144 + v41) = 128;
                                *(uint32_u *)&local_118[4] = *(uint32_u *)&local_118[4] - 1;
                                v27 = *(uint32_u *)&local_138[4];
                                v24 = *(ptr_u *)&local_138[8];
                                v25 = *(uint32_u *)local_118;
                                v26 = *(ptr_u *)&local_118[8];
                            continue_b47:
                                v22 = ((char *)(v22)) + 8;
                            } while ((uint64_t)v22 != (uint64_t)v24 + ((uint64_t)v27 << 3));
                        }
                        if (v24 != v22) {
                            v59 = v24;
                            for (;;) {
                            continue_b96:
                                v60 = *(uint32_u *)local_128;
                                if (v60 == 0) {
                                    v61 = 0;
                                    sub_141c72780(((struct s_1400598b0_0 *)(local_128)), v61 << 1);
                                } else {
                                    v62 = *(uint64_u *)v59;
                                    v63 = *(ptr_u *)&local_128[8];
                                    v64 = (uint8_t)v62 & 0x7f;
                                    v65 = (uint32_t)v62 >> 7;
                                    for (;;) {
                                        v66 = v65 & (v60 - 1);
                                        v67 = ((char *)(v63)) + (uint64_t)v66 * 144;
                                        v68 = *(uint128_t *)v67;
                                        v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v69 != 0) {
                                            v70 = (uint16_t)v69;
                                            for (;;) {
                                                if (*(uint64_u *)(((char *)(v67)) + ((uint64_t)ctz32(v70) << 3) + 16) == v62) goto break_b111;
                                                v71 = (v70 - 1) & v70;
                                                if (v71 == 0) break;
                                                v70 = v71;
                                            }
                                        }
                                        v72 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                                        if (v72 == 0) goto continue_1422874a7;
                                        v73 = *(uint32_u *)&local_128[4];
                                        if (v73 == v60 * 1392 / 100) {
                                            v74 = v73;
                                            sub_141c72780(((struct s_1400598b0_0 *)(local_128)), v74 << 1);
                                            goto continue_b96;
                                        }
                                        v75 = ctz32(v72);
                                        v76 = v60 << 4;
                                        v77 = (v66 << 4) | v75;
                                        *(uint8_t *)(((char *)(v67)) + v75) = v64;
                                        *(uint32_u *)&local_128[4] = v73 + 1;
                                        if (v77 == v76) {
                                            v78 = v77;
                                        } else {
                                            v78 = v77;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v63)) + (uint64_t)(v78 >> 4) * 144 + (v78 & 0xf)))) break;
                                                v79 = v78 + 1;
                                                if (v76 == v79) {
                                                    v78 = v76;
                                                    break;
                                                }
                                                v78 = v79;
                                            }
                                        }
                                        *(uint64_u *)(((char *)(v63)) + (uint64_t)(v78 >> 4) * 144 + ((uint64_t)(v78 & 0xf) << 3) + 16) = *(uint64_u *)v59;
                                        break;
                                    continue_1422874a7:
                                        v65 = v66 + 1;
                                    }
                                break_b111:
                                    v59 = ((char *)(v59)) + 8;
                                    if (v59 == v22) break;
                                }
                            }
                        }
                        if (v24 != NULL) {
                            sub_144d9c130(((uint64_t)(v24)));
                        }
                        v19 = *(uint64_u *)&local_a0[16];
                    }
                    ((void (*)(FD_ANYARGS))sub_14227f0b0)(*(uint64_u *)&local_118[16], v19,   &v15);
                    v13 = *(uint32_u *)&local_118[28] + 1;
                    v16 = *(uint64_u *)&local_118[64];
                    v12 = __clobbered_rcx;
                    v14 = *(uint32_u *)&local_118[24];
                    goto continue_b145;
                }
            }
            if (((uint8_t)v15 & 1) == 0) goto continue_b145;
            v80 = *(ptr_u *)&local_118[72];
            *(uint32_u *)&local_118[24] = v14;
            v81 = *(uint64_u *)&local_118[32];
            *(uint32_u *)&local_118[28] = v13;
            v82 = (void *)((uint64_t)v14 * 496 + *(uint64_u *)v80);
            v83 = ((struct class_14619ba30 *)(*(ptr_u *)&local_118[16]));
            v15 = v83->vt->vf9(v83, v82, v81, v13);
            if ((uint8_t)v15 == 0) {
                v12 = __clobbered_rcx;
            } else {
                v84 = ((struct s_1422842e0_2 *)(*(ptr_u *)&local_118[32]));
                *(uint128_t *)local_138 = 0;
                ((void (*)(FD_ANYARGS))sub_142287b40)(local_138, v82, v84->f0x58_32, v84->f0x81_8,   &v15);
                v85 = *(uint64_u *)&local_138[8];
                v86 = *(uint32_u *)&local_138[4];
                if (v86 == 0) {
                    v12 = v85;
                    v85 = v85 + ((uint64_t)v86 << 3);
                } else {
                    v87 = *(uint32_u *)local_128;
                    v15 = *(uint64_u *)&local_128[8];
                    v88 = v86;
                    v12 = v85;
                    do {
                        v89 = (uint32_t)v87 << 4;
                        if (v89 == 0) {
                            v90 = 0;
                        } else {
                            v90 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v90 & 0xf) + ((uint64_t)(v90 >> 4) * 144 + v15)))) break;
                                v91 = v90 + 1;
                                if (v89 == v91) {
                                    v90 = v89;
                                    break;
                                }
                                v90 = v91;
                            }
                        }
                        v92 = (uint64_t)v89 * 9;
                        v93 = (uint64_t)(v90 >> 4) * 144 + ((uint64_t)(v90 & 0xf) << 3);
                        if (v93 == v92) goto continue_b91;
                        v94 = *(uint64_u *)v85;
                        v95 = v92 + 16;
                        v96 = v93 + 16;
                        while (*(uint64_u *)(v15 + v96) != v94) {
                            if (v90 == v89) {
                                v97 = v89;
                                goto continue_b68;
                            }
                            v97 = v90 + 1;
                            for (;;) {
                                if (v97 >= v89) {
                                    if (v97 == v89) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)((v97 & 0xf) + ((uint64_t)(v97 >> 4) * 144 + v15)))) goto continue_b68;
                                v97 = v97 + 1;
                            }
                            v97 = v89;
                        continue_b68:
                            v96 = (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3) + 16;
                            if (v96 == v95) goto continue_b91;
                            v90 = v97;
                        }
                        if (v96 == v95) goto continue_b91;
                        if (v90 == v89) {
                            v98 = v89;
                        } else {
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v90 & 0xf) + ((uint64_t)(v90 >> 4) * 144 + v15)))) {
                                    v98 = v90;
                                    goto L_b76;
                                }
                                v99 = v90 + 1;
                                v90 = v99;
                            } while (v89 != v90);
                            v98 = v89;
                        }
                    L_b76:
                        *(uint64_u *)&local_118[40] = v85;
                        v100 = v98 >> 4;
                        v101 = v100;
                        v102 = v98 & 0xf;
                        for (;;) {
                            v103 = v100;
                            v104 = v103 * 144;
                            v105 = (void *)(v15 + v104);
                            v106 = *(uint128_t *)v105;
                            v107 = movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0));
                            v108 = v107 == 0 ? 16 : ctz32(v107);
                            if (v100 != v101) {
                                if (v108 == 0) break;
                                v109 = 0;
                                for (;;) {
                                    v110 = (uint64_t)v105 + (v109 << 3) + 16;
                                    v111 = (*(uint32_u *)v110 >> 7) & (uint32_t)(v87 - 1);
                                    if ((v101 < v111 ? (uint32_t)v87 : 0) + (v101 - v111) <= (v100 < v111 ? (uint32_t)v87 : 0) + (v100 - v111)) break;
                                    v109 = v109 + 1;
                                    if (v108 == v109) {
                                        v112 = v108;
                                        v85 = *(uint64_u *)&local_118[40];
                                        goto L_b88;
                                    }
                                }
                                v113 = v102;
                                v85 = *(uint64_u *)&local_118[40];
                                v114 = (void *)(v15 + (uint64_t)v101 * 144);
                                *(uint8_t *)(((char *)(v114)) + v113) = *(uint8_t *)(((char *)(v105)) + v109);
                                *(uint64_u *)(((char *)(v114)) + (v113 << 3) + 16) = *(uint64_u *)v110;
                                v15 = *(uint64_u *)&local_128[8];
                                v105 = (void *)(v15 + v104);
                                v115 = *(uint128_t *)v105;
                                v116 = movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0));
                                v112 = v116 == 0 ? 16 : ctz32(v116);
                            } else {
                                v112 = v108;
                                v109 = v102;
                            }
                            v117 = v112 - 1;
                            if (v117 != (uint32_t)v109) {
                                v118 = (uint32_t)v109;
                                *(uint8_t *)(((char *)(v105)) + v118) = *(uint8_t *)(((char *)(v105)) + v117);
                                *(uint64_u *)(((char *)(v105)) + (v118 << 3) + 16) = *(uint64_u *)(((char *)(v105)) + ((uint64_t)v117 << 3) + 16);
                                v15 = *(uint64_u *)&local_128[8];
                                v101 = v103;
                                v102 = v117;
                            } else {
                                v101 = v103;
                                v102 = v109;
                            }
                        L_b88:
                            if ((uint32_t)v112 != 16) break;
                            v119 = *(uint32_u *)local_128;
                            v100 = (v100 + 1) & (v119 - 1);
                            v87 = v119;
                        }
                        *(uint8_t *)(v102 + ((uint64_t)v101 * 144 + v15)) = 128;
                        *(uint32_u *)&local_128[4] = *(uint32_u *)&local_128[4] - 1;
                        v88 = *(uint32_u *)&local_138[4];
                        v12 = *(uint64_u *)&local_138[8];
                        v87 = *(uint32_u *)local_128;
                        v15 = *(uint64_u *)&local_128[8];
                    continue_b91:
                        v85 = v85 + 8;
                    } while (v85 != v12 + ((uint64_t)v88 << 3));
                }
                if (v12 != v85) {
                    v120 = v12;
                    for (;;) {
                    continue_b122:
                        v121 = *(uint32_u *)local_118;
                        if (v121 == 0) {
                            v122 = 0;
                            sub_141c72780(((struct s_1400598b0_0 *)(local_118)), v122 << 1);
                        } else {
                            v123 = *(uint64_u *)v120;
                            v124 = *(ptr_u *)&local_118[8];
                            v125 = (uint8_t)v123 & 0x7f;
                            v126 = (uint32_t)v123 >> 7;
                            for (;;) {
                                v127 = v126 & (v121 - 1);
                                v128 = ((char *)(v124)) + (uint64_t)v127 * 144;
                                v129 = *(uint128_t *)v128;
                                v130 = movemask8x16(v_eq8x16(v129, v_shuffle8x16((uint128_t)v125, (uint128_t)v125, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v130 != 0) {
                                    v131 = (uint16_t)v130;
                                    for (;;) {
                                        if (*(uint64_u *)(((char *)(v128)) + ((uint64_t)ctz32(v131) << 3) + 16) == v123) {
                                            v15 = v127;
                                            goto break_b137;
                                        }
                                        v132 = (v131 - 1) & v131;
                                        if (v132 == 0) break;
                                        v131 = v132;
                                    }
                                }
                                v133 = movemask8x16(v_select8x16(v129, v_neg8x16(v129), v129) & v_ne8x16(v129, 0));
                                if (v133 == 0) goto continue_142287615;
                                v134 = *(uint32_u *)&local_118[4];
                                if (v134 == v121 * 1392 / 100) {
                                    v135 = v134;
                                    sub_141c72780(((struct s_1400598b0_0 *)(local_118)), v135 << 1);
                                    goto continue_b122;
                                }
                                v136 = ctz32(v133);
                                v137 = v121 << 4;
                                v138 = (v127 << 4) | v136;
                                *(uint8_t *)(((char *)(v128)) + v136) = v125;
                                *(uint32_u *)&local_118[4] = v134 + 1;
                                if (v138 == v137) {
                                    v139 = v138;
                                } else {
                                    v139 = v138;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v124)) + (uint64_t)(v139 >> 4) * 144 + (v139 & 0xf)))) break;
                                        v140 = v139 + 1;
                                        if (v137 == v140) {
                                            v139 = v137;
                                            break;
                                        }
                                        v139 = v140;
                                    }
                                }
                                v15 = v139 & 0xf;
                                *(uint64_u *)(((char *)(v124)) + (uint64_t)(v139 >> 4) * 144 + (v15 << 3) + 16) = *(uint64_u *)v120;
                                break;
                            continue_142287615:
                                v126 = v127 + 1;
                            }
                        break_b137:
                            v120 = v120 + 8;
                            if (v120 == v85) break;
                        }
                    }
                }
                if (v12 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12,   &v15);
                    v12 = __clobbered_rcx;
                }
            }
            v13 = *(uint32_u *)&local_118[28];
            v16 = *(uint64_u *)&local_118[64];
            v14 = *(uint32_u *)&local_118[24] + 1;
        continue_b145:
            v141 = (uint32_t)v13 < v16;
            v12 = (v12 & 0xffffffffffffff00) | (uint8_t)v141;
            v142 = v14 < *(uint32_u *)&local_118[60];
            v15 = (v15 & 0xffffffffffffff00) | (uint8_t)v142;
        } while (v142 || v141);
        v143 = *(uint32_u *)local_128;
        v144 = *(ptr_u *)&local_128[8];
        *(ptr_u *)local_c8 = v144;
        *(ptr_u *)local_a0 = v144;
        v145 = v143 << 4;
        *(uint32_u *)&local_c8[8] = v145;
        *(uint32_u *)&local_c8[12] = v145;
        *(uint32_u *)&local_a0[8] = v145;
        if (v145 == 0) {
            v146 = v143;
            v147 = 0;
        } else {
            v147 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v144)) + (uint64_t)(v147 >> 4) * 144 + (v147 & 0xf)))) {
                    v146 = v143;
                    break;
                }
                v148 = v147 + 1;
                if (v145 == v148) {
                    v147 = v145;
                    v146 = v143;
                    break;
                }
                v147 = v148;
            }
        }
    } else {
        *(uint64_u *)local_a0 = 0;
        *(uint32_u *)&local_a0[8] = 0;
        *(uint128_t *)local_c8 = 0;
        v146 = 0;
        v144 = NULL;
        v147 = 0;
    }
    *(uint32_u *)&local_a0[12] = v147;
    sub_142287b60(((struct s_140070be0_0 *)(local_138)), ((struct s_140003fc0_36 *)(local_a0)), ((struct s_140057810_32 *)(local_c8)));
    v149 = *(uint32_u *)local_118;
    v150 = *(ptr_u *)&local_118[8];
    *(ptr_u *)local_88 = v150;
    *(ptr_u *)local_78 = v150;
    v151 = v149 << 4;
    *(uint32_u *)&local_88[8] = v151;
    *(uint32_u *)&local_88[12] = v151;
    *(uint32_u *)&local_78[8] = v151;
    if (v151 == 0) {
        v152 = 0;
    } else {
        v152 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v150)) + (uint64_t)(v152 >> 4) * 144 + (v152 & 0xf)))) break;
            v153 = v152 + 1;
            if (v151 == v153) {
                v152 = v151;
                break;
            }
            v152 = v153;
        }
    }
    *(uint32_u *)&local_78[12] = v152;
    sub_142287b60(((struct s_140070be0_0 *)(local_b0)), ((struct s_140003fc0_36 *)(local_78)), ((struct s_140057810_32 *)(local_88)));
    v154 = *(uint32_u *)&local_138[4];
    if (v154 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)&local_118[16])), *(uint64_u *)&local_118[48]);
    } else {
        v155 = ((struct class_14619ba30 *)(*(ptr_u *)&local_118[16]));
        v156 = *(uint64_u *)&local_118[48];
        sub_142287d90(v155->f0x10_32, ((void *)(v155->f0x18_64)), ((void *)(v156)), v154);
        v157 = *(uint32_u *)&local_138[4];
        v158 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_118[32]));
        *(uint64_u *)local_68 = *(uint64_u *)&local_138[8];
        *(uint32_u *)&local_68[8] = v157;
        sub_142287dc0(((struct class_14619b6d0 *)(v155)), local_68, ((void *)(v156)), v158);
    }
    v159 = *(uint32_u *)&local_b0[4];
    if (v159 == 0) {
        sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)&local_118[16])), *(uint64_u *)&local_118[48]);
    } else {
        sub_142288540(((struct class_14619ba30 *)(*(uint64_u *)&local_118[16])), ((void *)(*(uint64_u *)&local_b0[8])), v159, ((void *)(*(uint64_u *)&local_118[48])), *(uint64_u *)&local_118[32]);
    }
    *(uint32_u *)&local_b0[4] = 0;
    v160 = *(uint64_u *)&local_b0[8];
    if (v160 != 0) {
        sub_144d9c130(v160);
    }
    *(uint32_u *)&local_138[4] = 0;
    v161 = *(uint64_u *)&local_138[8];
    if (v161 != 0) {
        sub_144d9c130(v161);
    }
    if (v146 != 0) {
        v162 = v146;
        v163 = 0;
        do {
            v164 = ((char *)(v144)) + v163;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = ((char *)(v164)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = ((char *)(v164)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = ((char *)(v164)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = ((char *)(v164)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = ((char *)(v164)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = ((char *)(v164)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = ((char *)(v164)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = ((char *)(v164)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = ((char *)(v164)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = ((char *)(v164)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = ((char *)(v164)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = ((char *)(v164)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = ((char *)(v164)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = ((char *)(v164)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = ((char *)(v164)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v163 = v163 + 144;
        } while ((v162 << 4) + (v162 << 7) != v163);
    }
    if (v144 != NULL) {
        sub_144d9c130(((uint64_t)(v144)));
    }
    if (v149 != 0) {
        v180 = 0;
        do {
            v181 = ((char *)(v150)) + v180;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = ((char *)(v181)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = ((char *)(v181)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = ((char *)(v181)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = ((char *)(v181)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = ((char *)(v181)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = ((char *)(v181)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = ((char *)(v181)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = ((char *)(v181)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = ((char *)(v181)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = ((char *)(v181)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = ((char *)(v181)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = ((char *)(v181)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = ((char *)(v181)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = ((char *)(v181)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = ((char *)(v181)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v180 = v180 + 144;
        } while (((uint64_t)v149 << 4) + ((uint64_t)v149 << 7) != v180);
    }
    if (v150 != NULL) {
        sub_144d9c130(((uint64_t)(v150)));
    }
    return;
}

void sub_142287b20(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    sub_142289c60((a4 & 1) != 0 ? a3 : 1, a1, a2); return;
}

void sub_142287b40(uint64_t a1, struct s_142289390_2 *a2, uint32_t a3, uint8_t a4)
{
    sub_142289390((a4 & 1) != 0 ? a3 : 1, a1, a2); return;
}

struct s_142287b60_0 *sub_142287b60(struct s_142287b60_0 *a1, struct s_142287b60_1 *a2, struct s_142287b60_2 *a3)
{
    void *v1, *v4, *v19;
    uint32_t v2, v3, v10, v13, v14, v15, v16, v17, v20, v21, v22, v24;
    uint64_t v5, v6, v7, v8, v9, v11, v12, v18, v23;

    *(uint128_u *)a1 = 0;
    v1 = (void *)a3->f0x0_64;
    v2 = a2->f0xc_32;
    v3 = a3->f0xc_32;
    v4 = (void *)a2->f0x0_64;
    v5 = v3 & 0xf;
    v6 = v3 >> 4;
    v7 = v2 >> 4;
    v8 = v2 & 0xf;
    v9 = v6 * 144 + (uint64_t)v1 + (v5 << 3);
    if (v7 * 144 + (uint64_t)v4 + (v8 << 3) == v9) {
        v10 = v2;
        v11 = 0;
        v12 = 0;
    } else {
        v13 = a2->f0x8_32;
        v14 = v2;
        v12 = 0;
        do {
            if (v14 == v13) {
                v15 = v13;
                goto continue_b10;
            }
            v15 = v14 + 1;
            for (;;) {
                if (v15 >= v13) {
                    if (v15 == v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 144 + (v15 & 0xf)))) goto continue_b10;
                v15 = v15 + 1;
            }
            v15 = v13;
        continue_b10:
            v12 = v12 + 1;
            v14 = v15;
        } while ((uint64_t)(v14 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v14 & 0xf) << 3) + 16 != v9 + 16);
        if ((uint32_t)v12 == 0) {
            v10 = v2;
            v11 = 0;
            v12 = 0;
        } else {
            v11 = sub_144d9c140(8, (uint64_t)(uint32_t)v12 << 3);
            a1->f0x8_64 = v11;
            if (v11 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v12;
            v16 = a2->f0xc_32;
            v17 = a3->f0xc_32;
            v7 = v16 >> 4;
            v6 = v17 >> 4;
            v4 = (void *)a2->f0x0_64;
            v1 = (void *)a3->f0x0_64;
            v8 = v16 & 0xf;
            v5 = v17 & 0xf;
            v10 = v16;
        }
    }
    v18 = v7 * 144 + (uint64_t)v4 + (v8 << 3);
    if (v18 == v6 * 144 + (uint64_t)v1 + (v5 << 3)) {
        a1->f0x4_32 = v12;
        return a1;
    }
    v19 = (void *)(v18 + 16);
    do {
        v20 = a2->f0x8_32;
        if (v10 == v20) goto continue_142287d12;
        for (;;) {
            v21 = v10 + 1;
            a2->f0xc_32 = v21;
            if (v21 >= v20) {
                if (v21 == v20) break;
                v10 = v21;
            } else {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) break;
                v10 = v21;
            }
        }
    continue_142287d12:
        *(uint64_u *)v11 = *(uint64_u *)v19;
        v22 = a2->f0xc_32;
        v4 = (void *)a2->f0x0_64;
        v23 = (uint64_t)(v22 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v22 & 0xf) << 3);
        v24 = a3->f0xc_32;
        v10 = v22;
        v19 = (void *)(v23 + 16);
        v11 = v11 + 8;
    } while (v23 != (uint64_t)(v24 >> 4) * 144 + a3->f0x0_64 + ((uint64_t)(v24 & 0xf) << 3));
    a1->f0x4_32 = v12;
    return a1;
}

void sub_142287d90(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    struct s_142287d90_32 *v1;

    v1 = (struct s_142287d90_32 *)sub_14227f370(a1, a2, ((uint64_t)(a3)));
    if (v1->f0x4_32 != a4) {
        v1->f0x4_32 = a4;
        v1->f0x0_32 = 0;
        v1->f0xe_8 = 0;
    }
    return;
}

void sub_142287dc0(struct s_142287dc0_0 *a1, void *a2, void *a3, struct s_142287dc0_3 *a4)
{
    struct s_142287dc0_32 *v1;
    uint32_t v2, v3, v4, v7, v10, v11, v12, v13, v15, v16, v18, v19, v22, v23, v24, v25, v26, v27, v28,
        v29, v33, v34, v37, v38, v41, v42, v43, v44, v45, v46, v47, v53, v54, v57, v62, v63, v66, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v84, v85, v87, v90, v91, v97, v98;
    uint64_t v5, v6, v8, v30, v31, v48, v49, v50, v55, v56, v58, v59, v60, v64, v65, v67, v79, v81, v89,
        v92, v93, v95, v99, v102, v103, v104, v106;
    void *v9, *v14, *v20, *v32, *v35, *v39, *v51, *v80, *v82, *v88, *v94, *v100, *v101, *v105;
    uint128_t v17, v21, v36, v40, v52, v61, v83, v96;
    struct s_142287dc0_33 *v86;
    uint8_t local_c8[8];
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a4[76];

    v1 = (struct s_142287dc0_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((uint64_t)(a3)));
    QueryPerformanceCounter(local_b0);
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    if (v2 >= v3) {
        v4 = v2;
        v5 = v3;
        v1->f0xe_8 = v4 == (uint32_t)v5;
        return;
    }
    *(uint64_u *)&local_a4[28] = 0;
    *(ptr_u *)&local_a4[12] = a2;
    local_b8 = (uint64_t)a1;
    *(ptr_u *)&local_a4[44] = v1;
    *(ptr_u *)&local_a4[36] = a4;
    *(uint64_u *)&local_a4[60] = *(uint64_u *)local_b0;
    v6 = v2;
    do {
        if (a4->f0x7f_8 == 1) {
            if ((uint8_t)sub_144f862f0() == 0) {
                QueryPerformanceCounter(local_b0);
                *(uint64_u *)&local_a4[28] = *(uint64_u *)&local_a4[28] - *(uint64_u *)&local_a4[60] + *(uint64_u *)local_b0;
            }
        }
        v7 = v1->f0x0_32;
        if ((float)*(int64_u *)&local_a4[28] * *(float_u *)&g_149e4f5c4 > 500.0f) {
            v4 = v7;
            v5 = v1->f0x4_32;
            v1->f0xe_8 = v4 == (uint32_t)v5;
            return;
        }
        v1->f0x0_32 = v7 + 1;
        v8 = *(uint64_u *)(*(uint64_u *)a2 + (v6 << 3));
        v9 = (void *)a1->f0x0_64;
        *(uint64_u *)&local_a4[68] = v8;
        VTCALL(v9, 11)(a1, local_b0, v8, 1);
        v10 = *(uint32_u *)local_b0;
        if ((~v10 & 0x3fffff) == 0) goto continue_b74;
        VCALL(a1, 14)(a1, local_a4, v10);
        v11 = *(uint32_u *)local_a4;
        v12 = v11 & 0xfffffff;
        if (v12 == 0xfffffff) goto continue_b74;
        v13 = a1->f0x20_32;
        v14 = (void *)a1->f0x28_64;
        if (v13 == 0) {
            v15 = v13 << 4;
            v16 = v15;
        } else {
            v17 = (uint8_t)v11 & 0x7f;
            v18 = v12 >> 7;
            for (;;) {
                v19 = v18 & (v13 - 1);
                v20 = ((char *)(v14)) + (uint64_t)v19 * 528;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        v25 = *(uint32_u *)(((char *)(v20)) + 16 + (v24 << 5)) & 0xfffffff;
                        if (((v25 != 0xfffffff) & (v12 == v25)) == 0) goto continue_142287f69;
                        a2 = *(ptr_u *)&local_a4[12];
                        v26 = v24 | (v19 << 4);
                        if (v26 == -1) {
                            v15 = v13 << 4;
                            v16 = v15;
                            goto L_b24;
                        }
                        v27 = v13 << 4;
                        if (v26 == v27) {
                            v16 = v26;
                            v15 = v26;
                            goto L_b24;
                        }
                        v16 = v26;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) {
                                v15 = v27;
                                goto L_b24;
                            }
                            v28 = v16 + 1;
                            if (v27 == v28) {
                                v15 = v27;
                                v16 = v15;
                                goto L_b24;
                            }
                            v16 = v28;
                        }
                    continue_142287f69:
                        v29 = (v23 - 1) & v23;
                        v23 = v29;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                    a2 = *(ptr_u *)&local_a4[12];
                    break;
                }
                v18 = v19 + 1;
            }
            v15 = v13 << 4;
            v16 = v15;
        }
    L_b24:
        v30 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5);
        if (v30 == (uint64_t)(v13 & 0xfffffff) * 528) goto continue_b74;
        v31 = v30 + 16;
        local_bc = v15;
        *(uint64_u *)&local_a4[20] = v6;
        v32 = ((char *)(v14)) + v31;
        v33 = *(uint32_u *)(((char *)(v32)) + 8);
        if (v33 != 0) {
            v34 = a4->f0x4_32;
            v35 = *(ptr_u *)(((char *)(v32)) + 16);
            *(ptr_u *)local_c8 = v14;
            v36 = (uint8_t)v34 & 0x7f;
            v37 = v34 >> 7;
            for (;;) {
                v38 = v37 & (v33 - 1);
                v39 = ((char *)(v35)) + (uint64_t)v38 * 80;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v41 != 0) {
                    v42 = (uint16_t)v41;
                    do {
                        v43 = ctz32(v42);
                        if (*(uint32_u *)(((char *)(v39)) + ((uint64_t)v43 << 2) + 16) != v34) goto continue_142288097;
                        a1 = (struct s_142287dc0_0 *)local_b8;
                        v44 = (v38 << 4) | v43;
                        if (v44 == -1) {
                            v14 = *(ptr_u *)local_c8;
                            goto break_b49;
                        }
                        v45 = v44 >> 4;
                        *(uint64_u *)&local_a4[4] = v31;
                        v46 = v45;
                        v47 = v43 & 0xf;
                        v48 = v33;
                        for (;;) {
                            v49 = v45;
                            v50 = v49 * 80;
                            v51 = ((char *)(v35)) + v50;
                            v52 = *(uint128_t *)v51;
                            v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                            v54 = v53 == 0 ? 16 : ctz32(v53);
                            if (v45 != v46) {
                                if (v54 == 0) break;
                                *(ptr_u *)&local_a4[52] = v35;
                                v55 = 0;
                                for (;;) {
                                    v56 = (uint64_t)v51 + (v55 << 2) + 16;
                                    v57 = (*(uint32_u *)v56 >> 7) & (uint32_t)(v48 + 0x1ffffff);
                                    if (v46 - v57 + (v46 < v57 ? (uint32_t)v48 : 0) <= (v45 < v57 ? (uint32_t)v48 : 0) + (v45 - v57)) break;
                                    v55 = v55 + 1;
                                    if (v54 == v55) {
                                        v58 = v54;
                                        v31 = *(uint64_u *)&local_a4[4];
                                        v35 = *(ptr_u *)&local_a4[52];
                                        a1 = (struct s_142287dc0_0 *)local_b8;
                                        v6 = *(uint64_u *)&local_a4[20];
                                        goto L_b46;
                                    }
                                }
                                v59 = v47;
                                a1 = (struct s_142287dc0_0 *)local_b8;
                                v6 = *(uint64_u *)&local_a4[20];
                                v60 = *(uint64_u *)&local_a4[52] + (uint64_t)v46 * 80;
                                *(uint8_t *)(v59 + v60) = *(uint8_t *)(((char *)(v51)) + v55);
                                *(uint32_u *)(v60 + (v59 << 2) + 16) = *(uint32_u *)v56;
                                v31 = *(uint64_u *)&local_a4[4];
                                v35 = *(ptr_u *)(*(uint64_u *)local_c8 + v31 + 16);
                                v51 = ((char *)(v35)) + v50;
                                v61 = *(uint128_t *)v51;
                                v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                v58 = v62 == 0 ? 16 : ctz32(v62);
                            } else {
                                v58 = v54;
                                v55 = v47;
                            }
                            v63 = v58 - 1;
                            if (v63 != (uint32_t)v55) {
                                v64 = (uint32_t)v55;
                                *(uint8_t *)(((char *)(v51)) + v64) = *(uint8_t *)(((char *)(v51)) + v63);
                                v65 = *(uint64_u *)local_c8;
                                *(uint32_u *)(((char *)(v51)) + (v64 << 2) + 16) = *(uint32_u *)(((char *)(v51)) + ((uint64_t)v63 << 2) + 16);
                                v31 = *(uint64_u *)&local_a4[4];
                                v35 = *(ptr_u *)(v65 + v31 + 16);
                                v46 = v49;
                                v47 = v63;
                            } else {
                                v46 = v49;
                                v47 = v55;
                            }
                        L_b46:
                            if ((uint32_t)v58 != 16) break;
                            v66 = *(uint32_u *)(*(uint64_u *)local_c8 + v31 + 8);
                            v45 = (v45 + 1) & (v66 - 1);
                            v48 = v66;
                        }
                        v14 = *(ptr_u *)local_c8;
                        v1 = ((struct s_142287d90_32 *)(*(ptr_u *)&local_a4[44]));
                        a4 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_a4[36]));
                        *(uint8_t *)(((char *)(v35)) + (uint64_t)v46 * 80 + v47) = 128;
                        v67 = (uint64_t)v14 + v31 + 12;
                        *(uint32_u *)v67 = *(uint32_u *)v67 - 1;
                        goto break_b49;
                    continue_142288097:
                        v68 = (v42 - 1) & v42;
                        v42 = v68;
                    } while (v42 != 0);
                }
                if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
                    v14 = *(ptr_u *)local_c8;
                    a1 = (struct s_142287dc0_0 *)local_b8;
                    break;
                }
                v37 = v38 + 1;
            }
        }
    break_b49:
        v69 = *(uint32_u *)(((char *)(v14)) + v31 + 12);
        if (v69 != 0) {
            v70 = v69;
        } else {
            v71 = local_bc;
            *(uint32_u *)local_c8 = v69;
            if (v16 == v71) {
                v72 = v71;
                v73 = v72 >> 4;
                v74 = v73;
                v75 = v72 & 0xf;
            } else {
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) goto continue_1422882b3;
                    v76 = v16;
                    v73 = v76 >> 4;
                    v74 = v73;
                    v75 = v76 & 0xf;
                    goto L_b56;
                continue_1422882b3:
                    v77 = v16 + 1;
                    v16 = v77;
                } while (v71 != v16);
                v78 = v71;
                v73 = v78 >> 4;
                v74 = v73;
                v75 = v78 & 0xf;
            }
            for (;;) {
            L_b56:
                v79 = v73;
                v80 = (void *)a1->f0x28_64;
                v81 = v79 * 528;
                v82 = ((char *)(v80)) + v81;
                v83 = *(uint128_t *)v82;
                v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                v85 = v84 == 0 ? 16 : ctz32(v84);
                if (v73 != v74) {
                    if (v85 == 0) break;
                    v86 = (struct s_142287dc0_33 *)local_b8;
                    local_bc = v75;
                    v87 = v86->f0x20_32;
                    v88 = ((char *)(v82)) + 16;
                    v89 = 0;
                    for (;;) {
                        v90 = *(uint32_u *)v88 & 0xfffffff;
                        v91 = (v90 == 0xfffffff ? 0x1ffffff : v90 >> 7) & (v87 - 1);
                        if (v74 - v91 + (v74 < v91 ? v87 : 0) <= (v73 < v91 ? v87 : 0) + (v73 - v91)) break;
                        v89 = v89 + 1;
                        if (v85 == v89) {
                            v92 = v85;
                            a1 = (struct s_142287dc0_0 *)local_b8;
                            v75 = local_bc;
                            goto L_b67;
                        }
                        v88 = ((char *)(v88)) + 32;
                    }
                    v93 = local_bc;
                    v94 = ((char *)(v80)) + (uint64_t)v74 * 528;
                    *(uint8_t *)(((char *)(v94)) + v93) = *(uint8_t *)(((char *)(v82)) + v89);
                    v95 = (v93 << 5) + (uint64_t)v94;
                    *(uint32_u *)(v95 + 16) = *(uint32_u *)v88;
                    sub_141c9ae40(((struct s_14016dd30_0 *)(v95 + 24)), ((struct s_140003fc0_0 *)(((char *)(v88)) + 8)));
                    sub_144fefc00(((void *)(v95 + 40)), ((char *)(v88)) + 24);
                    a1 = (struct s_142287dc0_0 *)local_b8;
                    v82 = (void *)(a1->f0x28_64 + v81);
                    v96 = *(uint128_t *)v82;
                    v97 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                    v92 = v97 == 0 ? 16 : ctz32(v97);
                } else {
                    v92 = v85;
                    v89 = v75;
                }
                v98 = v92 - 1;
                if (v98 != (uint32_t)v89) {
                    v99 = (uint32_t)v89;
                    v100 = ((char *)(v82)) + ((uint64_t)v98 << 5);
                    *(uint8_t *)(((char *)(v82)) + v99) = *(uint8_t *)(((char *)(v82)) + v98);
                    v101 = ((char *)(v82)) + (v99 << 5);
                    *(uint32_u *)(((char *)(v101)) + 16) = *(uint32_u *)(((char *)(v100)) + 16);
                    sub_141c9ae40(((struct s_14016dd30_0 *)(((char *)(v101)) + 24)), ((struct s_140003fc0_0 *)(((char *)(v100)) + 24)));
                    sub_144fefc00(((char *)(v101)) + 40, ((char *)(v100)) + 40);
                    v74 = v79;
                    v75 = v98;
                } else {
                    v74 = v79;
                    v75 = v89;
                }
            L_b67:
                v6 = *(uint64_u *)&local_a4[20];
                if ((uint32_t)v92 != 16) {
                    v80 = (void *)a1->f0x28_64;
                    break;
                }
                v73 = (v73 + 1) & (a1->f0x20_32 - 1);
            }
            v102 = v75;
            v103 = (uint64_t)v74 * 528 + (uint64_t)v80;
            *(uint8_t *)(v102 + v103) = 128;
            v104 = (v102 << 5) + v103;
            sub_144fefc30(((void *)(v104 + 40)));
            sub_140c99be0(((struct s_14016dd30_0 *)(v104 + 24)));
            v105 = (void *)(v104 + 32);
            v106 = *(uint64_u *)v105;
            if (v106 != 0) {
                sub_144d9c130(v106);
            }
            a1 = (struct s_142287dc0_0 *)local_b8;
            v1 = ((struct s_142287d90_32 *)(*(ptr_u *)&local_a4[44]));
            a4 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_a4[36]));
            *(uint64_u *)v105 = 0;
            v70 = *(uint32_u *)local_c8;
            a1->f0x24_32 = a1->f0x24_32 - 1;
        }
        VCALL(a1, 16)(a1, *(uint64_u *)&local_a4[68], *(uint32_u *)local_a4, v70 == 0, a4);
        a2 = *(ptr_u *)&local_a4[12];
    continue_b74:
        v5 = v1->f0x4_32;
        v6 = v6 + 1;
    } while (v6 < v5);
    v4 = v1->f0x0_32;
    v1->f0xe_8 = v4 == (uint32_t)v5;
    return;
}

void sub_142288540(struct s_142288540_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_142288540_32 *v1, *v11;
    void *v2, *v5, *v7, *v12, *v19, *v23, *v33, *v44, *v54, *v71, *v73, *v74, *v75, *v80, *v89, *v90,
        *v93, *v94, *v105, *v108, *v109, *v111, *v114, *v119, *v123, *v124, *v125, *v128, *v129, *v130,
        *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v151,
        *v154;
    uint32_t v3, v4, v8, v9, v10, v14, v18, v22, v24, v25, v26, v27, v28, v30, v32, v35, v36, v37, v38,
        v39, v40, v41, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v61,
        v76, v77, v78, v79, v81, v85, v88, v91, v92, v95, v107, v113, v115, v116, v121, v126, v146, v147,
        v148, v153;
    uint64_t v6, v13, v15, v20, v21, v42, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v82,
        v83, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v110, v112, v117, v118, v122, v127,
        v144, v145, v149, v150;
    uint8_t v16, v17, v31, v87, v152, v155, v156;
    bool v29;
    uint128_t v34, v84, v120;
    uint16_t v86;
    uint8_t local_14d;
    uint8_t local_14c[28];
    uint8_t local_12c[32];
    uint32_t local_10c;
    uint8_t local_108[128];
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = (struct s_142288540_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((uint64_t)(a4)));
    if (a3 != 0) {
        *(ptr_u *)&local_108[40] = v1;
        *(ptr_u *)&local_12c[12] = a1;
        *(ptr_u *)&local_12c[4] = v1;
        *(ptr_u *)&local_108[72] = ((char *)(a2)) + ((uint64_t)a3 << 3);
        v2 = ((char *)((void *)a1)) + 48;
        *(ptr_u *)&local_108[48] = v2;
        *(uint32_u *)&local_14c[4] = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        do {
            v6 = *(uint64_u *)a2;
            v7 = (void *)a1->f0x0_64;
            *(uint64_u *)&local_14c[20] = v6;
            VTCALL(v7, 11)(a1, &local_10c, v6, 0);
            v8 = local_10c;
            v9 = ~v8;
            if ((v9 & 0x3fffff) != 0) {
                VCALL(a1, 14)(a1, local_14c, v8);
                v10 = *(uint32_u *)local_14c;
                if ((~v10 & 0xfffffff) == 0) {
                    v11 = (struct s_142288540_32 *)(uint64_t)v4;
                } else {
                    if ((uint8_t)VCALL(a1, 13)(a1, v10)   != 0) {
                        if (v3 != v4) {
                            *(uint64_u *)&local_108[24] = v4;
                            v12 = v5;
                        } else {
                            v13 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                            *(uint64_u *)&local_108[24] = v13;
                            v12 = (void *)sub_144d9c140(4, v13 << 2);
                            if (v4 != 0) {
                                memcpy(v12, v5, (uint64_t)v4 << 2);
                            }
                            if (v5 != NULL) {
                                sub_144d9c130(((uint64_t)(v5)));
                            }
                        }
                        v14 = *(uint32_u *)local_14c;
                        v15 = *(uint64_u *)&local_14c[20];
                        *(ptr_u *)&local_108[56] = v12;
                        *(ptr_u *)&local_108[64] = a2;
                        *(uint32_u *)(((char *)(v12)) + ((uint64_t)v3 << 2)) = v14;
                        v16 = (uint8_t)VCALL(a1, 12)(a1, v14, v15, v1);
                        local_14d = v16;
                        if (v16 == 0) {
                            v17 = *(uint8_t *)(a5 + 118);
                            sub_142289050(((struct s_140003fc0_0 *)(*(uint64_u *)&local_108[48])), ((struct s_1400155c0_1 *)(local_108)), local_14c);
                            v18 = *(uint32_u *)&local_108[12];
                            v19 = *(ptr_u *)local_108;
                            v20 = v18 & 0xf;
                            v21 = v18 >> 4;
                            if (*(uint8_t *)&local_108[16] == 1) {
                                *(uint32_u *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 16) = *(uint32_u *)local_14c;
                            }
                            *(uint8_t *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 20) = v17;
                            v22 = 0;
                        } else {
                            *(uint32_u *)&local_14c[8] = v3;
                            for (;;) {
                                v23 = (void *)a1->f0x28_64;
                                v24 = a1->f0x20_32;
                                *(ptr_u *)&local_14c[12] = v23;
                                if (v24 == 0) {
                                    v25 = 0;
                                    v26 = 0;
                                } else {
                                    v27 = v24 - 1;
                                    v28 = *(uint32_u *)local_14c & 0xfffffff;
                                    v29 = v28 == 0xfffffff;
                                    v30 = v29 ? 0xffffffff : v28;
                                    v31 = (uint8_t)v30 & 0x7f;
                                    v32 = (v30 >> 7) & v27;
                                    for (;;) {
                                        v33 = ((char *)(v23)) + (uint64_t)v32 * 528;
                                        v34 = *(uint128_t *)v33;
                                        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v35 != 0) {
                                            v36 = (uint16_t)v35;
                                            do {
                                                v37 = ctz32(v36);
                                                v38 = *(uint32_u *)(((char *)(v33)) + 16 + (v37 << 5)) & 0xfffffff;
                                                if ((uint8_t)(v38 != 0xfffffff ? (uint32_t)((v28 == v38) & (v28 != 0xfffffff)) : (uint32_t)v29) != 1) goto continue_1422887a4;
                                                v39 = v24 << 4;
                                                v40 = v37 | (v32 << 4);
                                                if (v40 == v39) {
                                                    v41 = v39;
                                                    a1 = ((struct class_14619ba30 *)(*(ptr_u *)&local_12c[12]));
                                                    v3 = *(uint32_u *)&local_14c[8];
                                                    v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                    v42 = v41 >> 4;
                                                    v43 = v41 & 0xf;
                                                    goto break_b109;
                                                }
                                                v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                a1 = ((struct class_14619ba30 *)(*(ptr_u *)&local_12c[12]));
                                                v44 = *(ptr_u *)&local_14c[12];
                                                v3 = *(uint32_u *)&local_14c[8];
                                                v45 = v40;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v45 >> 4) * 528 + (v45 & 0xf)))) goto continue_142288d8d;
                                                    v46 = v45;
                                                    v42 = v46 >> 4;
                                                    v43 = v46 & 0xf;
                                                    goto break_b109;
                                                continue_142288d8d:
                                                    v47 = v45 + 1;
                                                    v45 = v47;
                                                } while (v39 != v45);
                                                v48 = v39;
                                                v42 = v48 >> 4;
                                                v43 = v48 & 0xf;
                                                goto break_b109;
                                            continue_1422887a4:
                                                v49 = (v36 - 1) & v36;
                                                v36 = v49;
                                            } while (v36 != 0);
                                        }
                                        v50 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                        if (v50 != 0) break;
                                        v32 = (v32 + 1) & v27;
                                        v23 = *(ptr_u *)&local_14c[12];
                                    }
                                    a1 = ((struct class_14619ba30 *)(*(ptr_u *)&local_12c[12]));
                                    v3 = *(uint32_u *)&local_14c[8];
                                    v51 = a1->f0x24_32;
                                    if (v51 != v24 * 1392 / 100) {
                                        v52 = ctz32(v50);
                                        *(uint8_t *)(((char *)(v33)) + v52) = v31;
                                        a1->f0x24_32 = a1->f0x24_32 + 1;
                                        v53 = (v32 << 4) | v52;
                                        v54 = (void *)a1->f0x28_64;
                                        v55 = a1->f0x20_32 << 4;
                                        if (v53 != v55) {
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                            v56 = v53;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v56 >> 4) * 528 + (v56 & 0xf)))) break;
                                                v57 = v56 + 1;
                                                if (v55 == v57) {
                                                    v56 = v55;
                                                    break;
                                                }
                                                v56 = v57;
                                            }
                                        } else {
                                            v56 = v53;
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                        }
                                        v58 = *(uint32_u *)local_14c;
                                        v59 = v56 & 0xf;
                                        *(ptr_u *)&local_14c[12] = v54;
                                        v42 = v56 >> 4;
                                        v60 = (v59 << 5) + (v42 * 528 + (uint64_t)v54);
                                        *(uint32_u *)(v60 + 16) = v58;
                                        *(uint128_u *)(v60 + 24) = 0;
                                        *(uint32_u *)(v60 + 40) = 0xfffffff;
                                        v43 = v59;
                                        break;
                                    }
                                    v25 = v51;
                                    v26 = v24;
                                }
                                v61 = v25 << 1;
                                v62 = mulhi_u64((uint64_t)(v61 < 17 ? 16 : v61) * 100 + 86, 0x2f149902f149903) - 1;
                                v63 = (v62 >> 1) | v62;
                                v64 = (v63 >> 2) | v63;
                                v65 = (v64 >> 4) | v64;
                                v66 = (v65 >> 8) | v65;
                                v67 = ((v66 >> 16) | v66) + 1;
                                v68 = (v67 >> 4) * 528;
                                v69 = sub_144d9c140(16, v68);
                                a1->f0x28_64 = v69;
                                a1->f0x20_32 = (uint32_t)(v67 >> 4);
                                v70 = 0;
                                do {
                                    *(uint64_u *)(v69 + v70) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v69 + v70))) + 8) = 0x8080808080808080;
                                    v70 = v70 + 528;
                                } while (v68 != v70);
                                if (v26 != 0) {
                                    v71 = *(ptr_u *)&local_14c[12];
                                    *(ptr_u *)&local_108[80] = ((char *)(v71)) + (uint64_t)v26 * 528;
                                    do {
                                        *(ptr_u *)&local_108[96] = v71;
                                        *(ptr_u *)&local_108[88] = ((char *)(v71)) + 16;
                                        v72 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v71)) + v72))) goto continue_b32;
                                            v73 = *(ptr_u *)&local_108[88];
                                            *(uint64_u *)&local_108[120] = v72;
                                            v74 = ((char *)(v73)) + (v72 << 5);
                                            v75 = ((char *)(v74)) + 8;
                                            v76 = *(uint32_u *)v74;
                                            *(ptr_u *)&local_108[104] = v75;
                                            v77 = v76 & 0xfffffff;
                                            v78 = a1->f0x20_32;
                                            v79 = v77 == 0xfffffff ? 0xffffffff : v77;
                                            *(uint32_u *)&local_12c[24] = ((uint64_t)v79 & 0xffffffffffffff00) | ((uint8_t)v79 & 0x7f);
                                            v80 = ((char *)(v74)) + 12;
                                            *(ptr_u *)&local_108[32] = v80;
                                            *(ptr_u *)&local_108[112] = ((char *)(v74)) + 24;
                                            v81 = (v78 - 1) & (v79 >> 7);
                                            v82 = v78;
                                            do {
                                                v83 = a1->f0x28_64 + (uint64_t)v81 * 528;
                                                v84 = *(uint128_t *)v83;
                                                v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                                if (v85 == 0) {
                                                    v86 = v85;
                                                    goto continue_b93;
                                                }
                                                v87 = *(uint32_u *)&local_12c[24];
                                                v88 = ctz32(v85);
                                                *(uint32_u *)&local_12c[28] = v85;
                                                *(uint8_t *)(v83 + v88) = v87;
                                                v89 = (void *)(v83 + (v88 << 5));
                                                *(uint32_u *)(((char *)(v89)) + 16) = *(uint32_u *)v74;
                                                v90 = ((char *)(v89)) + 24;
                                                *(uint128_u *)v90 = 0;
                                                v91 = *(uint32_u *)v80;
                                                v92 = *(uint32_u *)v75;
                                                if ((((v92 & 0xfffffff) == 0) & (v91 != 0)) != 1) {
                                                    *(uint32_u *)v90 = v92;
                                                    *(uint32_u *)(((char *)(v89)) + 28) = v91;
                                                    *(uint32_u *)v80 = 0;
                                                    v93 = ((char *)(v74)) + 16;
                                                    *(uint64_u *)(((char *)(v89)) + 32) = *(uint64_u *)v93;
                                                    v94 = *(ptr_u *)&local_108[104];
                                                    *(uint64_u *)v93 = 0;
                                                } else {
                                                    if (v91 < 14) {
                                                        v95 = 1;
                                                    } else {
                                                        v96 = mulhi_u64((uint64_t)v91 * 100 + 86, 0x2f149902f149903) - 1;
                                                        v97 = (v96 >> 1) | v96;
                                                        v98 = (v97 >> 2) | v97;
                                                        v99 = (v98 >> 4) | v98;
                                                        v100 = (v99 >> 8) | v99;
                                                        v101 = (v100 >> 16) | v100;
                                                        v95 = (((v101 >> 32) | v101) + 1) >> 4;
                                                    }
                                                    v102 = v95;
                                                    v103 = (v102 << 4) + (v102 << 6);
                                                    v104 = sub_144d9c140(16, v103);
                                                    v105 = ((char *)(v89)) + 32;
                                                    *(uint64_u *)v105 = v104;
                                                    if (v104 == 0) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v90 = v95;
                                                    v106 = 0;
                                                    do {
                                                        *(uint64_u *)(v104 + v106) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v104 + v106))) + 8) = 0x8080808080808080;
                                                        v106 = v106 + 80;
                                                    } while (v103 != v106);
                                                    v107 = *(uint32_u *)v75;
                                                    a1 = ((struct class_14619ba30 *)(*(ptr_u *)&local_12c[12]));
                                                    v71 = *(ptr_u *)&local_108[96];
                                                    if (v107 != 0) {
                                                        v108 = *(ptr_u *)(((char *)(v74)) + 16);
                                                        v109 = v108;
                                                        do {
                                                            v110 = 0;
                                                            do {
                                                                v111 = ((char *)(v109)) + v110;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v111)) goto continue_b50;
                                                                v112 = (uint64_t)v109 + (v110 << 2) + 16;
                                                                v113 = *(uint32_u *)v112;
                                                                v114 = *(ptr_u *)v105;
                                                                v115 = *(uint32_u *)v90 - 1;
                                                                v116 = (v113 >> 7) & v115;
                                                                v117 = v116 * 80;
                                                                v118 = v116;
                                                                for (;;) {
                                                                    v119 = ((char *)(v114)) + v117;
                                                                    v120 = *(uint128_t *)v119;
                                                                    v121 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                                                                    if (v121 != 0) break;
                                                                    v118 = ((uint32_t)v118 + 1) & v115;
                                                                    v117 = v118 * 80;
                                                                }
                                                                v122 = ctz32(v121);
                                                                *(uint8_t *)(((char *)(v119)) + v122) = (uint8_t)v113 & 0x7f;
                                                                *(uint32_u *)(((char *)(v119)) + (v122 << 2) + 16) = *(uint32_u *)v112;
                                                                *(uint8_t *)v111 = 128;
                                                            continue_b50:
                                                                v110 = v110 + 1;
                                                            } while (v110 != 16);
                                                            v109 = ((char *)(v109)) + 80;
                                                        } while ((uint64_t)v109 != (uint64_t)v107 * 80 + (uint64_t)v108);
                                                    }
                                                    v94 = *(ptr_u *)&local_108[32];
                                                    *(uint32_u *)(((char *)(v89)) + 28) = *(uint32_u *)v94;
                                                }
                                                *(uint32_u *)v94 = 0;
                                                v123 = *(ptr_u *)&local_108[112];
                                                sub_1451fb610(((char *)(v89)) + 40, v123);
                                                v72 = *(uint64_u *)&local_108[120];
                                                *(uint8_t *)(((char *)(v71)) + v72) = 128;
                                                sub_144fefc30(v123);
                                                v124 = ((char *)(v74)) + 16;
                                                v125 = *(ptr_u *)v124;
                                                v126 = *(uint32_u *)v75;
                                                if (v126 != 0) {
                                                    v127 = 0;
                                                    do {
                                                        v128 = ((char *)(v125)) + v127;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                                            *(uint8_t *)v128 = 128;
                                                        }
                                                        v129 = ((char *)(v128)) + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                                            *(uint8_t *)v129 = 128;
                                                        }
                                                        v130 = ((char *)(v128)) + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                                            *(uint8_t *)v130 = 128;
                                                        }
                                                        v131 = ((char *)(v128)) + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                                            *(uint8_t *)v131 = 128;
                                                        }
                                                        v132 = ((char *)(v128)) + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                                            *(uint8_t *)v132 = 128;
                                                        }
                                                        v133 = ((char *)(v128)) + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                                            *(uint8_t *)v133 = 128;
                                                        }
                                                        v134 = ((char *)(v128)) + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                                            *(uint8_t *)v134 = 128;
                                                        }
                                                        v135 = ((char *)(v128)) + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                            *(uint8_t *)v135 = 128;
                                                        }
                                                        v136 = ((char *)(v128)) + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                                            *(uint8_t *)v136 = 128;
                                                        }
                                                        v137 = ((char *)(v128)) + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                            *(uint8_t *)v137 = 128;
                                                        }
                                                        v138 = ((char *)(v128)) + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                            *(uint8_t *)v138 = 128;
                                                        }
                                                        v139 = ((char *)(v128)) + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                            *(uint8_t *)v139 = 128;
                                                        }
                                                        v140 = ((char *)(v128)) + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                            *(uint8_t *)v140 = 128;
                                                        }
                                                        v141 = ((char *)(v128)) + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                            *(uint8_t *)v141 = 128;
                                                        }
                                                        v142 = ((char *)(v128)) + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                            *(uint8_t *)v142 = 128;
                                                        }
                                                        v143 = ((char *)(v128)) + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                                            *(uint8_t *)v143 = 128;
                                                        }
                                                        v127 = v127 + 80;
                                                    } while (((uint64_t)v126 << 4) + ((uint64_t)v126 << 6) != v127);
                                                    v125 = *(ptr_u *)v124;
                                                }
                                                *(uint32_u *)*(uint64_u *)&local_108[32] = 0;
                                                if (v125 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v125)));
                                                }
                                                *(uint32_u *)v75 = 0;
                                                *(uint64_u *)v124 = 0;
                                                v82 = a1->f0x20_32;
                                                v86 = *(uint32_u *)&local_12c[28];
                                            continue_b93:
                                                v81 = (v81 + 1) & (uint32_t)(v82 - 1);
                                            } while (v86 == 0);
                                        continue_b32:
                                            v72 = v72 + 1;
                                        } while (v72 != 16);
                                        v71 = ((char *)(v71)) + 528;
                                    } while ((uint64_t)v71 != *(uint64_u *)&local_108[80]);
                                }
                                v144 = *(uint64_u *)&local_14c[12];
                                if (v144 != 0) {
                                    sub_144d9c130(v144);
                                }
                            }
                        break_b109:
                            v145 = (v43 << 5) + (v42 * 528 + *(uint64_u *)&local_14c[12]);
                            v146 = *(uint32_u *)(v145 + 28);
                            *(uint32_u *)local_12c = *(uint32_u *)(a5 + 4);
                            sub_1406d25e0(((struct s_14016dd30_0 *)(v145 + 24)), ((struct s_1400155c0_1 *)(local_108)), local_12c);
                            if (*(uint8_t *)&local_108[16] == 1) {
                                v147 = *(uint32_u *)&local_108[12];
                                *(uint32_u *)((uint64_t)(v147 >> 4) * 80 + *(uint64_u *)local_108 + ((uint64_t)(v147 & 0xf) << 2) + 16) = *(uint32_u *)local_12c;
                            }
                            if (v146 == 0) {
                                v22 = ((uint64_t)v146 & 0xffffffffffffff00) | 1;
                                if (a1->f0x49_8 == 1) {
                                    sub_144fefc40(((void *)(v145 + 40)), *(uint32_u *)local_14c, (__clobbered_r8 & 0xffffffffffff0000) | 10);
                                }
                            } else {
                                v22 = 0;
                            }
                            v15 = *(uint64_u *)&local_14c[20];
                        }
                        v148 = *(uint32_u *)&local_14c[4];
                        v149 = *(uint32_u *)local_14c;
                        v150 = a5;
                        *(uint32_u *)&local_14c[4] = ((uint64_t)v148 & 0xffffffffffffff00) | ((uint8_t)v148 & local_14d);
                        VCALL(a1, 15)(a1, v15, v149, v22, v150);
                        v11 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_108[24]));
                        a2 = *(ptr_u *)&local_108[64];
                        v3 = v3 + 1;
                        v5 = *(ptr_u *)&local_108[56];
                        v4 = (uint32_t)(uint64_t)v11;
                        goto continue_b118;
                    }
                    v11 = (struct s_142288540_32 *)(uint64_t)v4;
                }
                v4 = (uint32_t)(uint64_t)v11;
            } else {
                *(uint32_u *)&local_14c[4] = 0;
                v11 = (struct s_142288540_32 *)(uint64_t)v9;
            }
        continue_b118:
            a2 = ((char *)(a2)) + 8;
        } while ((uint64_t)a2 != *(uint64_u *)&local_108[72]);
        v151 = (void *)(*(uint64_u *)&local_108[40] + 13);
        if (v1->f0xd_8 == 0) {
            if ((*(uint8_t *)&local_14c[4] & 1) != 0) {
                v152 = v1->f0xc_8;
                v153 = 2;
                goto L_b144;
            }
        } else {
            *(ptr_u *)local_88 = v5;
            *(uint32_u *)&local_88[8] = v3;
            v11 = (struct s_142288540_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
            if ((*(uint8_t *)&local_14c[4] & 1) != 0) {
                if ((uint8_t)(uint64_t)v11 == 0) goto L_b132;
                v152 = v1->f0xc_8;
                v153 = 2;
                goto L_b144;
            }
        }
        if (a1->f0x48_8 == 1) {
            v154 = (void *)sub_144d9eda0();
            *(ptr_u *)local_78 = v5;
            *(uint32_u *)&local_78[8] = v3;
            ((void (*)(FD_ANYARGS))sub_140004ce0)(v154, local_78, 10, 0,   &v11);
        }
        if (*(uint8_t *)v151 == 0) {
            v1->f0xd_8 = 1;
            v152 = v1->f0xc_8;
        } else {
            v155 = v1->f0xc_8 + 1;
            v1->f0xc_8 = v155;
            v152 = v155;
        }
        v153 = 0;
        goto L_b144;
    }
    if (v1->f0xd_8 != 1) {
        v5 = NULL;
        v152 = v1->f0xc_8;
        v153 = 2;
        goto L_b144;
    }
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    v11 = (struct s_142288540_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
    if ((uint8_t)(uint64_t)v11 != 0) {
        v5 = NULL;
        v152 = v1->f0xc_8;
        v153 = 2;
        goto L_b144;
    }
    v151 = ((char *)((void *)v1)) + 13;
    v5 = NULL;
L_b132:
    if (*(uint8_t *)v151 != 1) {
        v1->f0xd_8 = 1;
        v152 = v1->f0xc_8;
        v153 = 1;
    } else {
        v156 = v1->f0xc_8 + 1;
        v1->f0xc_8 = v156;
        v152 = v156;
        v153 = 1;
    }
L_b144:
    v1->f0x8_32 = v152 < 180 ? v153 : 2;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}

void sub_142289050(struct s_142289050_0 *a1, struct s_142289050_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v46, v47, v48, v52;
    void *v2, *v11, *v27, *v41, *v43, *v45, *v50;
    bool v7;
    uint8_t v9;
    uint128_t v12, v51;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v49, v53;
    uint64_t local_78;
    uint32_t local_6c;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            local_78 = (uint64_t)v2;
            local_6c = v5;
            v6 = *(uint32_u *)a3 & 0xfffffff;
            v7 = v6 == 0xfffffff;
            v8 = v7 ? 0xffffffff : v6;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v5;
            for (;;) {
                v11 = ((char *)(v2)) + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) & 0xfffffff;
                        if ((uint8_t)(v16 != 0xfffffff ? (uint32_t)((v6 == v16) & (v6 != 0xfffffff)) : (uint32_t)v7) != 1) goto continue_14228913a;
                        v17 = v1 << 4;
                        v18 = v15 | (v10 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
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
                    continue_14228913a:
                        v22 = (v14 - 1) & v14;
                        v14 = v22;
                    } while (v14 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v5;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v11)) + v25) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v10 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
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
        v38 = (v37 & 0xfffffffffffffff0) * 9;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v2;
            do {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (uint64_t)v41 + (v42 << 3) + 16;
                    v45 = (void *)a1->f0x8_64;
                    v46 = *(uint32_u *)v44 & 0xfffffff;
                    v47 = v46 == 0xfffffff ? 0xffffffff : v46;
                    v48 = a1->f0x0_32 - 1;
                    v49 = (v47 >> 7) & v48;
                    for (;;) {
                        v50 = ((char *)(v45)) + v49 * 144;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(((char *)(v50)) + v53) = (uint8_t)v47 & 0x7f;
                    *(uint64_u *)(((char *)(v50)) + (v53 << 3) + 16) = *(uint64_u *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 144;
            } while ((uint64_t)v41 != (uint64_t)v4 * 144 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142289390(uint32_t a1, uint64_t a2, struct s_142289390_2 *a3)
{
    struct s_142289390_32 *v1;
    struct s_142289390_33 *v2;
    void *v3, *v6, *v9, *v12, *v15, *v24, *v25, *v28, *v32, *v40, *v43, *v49, *v52, *v58, *v61, *v67,
        *v70, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92,
        *v93;
    struct s_142289390_34 *v4;
    struct s_142289390_35 *v5;
    struct s_142289390_36 *v7;
    struct s_142289390_37 *v8;
    struct s_142289390_38 *v10;
    struct s_142289390_39 *v11;
    struct s_142286900_0 *v13;
    uint32_t v14, v16, v17, v18, v23, v26, v27, v30, v31, v34, v35, v36, v42, v44, v51, v53, v60, v62,
        v69, v71, v73, v74, v75;
    uint64_t v19, v20, v21, v41, v45, v50, v54, v59, v63, v68, v72, v76, v77;
    struct s_142289390_40 *v22;
    uint128_t v29, v33;
    struct s_142289390_41 *v37;
    uint16_t v38, v47, v56, v65;
    struct s_142289390_42 *v39;
    struct s_142289390_44 *v46;
    struct s_142289390_45 *v48;
    struct s_142289390_47 *v55;
    struct s_142289390_48 *v57;
    struct s_142289390_50 *v64;
    struct s_142289390_51 *v66;
    uint64_t local_90;
    uint8_t local_84[4];
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    local_90 = a2;
    *(uint32_u *)local_84 = a1;
    if (((uint8_t)a1 & 1) != 0) {
        v1 = (struct s_142289390_32 *)sub_1422837f0(a3, 0);
        v2 = (struct s_142289390_33 *)local_90;
        v3 = (void *)v1->f0x0_64;
        sub_142289af0(v2, ((void *)(((uint64_t)v2->f0x4_32 << 3) + v2->f0x8_64)), v3, ((char *)(v3)) + ((uint64_t)v1->f0x8_16 << 3));
    }
    if ((*(uint32_u *)local_84 >> 8) & 1) {
        v4 = (struct s_142289390_34 *)sub_1422837f0(a3, 1);
        v5 = (struct s_142289390_35 *)local_90;
        v6 = (void *)v4->f0x0_64;
        sub_142289af0(v5, ((void *)(((uint64_t)v5->f0x4_32 << 3) + v5->f0x8_64)), v6, ((char *)(v6)) + ((uint64_t)v4->f0x8_16 << 3));
    }
    if ((*(uint32_u *)local_84 >> 16) & 1) {
        v7 = (struct s_142289390_36 *)sub_1422837f0(a3, 2);
        v8 = (struct s_142289390_37 *)local_90;
        v9 = (void *)v7->f0x0_64;
        sub_142289af0(v8, ((void *)(((uint64_t)v8->f0x4_32 << 3) + v8->f0x8_64)), v9, ((char *)(v9)) + ((uint64_t)v7->f0x8_16 << 3));
    }
    if ((*(uint32_u *)local_84 >> 24) & 1) {
        v10 = (struct s_142289390_38 *)sub_1422837f0(a3, 3);
        v11 = (struct s_142289390_39 *)local_90;
        v12 = (void *)v10->f0x0_64;
        sub_142289af0(v11, ((void *)(((uint64_t)v11->f0x4_32 << 3) + v11->f0x8_64)), v12, ((char *)(v12)) + ((uint64_t)v10->f0x8_16 << 3));
    }
    v13 = ((struct s_14031c590_0 *)(*(ptr_u *)&g_1485644f8));
    *(uint128_t *)local_58 = 0;
    sub_142286900(((struct class_14619b820 *)(v13)), ((void *)(a3->f0x160_64)), a3->f0x168_16, ((struct s_140003fc0_0 *)(local_58)));
    v14 = *(uint32_u *)local_58;
    v15 = *(ptr_u *)&local_58[8];
    v16 = v14 << 4;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v17 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) break;
            v18 = v17 + 1;
            if (v16 == v18) {
                v17 = v16;
                break;
            }
            v17 = v18;
        }
    }
    local_68 = v14;
    v19 = (uint64_t)v16 * 9;
    v20 = (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3);
    if (v20 != v19) {
        local_60 = v19 + 16;
        v21 = v20 + 16;
        do {
            v22 = ((struct s_1402d6d20_33 *)(*(ptr_u *)(((char *)(v15)) + v21)));
            local_6c = v17;
            v23 = v22->f0xfc_32;
            if (v23 != 0) {
                v24 = (void *)v22->f0x100_64;
                v25 = v24;
                do {
                    v26 = *(uint32_u *)v25;
                    if ((uint32_t)sub_141425530(v22->f0xfc_32, ((void *)(v22->f0x100_64)), v26) == -1) goto L_b68;
                    v27 = a3->f0x180_32;
                    if (v27 == 0) goto L_b68;
                    v28 = (void *)a3->f0x188_64;
                    v29 = (uint8_t)v26 & 0x7f;
                    v30 = v26 >> 7;
                    for (;;) {
                        v31 = v30 & (v27 - 1);
                        v32 = ((char *)(v28)) + (uint64_t)v31 * 1168;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v34 != 0) {
                            v35 = (uint16_t)v34;
                            do {
                                v36 = ctz32(v35);
                                if (*(uint32_u *)(((char *)(v32)) + 16 + (uint64_t)v36 * 72) != v26) goto continue_1422895d5;
                                if ((v36 | (v31 << 4)) == -1) goto L_b68;
                                if ((*(uint8_t *)local_84 & 1) != 0) {
                                    v37 = (struct s_142289390_41 *)sub_142283830(v27, v28, v26, 0);
                                    v38 = v37->f0x8_16;
                                    if (v38 != 0) {
                                        v39 = (struct s_142289390_42 *)local_90;
                                        v40 = (void *)v37->f0x0_64;
                                        v41 = v39->f0x4_32;
                                        v42 = v41 + v38;
                                        if (v42 <= v39->f0x0_32) {
                                            v43 = (void *)v39->f0x8_64;
                                        } else {
                                            local_78 = (uint64_t)v40;
                                            v43 = (void *)sub_144d9c140(8, (uint64_t)v42 << 3);
                                            v39 = (struct s_142289390_42 *)local_90;
                                            local_80 = (uint64_t)v43;
                                            v44 = v39->f0x4_32;
                                            if (v44 != 0) {
                                                memcpy(v43, ((void *)(*(uint64_u *)(local_90 + 8))), (uint64_t)v44 << 3);
                                                v39 = (struct s_142289390_42 *)local_90;
                                                v43 = (void *)local_80;
                                            }
                                            v45 = v39->f0x8_64;
                                            if (v45 != 0) {
                                                sub_144d9c130(v45);
                                                v43 = (void *)local_80;
                                                v39 = (struct s_142289390_42 *)local_90;
                                            }
                                            v39->f0x8_64 = (uint64_t)v43;
                                            v39->f0x0_32 = v42;
                                            v41 = v39->f0x4_32;
                                            v40 = (void *)local_78;
                                        }
                                        memcpy(((char *)(v43)) + ((uint64_t)(uint32_t)v41 << 3), v40, (uint64_t)v38 << 3);
                                        v39->f0x4_32 = v39->f0x4_32 + v38;
                                    }
                                }
                                if ((*(uint32_u *)local_84 >> 8) & 1) {
                                    v46 = (struct s_142289390_44 *)sub_142283830(a3->f0x180_32, ((void *)(a3->f0x188_64)), *(uint32_u *)v25, 1);
                                    v47 = v46->f0x8_16;
                                    if (v47 != 0) {
                                        v48 = (struct s_142289390_45 *)local_90;
                                        v49 = (void *)v46->f0x0_64;
                                        v50 = v48->f0x4_32;
                                        v51 = v50 + v47;
                                        if (v51 <= v48->f0x0_32) {
                                            v52 = (void *)v48->f0x8_64;
                                        } else {
                                            local_78 = (uint64_t)v49;
                                            v52 = (void *)sub_144d9c140(8, (uint64_t)v51 << 3);
                                            v48 = (struct s_142289390_45 *)local_90;
                                            local_80 = (uint64_t)v52;
                                            v53 = v48->f0x4_32;
                                            if (v53 != 0) {
                                                memcpy(v52, ((void *)(*(uint64_u *)(local_90 + 8))), (uint64_t)v53 << 3);
                                                v48 = (struct s_142289390_45 *)local_90;
                                                v52 = (void *)local_80;
                                            }
                                            v54 = v48->f0x8_64;
                                            if (v54 != 0) {
                                                sub_144d9c130(v54);
                                                v52 = (void *)local_80;
                                                v48 = (struct s_142289390_45 *)local_90;
                                            }
                                            v48->f0x8_64 = (uint64_t)v52;
                                            v48->f0x0_32 = v51;
                                            v50 = v48->f0x4_32;
                                            v49 = (void *)local_78;
                                        }
                                        memcpy(((char *)(v52)) + ((uint64_t)(uint32_t)v50 << 3), v49, (uint64_t)v47 << 3);
                                        v48->f0x4_32 = v48->f0x4_32 + v47;
                                    }
                                }
                                if ((*(uint32_u *)local_84 >> 16) & 1) {
                                    v55 = (struct s_142289390_47 *)sub_142283830(a3->f0x180_32, ((void *)(a3->f0x188_64)), *(uint32_u *)v25, 2);
                                    v56 = v55->f0x8_16;
                                    if (v56 != 0) {
                                        v57 = (struct s_142289390_48 *)local_90;
                                        v58 = (void *)v55->f0x0_64;
                                        v59 = v57->f0x4_32;
                                        v60 = v59 + v56;
                                        if (v60 <= v57->f0x0_32) {
                                            v61 = (void *)v57->f0x8_64;
                                        } else {
                                            local_78 = (uint64_t)v58;
                                            v61 = (void *)sub_144d9c140(8, (uint64_t)v60 << 3);
                                            v57 = (struct s_142289390_48 *)local_90;
                                            local_80 = (uint64_t)v61;
                                            v62 = v57->f0x4_32;
                                            if (v62 != 0) {
                                                memcpy(v61, ((void *)(*(uint64_u *)(local_90 + 8))), (uint64_t)v62 << 3);
                                                v57 = (struct s_142289390_48 *)local_90;
                                                v61 = (void *)local_80;
                                            }
                                            v63 = v57->f0x8_64;
                                            if (v63 != 0) {
                                                sub_144d9c130(v63);
                                                v61 = (void *)local_80;
                                                v57 = (struct s_142289390_48 *)local_90;
                                            }
                                            v57->f0x8_64 = (uint64_t)v61;
                                            v57->f0x0_32 = v60;
                                            v59 = v57->f0x4_32;
                                            v58 = (void *)local_78;
                                        }
                                        memcpy(((char *)(v61)) + ((uint64_t)(uint32_t)v59 << 3), v58, (uint64_t)v56 << 3);
                                        v57->f0x4_32 = v57->f0x4_32 + v56;
                                    }
                                }
                                if (!((*(uint32_u *)local_84 >> 24) & 1)) goto L_b68;
                                v64 = (struct s_142289390_50 *)sub_142283830(a3->f0x180_32, ((void *)(a3->f0x188_64)), *(uint32_u *)v25, 3);
                                v65 = v64->f0x8_16;
                                if (v65 == 0) goto L_b68;
                                v66 = (struct s_142289390_51 *)local_90;
                                v67 = (void *)v64->f0x0_64;
                                v68 = v66->f0x4_32;
                                v69 = v68 + v65;
                                if (v69 <= v66->f0x0_32) {
                                    v70 = (void *)v66->f0x8_64;
                                } else {
                                    local_78 = (uint64_t)v67;
                                    v70 = (void *)sub_144d9c140(8, (uint64_t)v69 << 3);
                                    v66 = (struct s_142289390_51 *)local_90;
                                    local_80 = (uint64_t)v70;
                                    v71 = v66->f0x4_32;
                                    if (v71 != 0) {
                                        memcpy(v70, ((void *)(*(uint64_u *)(local_90 + 8))), (uint64_t)v71 << 3);
                                        v66 = (struct s_142289390_51 *)local_90;
                                        v70 = (void *)local_80;
                                    }
                                    v72 = v66->f0x8_64;
                                    if (v72 != 0) {
                                        sub_144d9c130(v72);
                                        v70 = (void *)local_80;
                                        v66 = (struct s_142289390_51 *)local_90;
                                    }
                                    v66->f0x8_64 = (uint64_t)v70;
                                    v66->f0x0_32 = v69;
                                    v68 = v66->f0x4_32;
                                    v67 = (void *)local_78;
                                }
                                memcpy(((char *)(v70)) + ((uint64_t)(uint32_t)v68 << 3), v67, (uint64_t)v65 << 3);
                                v66->f0x4_32 = v66->f0x4_32 + v65;
                                goto L_b68;
                            continue_1422895d5:
                                v73 = (v35 - 1) & v35;
                                v35 = v73;
                            } while (v35 != 0);
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                        v30 = v31 + 1;
                    }
                L_b68:
                    v25 = ((char *)(v25)) + 24;
                } while ((uint64_t)v25 != (uint64_t)v24 + (uint64_t)v23 * 24);
            }
            v74 = local_6c;
            if (v74 == v16) {
                v75 = v16;
                goto continue_b77;
            }
            v75 = v74 + 1;
            for (;;) {
                if (v75 >= v16) {
                    if (v75 == v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v75 >> 4) * 144 + (v75 & 0xf)))) goto continue_b77;
                v75 = v75 + 1;
            }
            v75 = v16;
        continue_b77:
            v21 = (uint64_t)(v75 >> 4) * 144 + ((uint64_t)(v75 & 0xf) << 3) + 16;
            v17 = v75;
        } while (v21 != local_60);
    }
    v76 = local_68;
    if (v76 == 0) {
        if (v15 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v15))); return;
    }
    v77 = 0;
    do {
        v78 = ((char *)(v15)) + v77;
        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
            *(uint8_t *)v78 = 128;
        }
        v79 = ((char *)(v78)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
            *(uint8_t *)v79 = 128;
        }
        v80 = ((char *)(v78)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
            *(uint8_t *)v80 = 128;
        }
        v81 = ((char *)(v78)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
            *(uint8_t *)v81 = 128;
        }
        v82 = ((char *)(v78)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
            *(uint8_t *)v82 = 128;
        }
        v83 = ((char *)(v78)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
            *(uint8_t *)v83 = 128;
        }
        v84 = ((char *)(v78)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
            *(uint8_t *)v84 = 128;
        }
        v85 = ((char *)(v78)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
            *(uint8_t *)v85 = 128;
        }
        v86 = ((char *)(v78)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
            *(uint8_t *)v86 = 128;
        }
        v87 = ((char *)(v78)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
            *(uint8_t *)v87 = 128;
        }
        v88 = ((char *)(v78)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
            *(uint8_t *)v88 = 128;
        }
        v89 = ((char *)(v78)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
            *(uint8_t *)v89 = 128;
        }
        v90 = ((char *)(v78)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
            *(uint8_t *)v90 = 128;
        }
        v91 = ((char *)(v78)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
            *(uint8_t *)v91 = 128;
        }
        v92 = ((char *)(v78)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
            *(uint8_t *)v92 = 128;
        }
        v93 = ((char *)(v78)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v77 = v77 + 144;
    } while ((v76 << 4) + (v76 << 7) != v77);
    if (v15 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v15))); return;
}

void sub_142289af0(struct s_142289af0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v9, v12, v13, v14, v16, v18, v19, v21, v22;
    void *v2, *v5, *v6, *v10, *v11, *v15, *v20;
    uint32_t v4, v7, v8, v17;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    if ((uint32_t)(v1 >> 3) == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    v4 = v3 + ((int64_t)v1 >> 3);
    v5 = ((char *)(v2)) + (v3 << 3);
    if (v4 <= a1->f0x0_32) {
        v6 = v2;
        v7 = v3;
    } else {
        local_48 = (uint64_t)a2;
        local_50 = (uint64_t)v5;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a1->f0x8_64)), (uint64_t)v8 << 3);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v4;
        v3 = a1->f0x4_32;
        v7 = v3;
    }
    if (v5 == a2) {
        v10 = ((char *)(v6)) + (v3 << 3);
        v11 = a3;
        v12 = v1;
    } else {
        v13 = (uint64_t)a2 - (uint64_t)v2;
        v14 = v3 << 3;
        v15 = ((char *)(v6)) + v14;
        v16 = v13 & 0x7fffffff8;
        v10 = ((char *)(v6)) + v16;
        v17 = v7 - (uint32_t)(v13 >> 3);
        v18 = (uint32_t)(v1 >> 3);
        if (v17 >= (uint32_t)(v1 >> 3)) {
            v19 = v18 << 3;
            v20 = ((char *)(v15)) - v19;
            memcpy(v15, v20, v19);
            v21 = (uint64_t)v20 - (uint64_t)v10;
            memmove(((char *)(v15)) - v21, v10, v21);
            v11 = a3;
            v12 = v1;
        } else {
            v22 = (uint64_t)v17 << 3;
            memcpy(((char *)(v15)) + (v18 << 3) - v22, v10, v14 - v16);
            v11 = ((char *)(a3)) + v22;
            memcpy(v10, a3, v22);
            v10 = ((char *)(v10)) + v22;
            v12 = (uint64_t)a4 - (uint64_t)v11;
        }
    }
    memcpy(v10, v11, v12);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 3);
    return;
}

void sub_142289c60(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v12, v35, v36, v49, v50, v51, v52, v59, v77, v98, v111, v112, v129, v132,
        v139, v152, v153;
    struct s_142289c60_32 *v5;
    struct s_142289c60_33 *v6;
    void *v7, *v10, *v11, *v13, *v17, *v39, *v44, *v53, *v56, *v58, *v61, *v64, *v68, *v75, *v76, *v81,
        *v95, *v96, *v97, *v102, *v107, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121,
        *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v134, *v135, *v136, *v138, *v143, *v148, *v154,
        *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168,
        *v169;
    struct s_142289c60_34 *v8;
    uint16_t v9, v55, v74;
    uint8_t v14, v78;
    uint32_t v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v37,
        v38, v40, v42, v43, v46, v47, v48, v57, v60, v62, v63, v66, v67, v70, v71, v72, v79, v80, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v100, v101, v104, v105, v106, v108, v109,
        v130, v131, v133, v137, v141, v142, v145, v146, v147, v150, v151;
    uint128_t v18, v41, v45, v65, v69, v82, v99, v103, v140, v144;
    struct s_142289c60_35 *v30;
    struct s_142289c60_36 *v54;
    struct s_142289c60_37 *v73;
    struct s_142289c60_38 *v110;
    struct s_142289c60_41 *v149;
    uint8_t local_108[112];
    uint8_t local_98[32];
    uint8_t local_78[32];

    *(uint64_u *)&local_98[24] = a3;
    *(uint64_u *)&local_108[72] = a2;
    *(uint32_u *)&local_108[100] = a1;
    *(uint128_t *)local_98 = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        if (*(uint8_t *)(local_108 + v1 + 100) != 1) goto continue_b23;
        v4 = *(uint64_u *)&local_98[24];
        v5 = (struct s_142289c60_32 *)sub_142283810(v4, (uint32_t)v1);
        v6 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_108[72]));
        v7 = (void *)v5->f0x0_64;
        sub_142289af0(v6, ((void *)(((uint64_t)v6->f0x4_32 << 3) + v6->f0x8_64)), v7, ((char *)(v7)) + ((uint64_t)v5->f0x8_16 << 3));
        v8 = (struct s_142289c60_34 *)sub_1422837f0(((void *)(v4)), (uint32_t)v1);
        v9 = v8->f0x8_16;
        if (v9 == 0) goto continue_b23;
        v10 = (void *)v8->f0x0_64;
        v11 = v10;
        for (;;) {
            if ((uint32_t)v2 != 0) {
                v12 = *(uint64_u *)v11;
                v13 = *(ptr_u *)&local_98[8];
                v14 = (uint8_t)v12 & 0x7f;
                v15 = (uint32_t)v12 >> 7;
                for (;;) {
                    v16 = v15 & (uint32_t)(v2 - 1);
                    v17 = ((char *)(v13)) + (uint64_t)v16 * 144;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        for (;;) {
                            if (*(uint64_u *)(((char *)(v17)) + ((uint64_t)ctz32(v20) << 3) + 16) == v12) goto break_b19;
                            v21 = (v20 - 1) & v20;
                            if (v21 == 0) break;
                            v20 = v21;
                        }
                    }
                    v22 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v22 == 0) goto continue_142289d5d;
                    v23 = *(uint32_u *)&local_98[4];
                    if (v23 == (uint32_t)v2 * 1392 / 100) {
                        v24 = v23;
                        goto L_b22;
                    }
                    v25 = ctz32(v22);
                    *(uint8_t *)(((char *)(v17)) + v25) = v14;
                    *(uint32_u *)&local_98[4] = v23 + 1;
                    v26 = (v16 << 4) | v25;
                    v27 = (uint32_t)v3 << 4;
                    if (v26 == v27) {
                        v28 = v26;
                    } else {
                        v28 = v26;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
                            v29 = v28 + 1;
                            if (v27 == v29) {
                                v28 = v27;
                                break;
                            }
                            v28 = v29;
                        }
                    }
                    *(uint64_u *)(((char *)(v13)) + (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 16) = *(uint64_u *)v11;
                    v2 = (uint32_t)v3;
                    break;
                continue_142289d5d:
                    v15 = v16 + 1;
                }
            break_b19:
                v11 = ((char *)(v11)) + 8;
                if ((uint64_t)v11 != (uint64_t)v10 + ((uint64_t)v9 << 3)) continue;
                break;
            }
            v24 = 0;
        L_b22:
            sub_141c72780(((struct s_1400598b0_0 *)(local_98)), v24 << 1);
            v2 = *(uint32_u *)local_98;
            v3 = v2;
        }
    continue_b23:
        v1 = v1 + 1;
    } while (v1 != 4);
    v30 = ((struct s_142289c60_35 *)(*(ptr_u *)&local_98[24]));
    v31 = v30->f0x190_32;
    *(uint64_u *)&local_108[88] = v30->f0x198_64;
    v32 = v31 << 4;
    if (v32 == 0) {
        v33 = 0;
    } else {
        v33 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v33 & 0xf) + ((uint64_t)(v33 >> 4) * 1168 + *(uint64_u *)&local_108[88])))) break;
            v34 = v33 + 1;
            if (v32 == v34) {
                v33 = v32;
                break;
            }
            v33 = v34;
        }
    }
    v35 = (uint64_t)(v31 & 0xfffffff) * 1168;
    v36 = (uint64_t)(v33 >> 4) * 1168 + (v33 & 0xf) * 72;
    if (v36 != v35) {
        *(uint64_u *)&local_108[104] = v36 + 16;
        *(uint32_u *)&local_108[96] = v32;
        *(uint64_u *)&local_78[24] = v35 + 16;
        v37 = v32;
        do {
            *(uint128_t *)local_78 = 0;
            v38 = v30->f0x190_32;
            if (v38 != 0) {
                *(uint32_u *)&local_108[44] = v33;
                v39 = (void *)v30->f0x198_64;
                v40 = *(uint32_u *)(*(uint64_u *)&local_108[88] + *(uint64_u *)&local_108[104]);
                v41 = (uint8_t)v40 & 0x7f;
                v42 = v40 >> 7;
                for (;;) {
                    v43 = v42 & (v38 - 1);
                    v44 = ((char *)(v39)) + (uint64_t)v43 * 1168;
                    v45 = *(uint128_t *)v44;
                    v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v46 != 0) {
                        v47 = (uint16_t)v46;
                        do {
                            v48 = ctz32(v47);
                            if (*(uint32_u *)(((char *)(v44)) + 16 + (uint64_t)v48 * 72) != v40) goto continue_142289f50;
                            if ((v48 | (v43 << 4)) == -1) goto break_b89;
                            *(uint32_u *)&local_108[60] = 0;
                            *(uint64_u *)&local_108[64] = 0;
                            v49 = 0;
                            v50 = 0;
                            v51 = 0;
                            v52 = 0;
                            v53 = NULL;
                            do {
                                if (*(uint8_t *)(local_108 + v49 + 100) != 1) goto continue_b87;
                                *(uint64_u *)&local_108[80] = v50;
                                v54 = (struct s_142289c60_36 *)sub_142283830(v30->f0x190_32, ((void *)(v30->f0x198_64)), *(uint32_u *)(*(uint64_u *)&local_108[88] + *(uint64_u *)&local_108[104]), (uint32_t)v49);
                                v55 = v54->f0x8_16;
                                if (v55 == 0) {
                                    v56 = *(ptr_u *)&local_108[64];
                                    v57 = v51;
                                } else {
                                    v58 = (void *)v54->f0x0_64;
                                    v59 = (uint32_t)v51;
                                    v60 = v51 + v55;
                                    if (v60 <= *(uint32_u *)&local_108[60]) {
                                        v56 = *(ptr_u *)&local_108[64];
                                        v57 = v60;
                                    } else {
                                        *(uint64_u *)&local_108[48] = v59;
                                        *(ptr_u *)&local_78[16] = v58;
                                        v56 = (void *)sub_144d9c140(8, (uint64_t)v60 << 3);
                                        v61 = *(ptr_u *)&local_108[64];
                                        if ((uint32_t)v51 != 0) {
                                            memcpy(v56, v61, *(uint64_u *)&local_108[48] << 3);
                                        }
                                        if (v61 != NULL) {
                                            sub_144d9c130(((uint64_t)(v61)));
                                        }
                                        *(uint32_u *)&local_108[60] = v60;
                                        v59 = *(uint64_u *)&local_108[48];
                                        v58 = *(ptr_u *)&local_78[16];
                                        v57 = v60;
                                    }
                                    memcpy(((char *)(v56)) + (v59 << 3), v58, (uint32_t)v55 << 3);
                                }
                                v30 = ((struct s_142289c60_35 *)(*(ptr_u *)&local_98[24]));
                                *(ptr_u *)&local_108[64] = v56;
                                v62 = v30->f0x180_32;
                                if (v62 == 0) {
                                    v51 = v57;
                                } else {
                                    *(uint32_u *)&local_108[48] = v57;
                                    v63 = *(uint32_u *)(*(uint64_u *)&local_108[88] + *(uint64_u *)&local_108[104]);
                                    v64 = (void *)v30->f0x188_64;
                                    v65 = (uint8_t)v63 & 0x7f;
                                    v66 = v63 >> 7;
                                    for (;;) {
                                        v67 = v66 & (v62 - 1);
                                        v68 = ((char *)(v64)) + (uint64_t)v67 * 1168;
                                        v69 = *(uint128_t *)v68;
                                        v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v70 != 0) {
                                            v71 = (uint16_t)v70;
                                            do {
                                                v72 = ctz32(v71);
                                                if (*(uint32_u *)(((char *)(v68)) + 16 + (uint64_t)v72 * 72) != v63) goto continue_14228a0f3;
                                                if ((v72 | (v67 << 4)) == -1) goto break_b85;
                                                v73 = (struct s_142289c60_37 *)sub_142283830(v62, v64, v63, (uint32_t)v49);
                                                v74 = v73->f0x8_16;
                                                if (v74 == 0) goto break_b85;
                                                v75 = (void *)v73->f0x0_64;
                                                v76 = v75;
                                                v50 = *(uint64_u *)&local_108[80];
                                                for (;;) {
                                                    if ((uint32_t)v52 != 0) {
                                                        v77 = *(uint64_u *)v76;
                                                        v53 = *(ptr_u *)&local_78[8];
                                                        v78 = (uint8_t)v77 & 0x7f;
                                                        v79 = (uint32_t)v77 >> 7;
                                                        for (;;) {
                                                            v80 = v79 & (uint32_t)(v52 - 1);
                                                            v81 = ((char *)(v53)) + (uint64_t)v80 * 144;
                                                            v82 = *(uint128_t *)v81;
                                                            v83 = movemask8x16(v_eq8x16(v82, v_shuffle8x16((uint128_t)v78, (uint128_t)v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v83 != 0) {
                                                                v84 = (uint16_t)v83;
                                                                for (;;) {
                                                                    if (*(uint64_u *)(((char *)(v81)) + ((uint64_t)ctz32(v84) << 3) + 16) == v77) goto break_b80;
                                                                    v85 = (v84 - 1) & v84;
                                                                    if (v85 == 0) break;
                                                                    v84 = v85;
                                                                }
                                                            }
                                                            v86 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                                                            if (v86 == 0) goto continue_14228a19f;
                                                            v87 = *(uint32_u *)&local_78[4];
                                                            if (v87 == (uint32_t)v52 * 1392 / 100) {
                                                                v88 = v87;
                                                                goto L_b83;
                                                            }
                                                            v89 = ctz32(v86);
                                                            *(uint8_t *)(((char *)(v81)) + v89) = v78;
                                                            v90 = (v80 << 4) | v89;
                                                            *(uint32_u *)&local_78[4] = v87 + 1;
                                                            v91 = (uint32_t)v50 << 4;
                                                            if (v90 == v91) {
                                                                v92 = v90;
                                                            } else {
                                                                v92 = v90;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v53)) + (uint64_t)(v92 >> 4) * 144 + (v92 & 0xf)))) break;
                                                                    v93 = v92 + 1;
                                                                    if (v91 == v93) {
                                                                        v92 = v91;
                                                                        break;
                                                                    }
                                                                    v92 = v93;
                                                                }
                                                            }
                                                            *(uint64_u *)(((char *)(v53)) + (uint64_t)(v92 >> 4) * 144 + ((uint64_t)(v92 & 0xf) << 3) + 16) = *(uint64_u *)v76;
                                                            v52 = (uint32_t)v50;
                                                            break;
                                                        continue_14228a19f:
                                                            v79 = v80 + 1;
                                                        }
                                                    break_b80:
                                                        v76 = ((char *)(v76)) + 8;
                                                        if ((uint64_t)v76 != (uint64_t)v75 + ((uint64_t)v74 << 3)) continue;
                                                        break;
                                                    }
                                                    v88 = 0;
                                                L_b83:
                                                    sub_141c72780(((struct s_1400598b0_0 *)(local_78)), v88 << 1);
                                                    v52 = *(uint32_u *)local_78;
                                                    v50 = v52;
                                                }
                                                v51 = *(uint32_u *)&local_108[48];
                                                goto continue_b87;
                                            continue_14228a0f3:
                                                v94 = (v71 - 1) & v71;
                                                v71 = v94;
                                            } while (v71 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
                                        v66 = v67 + 1;
                                    }
                                break_b85:
                                    v51 = *(uint32_u *)&local_108[48];
                                }
                                v50 = *(uint64_u *)&local_108[80];
                            continue_b87:
                                v49 = v49 + 1;
                            } while (v49 != 4);
                            v95 = *(ptr_u *)&local_108[64];
                            v96 = ((char *)(v95)) + ((uint64_t)(uint32_t)v51 << 3);
                            if ((((uint32_t)v50 == 0) | ((uint32_t)v51 == 0)) == 0) {
                                v97 = v95;
                                do {
                                    v98 = *(uint64_u *)v95;
                                    v99 = (uint8_t)v98 & 0x7f;
                                    v100 = (uint32_t)v98 >> 7;
                                    for (;;) {
                                        v101 = v100 & (uint32_t)(v50 - 1);
                                        v102 = ((char *)(v53)) + (uint64_t)v101 * 144;
                                        v103 = *(uint128_t *)v102;
                                        v104 = movemask8x16(v_eq8x16(v103, v_shuffle8x16(v99, v99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v104 != 0) {
                                            v105 = (uint16_t)v104;
                                            do {
                                                v106 = ctz32(v105);
                                                if (*(uint64_u *)(((char *)(v102)) + ((uint64_t)v106 << 3) + 16) != v98) goto continue_14228a4c6;
                                                if ((v106 | (v101 << 4)) == -1) goto break_b151;
                                                v107 = ((char *)(v95)) + 8;
                                                memmove(v95, v107, ((uint64_t)(((char *)(v96)) - (uint64_t)v107)));
                                                v51 = (uint32_t)v51 - 1;
                                                v97 = *(ptr_u *)&local_108[64];
                                                goto continue_b152;
                                            continue_14228a4c6:
                                                v108 = (v105 - 1) & v105;
                                                v105 = v108;
                                            } while (v105 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0)) != 0) break;
                                        v100 = v101 + 1;
                                    }
                                break_b151:
                                    v95 = ((char *)(v95)) + 8;
                                continue_b152:
                                    v96 = ((char *)(v97)) + ((uint64_t)(uint32_t)v51 << 3);
                                } while (v95 != v96);
                                v95 = v97;
                            }
                            v37 = *(uint32_u *)&local_108[96];
                            v33 = *(uint32_u *)&local_108[44];
                            goto L_b91;
                        continue_142289f50:
                            v109 = (v47 - 1) & v47;
                            v47 = v109;
                        } while (v47 != 0);
                    }
                    if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                    v42 = v43 + 1;
                }
            break_b89:
                v33 = *(uint32_u *)&local_108[44];
            }
            v95 = NULL;
            v96 = NULL;
            v50 = 0;
            v53 = NULL;
        L_b91:
            v110 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_108[72]));
            sub_142289af0(v110, ((void *)(((uint64_t)v110->f0x4_32 << 3) + v110->f0x8_64)), v95, v96);
            if (v95 != NULL) {
                sub_144d9c130(((uint64_t)(v95)));
            }
            if ((uint32_t)v50 != 0) {
                v111 = (uint32_t)v50;
                v112 = 0;
                do {
                    v113 = ((char *)(v53)) + v112;
                    if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                        *(uint8_t *)v113 = 128;
                    }
                    v114 = ((char *)(v113)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                        *(uint8_t *)v114 = 128;
                    }
                    v115 = ((char *)(v113)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = ((char *)(v113)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = ((char *)(v113)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v118 = ((char *)(v113)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = ((char *)(v113)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v120 = ((char *)(v113)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                        *(uint8_t *)v120 = 128;
                    }
                    v121 = ((char *)(v113)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                        *(uint8_t *)v121 = 128;
                    }
                    v122 = ((char *)(v113)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                        *(uint8_t *)v122 = 128;
                    }
                    v123 = ((char *)(v113)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                        *(uint8_t *)v123 = 128;
                    }
                    v124 = ((char *)(v113)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                        *(uint8_t *)v124 = 128;
                    }
                    v125 = ((char *)(v113)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                        *(uint8_t *)v125 = 128;
                    }
                    v126 = ((char *)(v113)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                        *(uint8_t *)v126 = 128;
                    }
                    v127 = ((char *)(v113)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                        *(uint8_t *)v127 = 128;
                    }
                    v128 = ((char *)(v113)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                        *(uint8_t *)v128 = 128;
                    }
                    v112 = v112 + 144;
                } while ((v111 << 4) + (v111 << 7) != v112);
                v53 = *(ptr_u *)&local_78[8];
            }
            if (v53 != NULL) {
                sub_144d9c130(((uint64_t)(v53)));
            }
            v129 = *(uint64_u *)&local_78[24];
            v130 = v37;
            if (v33 == v37) goto continue_b139;
            v131 = v33 + 1;
            for (;;) {
                if (v131 >= v37) {
                    if (v131 == v37) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v131 & 0xf) + ((uint64_t)(v131 >> 4) * 1168 + *(uint64_u *)&local_108[88])))) {
                    v130 = v131;
                    goto continue_b139;
                }
                v131 = v131 + 1;
            }
        continue_b139:
            v132 = (uint64_t)(v130 >> 4) * 1168 + (v130 & 0xf) * 72 + 16;
            *(uint64_u *)&local_108[104] = v132;
            v33 = v130;
        } while (v132 != v129);
        v3 = *(uint32_u *)local_98;
    }
    v133 = *(uint32_u *)(*(uint64_u *)&local_108[72] + 4);
    if (v133 == 0) {
        v134 = *(ptr_u *)&local_98[8];
    } else {
        if ((uint32_t)v3 == 0) {
            v134 = *(ptr_u *)&local_98[8];
            if (v134 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v134))); return;
        }
        v134 = *(ptr_u *)&local_98[8];
        v135 = *(ptr_u *)(*(uint64_u *)&local_108[72] + 8);
        v136 = ((char *)(v135)) + ((uint64_t)v133 << 3);
        v137 = v133;
        v138 = v135;
        do {
            v139 = *(uint64_u *)v135;
            v140 = (uint8_t)v139 & 0x7f;
            v141 = (uint32_t)v139 >> 7;
            for (;;) {
                v142 = v141 & (uint32_t)(v3 - 1);
                v143 = ((char *)(v134)) + (uint64_t)v142 * 144;
                v144 = *(uint128_t *)v143;
                v145 = movemask8x16(v_eq8x16(v144, v_shuffle8x16(v140, v140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v145 != 0) {
                    v146 = (uint16_t)v145;
                    do {
                        v147 = ctz32(v146);
                        if (*(uint64_u *)(((char *)(v143)) + ((uint64_t)v147 << 3) + 16) != v139) goto continue_14228a5aa;
                        if ((v147 | (v142 << 4)) == -1) goto break_b166;
                        v148 = ((char *)(v135)) + 8;
                        memmove(v135, v148, ((uint64_t)(((char *)(v136)) - (uint64_t)v148)));
                        v149 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_108[72]));
                        v150 = v149->f0x4_32 - 1;
                        v149->f0x4_32 = v150;
                        v137 = v150;
                        v138 = (void *)v149->f0x8_64;
                        goto continue_b167;
                    continue_14228a5aa:
                        v151 = (v146 - 1) & v146;
                        v146 = v151;
                    } while (v146 != 0);
                }
                if (movemask8x16(v_select8x16(v144, v_neg8x16(v144), v144) & v_ne8x16(v144, 0)) != 0) break;
                v141 = v142 + 1;
            }
        break_b166:
            v135 = ((char *)(v135)) + 8;
        continue_b167:
            v136 = ((char *)(v138)) + ((uint64_t)v137 << 3);
        } while (v135 != v136);
    }
    if ((uint32_t)v3 == 0) {
        if (v134 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v134))); return;
    }
    v152 = (uint32_t)v3;
    v153 = 0;
    do {
        v154 = ((char *)(v134)) + v153;
        if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
            *(uint8_t *)v154 = 128;
        }
        v155 = ((char *)(v154)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
            *(uint8_t *)v155 = 128;
        }
        v156 = ((char *)(v154)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
            *(uint8_t *)v156 = 128;
        }
        v157 = ((char *)(v154)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
            *(uint8_t *)v157 = 128;
        }
        v158 = ((char *)(v154)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
            *(uint8_t *)v158 = 128;
        }
        v159 = ((char *)(v154)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
            *(uint8_t *)v159 = 128;
        }
        v160 = ((char *)(v154)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
            *(uint8_t *)v160 = 128;
        }
        v161 = ((char *)(v154)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
            *(uint8_t *)v161 = 128;
        }
        v162 = ((char *)(v154)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
            *(uint8_t *)v162 = 128;
        }
        v163 = ((char *)(v154)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
            *(uint8_t *)v163 = 128;
        }
        v164 = ((char *)(v154)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
            *(uint8_t *)v164 = 128;
        }
        v165 = ((char *)(v154)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
            *(uint8_t *)v165 = 128;
        }
        v166 = ((char *)(v154)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
            *(uint8_t *)v166 = 128;
        }
        v167 = ((char *)(v154)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
            *(uint8_t *)v167 = 128;
        }
        v168 = ((char *)(v154)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
            *(uint8_t *)v168 = 128;
        }
        v169 = ((char *)(v154)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
            *(uint8_t *)v169 = 128;
        }
        v153 = v153 + 144;
    } while ((v152 << 4) + (v152 << 7) != v153);
    if (v134 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v134))); return;
}

void sub_14228a730(struct s_14228a730_0 *a1)
{
    uint32_t v1, v10;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27;
    uint64_t v4, v6, v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b43;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 24;
            v7 = (void *)(v6 + 16);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 8);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = ((char *)(v8)) + v11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = ((char *)(v12)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = ((char *)(v12)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v12)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v12)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v12)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v12)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v12)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v12)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v12)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v12)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v12)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v12)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v12)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v12)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v12)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v11 = v11 + 80;
                } while (((uint64_t)v10 << 4) + ((uint64_t)v10 << 6) != v11);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 12) = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v7 = 0;
        continue_b43:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = ((char *)(v3)) + 400;
    } while ((uint64_t)v3 != (uint64_t)v1 * 400 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return;
}

void sub_14228a8c0(struct s_14228a8c0_0 *a1)
{
    uint32_t v1, v10;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27;
    uint64_t v4, v6, v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b43;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + (v4 << 5);
            sub_144fefc30(((void *)(v6 + 24)));
            v7 = (void *)(v6 + 16);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 8);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = ((char *)(v8)) + v11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = ((char *)(v12)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = ((char *)(v12)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v12)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v12)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v12)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v12)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v12)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v12)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v12)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v12)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v12)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v12)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v12)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v12)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v12)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v11 = v11 + 80;
                } while (((uint64_t)v10 << 4) + ((uint64_t)v10 << 6) != v11);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 12) = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v7 = 0;
        continue_b43:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = ((char *)(v3)) + 528;
    } while ((uint64_t)v3 != (uint64_t)v1 * 528 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return;
}

struct class_14619ba30 *class_14619ba30::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14619ba30_vtbl *)((void *)&g_14619ba30));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    sub_14228a8c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619ba30_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v3 = this->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t sub_14228ab00(struct s_14228ab00_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint8_t local_18[16];

    v1 = (void *)a1->f0x40_64;
    *(uint32_u *)local_18 = 4;
    *(uint64_u *)&local_18[8] = a3;
    VCALL(v1, 2)(v1, a2, local_18);
    return a2;
}

void sub_14228ab30(uint64_t a1, uint32_t a2)
{
    sub_144e51f40(a2); return;
}

int8_t sub_14228ab40(struct s_14228ab40_0 *a1, uint32_t a2)
{
    struct s_14228ab40_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_14228ab40_32 *)a1->f0x40_64;
    v2 = a2 & 0xfffffff;
    v3 = v2 != 0xfffffff ? v2 : 0xffffffff;
    v4 = v1->f0x8_32;
    return (v3 - v4 < v1->f0x10_32) & (v3 >= v4);
}

struct class_14619b910 *class_14619b910::vf0(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14619b910_vtbl *)((void *)&g_14619b910));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    sub_14228a8c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619b910_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v3 = this->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14619b910::vf1(struct s_14109e3c0_0 *a2, struct s_140001550_33 *a3)
{
    void *v1;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_14228c030(((struct s_140003fc0_0 *)(local_38)), a2, a3);
    v1 = *(ptr_u *)&local_38[8];
    sub_14228c3a0(this, v1, *(uint32_u *)&local_38[4], a2, ((uint64_t)(a3)));
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void class_14619b910::vf2(struct s_14228ac80_1 *a2, struct s_142287dc0_3 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[16];
    uint8_t local_38[12];

    *(uint128_t *)local_48 = 0;
    sub_14228bde0(((struct s_140003fc0_0 *)(local_48)), ((void *)(a2->f0x150_64)), a2->f0x158_16, a3);
    v1 = *(uint32_u *)&local_48[4];
    sub_142287d90(this->f0x10_32, ((void *)(this->f0x18_64)), a2, v1);
    v2 = *(uint64_u *)&local_48[8];
    *(uint64_u *)local_38 = v2;
    *(uint32_u *)&local_38[8] = v1;
    sub_142287dc0(((struct class_14619b6d0 *)(this)), local_38, a2, a3);
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void class_14619b910::vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4)
{
    sub_14228ad40(this, a2, a3, a4); return;
}

int8_t class_14619b880__vf9(uint64_t a1, struct s_14228ad20_1 *a2)
{
    return a2->f0x148_16 != 0;
}

int8_t class_14619b880__vf10(uint64_t a1, struct s_14228ad30_1 *a2)
{
    return a2->f0x158_16 != 0;
}

void sub_14228ad40(struct class_14619b910 *a1, struct s_14228ad40_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10, v19, v20, v25, v26, v27, v29, v30, v31, v34, v35, v36, v37,
        v38, v39, v43, v44, v47, v48, v53, v54, v58, v61, v62, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v89, v90, v91, v94, v100, v101, v102, v104, v105, v106, v110, v111, v112, v113,
        v114, v115, v119, v120, v123, v124, v129, v130, v134, v137, v138, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v165, v166, v167, v170, v172, v173, v177, v178, v179, v180,
        v181, v182, v183, v185, v186;
    uint64_t v3, v13, v14, v24, v28, v32, v33, v40, v45, v46, v49, v50, v51, v55, v56, v59, v76, v77,
        v78, v79, v80, v81, v82, v84, v86, v88, v95, v99, v103, v107, v108, v116, v121, v122, v125, v126,
        v127, v131, v132, v135, v152, v153, v154, v155, v156, v157, v158, v160, v162, v164, v171, v175,
        v187, v188, v189, v190, v207, v208;
    void *v5, *v15, *v17, *v22, *v41, *v63, *v83, *v85, *v87, *v92, *v97, *v109, *v117, *v139, *v159,
        *v161, *v163, *v168, *v191, *v192, *v193, *v194, *v195, *v196, *v197, *v198, *v199, *v200, *v201,
        *v202, *v203, *v204, *v205, *v206, *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217,
        *v218, *v219, *v220, *v221, *v222, *v223, *v224;
    bool v11, v12, v57, v133, v174;
    uint8_t v16, v18, v60, v136;
    struct s_14228c030_2 *v21;
    struct class_14619b910 *v23;
    uint128_t v42, v52, v64, v93, v118, v128, v140, v169;
    struct s_14228bde0_3 *v96;
    struct class_14619b910 *v98;
    struct s_142287dc0_3 *v176;
    struct class_14619b910 *v184;
    uint64_t local_158;
    uint32_t local_14c;
    uint8_t local_148[112];
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[12];

    *(ptr_u *)&local_148[88] = a2;
    v1 = a2->f0x8_16;
    v2 = *(uint32_u *)(((char *)(a3)) + 108);
    *(ptr_u *)&local_148[32] = a1;
    v3 = (int32_t)a1->f0x8_32;
    *(uint64_u *)&local_d8[16] = a4;
    v4 = *(uint32_u *)(((char *)(a3)) + 92);
    *(ptr_u *)&local_148[72] = a3;
    v5 = ((char *)(a3)) + (v3 << 2);
    v6 = v2 / 1000;
    v7 = v1 < v6 ? v1 : v6;
    v8 = *(uint32_u *)(((char *)(v5)) + 40) + v7;
    v9 = v1 < v8 ? v1 : v8;
    v10 = *(uint32_u *)(((char *)(v5)) + 16);
    v11 = v4 < v7;
    *(uint32_u *)&local_148[84] = v9;
    *(uint32_u *)&local_148[20] = v10;
    v12 = v10 < v9;
    if (v12 || v11) {
        *(uint64_u *)&local_148[96] = v7;
        local_14c = v4;
        *(uint32_u *)&local_148[52] = 0;
        *(uint32_u *)&local_148[48] = 0;
        v13 = 0;
        v14 = 0;
        v15 = NULL;
        v16 = v11;
        v17 = NULL;
        v18 = v12;
        do {
            *(uint64_u *)&local_148[40] = v13;
            *(uint64_u *)&local_148[24] = v14;
            *(ptr_u *)&local_148[64] = v15;
            v19 = local_14c;
            if ((v16 & 1) == 0 || v19 >= *(uint32_u *)&local_148[20]) {
                if ((v18 & 1) == 0) {
                    v20 = v19;
                    goto continue_b171;
                }
                v21 = ((struct s_140001550_33 *)(*(ptr_u *)&local_148[72]));
                v22 = (void *)((uint64_t)*(uint32_u *)&local_148[20] * 496 + *(uint64_u *)*(uint64_u *)&local_148[88]);
                v23 = ((struct class_14619b910 *)(*(ptr_u *)&local_148[32]));
                if ((uint8_t)v23->vt->vf9(v23, v22, v21)   != 0) {
                    *(uint128_t *)local_148 = 0;
                    sub_14228c030(((struct s_140003fc0_0 *)(local_148)), ((struct s_14109e3c0_0 *)(v22)), v21);
                    v24 = *(uint64_u *)&local_148[8];
                    v25 = *(uint32_u *)&local_148[4];
                    if (v25 == 0) {
                        local_158 = v24 + ((uint64_t)v25 << 3);
                    } else {
                        v26 = v14 - 1;
                        local_158 = v24;
                        v27 = (uint32_t)v14 << 4;
                        v28 = (uint64_t)((uint32_t)v14 & 0xfffffff) * 144 + 16;
                        *(uint64_u *)&local_148[56] = v28;
                        v29 = v25;
                        do {
                            if (v27 == 0) {
                                v30 = 0;
                            } else {
                                v30 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                                    v31 = v30 + 1;
                                    if (v27 == v31) {
                                        v30 = v27;
                                        break;
                                    }
                                    v30 = v31;
                                }
                            }
                            v32 = (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 16;
                            if (v32 == v28) goto continue_b91;
                            v33 = *(uint64_u *)local_158;
                            while (*(uint64_u *)(((char *)(v17)) + v32) != v33) {
                                if (v30 == v27) {
                                    v34 = v27;
                                    goto continue_b68;
                                }
                                v34 = v30 + 1;
                                for (;;) {
                                    if (v34 >= v27) {
                                        if (v34 == v27) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v34 >> 4) * 144 + (v34 & 0xf)))) goto continue_b68;
                                    v34 = v34 + 1;
                                }
                                v34 = v27;
                            continue_b68:
                                v32 = (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 16;
                                if (v32 == v28) goto continue_b91;
                                v30 = v34;
                            }
                            if (v32 == v28) goto continue_b91;
                            if (v30 == v27) {
                                v35 = v27;
                            } else {
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) {
                                        v35 = v30;
                                        goto L_b76;
                                    }
                                    v36 = v30 + 1;
                                    v30 = v36;
                                } while (v27 != v30);
                                v35 = v27;
                            }
                        L_b76:
                            v37 = v35 >> 4;
                            v38 = v37;
                            v39 = v35 & 0xf;
                            for (;;) {
                                v40 = v37;
                                v41 = ((char *)(v17)) + v40 * 144;
                                v42 = *(uint128_t *)v41;
                                v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                v44 = v43 == 0 ? 16 : ctz32(v43);
                                if (v37 != v38) {
                                    if (v44 == 0) break;
                                    v45 = 0;
                                    for (;;) {
                                        v46 = (uint64_t)v41 + (v45 << 3) + 16;
                                        v47 = (*(uint32_u *)v46 >> 7) & v26;
                                        v48 = *(uint64_u *)&local_148[24];
                                        if ((v38 < v47 ? v48 : 0) + (v38 - v47) <= (v37 < v47 ? v48 : 0) + (v37 - v47)) break;
                                        v45 = v45 + 1;
                                        if (v44 == v45) {
                                            v49 = v44;
                                            v39 = v39;
                                            v28 = *(uint64_u *)&local_148[56];
                                            v15 = *(ptr_u *)&local_148[64];
                                            v13 = *(uint64_u *)&local_148[40];
                                            v14 = *(uint64_u *)&local_148[24];
                                            goto L_b88;
                                        }
                                    }
                                    v50 = v39;
                                    v14 = *(uint64_u *)&local_148[24];
                                    v15 = *(ptr_u *)&local_148[64];
                                    v28 = *(uint64_u *)&local_148[56];
                                    v51 = (uint64_t)v38 * 144 + (uint64_t)v17;
                                    *(uint8_t *)(v50 + v51) = *(uint8_t *)(((char *)(v41)) + v45);
                                    v13 = *(uint64_u *)&local_148[40];
                                    *(uint64_u *)(v51 + (v50 << 3) + 16) = *(uint64_u *)v46;
                                    v52 = *(uint128_t *)v41;
                                    v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                    v49 = v53 == 0 ? 16 : ctz32(v53);
                                } else {
                                    v49 = v44;
                                    v45 = v39;
                                }
                                v54 = v49 - 1;
                                if (v54 != (uint32_t)v45) {
                                    v55 = (uint32_t)v45;
                                    *(uint8_t *)(((char *)(v41)) + v55) = *(uint8_t *)(((char *)(v41)) + v54);
                                    *(uint64_u *)(((char *)(v41)) + (v55 << 3) + 16) = *(uint64_u *)(((char *)(v41)) + ((uint64_t)v54 << 3) + 16);
                                    v38 = v40;
                                    v39 = v54;
                                    v13 = *(uint64_u *)&local_148[40];
                                } else {
                                    v38 = v40;
                                    v39 = v45;
                                }
                            L_b88:
                                if ((uint32_t)v49 != 16) break;
                                v37 = (v37 + 1) & v26;
                            }
                            *(uint32_u *)&local_148[52] = *(uint32_u *)&local_148[52] - 1;
                            *(uint8_t *)(((char *)(v17)) + (uint64_t)v38 * 144 + v39) = 128;
                            v29 = *(uint32_u *)&local_148[4];
                            v24 = *(uint64_u *)&local_148[8];
                        continue_b91:
                            v56 = local_158 + 8;
                            local_158 = v56;
                        } while (v56 != v24 + ((uint64_t)v29 << 3));
                    }
                    if (v24 != local_158) {
                        do {
                            for (;;) {
                                v57 = (uint32_t)v13 == 0;
                                if (v57) {
                                    v58 = 0;
                                } else {
                                    v59 = *(uint64_u *)v24;
                                    v14 = *(uint64_u *)&local_148[24];
                                    v60 = (uint8_t)v59 & 0x7f;
                                    v61 = (uint32_t)v59 >> 7;
                                    for (;;) {
                                        v62 = v61 & (uint32_t)(v13 - 1);
                                        v63 = ((char *)(v15)) + (uint64_t)v62 * 144;
                                        v64 = *(uint128_t *)v63;
                                        v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v65 != 0) {
                                            v66 = (uint16_t)v65;
                                            do {
                                                if (*(uint64_u *)(((char *)(v63)) + ((uint64_t)ctz32(v66) << 3) + 16) == v59) goto break_b166;
                                                v67 = (v66 - 1) & v66;
                                                v66 = v67;
                                            } while (v66 != 0);
                                        }
                                        v68 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                                        if (v68 != 0) break;
                                        v61 = v62 + 1;
                                    }
                                    v69 = *(uint32_u *)&local_148[48];
                                    if (v69 != (uint32_t)v13 * 1392 / 100) {
                                        v70 = ctz32(v68);
                                        *(uint8_t *)(((char *)(v63)) + v70) = v60;
                                        v71 = (v62 << 4) | v70;
                                        v72 = (uint32_t)v13 << 4;
                                        if (v71 != v72) {
                                            v14 = *(uint64_u *)&local_148[24];
                                            v73 = v71;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v73 >> 4) * 144 + (v73 & 0xf)))) break;
                                                v74 = v73 + 1;
                                                if (v72 == v74) {
                                                    v73 = v72;
                                                    break;
                                                }
                                                v73 = v74;
                                            }
                                        } else {
                                            v73 = v71;
                                            v14 = *(uint64_u *)&local_148[24];
                                        }
                                        *(uint32_u *)&local_148[48] = *(uint32_u *)&local_148[48] + 1;
                                        *(uint64_u *)(((char *)(v15)) + (uint64_t)(v73 >> 4) * 144 + ((uint64_t)(v73 & 0xf) << 3) + 16) = *(uint64_u *)v24;
                                        break;
                                    }
                                    v58 = v69;
                                }
                                v75 = v58 << 1;
                                v76 = mulhi_u64((uint64_t)(v75 < 17 ? 16 : v75) * 100 + 86, 0x2f149902f149903) - 1;
                                v77 = (v76 >> 1) | v76;
                                v78 = (v77 >> 2) | v77;
                                v79 = (v78 >> 4) | v78;
                                v80 = (v79 >> 8) | v79;
                                v81 = ((v80 >> 16) | v80) + 1;
                                v82 = (v81 & 0xfffffffffffffff0) * 9;
                                v83 = (void *)sub_144d9c140(16, v82);
                                v84 = 0;
                                do {
                                    *(uint64_u *)(((char *)(v83)) + v84) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)(v83)) + v84 + 8) = 0x8080808080808080;
                                    v84 = v84 + 144;
                                } while (v82 != v84);
                                if (!v57) {
                                    v85 = v15;
                                    do {
                                        v86 = 0;
                                        do {
                                            v87 = ((char *)(v85)) + v86;
                                            if (sub_overflow_s8(0, *(uint8_t *)v87)) goto continue_b156;
                                            v88 = (uint64_t)v85 + (v86 << 3) + 16;
                                            v89 = *(uint64_u *)v88;
                                            v90 = v89 >> 7;
                                            for (;;) {
                                                v91 = v90 & (uint32_t)((v81 >> 4) - 1);
                                                v92 = ((char *)(v83)) + (uint64_t)v91 * 144;
                                                v93 = *(uint128_t *)v92;
                                                v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                                if (v94 != 0) break;
                                                v90 = v91 + 1;
                                            }
                                            v95 = ctz32(v94);
                                            *(uint8_t *)(((char *)(v92)) + v95) = (uint8_t)v89 & 0x7f;
                                            *(uint64_u *)(((char *)(v92)) + (v95 << 3) + 16) = *(uint64_u *)v88;
                                            *(uint8_t *)v87 = 128;
                                        continue_b156:
                                            v86 = v86 + 1;
                                        } while (v86 != 16);
                                        v85 = ((char *)(v85)) + 144;
                                    } while ((uint64_t)v85 != (uint64_t)(uint32_t)v13 * 144 + (uint64_t)v15);
                                }
                                v13 = (uint32_t)(v81 >> 4);
                                if (v15 == NULL) {
                                    v15 = v83;
                                } else {
                                    sub_144d9c130(((uint64_t)(v15)));
                                    v15 = v83;
                                }
                            }
                        break_b166:
                            v24 = v24 + 8;
                        } while (v24 != local_158);
                        v24 = *(uint64_u *)&local_148[8];
                    }
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                }
                *(uint32_u *)&local_148[20] = *(uint32_u *)&local_148[20] + 1;
                v20 = local_14c;
            } else {
                v96 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_148[72]));
                v97 = (void *)((uint64_t)v19 * 496 + *(uint64_u *)*(uint64_u *)&local_148[88]);
                v98 = ((struct class_14619b910 *)(*(ptr_u *)&local_148[32]));
                if ((uint8_t)v98->vt->vf10(v98, v97, v96)   != 0) {
                    *(uint128_t *)local_148 = 0;
                    *(ptr_u *)&local_d8[24] = v97;
                    sub_14228bde0(((struct s_140003fc0_0 *)(local_148)), ((void *)(*(uint64_u *)(((char *)(v97)) + 336))), *(uint16_u *)(((char *)(v97)) + 344), v96);
                    v99 = *(uint64_u *)&local_148[8];
                    v100 = *(uint32_u *)&local_148[4];
                    if (v100 == 0) {
                        local_158 = v99 + ((uint64_t)v100 << 3);
                    } else {
                        v101 = v13 - 1;
                        local_158 = v99;
                        *(ptr_u *)&local_148[104] = v17;
                        v102 = (uint32_t)v13 << 4;
                        v103 = (uint64_t)((uint32_t)v13 & 0xfffffff) * 144 + 16;
                        *(uint64_u *)&local_148[56] = v103;
                        v104 = v100;
                        do {
                            if (v102 == 0) {
                                v105 = 0;
                            } else {
                                v105 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v105 >> 4) * 144 + (v105 & 0xf)))) break;
                                    v106 = v105 + 1;
                                    if (v102 == v106) {
                                        v105 = v102;
                                        break;
                                    }
                                    v105 = v106;
                                }
                            }
                            v107 = (uint64_t)(v105 >> 4) * 144 + ((uint64_t)(v105 & 0xf) << 3) + 16;
                            if (v107 == v103) goto continue_b47;
                            v108 = *(uint64_u *)local_158;
                            v109 = *(ptr_u *)&local_148[56];
                            while (*(uint64_u *)(((char *)(v15)) + v107) != v108) {
                                if (v105 == v102) {
                                    v110 = v102;
                                    goto continue_b24;
                                }
                                v110 = v105 + 1;
                                for (;;) {
                                    if (v110 >= v102) {
                                        if (v110 == v102) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v110 >> 4) * 144 + (v110 & 0xf)))) goto continue_b24;
                                    v110 = v110 + 1;
                                }
                                v110 = v102;
                            continue_b24:
                                v107 = (uint64_t)(v110 >> 4) * 144 + ((uint64_t)(v110 & 0xf) << 3) + 16;
                                if (v107 == (uint64_t)v109) goto continue_b47;
                                v105 = v110;
                            }
                            if (v107 == (uint64_t)v109) goto continue_b47;
                            if (v105 == v102) {
                                v111 = v102;
                            } else {
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v105 >> 4) * 144 + (v105 & 0xf)))) {
                                        v111 = v105;
                                        goto L_b32;
                                    }
                                    v112 = v105 + 1;
                                    v105 = v112;
                                } while (v102 != v105);
                                v111 = v102;
                            }
                        L_b32:
                            v113 = v111 >> 4;
                            v114 = v113;
                            v115 = v111 & 0xf;
                            for (;;) {
                                v116 = v113;
                                v117 = ((char *)(v15)) + v116 * 144;
                                v118 = *(uint128_t *)v117;
                                v119 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                                v120 = v119 == 0 ? 16 : ctz32(v119);
                                if (v113 != v114) {
                                    if (v120 == 0) break;
                                    v121 = 0;
                                    for (;;) {
                                        v122 = (uint64_t)v117 + (v121 << 3) + 16;
                                        v123 = (*(uint32_u *)v122 >> 7) & v101;
                                        v124 = *(uint64_u *)&local_148[40];
                                        if (v114 - v123 + (v114 < v123 ? v124 : 0) <= v113 - v123 + (v113 < v123 ? v124 : 0)) break;
                                        v121 = v121 + 1;
                                        if (v120 == v121) {
                                            v125 = v120;
                                            v15 = *(ptr_u *)&local_148[64];
                                            v17 = *(ptr_u *)&local_148[104];
                                            v14 = *(uint64_u *)&local_148[24];
                                            v13 = *(uint64_u *)&local_148[40];
                                            goto L_b44;
                                        }
                                    }
                                    v15 = *(ptr_u *)&local_148[64];
                                    v126 = v115;
                                    v13 = *(uint64_u *)&local_148[40];
                                    v17 = *(ptr_u *)&local_148[104];
                                    v14 = *(uint64_u *)&local_148[24];
                                    v127 = (uint64_t)v114 * 144 + (uint64_t)v15;
                                    *(uint8_t *)(v126 + v127) = *(uint8_t *)(((char *)(v117)) + v121);
                                    *(uint64_u *)(v127 + (v126 << 3) + 16) = *(uint64_u *)v122;
                                    v128 = *(uint128_t *)v117;
                                    v129 = movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0));
                                    v125 = v129 == 0 ? 16 : ctz32(v129);
                                } else {
                                    v125 = v120;
                                    v121 = v115;
                                }
                                v130 = v125 - 1;
                                if (v130 != (uint32_t)v121) {
                                    v131 = (uint32_t)v121;
                                    *(uint8_t *)(((char *)(v117)) + v131) = *(uint8_t *)(((char *)(v117)) + v130);
                                    *(uint64_u *)(((char *)(v117)) + (v131 << 3) + 16) = *(uint64_u *)(((char *)(v117)) + ((uint64_t)v130 << 3) + 16);
                                    v114 = v116;
                                    v115 = v130;
                                    v13 = *(uint64_u *)&local_148[40];
                                } else {
                                    v114 = v116;
                                    v115 = v121;
                                }
                            L_b44:
                                if ((uint32_t)v125 != 16) break;
                                v113 = (v113 + 1) & v101;
                            }
                            *(uint32_u *)&local_148[48] = *(uint32_u *)&local_148[48] - 1;
                            *(uint8_t *)(((char *)(v15)) + (uint64_t)v114 * 144 + v115) = 128;
                            v104 = *(uint32_u *)&local_148[4];
                            v99 = *(uint64_u *)&local_148[8];
                        continue_b47:
                            v132 = local_158 + 8;
                            local_158 = v132;
                            v103 = *(uint64_u *)&local_148[56];
                        } while (v132 != v99 + ((uint64_t)v104 << 3));
                    }
                    if (v99 != local_158) {
                        do {
                            for (;;) {
                                v133 = (uint32_t)v14 == 0;
                                if (v133) {
                                    v134 = 0;
                                } else {
                                    v135 = *(uint64_u *)v99;
                                    v136 = (uint8_t)v135 & 0x7f;
                                    v137 = (uint32_t)v135 >> 7;
                                    for (;;) {
                                        v138 = v137 & (uint32_t)(v14 - 1);
                                        v139 = ((char *)(v17)) + (uint64_t)v138 * 144;
                                        v140 = *(uint128_t *)v139;
                                        v141 = movemask8x16(v_eq8x16(v140, v_shuffle8x16((uint128_t)v136, (uint128_t)v136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v141 != 0) {
                                            v142 = (uint16_t)v141;
                                            do {
                                                if (*(uint64_u *)(((char *)(v139)) + ((uint64_t)ctz32(v142) << 3) + 16) == v135) goto break_b126;
                                                v143 = (v142 - 1) & v142;
                                                v142 = v143;
                                            } while (v142 != 0);
                                        }
                                        v144 = movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0));
                                        if (v144 != 0) break;
                                        v137 = v138 + 1;
                                    }
                                    v145 = *(uint32_u *)&local_148[52];
                                    if (v145 != (uint32_t)v14 * 1392 / 100) {
                                        v146 = ctz32(v144);
                                        *(uint8_t *)(((char *)(v139)) + v146) = v136;
                                        v147 = (v138 << 4) | v146;
                                        v148 = (uint32_t)v14 << 4;
                                        if (v147 == v148) {
                                            v149 = v147;
                                        } else {
                                            v149 = v147;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v149 >> 4) * 144 + (v149 & 0xf)))) break;
                                                v150 = v149 + 1;
                                                if (v148 == v150) {
                                                    v149 = v148;
                                                    break;
                                                }
                                                v149 = v150;
                                            }
                                        }
                                        *(uint32_u *)&local_148[52] = *(uint32_u *)&local_148[52] + 1;
                                        *(uint64_u *)(((char *)(v17)) + (uint64_t)(v149 >> 4) * 144 + ((uint64_t)(v149 & 0xf) << 3) + 16) = *(uint64_u *)v99;
                                        break;
                                    }
                                    v134 = v145;
                                }
                                v151 = v134 << 1;
                                v152 = mulhi_u64((uint64_t)(v151 < 17 ? 16 : v151) * 100 + 86, 0x2f149902f149903) - 1;
                                v153 = (v152 >> 1) | v152;
                                v154 = (v153 >> 2) | v153;
                                v155 = (v154 >> 4) | v154;
                                v156 = (v155 >> 8) | v155;
                                v157 = ((v156 >> 16) | v156) + 1;
                                v158 = (v157 & 0xfffffffffffffff0) * 9;
                                v159 = (void *)sub_144d9c140(16, v158);
                                v160 = 0;
                                do {
                                    *(uint64_u *)(((char *)(v159)) + v160) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)(v159)) + v160 + 8) = 0x8080808080808080;
                                    v160 = v160 + 144;
                                } while (v158 != v160);
                                v15 = *(ptr_u *)&local_148[64];
                                if (!v133) {
                                    v161 = v17;
                                    do {
                                        v162 = 0;
                                        do {
                                            v163 = ((char *)(v161)) + v162;
                                            if (sub_overflow_s8(0, *(uint8_t *)v163)) goto continue_b118;
                                            v164 = (uint64_t)v161 + (v162 << 3) + 16;
                                            v165 = *(uint64_u *)v164;
                                            v166 = v165 >> 7;
                                            for (;;) {
                                                v167 = v166 & (uint32_t)((v157 >> 4) - 1);
                                                v168 = ((char *)(v159)) + (uint64_t)v167 * 144;
                                                v169 = *(uint128_t *)v168;
                                                v170 = movemask8x16(v_select8x16(v169, v_neg8x16(v169), v169) & v_ne8x16(v169, 0));
                                                if (v170 != 0) break;
                                                v166 = v167 + 1;
                                            }
                                            v171 = ctz32(v170);
                                            *(uint8_t *)(((char *)(v168)) + v171) = (uint8_t)v165 & 0x7f;
                                            *(uint64_u *)(((char *)(v168)) + (v171 << 3) + 16) = *(uint64_u *)v164;
                                            *(uint8_t *)v163 = 128;
                                        continue_b118:
                                            v162 = v162 + 1;
                                        } while (v162 != 16);
                                        v161 = ((char *)(v161)) + 144;
                                    } while ((uint64_t)v161 != (uint64_t)(uint32_t)v14 * 144 + (uint64_t)v17);
                                }
                                v14 = (uint32_t)(v157 >> 4);
                                if (v17 == NULL) {
                                    v17 = v159;
                                } else {
                                    sub_144d9c130(((uint64_t)(v17)));
                                    v17 = v159;
                                }
                            }
                        break_b126:
                            v99 = v99 + 8;
                        } while (v99 != local_158);
                        v99 = *(uint64_u *)&local_148[8];
                    }
                    if (v99 != 0) {
                        sub_144d9c130(v99);
                    }
                    v97 = *(ptr_u *)&local_d8[24];
                }
                sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&local_148[32])), ((uint64_t)(v97)));
                v20 = local_14c + 1;
            }
        continue_b171:
            v172 = *(uint32_u *)&local_148[96];
            local_14c = v20;
            v173 = *(uint32_u *)&local_148[20];
            v16 = v20 < v172;
            v174 = v173 < *(uint32_u *)&local_148[84];
            v18 = v174;
        } while (v174 || local_14c < (uint32_t)*(uint64_u *)&local_148[96]);
    } else {
        v15 = NULL;
        v14 = 0;
        v17 = NULL;
        v13 = 0;
    }
    v175 = *(uint64_u *)&local_d8[16];
    v176 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_148[72]));
    *(ptr_u *)local_a8 = v17;
    *(ptr_u *)local_88 = v17;
    v177 = (uint32_t)v14 << 4;
    *(uint32_u *)&local_a8[8] = v177;
    *(uint32_u *)&local_a8[12] = v177;
    *(uint32_u *)&local_88[8] = v177;
    if (v177 == 0) {
        v178 = 0;
    } else {
        v178 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v178 >> 4) * 144 + (v178 & 0xf)))) break;
            v179 = v178 + 1;
            if (v177 == v179) {
                v178 = v177;
                break;
            }
            v178 = v179;
        }
    }
    *(uint32_u *)&local_88[12] = v178;
    sub_142287b60(((struct s_140070be0_0 *)(local_148)), ((struct s_140003fc0_36 *)(local_88)), ((struct s_140057810_32 *)(local_a8)));
    *(ptr_u *)local_b8 = v15;
    *(ptr_u *)local_98 = v15;
    v180 = (uint32_t)v13 << 4;
    *(uint32_u *)&local_b8[8] = v180;
    *(uint32_u *)&local_b8[12] = v180;
    *(uint32_u *)&local_98[8] = v180;
    if (v180 == 0) {
        v181 = 0;
    } else {
        v181 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v181 >> 4) * 144 + (v181 & 0xf)))) break;
            v182 = v181 + 1;
            if (v180 == v182) {
                v181 = v180;
                break;
            }
            v181 = v182;
        }
    }
    *(uint32_u *)&local_98[12] = v181;
    sub_142287b60(((struct s_140070be0_0 *)(local_d8)), ((struct s_140003fc0_36 *)(local_98)), ((struct s_140057810_32 *)(local_b8)));
    v183 = *(uint32_u *)&local_148[4];
    if (v183 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)&local_148[32])), v175);
    } else {
        v184 = ((struct class_14619b910 *)(*(ptr_u *)&local_148[32]));
        sub_142287d90(v184->f0x10_32, ((void *)(v184->f0x18_64)), ((void *)(v175)), v183);
        v185 = *(uint32_u *)&local_148[4];
        *(uint64_u *)local_78 = *(uint64_u *)&local_148[8];
        *(uint32_u *)&local_78[8] = v185;
        sub_142287dc0(((struct class_14619b6d0 *)(v184)), local_78, ((void *)(v175)), v176);
    }
    v186 = *(uint32_u *)&local_d8[4];
    if (v186 == 0) {
        sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)&local_148[32])), v175);
    } else {
        sub_14228c3a0(((struct class_14619b910 *)(*(uint64_u *)&local_148[32])), ((void *)(*(uint64_u *)&local_d8[8])), v186, ((void *)(v175)), ((uint64_t)(v176)));
    }
    *(uint32_u *)&local_d8[4] = 0;
    v187 = *(uint64_u *)&local_d8[8];
    if (v187 != 0) {
        sub_144d9c130(v187);
    }
    *(uint32_u *)&local_148[4] = 0;
    v188 = *(uint64_u *)&local_148[8];
    if (v188 != 0) {
        sub_144d9c130(v188);
    }
    if ((uint32_t)v14 != 0) {
        v189 = (uint32_t)v14;
        v190 = 0;
        do {
            v191 = ((char *)(v17)) + v190;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = ((char *)(v191)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = ((char *)(v191)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = ((char *)(v191)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = ((char *)(v191)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = ((char *)(v191)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v197 = ((char *)(v191)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v198 = ((char *)(v191)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v199 = ((char *)(v191)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
            }
            v200 = ((char *)(v191)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
            }
            v201 = ((char *)(v191)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v202 = ((char *)(v191)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = ((char *)(v191)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = ((char *)(v191)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v205 = ((char *)(v191)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                *(uint8_t *)v205 = 128;
            }
            v206 = ((char *)(v191)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
            }
            v190 = v190 + 144;
        } while ((v189 << 4) + (v189 << 7) != v190);
    }
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    if ((uint32_t)v13 != 0) {
        v207 = (uint32_t)v13;
        v208 = 0;
        do {
            v209 = ((char *)(v15)) + v208;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = ((char *)(v209)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = ((char *)(v209)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = ((char *)(v209)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = ((char *)(v209)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = ((char *)(v209)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = ((char *)(v209)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = ((char *)(v209)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = ((char *)(v209)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = ((char *)(v209)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = ((char *)(v209)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = ((char *)(v209)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = ((char *)(v209)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = ((char *)(v209)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = ((char *)(v209)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = ((char *)(v209)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v208 = v208 + 144;
        } while ((v207 << 4) + (v207 << 7) != v208);
    }
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    return;
}

void sub_14228bde0(struct s_14228bde0_0 *a1, void *a2, uint16_t a3, struct s_14228bde0_3 *a4)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21, v22, v25, v30, v31, v33, v34;
    void *v3, *v7, *v19, *v23, *v28;
    uint128_t v4, v8, v20, v29;
    uint64_t v16, v17, v18, v24, v26, v27, v32;

    sub_142289af0(a1, ((void *)(((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64)), a2, ((char *)(a2)) + ((uint64_t)a3 << 3));
    if (a4->f0x5c_32 != a4->f0x68_32 - 1) {
        return;
    }
    v1 = *(uint32_u *)&g_147455e50;
    if (v1 == 0) {
        return;
    }
    v2 = a4->f0x4_32;
    v3 = *(ptr_u *)&g_147455e58;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 5)) != v2) goto continue_14228be88;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = v12 >> 4;
                v14 = v13;
                v15 = v11 & 0xf;
                v16 = v1;
                for (;;) {
                    v17 = v13;
                    v18 = v17 * 528;
                    v19 = ((char *)(v3)) + v18;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    v22 = v21 == 0 ? 16 : ctz32(v21);
                    if (v13 != v14) {
                        if (v22 == 0) break;
                        v23 = ((char *)(v19)) + 16;
                        v24 = 0;
                        while ((v25 = (*(uint32_u *)v23 >> 7) & (uint32_t)(v16 + 0x1ffffff), (v14 < v25 ? (uint32_t)v16 : 0) + (v14 - v25) > (v13 < v25 ? (uint32_t)v16 : 0) + (v13 - v25))) {
                            v24 = v24 + 1;
                            if (v22 == v24) {
                                v26 = v22;
                                goto L_b22;
                            }
                            v23 = ((char *)(v23)) + 32;
                        }
                        v27 = v15;
                        v28 = ((char *)(v3)) + (uint64_t)v14 * 528;
                        *(uint8_t *)(((char *)(v28)) + v27) = *(uint8_t *)(((char *)(v19)) + v24);
                        *(v256_u *)(((char *)(v28)) + (v27 << 5) + 16) = *(v256_u *)v23;
                        v3 = *(ptr_u *)&g_147455e58;
                        v19 = ((char *)(v3)) + v18;
                        v29 = *(uint128_t *)v19;
                        v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                        v26 = v30 == 0 ? 16 : ctz32(v30);
                    } else {
                        v26 = v22;
                        v24 = v15;
                    }
                    v31 = v26 - 1;
                    if (v31 != (uint32_t)v24) {
                        v32 = (uint32_t)v24;
                        *(uint8_t *)(((char *)(v19)) + v32) = *(uint8_t *)(((char *)(v19)) + v31);
                        *(v256_u *)(((char *)(v19)) + (v32 << 5) + 16) = *(v256_u *)(((char *)(v19)) + ((uint64_t)v31 << 5) + 16);
                        v3 = *(ptr_u *)&g_147455e58;
                        v14 = v17;
                        v15 = v31;
                    } else {
                        v14 = v17;
                        v15 = v24;
                    }
                L_b22:
                    if ((uint32_t)v26 != 16) break;
                    v33 = *(uint32_u *)&g_147455e50;
                    v13 = (v13 + 1) & (v33 - 1);
                    v16 = v33;
                }
                *(uint8_t *)(((char *)(v3)) + (uint64_t)v14 * 528 + v15) = 128;
                *(uint32_u *)&g_147455e54 = *(uint32_u *)&g_147455e54 - 1;
                return;
            continue_14228be88:
                v34 = (v10 - 1) & v10;
                v10 = v34;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_14228c030(struct s_14228c030_0 *a1, struct s_14228c030_1 *a2, struct s_14228c030_2 *a3)
{
    void *v1, *v4, *v11, *v42, *v44, *v45, *v50;
    uint128_t v2, v12, v51;
    uint32_t v3, v5, v6, v7, v8, v10, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v47, v48, v52, v53;
    uint8_t v9;
    uint64_t v19, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v46, v49;

    v1 = (void *)a2->f0x140_64;
    sub_142289af0(a1, ((void *)(((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64)), v1, ((char *)(v1)) + ((uint64_t)a2->f0x148_16 << 3));
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 448);
    for (;;) {
        v3 = *(uint32_u *)&g_147455e50;
        v4 = *(ptr_u *)&g_147455e58;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = a3->f0x4_32;
            v8 = v3 - 1;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v8;
            for (;;) {
                v11 = ((char *)(v4)) + (uint64_t)v10 * 528;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + 16 + (v15 << 5)) != v7) goto continue_14228c112;
                        v16 = v3 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                            v19 = v18 >> 4;
                            v20 = v18 & 0xf;
                            *(uint128_t *)(((char *)(v4)) + v19 * 528 + (v20 << 5) + 32) = v2;
                            return;
                        }
                        v21 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v21 >> 4) * 528 + (v21 & 0xf)))) {
                                v18 = v21;
                                v19 = v18 >> 4;
                                v20 = v18 & 0xf;
                                *(uint128_t *)(((char *)(v4)) + v19 * 528 + (v20 << 5) + 32) = v2;
                                return;
                            }
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v16 != v21);
                        v18 = v16;
                        v19 = v18 >> 4;
                        v20 = v18 & 0xf;
                        *(uint128_t *)(((char *)(v4)) + v19 * 528 + (v20 << 5) + 32) = v2;
                        return;
                    continue_14228c112:
                        v23 = (v14 - 1) & v14;
                        v14 = v23;
                    } while (v14 != 0);
                }
                v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v24 != 0) break;
                v10 = (v10 + 1) & v8;
            }
            v25 = *(uint32_u *)&g_147455e54;
            if (v25 != v3 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v11)) + v26) = v9;
                *(uint32_u *)&g_147455e54 = *(uint32_u *)&g_147455e54 + 1;
                v27 = (v10 << 4) | v26;
                v4 = *(ptr_u *)&g_147455e58;
                v28 = *(uint32_u *)&g_147455e50 << 4;
                if (v27 == v28) {
                    v29 = v27;
                } else {
                    v29 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v29 >> 4) * 528 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                v31 = v29 & 0xf;
                v19 = v29 >> 4;
                *(uint32_u *)(((char *)(v4)) + v19 * 528 + (v31 << 5) + 16) = a3->f0x4_32;
                v20 = v31;
                break;
            }
            v5 = v25;
            v6 = v3;
        }
        v32 = v5 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 528;
        v40 = sub_144d9c140(16, v39);
        *(uint64_u *)&g_147455e58 = v40;
        *(uint32_u *)&g_147455e50 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 528;
        } while (v39 != v41);
        if (v6 != 0) {
            v42 = v4;
            do {
                v43 = 0;
                do {
                    v44 = ((char *)(v42)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = *(ptr_u *)&g_147455e58;
                    v46 = (uint64_t)v42 + 16 + (v43 << 5);
                    v47 = *(uint32_u *)v46;
                    v48 = *(uint32_u *)&g_147455e50 - 1;
                    v49 = (v47 >> 7) & v48;
                    for (;;) {
                        v50 = ((char *)(v45)) + v49 * 528;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(((char *)(v50)) + v53) = (uint8_t)v47 & 0x7f;
                    *(v256_u *)(((char *)(v50)) + (v53 << 5) + 16) = *(v256_u *)v46;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = ((char *)(v42)) + 528;
            } while ((uint64_t)v42 != (uint64_t)v6 * 528 + (uint64_t)v4);
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    *(uint128_t *)(((char *)(v4)) + v19 * 528 + (v20 << 5) + 32) = v2;
    return;
}

void sub_14228c3a0(struct s_14228c3a0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_14228c3a0_32 *v1, *v11;
    void *v2, *v5, *v7, *v12, *v19, *v23, *v33, *v44, *v54, *v71, *v73, *v74, *v75, *v80, *v89, *v90,
        *v93, *v94, *v105, *v108, *v109, *v111, *v114, *v119, *v123, *v124, *v125, *v128, *v129, *v130,
        *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v151,
        *v154;
    uint32_t v3, v4, v8, v9, v10, v14, v18, v22, v24, v25, v26, v27, v28, v30, v32, v35, v36, v37, v38,
        v39, v40, v41, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v61,
        v76, v77, v78, v79, v81, v85, v88, v91, v92, v95, v107, v113, v115, v116, v121, v126, v146, v147,
        v148, v153;
    uint64_t v6, v13, v15, v20, v21, v42, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v82,
        v83, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v110, v112, v117, v118, v122, v127,
        v144, v145, v149, v150;
    uint8_t v16, v17, v31, v87, v152, v155, v156;
    bool v29;
    uint128_t v34, v84, v120;
    uint16_t v86;
    uint8_t local_14d;
    uint8_t local_14c[28];
    uint8_t local_12c[32];
    uint32_t local_10c;
    uint8_t local_108[128];
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = (struct s_14228c3a0_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((uint64_t)(a4)));
    if (a3 != 0) {
        *(ptr_u *)&local_108[40] = v1;
        *(ptr_u *)&local_12c[12] = a1;
        *(ptr_u *)&local_12c[4] = v1;
        *(ptr_u *)&local_108[72] = ((char *)(a2)) + ((uint64_t)a3 << 3);
        v2 = ((char *)((void *)a1)) + 48;
        *(ptr_u *)&local_108[48] = v2;
        *(uint32_u *)&local_14c[4] = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        do {
            v6 = *(uint64_u *)a2;
            v7 = (void *)a1->f0x0_64;
            *(uint64_u *)&local_14c[20] = v6;
            VTCALL(v7, 11)(a1, &local_10c, v6, 0);
            v8 = local_10c;
            v9 = ~v8;
            if ((v9 & 0x3fffff) != 0) {
                VCALL(a1, 14)(a1, local_14c, v8);
                v10 = *(uint32_u *)local_14c;
                if ((~v10 & 0xfffffff) == 0) {
                    v11 = (struct s_14228c3a0_32 *)(uint64_t)v4;
                } else {
                    if ((uint8_t)VCALL(a1, 13)(a1, v10)   != 0) {
                        if (v3 != v4) {
                            *(uint64_u *)&local_108[24] = v4;
                            v12 = v5;
                        } else {
                            v13 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                            *(uint64_u *)&local_108[24] = v13;
                            v12 = (void *)sub_144d9c140(4, v13 << 2);
                            if (v4 != 0) {
                                memcpy(v12, v5, (uint64_t)v4 << 2);
                            }
                            if (v5 != NULL) {
                                sub_144d9c130(((uint64_t)(v5)));
                            }
                        }
                        v14 = *(uint32_u *)local_14c;
                        v15 = *(uint64_u *)&local_14c[20];
                        *(ptr_u *)&local_108[56] = v12;
                        *(ptr_u *)&local_108[64] = a2;
                        *(uint32_u *)(((char *)(v12)) + ((uint64_t)v3 << 2)) = v14;
                        v16 = (uint8_t)VCALL(a1, 12)(a1, v14, v15, v1);
                        local_14d = v16;
                        if (v16 == 0) {
                            v17 = *(uint8_t *)(a5 + 118);
                            sub_142289050(((struct s_140003fc0_0 *)(*(uint64_u *)&local_108[48])), ((struct s_1400155c0_1 *)(local_108)), local_14c);
                            v18 = *(uint32_u *)&local_108[12];
                            v19 = *(ptr_u *)local_108;
                            v20 = v18 & 0xf;
                            v21 = v18 >> 4;
                            if (*(uint8_t *)&local_108[16] == 1) {
                                *(uint32_u *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 16) = *(uint32_u *)local_14c;
                            }
                            *(uint8_t *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 20) = v17;
                            v22 = 0;
                        } else {
                            *(uint32_u *)&local_14c[8] = v3;
                            for (;;) {
                                v23 = (void *)a1->f0x28_64;
                                v24 = a1->f0x20_32;
                                *(ptr_u *)&local_14c[12] = v23;
                                if (v24 == 0) {
                                    v25 = 0;
                                    v26 = 0;
                                } else {
                                    v27 = v24 - 1;
                                    v28 = *(uint32_u *)local_14c & 0xfffffff;
                                    v29 = v28 == 0xfffffff;
                                    v30 = v29 ? 0xffffffff : v28;
                                    v31 = (uint8_t)v30 & 0x7f;
                                    v32 = (v30 >> 7) & v27;
                                    for (;;) {
                                        v33 = ((char *)(v23)) + (uint64_t)v32 * 528;
                                        v34 = *(uint128_t *)v33;
                                        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v35 != 0) {
                                            v36 = (uint16_t)v35;
                                            do {
                                                v37 = ctz32(v36);
                                                v38 = *(uint32_u *)(((char *)(v33)) + 16 + (v37 << 5)) & 0xfffffff;
                                                if ((uint8_t)(v38 != 0xfffffff ? (uint32_t)((v28 == v38) & (v28 != 0xfffffff)) : (uint32_t)v29) != 1) goto continue_14228c604;
                                                v39 = v24 << 4;
                                                v40 = v37 | (v32 << 4);
                                                if (v40 == v39) {
                                                    v41 = v39;
                                                    a1 = ((struct class_14619b910 *)(*(ptr_u *)&local_12c[12]));
                                                    v3 = *(uint32_u *)&local_14c[8];
                                                    v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                    v42 = v41 >> 4;
                                                    v43 = v41 & 0xf;
                                                    goto break_b109;
                                                }
                                                v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                a1 = ((struct class_14619b910 *)(*(ptr_u *)&local_12c[12]));
                                                v44 = *(ptr_u *)&local_14c[12];
                                                v3 = *(uint32_u *)&local_14c[8];
                                                v45 = v40;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v45 >> 4) * 528 + (v45 & 0xf)))) goto continue_14228cbed;
                                                    v46 = v45;
                                                    v42 = v46 >> 4;
                                                    v43 = v46 & 0xf;
                                                    goto break_b109;
                                                continue_14228cbed:
                                                    v47 = v45 + 1;
                                                    v45 = v47;
                                                } while (v39 != v45);
                                                v48 = v39;
                                                v42 = v48 >> 4;
                                                v43 = v48 & 0xf;
                                                goto break_b109;
                                            continue_14228c604:
                                                v49 = (v36 - 1) & v36;
                                                v36 = v49;
                                            } while (v36 != 0);
                                        }
                                        v50 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                        if (v50 != 0) break;
                                        v32 = (v32 + 1) & v27;
                                        v23 = *(ptr_u *)&local_14c[12];
                                    }
                                    a1 = ((struct class_14619b910 *)(*(ptr_u *)&local_12c[12]));
                                    v3 = *(uint32_u *)&local_14c[8];
                                    v51 = a1->f0x24_32;
                                    if (v51 != v24 * 1392 / 100) {
                                        v52 = ctz32(v50);
                                        *(uint8_t *)(((char *)(v33)) + v52) = v31;
                                        a1->f0x24_32 = a1->f0x24_32 + 1;
                                        v53 = (v32 << 4) | v52;
                                        v54 = (void *)a1->f0x28_64;
                                        v55 = a1->f0x20_32 << 4;
                                        if (v53 != v55) {
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                            v56 = v53;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v56 >> 4) * 528 + (v56 & 0xf)))) break;
                                                v57 = v56 + 1;
                                                if (v55 == v57) {
                                                    v56 = v55;
                                                    break;
                                                }
                                                v56 = v57;
                                            }
                                        } else {
                                            v56 = v53;
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                        }
                                        v58 = *(uint32_u *)local_14c;
                                        v59 = v56 & 0xf;
                                        *(ptr_u *)&local_14c[12] = v54;
                                        v42 = v56 >> 4;
                                        v60 = (v59 << 5) + (v42 * 528 + (uint64_t)v54);
                                        *(uint32_u *)(v60 + 16) = v58;
                                        *(uint128_u *)(v60 + 24) = 0;
                                        *(uint32_u *)(v60 + 40) = 0xfffffff;
                                        v43 = v59;
                                        break;
                                    }
                                    v25 = v51;
                                    v26 = v24;
                                }
                                v61 = v25 << 1;
                                v62 = mulhi_u64((uint64_t)(v61 < 17 ? 16 : v61) * 100 + 86, 0x2f149902f149903) - 1;
                                v63 = (v62 >> 1) | v62;
                                v64 = (v63 >> 2) | v63;
                                v65 = (v64 >> 4) | v64;
                                v66 = (v65 >> 8) | v65;
                                v67 = ((v66 >> 16) | v66) + 1;
                                v68 = (v67 >> 4) * 528;
                                v69 = sub_144d9c140(16, v68);
                                a1->f0x28_64 = v69;
                                a1->f0x20_32 = (uint32_t)(v67 >> 4);
                                v70 = 0;
                                do {
                                    *(uint64_u *)(v69 + v70) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v69 + v70))) + 8) = 0x8080808080808080;
                                    v70 = v70 + 528;
                                } while (v68 != v70);
                                if (v26 != 0) {
                                    v71 = *(ptr_u *)&local_14c[12];
                                    *(ptr_u *)&local_108[80] = ((char *)(v71)) + (uint64_t)v26 * 528;
                                    do {
                                        *(ptr_u *)&local_108[96] = v71;
                                        *(ptr_u *)&local_108[88] = ((char *)(v71)) + 16;
                                        v72 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v71)) + v72))) goto continue_b32;
                                            v73 = *(ptr_u *)&local_108[88];
                                            *(uint64_u *)&local_108[120] = v72;
                                            v74 = ((char *)(v73)) + (v72 << 5);
                                            v75 = ((char *)(v74)) + 8;
                                            v76 = *(uint32_u *)v74;
                                            *(ptr_u *)&local_108[104] = v75;
                                            v77 = v76 & 0xfffffff;
                                            v78 = a1->f0x20_32;
                                            v79 = v77 == 0xfffffff ? 0xffffffff : v77;
                                            *(uint32_u *)&local_12c[24] = ((uint64_t)v79 & 0xffffffffffffff00) | ((uint8_t)v79 & 0x7f);
                                            v80 = ((char *)(v74)) + 12;
                                            *(ptr_u *)&local_108[32] = v80;
                                            *(ptr_u *)&local_108[112] = ((char *)(v74)) + 24;
                                            v81 = (v78 - 1) & (v79 >> 7);
                                            v82 = v78;
                                            do {
                                                v83 = a1->f0x28_64 + (uint64_t)v81 * 528;
                                                v84 = *(uint128_t *)v83;
                                                v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                                if (v85 == 0) {
                                                    v86 = v85;
                                                    goto continue_b93;
                                                }
                                                v87 = *(uint32_u *)&local_12c[24];
                                                v88 = ctz32(v85);
                                                *(uint32_u *)&local_12c[28] = v85;
                                                *(uint8_t *)(v83 + v88) = v87;
                                                v89 = (void *)(v83 + (v88 << 5));
                                                *(uint32_u *)(((char *)(v89)) + 16) = *(uint32_u *)v74;
                                                v90 = ((char *)(v89)) + 24;
                                                *(uint128_u *)v90 = 0;
                                                v91 = *(uint32_u *)v80;
                                                v92 = *(uint32_u *)v75;
                                                if ((((v92 & 0xfffffff) == 0) & (v91 != 0)) != 1) {
                                                    *(uint32_u *)v90 = v92;
                                                    *(uint32_u *)(((char *)(v89)) + 28) = v91;
                                                    *(uint32_u *)v80 = 0;
                                                    v93 = ((char *)(v74)) + 16;
                                                    *(uint64_u *)(((char *)(v89)) + 32) = *(uint64_u *)v93;
                                                    v94 = *(ptr_u *)&local_108[104];
                                                    *(uint64_u *)v93 = 0;
                                                } else {
                                                    if (v91 < 14) {
                                                        v95 = 1;
                                                    } else {
                                                        v96 = mulhi_u64((uint64_t)v91 * 100 + 86, 0x2f149902f149903) - 1;
                                                        v97 = (v96 >> 1) | v96;
                                                        v98 = (v97 >> 2) | v97;
                                                        v99 = (v98 >> 4) | v98;
                                                        v100 = (v99 >> 8) | v99;
                                                        v101 = (v100 >> 16) | v100;
                                                        v95 = (((v101 >> 32) | v101) + 1) >> 4;
                                                    }
                                                    v102 = v95;
                                                    v103 = (v102 << 4) + (v102 << 6);
                                                    v104 = sub_144d9c140(16, v103);
                                                    v105 = ((char *)(v89)) + 32;
                                                    *(uint64_u *)v105 = v104;
                                                    if (v104 == 0) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v90 = v95;
                                                    v106 = 0;
                                                    do {
                                                        *(uint64_u *)(v104 + v106) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v104 + v106))) + 8) = 0x8080808080808080;
                                                        v106 = v106 + 80;
                                                    } while (v103 != v106);
                                                    v107 = *(uint32_u *)v75;
                                                    a1 = ((struct class_14619b910 *)(*(ptr_u *)&local_12c[12]));
                                                    v71 = *(ptr_u *)&local_108[96];
                                                    if (v107 != 0) {
                                                        v108 = *(ptr_u *)(((char *)(v74)) + 16);
                                                        v109 = v108;
                                                        do {
                                                            v110 = 0;
                                                            do {
                                                                v111 = ((char *)(v109)) + v110;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v111)) goto continue_b50;
                                                                v112 = (uint64_t)v109 + (v110 << 2) + 16;
                                                                v113 = *(uint32_u *)v112;
                                                                v114 = *(ptr_u *)v105;
                                                                v115 = *(uint32_u *)v90 - 1;
                                                                v116 = (v113 >> 7) & v115;
                                                                v117 = v116 * 80;
                                                                v118 = v116;
                                                                for (;;) {
                                                                    v119 = ((char *)(v114)) + v117;
                                                                    v120 = *(uint128_t *)v119;
                                                                    v121 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                                                                    if (v121 != 0) break;
                                                                    v118 = ((uint32_t)v118 + 1) & v115;
                                                                    v117 = v118 * 80;
                                                                }
                                                                v122 = ctz32(v121);
                                                                *(uint8_t *)(((char *)(v119)) + v122) = (uint8_t)v113 & 0x7f;
                                                                *(uint32_u *)(((char *)(v119)) + (v122 << 2) + 16) = *(uint32_u *)v112;
                                                                *(uint8_t *)v111 = 128;
                                                            continue_b50:
                                                                v110 = v110 + 1;
                                                            } while (v110 != 16);
                                                            v109 = ((char *)(v109)) + 80;
                                                        } while ((uint64_t)v109 != (uint64_t)v107 * 80 + (uint64_t)v108);
                                                    }
                                                    v94 = *(ptr_u *)&local_108[32];
                                                    *(uint32_u *)(((char *)(v89)) + 28) = *(uint32_u *)v94;
                                                }
                                                *(uint32_u *)v94 = 0;
                                                v123 = *(ptr_u *)&local_108[112];
                                                sub_1451fb610(((char *)(v89)) + 40, v123);
                                                v72 = *(uint64_u *)&local_108[120];
                                                *(uint8_t *)(((char *)(v71)) + v72) = 128;
                                                sub_144fefc30(v123);
                                                v124 = ((char *)(v74)) + 16;
                                                v125 = *(ptr_u *)v124;
                                                v126 = *(uint32_u *)v75;
                                                if (v126 != 0) {
                                                    v127 = 0;
                                                    do {
                                                        v128 = ((char *)(v125)) + v127;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                                            *(uint8_t *)v128 = 128;
                                                        }
                                                        v129 = ((char *)(v128)) + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                                            *(uint8_t *)v129 = 128;
                                                        }
                                                        v130 = ((char *)(v128)) + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                                            *(uint8_t *)v130 = 128;
                                                        }
                                                        v131 = ((char *)(v128)) + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                                            *(uint8_t *)v131 = 128;
                                                        }
                                                        v132 = ((char *)(v128)) + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                                            *(uint8_t *)v132 = 128;
                                                        }
                                                        v133 = ((char *)(v128)) + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                                            *(uint8_t *)v133 = 128;
                                                        }
                                                        v134 = ((char *)(v128)) + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                                            *(uint8_t *)v134 = 128;
                                                        }
                                                        v135 = ((char *)(v128)) + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                            *(uint8_t *)v135 = 128;
                                                        }
                                                        v136 = ((char *)(v128)) + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                                            *(uint8_t *)v136 = 128;
                                                        }
                                                        v137 = ((char *)(v128)) + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                            *(uint8_t *)v137 = 128;
                                                        }
                                                        v138 = ((char *)(v128)) + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                            *(uint8_t *)v138 = 128;
                                                        }
                                                        v139 = ((char *)(v128)) + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                            *(uint8_t *)v139 = 128;
                                                        }
                                                        v140 = ((char *)(v128)) + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                            *(uint8_t *)v140 = 128;
                                                        }
                                                        v141 = ((char *)(v128)) + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                            *(uint8_t *)v141 = 128;
                                                        }
                                                        v142 = ((char *)(v128)) + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                            *(uint8_t *)v142 = 128;
                                                        }
                                                        v143 = ((char *)(v128)) + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                                            *(uint8_t *)v143 = 128;
                                                        }
                                                        v127 = v127 + 80;
                                                    } while (((uint64_t)v126 << 4) + ((uint64_t)v126 << 6) != v127);
                                                    v125 = *(ptr_u *)v124;
                                                }
                                                *(uint32_u *)*(uint64_u *)&local_108[32] = 0;
                                                if (v125 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v125)));
                                                }
                                                *(uint32_u *)v75 = 0;
                                                *(uint64_u *)v124 = 0;
                                                v82 = a1->f0x20_32;
                                                v86 = *(uint32_u *)&local_12c[28];
                                            continue_b93:
                                                v81 = (v81 + 1) & (uint32_t)(v82 - 1);
                                            } while (v86 == 0);
                                        continue_b32:
                                            v72 = v72 + 1;
                                        } while (v72 != 16);
                                        v71 = ((char *)(v71)) + 528;
                                    } while ((uint64_t)v71 != *(uint64_u *)&local_108[80]);
                                }
                                v144 = *(uint64_u *)&local_14c[12];
                                if (v144 != 0) {
                                    sub_144d9c130(v144);
                                }
                            }
                        break_b109:
                            v145 = (v43 << 5) + (v42 * 528 + *(uint64_u *)&local_14c[12]);
                            v146 = *(uint32_u *)(v145 + 28);
                            *(uint32_u *)local_12c = *(uint32_u *)(a5 + 4);
                            sub_1406d25e0(((struct s_14016dd30_0 *)(v145 + 24)), ((struct s_1400155c0_1 *)(local_108)), local_12c);
                            if (*(uint8_t *)&local_108[16] == 1) {
                                v147 = *(uint32_u *)&local_108[12];
                                *(uint32_u *)((uint64_t)(v147 >> 4) * 80 + *(uint64_u *)local_108 + ((uint64_t)(v147 & 0xf) << 2) + 16) = *(uint32_u *)local_12c;
                            }
                            if (v146 == 0) {
                                v22 = ((uint64_t)v146 & 0xffffffffffffff00) | 1;
                                if (a1->f0x49_8 == 1) {
                                    sub_144fefc40(((void *)(v145 + 40)), *(uint32_u *)local_14c, (__clobbered_r8 & 0xffffffffffff0000) | 10);
                                }
                            } else {
                                v22 = 0;
                            }
                            v15 = *(uint64_u *)&local_14c[20];
                        }
                        v148 = *(uint32_u *)&local_14c[4];
                        v149 = *(uint32_u *)local_14c;
                        v150 = a5;
                        *(uint32_u *)&local_14c[4] = ((uint64_t)v148 & 0xffffffffffffff00) | ((uint8_t)v148 & local_14d);
                        VCALL(a1, 15)(a1, v15, v149, v22, v150);
                        v11 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_108[24]));
                        a2 = *(ptr_u *)&local_108[64];
                        v3 = v3 + 1;
                        v5 = *(ptr_u *)&local_108[56];
                        v4 = (uint32_t)(uint64_t)v11;
                        goto continue_b118;
                    }
                    v11 = (struct s_14228c3a0_32 *)(uint64_t)v4;
                }
                v4 = (uint32_t)(uint64_t)v11;
            } else {
                *(uint32_u *)&local_14c[4] = 0;
                v11 = (struct s_14228c3a0_32 *)(uint64_t)v9;
            }
        continue_b118:
            a2 = ((char *)(a2)) + 8;
        } while ((uint64_t)a2 != *(uint64_u *)&local_108[72]);
        v151 = (void *)(*(uint64_u *)&local_108[40] + 13);
        if (v1->f0xd_8 == 0) {
            if ((*(uint8_t *)&local_14c[4] & 1) != 0) {
                v152 = v1->f0xc_8;
                v153 = 2;
                goto L_b144;
            }
        } else {
            *(ptr_u *)local_88 = v5;
            *(uint32_u *)&local_88[8] = v3;
            v11 = (struct s_14228c3a0_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
            if ((*(uint8_t *)&local_14c[4] & 1) != 0) {
                if ((uint8_t)(uint64_t)v11 == 0) goto L_b132;
                v152 = v1->f0xc_8;
                v153 = 2;
                goto L_b144;
            }
        }
        if (a1->f0x48_8 == 1) {
            v154 = (void *)sub_144d9eda0();
            *(ptr_u *)local_78 = v5;
            *(uint32_u *)&local_78[8] = v3;
            ((void (*)(FD_ANYARGS))sub_140004ce0)(v154, local_78, 10, 0,   &v11);
        }
        if (*(uint8_t *)v151 == 0) {
            v1->f0xd_8 = 1;
            v152 = v1->f0xc_8;
        } else {
            v155 = v1->f0xc_8 + 1;
            v1->f0xc_8 = v155;
            v152 = v155;
        }
        v153 = 0;
        goto L_b144;
    }
    if (v1->f0xd_8 != 1) {
        v5 = NULL;
        v152 = v1->f0xc_8;
        v153 = 2;
        goto L_b144;
    }
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    v11 = (struct s_14228c3a0_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
    if ((uint8_t)(uint64_t)v11 != 0) {
        v5 = NULL;
        v152 = v1->f0xc_8;
        v153 = 2;
        goto L_b144;
    }
    v151 = ((char *)((void *)v1)) + 13;
    v5 = NULL;
L_b132:
    if (*(uint8_t *)v151 != 1) {
        v1->f0xd_8 = 1;
        v152 = v1->f0xc_8;
        v153 = 1;
    } else {
        v156 = v1->f0xc_8 + 1;
        v1->f0xc_8 = v156;
        v152 = v156;
        v153 = 1;
    }
L_b144:
    v1->f0x8_32 = v152 < 180 ? v153 : 2;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}

struct class_14619b820 *class_14619b820::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v5, v7, v12, v29;
    void *v2, *v4, *v6, *v8, *v9, *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28;
    uint32_t v3, v11;

    this->vt = ((struct class_14619b820_vtbl *)((void *)&g_14619b820));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v2 = (void *)this->f0x28_64;
    v3 = this->f0x20_32;
    if (v3 != 0) {
        v4 = v2;
        do {
            v5 = 0;
            do {
                v6 = ((char *)(v4)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b45;
                *(uint8_t *)v6 = 128;
                v7 = (uint64_t)v4 + 16 + (v5 << 5);
                v8 = (void *)(v7 + 24);
                v9 = *(ptr_u *)v8;
                v10 = (void *)(v7 + 16);
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = 0;
                    do {
                        v13 = ((char *)(v9)) + v12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = ((char *)(v13)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = ((char *)(v13)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = ((char *)(v13)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = ((char *)(v13)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = ((char *)(v13)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = ((char *)(v13)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = ((char *)(v13)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = ((char *)(v13)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = ((char *)(v13)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = ((char *)(v13)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = ((char *)(v13)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = ((char *)(v13)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = ((char *)(v13)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = ((char *)(v13)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = ((char *)(v13)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v12 = v12 + 80;
                    } while (((uint64_t)v11 << 4) + ((uint64_t)v11 << 6) != v12);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)(v7 + 20) = 0;
                if (v9 != NULL) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v8 = 0;
                sub_144fefc30(((void *)(v7 + 8)));
            continue_b45:
                v5 = v5 + 1;
            } while (v5 != 16);
            v4 = ((char *)(v4)) + 528;
        } while ((uint64_t)v4 != (uint64_t)v3 * 528 + (uint64_t)v2);
        v2 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619b820_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v29 = this->f0x18_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14619b820::vf1(struct s_1404a9530_32 *a2, uint64_t a3)
{
    sub_14228e760(this, ((void *)(a2->f0x160_64)), a2->f0x168_16, a2, a3);
    return;
}

void class_14619b820::vf2(struct s_140e05580_33 *a2, uint64_t a3)
{
    sub_14228e6f0(this, ((void *)(a2->f0x170_64)), a2->f0x178_16, a2, a3);
    return;
}

void class_14619b820::vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4)
{
    sub_14228d300(this, a2, a3, a4); return;
}

void class_14619b820::vf4()
{
    sub_14228d180(this); return;
}

int8_t class_14619b820__vf9(uint64_t a1, struct s_14228d160_1 *a2)
{
    return a2->f0x168_16 != 0;
}

int8_t class_14619b820__vf10(uint64_t a1, struct s_14228d170_1 *a2)
{
    return a2->f0x178_16 != 0;
}

void sub_14228d180(struct class_14619b820 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v13, v14, v16;
    void *v2, *v12;
    uint64_t v6, v7, v8, v9, v11, v15;

    a1->f0x34_32 = 0;
    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = *(uint64_u *)(((char *)(v2)) + v8);
        if (v9 != 0) {
            v10 = a1->f0x34_32;
            if (v10 != a1->f0x30_32) {
                v11 = v10;
                v12 = (void *)a1->f0x38_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v14 = a1->f0x34_32;
                if (v14 != 0) {
                    memcpy(v12, ((void *)(a1->f0x38_64)), (uint64_t)v14 << 3);
                }
                v15 = a1->f0x38_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a1->f0x38_64 = (uint64_t)v12;
                a1->f0x30_32 = v13;
                v11 = a1->f0x34_32;
            }
            a1->f0x34_32 = v11 + 1;
            *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v9;
        }
        if (v4 == v3) {
            v16 = v3;
            goto continue_b25;
        }
        v16 = v4 + 1;
        for (;;) {
            if (v16 >= v3) {
                if (v16 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) goto continue_b25;
            v16 = v16 + 1;
        }
        v16 = v3;
    continue_b25:
        v8 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5) + 16;
        v4 = v16;
    } while (v8 != v6 + 16);
    return;
}

void sub_14228d300(struct class_14619b820 *a1, struct s_14228d300_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10, v19, v20, v24, v26, v27, v29, v30, v31, v34, v35, v36, v37,
        v38, v39, v44, v45, v48, v49, v55, v56, v59, v62, v63, v66, v67, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v93, v94, v95, v98, v99, v103, v105, v106, v108, v109, v110, v113, v114, v115,
        v116, v117, v118, v123, v124, v127, v128, v134, v135, v138, v141, v142, v145, v146, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v172, v173, v174, v177, v178, v179, v180, v183, v184,
        v185, v186, v187, v188, v189, v191;
    uint64_t v3, v14, v15, v28, v32, v33, v40, v41, v47, v50, v51, v53, v57, v60, v79, v80, v81, v82,
        v83, v84, v85, v86, v88, v90, v92, v107, v111, v112, v119, v120, v126, v129, v131, v132, v136,
        v139, v158, v159, v160, v161, v162, v163, v164, v165, v167, v169, v171, v182, v192, v193, v194,
        v211;
    void *v5, *v13, *v17, *v21, *v23, *v25, *v42, *v46, *v52, *v64, *v68, *v69, *v87, *v89, *v91, *v96,
        *v100, *v102, *v104, *v121, *v125, *v130, *v143, *v147, *v148, *v166, *v168, *v170, *v175, *v195,
        *v196, *v197, *v198, *v199, *v200, *v201, *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v209,
        *v210, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219, *v220, *v221, *v222, *v223, *v224,
        *v225, *v226, *v227;
    bool v11, v12, v58, v137, v181;
    uint8_t v16, v18, v61, v140;
    struct class_14619b820 *v22;
    uint128_t v43, v54, v65, v97, v122, v133, v144, v176;
    struct class_14619b820 *v101;
    struct class_14619b820 *v190;
    uint64_t local_160;
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[136];
    uint8_t local_c0[24];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];

    *(ptr_u *)&local_148[112] = a2;
    v1 = a2->f0x8_16;
    v2 = *(uint32_u *)(((char *)(a3)) + 108);
    *(ptr_u *)&local_148[32] = a1;
    v3 = (int32_t)a1->f0x8_32;
    *(uint64_u *)&local_c0[16] = a4;
    v4 = *(uint32_u *)(((char *)(a3)) + 92);
    *(ptr_u *)&local_148[64] = a3;
    v5 = ((char *)(a3)) + (v3 << 2);
    v6 = v2 / 1000;
    v7 = v1 < v6 ? v1 : v6;
    v8 = *(uint32_u *)(((char *)(v5)) + 40) + v7;
    v9 = v1 < v8 ? v1 : v8;
    v10 = *(uint32_u *)(((char *)(v5)) + 16);
    v11 = v4 < v7;
    *(uint32_u *)&local_148[108] = v9;
    *(uint32_u *)&local_148[28] = v10;
    v12 = v10 < v9;
    if (v12 || v11) {
        *(uint64_u *)&local_148[120] = v7;
        local_154 = v4;
        *(uint32_u *)&local_148[60] = 0;
        *(uint32_u *)&local_148[56] = 0;
        v13 = NULL;
        v14 = 0;
        v15 = 0;
        v16 = v11;
        v17 = NULL;
        v18 = v12;
        do {
            *(ptr_u *)&local_148[96] = v13;
            local_160 = v14;
            local_150 = v15;
            v19 = local_154;
            if ((v16 & 1) == 0 || v19 >= *(uint32_u *)&local_148[28]) {
                if ((v18 & 1) == 0) {
                    v20 = v19;
                    goto continue_b177;
                }
                v21 = (void *)((uint64_t)*(uint32_u *)&local_148[28] * 496 + *(uint64_u *)*(uint64_u *)&local_148[112]);
                v22 = ((struct class_14619b820 *)(*(ptr_u *)&local_148[32]));
                if ((uint8_t)v22->vt->vf9(v22, v21, *(uint64_u *)&local_148[64])   != 0) {
                    *(uint128_t *)local_148 = 0;
                    sub_14228e480(((struct s_140003fc0_0 *)(local_148)), ((void *)(*(uint64_u *)(((char *)(v21)) + 352))), *(uint16_u *)(((char *)(v21)) + 360));
                    v23 = *(ptr_u *)&local_148[8];
                    v24 = *(uint32_u *)&local_148[4];
                    if (v24 == 0) {
                        v25 = v23;
                        v23 = ((char *)(v23)) + ((uint64_t)v24 << 4);
                    } else {
                        v26 = v15 - 1;
                        v27 = (uint32_t)v15 << 4;
                        *(ptr_u *)&local_148[48] = ((char *)(v13)) + 24;
                        v28 = (uint64_t)((uint32_t)v15 & 0xfffffff) * 272 + 16;
                        *(uint64_u *)&local_148[72] = v28;
                        v29 = v24;
                        v25 = v23;
                        do {
                            if (v27 == 0) {
                                v30 = 0;
                            } else {
                                v30 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
                                    v31 = v30 + 1;
                                    if (v27 == v31) {
                                        v30 = v27;
                                        break;
                                    }
                                    v30 = v31;
                                }
                            }
                            v32 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4) + 16;
                            if (v32 == v28) goto continue_b91;
                            v33 = *(uint64_u *)(((char *)(v23)) + 8);
                            while (*(uint64_u *)(((char *)(v13)) + v32 + 8) != v33) {
                                if (v30 == v27) {
                                    v34 = v27;
                                    goto continue_b68;
                                }
                                v34 = v30 + 1;
                                for (;;) {
                                    if (v34 >= v27) {
                                        if (v34 == v27) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) goto continue_b68;
                                    v34 = v34 + 1;
                                }
                                v34 = v27;
                            continue_b68:
                                v32 = (uint64_t)(v34 >> 4) * 272 + (uint8_t)(v34 << 4) + 16;
                                if (v32 == v28) goto continue_b91;
                                v30 = v34;
                            }
                            if (v32 == v28) goto continue_b91;
                            if (v30 == v27) {
                                v35 = v27;
                            } else {
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) {
                                        v35 = v30;
                                        goto L_b76;
                                    }
                                    v36 = v30 + 1;
                                    v30 = v36;
                                } while (v27 != v30);
                                v35 = v27;
                            }
                        L_b76:
                            *(ptr_u *)&local_148[40] = v23;
                            v37 = v35 >> 4;
                            v38 = v37;
                            v39 = v35 & 0xf;
                            for (;;) {
                                v40 = v37;
                                v41 = v40 * 272;
                                v42 = ((char *)(v13)) + v41;
                                v43 = *(uint128_t *)v42;
                                v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                v45 = v44 == 0 ? 16 : ctz32(v44);
                                if (v37 != v38) {
                                    if (v45 == 0) break;
                                    v46 = (void *)(v41 + *(uint64_u *)&local_148[48]);
                                    *(uint32_u *)&local_148[88] = v39;
                                    *(ptr_u *)&local_148[80] = ((char *)(v42)) + 16;
                                    v47 = 0;
                                    while ((v48 = (*(uint32_u *)v46 >> 7) & v26, v49 = local_150, (v38 < v48 ? v49 : 0) + (v38 - v48) > (v37 < v48 ? v49 : 0) + (v37 - v48))) {
                                        v47 = v47 + 1;
                                        if (v45 == v47) {
                                            v50 = v45;
                                            v13 = *(ptr_u *)&local_148[96];
                                            v39 = *(uint32_u *)&local_148[88];
                                            v28 = *(uint64_u *)&local_148[72];
                                            goto L_b88;
                                        }
                                        v46 = ((char *)(v46)) + 16;
                                    }
                                    v13 = *(ptr_u *)&local_148[96];
                                    v51 = *(uint32_u *)&local_148[88];
                                    v52 = *(ptr_u *)&local_148[80];
                                    v28 = *(uint64_u *)&local_148[72];
                                    v53 = (uint64_t)v38 * 272 + (uint64_t)v13;
                                    *(uint8_t *)(v51 + v53) = *(uint8_t *)(((char *)(v42)) + v47);
                                    *(uint128_u *)((v51 << 4) + v53 + 16) = *(uint128_u *)(((char *)(v52)) + (v47 << 4));
                                    v54 = *(uint128_t *)v42;
                                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                    v50 = v55 == 0 ? 16 : ctz32(v55);
                                } else {
                                    v50 = v45;
                                    v47 = v39;
                                }
                                v56 = v50 - 1;
                                if (v56 != (uint32_t)v47) {
                                    v57 = (uint32_t)v47;
                                    *(uint8_t *)(((char *)(v42)) + v57) = *(uint8_t *)(((char *)(v42)) + v56);
                                    *(uint128_u *)(((char *)(v42)) + (v57 << 4) + 16) = *(uint128_u *)(((char *)(v42)) + ((uint64_t)v56 << 4) + 16);
                                    v38 = v40;
                                    v39 = v56;
                                } else {
                                    v38 = v40;
                                    v39 = v47;
                                }
                            L_b88:
                                v15 = local_150;
                                if ((uint32_t)v50 != 16) break;
                                v37 = (v37 + 1) & v26;
                            }
                            v14 = local_160;
                            *(uint32_u *)&local_148[60] = *(uint32_u *)&local_148[60] - 1;
                            v23 = *(ptr_u *)&local_148[40];
                            *(uint8_t *)(((char *)(v13)) + (uint64_t)v38 * 272 + v39) = 128;
                            v29 = *(uint32_u *)&local_148[4];
                            v25 = *(ptr_u *)&local_148[8];
                        continue_b91:
                            v23 = ((char *)(v23)) + 16;
                        } while ((uint64_t)v23 != ((uint64_t)v29 << 4) + (uint64_t)v25);
                    }
                    if (v25 != v23) {
                        *(ptr_u *)&local_148[40] = v23;
                        do {
                            local_160 = (uint64_t)v25;
                            for (;;) {
                                v58 = (uint32_t)v14 == 0;
                                if (v58) {
                                    v59 = 0;
                                } else {
                                    v15 = local_150;
                                    v60 = *(uint64_u *)(local_160 + 8);
                                    v61 = (uint8_t)v60 & 0x7f;
                                    v62 = (uint32_t)v60 >> 7;
                                    for (;;) {
                                        v63 = v62 & (uint32_t)(v14 - 1);
                                        v64 = ((char *)(v17)) + (uint64_t)v63 * 272;
                                        v65 = *(uint128_t *)v64;
                                        v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16((uint128_t)v61, (uint128_t)v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v66 != 0) {
                                            v67 = (uint16_t)v66;
                                            do {
                                                if (*(uint64_u *)(((char *)(v64)) + 16 + (ctz32(v67) << 4) + 8) == v60) {
                                                    v68 = (void *)local_160;
                                                    v69 = *(ptr_u *)&local_148[40];
                                                    goto break_b166;
                                                }
                                                v70 = (v67 - 1) & v67;
                                                v67 = v70;
                                            } while (v67 != 0);
                                        }
                                        v71 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                                        if (v71 != 0) break;
                                        v62 = v63 + 1;
                                    }
                                    v72 = *(uint32_u *)&local_148[56];
                                    if (v72 != (uint32_t)v14 * 1392 / 100) {
                                        v73 = ctz32(v71);
                                        *(uint8_t *)(((char *)(v64)) + v73) = v61;
                                        v74 = (v63 << 4) | v73;
                                        v75 = (uint32_t)v14 << 4;
                                        if (v74 != v75) {
                                            v15 = local_150;
                                            v69 = *(ptr_u *)&local_148[40];
                                            v76 = v74;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v76 >> 4) * 272 + (v76 & 0xf)))) break;
                                                v77 = v76 + 1;
                                                if (v75 == v77) {
                                                    v76 = v75;
                                                    break;
                                                }
                                                v76 = v77;
                                            }
                                        } else {
                                            v76 = v74;
                                            v69 = *(ptr_u *)&local_148[40];
                                            v15 = local_150;
                                        }
                                        *(uint32_u *)&local_148[56] = *(uint32_u *)&local_148[56] + 1;
                                        v68 = (void *)local_160;
                                        *(uint128_u *)(((char *)(v17)) + (uint64_t)(v76 >> 4) * 272 + ((v76 & 0xf) << 4) + 16) = *(uint128_u *)v68;
                                        break;
                                    }
                                    v59 = v72;
                                }
                                v78 = v59 << 1;
                                v79 = mulhi_u64((uint64_t)(v78 < 17 ? 16 : v78) * 100 + 86, 0x2f149902f149903) - 1;
                                v80 = (v79 >> 1) | v79;
                                v81 = (v80 >> 2) | v80;
                                v82 = (v81 >> 4) | v81;
                                v83 = (v82 >> 8) | v82;
                                v84 = ((v83 >> 16) | v83) + 1;
                                v85 = v84 >> 4;
                                v86 = v85 * 272;
                                v87 = (void *)sub_144d9c140(16, v86);
                                v88 = 0;
                                do {
                                    *(uint64_u *)(((char *)(v87)) + v88) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)(v87)) + v88 + 8) = 0x8080808080808080;
                                    v88 = v88 + 272;
                                } while (v86 != v88);
                                if (!v58) {
                                    v89 = v17;
                                    do {
                                        v90 = 0;
                                        do {
                                            v91 = ((char *)(v89)) + v90;
                                            if (sub_overflow_s8(0, *(uint8_t *)v91)) goto continue_b161;
                                            v92 = (uint64_t)v89 + 16 + (v90 << 4);
                                            v93 = *(uint64_u *)(v92 + 8);
                                            v94 = v93 >> 7;
                                            for (;;) {
                                                v95 = v94 & (uint32_t)(v85 - 1);
                                                v96 = ((char *)(v87)) + (uint64_t)v95 * 272;
                                                v97 = *(uint128_t *)v96;
                                                v98 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
                                                if (v98 != 0) break;
                                                v94 = v95 + 1;
                                            }
                                            v99 = ctz32(v98);
                                            *(uint8_t *)(((char *)(v96)) + v99) = (uint8_t)v93 & 0x7f;
                                            *(uint128_u *)(((char *)(v96)) + (v99 << 4) + 16) = *(uint128_u *)v92;
                                            *(uint8_t *)v91 = 128;
                                        continue_b161:
                                            v90 = v90 + 1;
                                        } while (v90 != 16);
                                        v89 = ((char *)(v89)) + 272;
                                    } while ((uint64_t)v89 != (uint64_t)(uint32_t)v14 * 272 + (uint64_t)v17);
                                }
                                v14 = (uint32_t)(v84 >> 4);
                                if (v17 == NULL) {
                                    v17 = v87;
                                } else {
                                    sub_144d9c130(((uint64_t)(v17)));
                                    v17 = v87;
                                }
                            }
                        break_b166:
                            v25 = ((char *)(v68)) + 16;
                        } while (v25 != v69);
                        v25 = *(ptr_u *)&local_148[8];
                    }
                    if (v25 != NULL) {
                        sub_144d9c130(((uint64_t)(v25)));
                    }
                }
                *(uint32_u *)&local_148[28] = *(uint32_u *)&local_148[28] + 1;
                v20 = local_154;
            } else {
                v100 = (void *)((uint64_t)v19 * 496 + *(uint64_u *)*(uint64_u *)&local_148[112]);
                v101 = ((struct class_14619b820 *)(*(ptr_u *)&local_148[32]));
                if ((uint8_t)v101->vt->vf10(v101, v100, *(uint64_u *)&local_148[64])   != 0) {
                    *(uint128_t *)local_148 = 0;
                    *(ptr_u *)&local_148[40] = v100;
                    sub_14228e480(((struct s_140003fc0_0 *)(local_148)), ((void *)(*(uint64_u *)(((char *)(v100)) + 368))), *(uint16_u *)(((char *)(v100)) + 376));
                    v102 = *(ptr_u *)&local_148[8];
                    v103 = *(uint32_u *)&local_148[4];
                    if (v103 == 0) {
                        v104 = v102;
                        v102 = ((char *)(v102)) + ((uint64_t)v103 << 4);
                    } else {
                        v105 = v14 - 1;
                        *(ptr_u *)&local_148[128] = v17;
                        v106 = (uint32_t)v14 << 4;
                        *(ptr_u *)&local_148[72] = ((char *)(v17)) + 24;
                        v107 = (uint64_t)((uint32_t)v14 & 0xfffffff) * 272 + 16;
                        *(uint64_u *)&local_148[80] = v107;
                        v108 = v103;
                        v104 = v102;
                        do {
                            if (v106 == 0) {
                                v109 = 0;
                            } else {
                                v109 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v109 >> 4) * 272 + (v109 & 0xf)))) break;
                                    v110 = v109 + 1;
                                    if (v106 == v110) {
                                        v109 = v106;
                                        break;
                                    }
                                    v109 = v110;
                                }
                            }
                            v111 = (uint64_t)(v109 >> 4) * 272 + (uint8_t)(v109 << 4) + 16;
                            if (v111 == v107) goto continue_b47;
                            v112 = *(uint64_u *)(((char *)(v102)) + 8);
                            while (*(uint64_u *)(((char *)(v17)) + v111 + 8) != v112) {
                                if (v109 == v106) {
                                    v113 = v106;
                                    goto continue_b24;
                                }
                                v113 = v109 + 1;
                                for (;;) {
                                    if (v113 >= v106) {
                                        if (v113 == v106) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v113 >> 4) * 272 + (v113 & 0xf)))) goto continue_b24;
                                    v113 = v113 + 1;
                                }
                                v113 = v106;
                            continue_b24:
                                v111 = (uint64_t)(v113 >> 4) * 272 + (uint8_t)(v113 << 4) + 16;
                                if (v111 == v107) goto continue_b47;
                                v109 = v113;
                            }
                            if (v111 == v107) goto continue_b47;
                            if (v109 == v106) {
                                v114 = v106;
                            } else {
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v109 >> 4) * 272 + (v109 & 0xf)))) {
                                        v114 = v109;
                                        goto L_b32;
                                    }
                                    v115 = v109 + 1;
                                    v109 = v115;
                                } while (v106 != v109);
                                v114 = v106;
                            }
                        L_b32:
                            *(ptr_u *)&local_148[48] = v102;
                            v116 = v114 >> 4;
                            v117 = v116;
                            v118 = v114 & 0xf;
                            for (;;) {
                                v119 = v116;
                                v120 = v119 * 272;
                                v121 = ((char *)(v17)) + v120;
                                v122 = *(uint128_t *)v121;
                                v123 = movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0));
                                v124 = v123 == 0 ? 16 : ctz32(v123);
                                if (v116 != v117) {
                                    if (v124 == 0) break;
                                    v125 = (void *)(v120 + *(uint64_u *)&local_148[72]);
                                    *(ptr_u *)&local_148[88] = ((char *)(v121)) + 16;
                                    v126 = 0;
                                    while ((v127 = (*(uint32_u *)v125 >> 7) & v105, v128 = local_160, (v117 < v127 ? v128 : 0) + (v117 - v127) > v116 - v127 + (v116 < v127 ? v128 : 0))) {
                                        v126 = v126 + 1;
                                        if (v124 == v126) {
                                            v129 = v124;
                                            v17 = *(ptr_u *)&local_148[128];
                                            v107 = *(uint64_u *)&local_148[80];
                                            v13 = *(ptr_u *)&local_148[96];
                                            goto L_b44;
                                        }
                                        v125 = ((char *)(v125)) + 16;
                                    }
                                    v17 = *(ptr_u *)&local_148[128];
                                    v130 = *(ptr_u *)&local_148[88];
                                    v131 = v118;
                                    v13 = *(ptr_u *)&local_148[96];
                                    v107 = *(uint64_u *)&local_148[80];
                                    v132 = (uint64_t)v117 * 272 + (uint64_t)v17;
                                    *(uint8_t *)(v131 + v132) = *(uint8_t *)(((char *)(v121)) + v126);
                                    *(uint128_u *)((v131 << 4) + v132 + 16) = *(uint128_u *)(((char *)(v130)) + (v126 << 4));
                                    v133 = *(uint128_t *)v121;
                                    v134 = movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0));
                                    v129 = v134 == 0 ? 16 : ctz32(v134);
                                } else {
                                    v129 = v124;
                                    v126 = v118;
                                }
                                v135 = v129 - 1;
                                if (v135 != (uint32_t)v126) {
                                    v136 = (uint32_t)v126;
                                    *(uint8_t *)(((char *)(v121)) + v136) = *(uint8_t *)(((char *)(v121)) + v135);
                                    *(uint128_u *)(((char *)(v121)) + (v136 << 4) + 16) = *(uint128_u *)(((char *)(v121)) + ((uint64_t)v135 << 4) + 16);
                                    v117 = v119;
                                    v118 = v135;
                                } else {
                                    v117 = v119;
                                    v118 = v126;
                                }
                            L_b44:
                                v15 = local_150;
                                if ((uint32_t)v129 != 16) break;
                                v116 = (v116 + 1) & v105;
                            }
                            v14 = local_160;
                            *(uint32_u *)&local_148[56] = *(uint32_u *)&local_148[56] - 1;
                            v102 = *(ptr_u *)&local_148[48];
                            *(uint8_t *)(((char *)(v17)) + (uint64_t)v117 * 272 + v118) = 128;
                            v108 = *(uint32_u *)&local_148[4];
                            v104 = *(ptr_u *)&local_148[8];
                        continue_b47:
                            v102 = ((char *)(v102)) + 16;
                        } while ((uint64_t)v102 != ((uint64_t)v108 << 4) + (uint64_t)v104);
                    }
                    if (v104 != v102) {
                        *(ptr_u *)&local_148[48] = v102;
                        do {
                            local_150 = (uint64_t)v104;
                            for (;;) {
                                v137 = (uint32_t)v15 == 0;
                                if (v137) {
                                    v138 = 0;
                                } else {
                                    v14 = local_160;
                                    v139 = *(uint64_u *)(local_150 + 8);
                                    v140 = (uint8_t)v139 & 0x7f;
                                    v141 = (uint32_t)v139 >> 7;
                                    for (;;) {
                                        v142 = v141 & (uint32_t)(v15 - 1);
                                        v143 = ((char *)(v13)) + (uint64_t)v142 * 272;
                                        v144 = *(uint128_t *)v143;
                                        v145 = movemask8x16(v_eq8x16(v144, v_shuffle8x16((uint128_t)v140, (uint128_t)v140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v145 != 0) {
                                            v146 = (uint16_t)v145;
                                            do {
                                                if (*(uint64_u *)(((char *)(v143)) + 16 + (ctz32(v146) << 4) + 8) == v139) {
                                                    v147 = (void *)local_150;
                                                    v148 = *(ptr_u *)&local_148[48];
                                                    goto break_b124;
                                                }
                                                v149 = (v146 - 1) & v146;
                                                v146 = v149;
                                            } while (v146 != 0);
                                        }
                                        v150 = movemask8x16(v_select8x16(v144, v_neg8x16(v144), v144) & v_ne8x16(v144, 0));
                                        if (v150 != 0) break;
                                        v141 = v142 + 1;
                                    }
                                    v151 = *(uint32_u *)&local_148[60];
                                    if (v151 != (uint32_t)v15 * 1392 / 100) {
                                        v152 = ctz32(v150);
                                        *(uint8_t *)(((char *)(v143)) + v152) = v140;
                                        v153 = (v142 << 4) | v152;
                                        v154 = (uint32_t)v15 << 4;
                                        if (v153 != v154) {
                                            v14 = local_160;
                                            v148 = *(ptr_u *)&local_148[48];
                                            v155 = v153;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v155 >> 4) * 272 + (v155 & 0xf)))) break;
                                                v156 = v155 + 1;
                                                if (v154 == v156) {
                                                    v155 = v154;
                                                    break;
                                                }
                                                v155 = v156;
                                            }
                                        } else {
                                            v155 = v153;
                                            v148 = *(ptr_u *)&local_148[48];
                                            v14 = local_160;
                                        }
                                        *(uint32_u *)&local_148[60] = *(uint32_u *)&local_148[60] + 1;
                                        v147 = (void *)local_150;
                                        *(uint128_u *)(((char *)(v13)) + (uint64_t)(v155 >> 4) * 272 + ((v155 & 0xf) << 4) + 16) = *(uint128_u *)v147;
                                        break;
                                    }
                                    v138 = v151;
                                }
                                v157 = v138 << 1;
                                v158 = mulhi_u64((uint64_t)(v157 < 17 ? 16 : v157) * 100 + 86, 0x2f149902f149903) - 1;
                                v159 = (v158 >> 1) | v158;
                                v160 = (v159 >> 2) | v159;
                                v161 = (v160 >> 4) | v160;
                                v162 = (v161 >> 8) | v161;
                                v163 = ((v162 >> 16) | v162) + 1;
                                v164 = v163 >> 4;
                                v165 = v164 * 272;
                                v166 = (void *)sub_144d9c140(16, v165);
                                v167 = 0;
                                do {
                                    *(uint64_u *)(((char *)(v166)) + v167) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)(v166)) + v167 + 8) = 0x8080808080808080;
                                    v167 = v167 + 272;
                                } while (v165 != v167);
                                if (!v137) {
                                    v168 = v13;
                                    do {
                                        v169 = 0;
                                        do {
                                            v170 = ((char *)(v168)) + v169;
                                            if (sub_overflow_s8(0, *(uint8_t *)v170)) goto continue_b119;
                                            v171 = (uint64_t)v168 + 16 + (v169 << 4);
                                            v172 = *(uint64_u *)(v171 + 8);
                                            v173 = v172 >> 7;
                                            for (;;) {
                                                v174 = v173 & (uint32_t)(v164 - 1);
                                                v175 = ((char *)(v166)) + (uint64_t)v174 * 272;
                                                v176 = *(uint128_t *)v175;
                                                v177 = movemask8x16(v_select8x16(v176, v_neg8x16(v176), v176) & v_ne8x16(v176, 0));
                                                if (v177 != 0) break;
                                                v173 = v174 + 1;
                                            }
                                            v178 = ctz32(v177);
                                            *(uint8_t *)(((char *)(v175)) + v178) = (uint8_t)v172 & 0x7f;
                                            *(uint128_u *)(((char *)(v175)) + (v178 << 4) + 16) = *(uint128_u *)v171;
                                            *(uint8_t *)v170 = 128;
                                        continue_b119:
                                            v169 = v169 + 1;
                                        } while (v169 != 16);
                                        v168 = ((char *)(v168)) + 272;
                                    } while ((uint64_t)v168 != (uint64_t)(uint32_t)v15 * 272 + (uint64_t)v13);
                                }
                                v15 = (uint32_t)(v163 >> 4);
                                if (v13 == NULL) {
                                    v13 = v166;
                                } else {
                                    sub_144d9c130(((uint64_t)(v13)));
                                    v13 = v166;
                                }
                            }
                        break_b124:
                            v104 = ((char *)(v147)) + 16;
                        } while (v104 != v148);
                        v104 = *(ptr_u *)&local_148[8];
                    }
                    if (v104 != NULL) {
                        sub_144d9c130(((uint64_t)(v104)));
                    }
                    v100 = *(ptr_u *)&local_148[40];
                }
                sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&local_148[32])), ((uint64_t)(v100)));
                v20 = local_154 + 1;
            }
        continue_b177:
            v179 = *(uint32_u *)&local_148[120];
            local_154 = v20;
            v180 = *(uint32_u *)&local_148[28];
            v16 = v20 < v179;
            v181 = v180 < *(uint32_u *)&local_148[108];
            v18 = v181;
        } while (v181 || local_154 < (uint32_t)*(uint64_u *)&local_148[120]);
    } else {
        v15 = 0;
        v14 = 0;
        v13 = NULL;
        v17 = NULL;
    }
    v182 = *(uint64_u *)&local_c0[16];
    *(ptr_u *)local_98 = v13;
    *(ptr_u *)local_78 = v13;
    v183 = (uint32_t)v15 << 4;
    *(uint32_u *)&local_98[8] = v183;
    *(uint32_u *)&local_98[12] = v183;
    *(uint32_u *)&local_78[8] = v183;
    if (v183 == 0) {
        v184 = 0;
    } else {
        v184 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v184 >> 4) * 272 + (v184 & 0xf)))) break;
            v185 = v184 + 1;
            if (v183 == v185) {
                v184 = v183;
                break;
            }
            v184 = v185;
        }
    }
    *(uint32_u *)&local_78[12] = v184;
    sub_14228e4b0(((struct s_140070be0_0 *)(local_148)), ((struct s_140003fc0_36 *)(local_78)), ((struct s_140057810_32 *)(local_98)));
    *(ptr_u *)local_a8 = v17;
    *(ptr_u *)local_88 = v17;
    v186 = (uint32_t)v14 << 4;
    *(uint32_u *)&local_a8[8] = v186;
    *(uint32_u *)&local_a8[12] = v186;
    *(uint32_u *)&local_88[8] = v186;
    if (v186 == 0) {
        v187 = 0;
    } else {
        v187 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v187 >> 4) * 272 + (v187 & 0xf)))) break;
            v188 = v187 + 1;
            if (v186 == v188) {
                v187 = v186;
                break;
            }
            v187 = v188;
        }
    }
    *(uint32_u *)&local_88[12] = v187;
    sub_14228e4b0(((struct s_140070be0_0 *)(local_c0)), ((struct s_140003fc0_36 *)(local_88)), ((struct s_140057810_32 *)(local_a8)));
    v189 = *(uint32_u *)&local_148[4];
    if (v189 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)&local_148[32])), v182);
    } else {
        v190 = ((struct class_14619b820 *)(*(ptr_u *)&local_148[32]));
        sub_142287d90(v190->f0x10_32, ((void *)(v190->f0x18_64)), ((void *)(v182)), v189);
        sub_14228e6f0(v190, ((void *)(*(uint64_u *)&local_148[8])), *(uint32_u *)&local_148[4], ((void *)(v182)), *(uint64_u *)&local_148[64]);
    }
    v191 = *(uint32_u *)&local_c0[4];
    if (v191 == 0) {
        sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)&local_148[32])), v182);
    } else {
        sub_14228e760(((struct class_14619b820 *)(*(uint64_u *)&local_148[32])), ((void *)(*(uint64_u *)&local_c0[8])), v191, ((void *)(v182)), *(uint64_u *)&local_148[64]);
    }
    *(uint32_u *)&local_c0[4] = 0;
    v192 = *(uint64_u *)&local_c0[8];
    if (v192 != 0) {
        sub_144d9c130(v192);
    }
    *(uint32_u *)&local_148[4] = 0;
    v193 = *(uint64_u *)&local_148[8];
    if (v193 != 0) {
        sub_144d9c130(v193);
    }
    if ((uint32_t)v15 != 0) {
        v194 = 0;
        do {
            v195 = ((char *)(v13)) + v194;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = ((char *)(v195)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v197 = ((char *)(v195)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v198 = ((char *)(v195)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v199 = ((char *)(v195)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
            }
            v200 = ((char *)(v195)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
            }
            v201 = ((char *)(v195)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v202 = ((char *)(v195)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = ((char *)(v195)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = ((char *)(v195)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v205 = ((char *)(v195)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                *(uint8_t *)v205 = 128;
            }
            v206 = ((char *)(v195)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
            }
            v207 = ((char *)(v195)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
            }
            v208 = ((char *)(v195)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = ((char *)(v195)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = ((char *)(v195)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v194 = v194 + 272;
        } while ((uint64_t)(uint32_t)v15 * 272 != v194);
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    if ((uint32_t)v14 != 0) {
        v211 = 0;
        do {
            v212 = ((char *)(v17)) + v211;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = ((char *)(v212)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = ((char *)(v212)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = ((char *)(v212)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = ((char *)(v212)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = ((char *)(v212)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = ((char *)(v212)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = ((char *)(v212)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = ((char *)(v212)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = ((char *)(v212)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = ((char *)(v212)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = ((char *)(v212)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = ((char *)(v212)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = ((char *)(v212)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = ((char *)(v212)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = ((char *)(v212)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v211 = v211 + 272;
        } while ((uint64_t)(uint32_t)v14 * 272 != v211);
    }
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    return;
}

void sub_14228e480(struct s_14228e480_0 *a1, void *a2, uint16_t a3)
{
    sub_14228fc10(a1, ((void *)(((uint64_t)a1->f0x4_32 << 4) + a1->f0x8_64)), a2, ((char *)(a2)) + ((uint32_t)a3 << 4)); return;
}

struct s_14228e4b0_0 *sub_14228e4b0(struct s_14228e4b0_0 *a1, struct s_14228e4b0_1 *a2, struct s_14228e4b0_2 *a3)
{
    void *v1, *v4, *v21;
    uint32_t v2, v3, v5, v8, v10, v11, v12, v15, v16, v17, v18, v19, v22, v23, v24, v26;
    uint64_t v6, v7, v9, v13, v14, v20, v25;

    *(uint128_u *)a1 = 0;
    v1 = (void *)a3->f0x0_64;
    v2 = a3->f0xc_32;
    v3 = a2->f0xc_32;
    v4 = (void *)a2->f0x0_64;
    v5 = v2 & 0xf;
    v6 = v2 >> 4;
    v7 = v3 >> 4;
    v8 = v3 & 0xf;
    v9 = v6 * 272 + (uint64_t)v1 + (v5 << 4);
    if ((v8 << 4) + (uint64_t)v4 + v7 * 272 == v9) {
        v10 = v5;
        v11 = v8;
        v12 = v3;
        v13 = 0;
        v14 = 0;
    } else {
        v15 = a2->f0x8_32;
        v16 = v3;
        v14 = 0;
        do {
            if (v16 == v15) {
                v17 = v15;
                goto continue_b10;
            }
            v17 = v16 + 1;
            for (;;) {
                if (v17 >= v15) {
                    if (v17 == v15) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) goto continue_b10;
                v17 = v17 + 1;
            }
            v17 = v15;
        continue_b10:
            v14 = v14 + 1;
            v16 = v17;
        } while (((v16 & 0xf) << 4) + ((uint64_t)(v16 >> 4) * 272 + (uint64_t)v4) + 16 != v9 + 16);
        if ((uint32_t)v14 == 0) {
            v10 = v5;
            v11 = v8;
            v12 = v3;
            v13 = 0;
            v14 = 0;
        } else {
            v13 = sub_144d9c140(8, (uint64_t)(uint32_t)v14 << 4);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v14;
            v18 = a2->f0xc_32;
            v19 = a3->f0xc_32;
            v7 = v18 >> 4;
            v6 = v19 >> 4;
            v10 = v19 & 0xf;
            v11 = v18 & 0xf;
            v1 = (void *)a3->f0x0_64;
            v4 = (void *)a2->f0x0_64;
            v12 = v18;
        }
    }
    v20 = v7 * 272 + (uint64_t)v4 + (v11 << 4);
    if (v20 == (v10 << 4) + (uint64_t)v1 + v6 * 272) {
        a1->f0x4_32 = v14;
        return a1;
    }
    v21 = (void *)(v20 + 16);
    do {
        v22 = a2->f0x8_32;
        if (v12 == v22) goto continue_14228e66c;
        for (;;) {
            v23 = v12 + 1;
            a2->f0xc_32 = v23;
            if (v23 >= v22) {
                if (v23 == v22) break;
                v12 = v23;
            } else {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
                v12 = v23;
            }
        }
    continue_14228e66c:
        *(uint128_u *)v13 = *(uint128_u *)v21;
        v24 = a2->f0xc_32;
        v4 = (void *)a2->f0x0_64;
        v25 = ((v24 & 0xf) << 4) + ((uint64_t)(v24 >> 4) * 272 + (uint64_t)v4);
        v26 = a3->f0xc_32;
        v12 = v24;
        v21 = (void *)(v25 + 16);
        v13 = v13 + 16;
    } while (v25 != ((v26 & 0xf) << 4) + ((uint64_t)(v26 >> 4) * 272 + a3->f0x0_64));
    a1->f0x4_32 = v14;
    return a1;
}

void sub_14228e6f0(struct class_14619b820 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_14228e6f0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14228e6f0_32 *)a5;
    if (a3 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(a1)), ((uint64_t)(a4))); return;
    }
    v2 = 0;
    do {
        v3 = ((uint64_t)(sub_145464e40(*(uint64_u *)(((char *)(a2)) + v2 + 8))));
        if (v3 != 0) {
            sub_14228f430(a1, v3, v1->f0x4_32);
        }
        v2 = v2 + 16;
    } while ((uint64_t)a3 << 4 != v2);
    sub_14227fc60(((struct class_14619b6d0 *)(a1)), ((uint64_t)(a4))); return;
}

void sub_14228e760(struct class_14619b820 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_14228e760_33 *v1;
    uint64_t v2, v5, v7;
    struct s_14228e760_32 *v3;
    uint32_t v4;
    uint8_t v6;

    v1 = (struct s_14228e760_33 *)a5;
    v2 = a3;
    v3 = (struct s_14228e760_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((uint64_t)(a4)));
    if (a3 == 0) {
        v4 = 2;
        v3->f0x8_32 = v3->f0xc_8 > 179 ? 2 : v4;
        return;
    }
    v5 = 0;
    v6 = 1;
    do {
        v7 = ((uint64_t)(sub_145464e40(*(uint64_u *)(((char *)(a2)) + v5 + 8))));
        if (v7 != 0 && (v1->f0x70_8 & 4) == 0) {
            v6 = v6 & (uint8_t)sub_14228e820(a1, v7, v1->f0x4_32);
        }
        v5 = v5 + 16;
    } while (v2 << 4 != v5);
    if ((v6 & 1) != 0) {
        v4 = 2;
        v3->f0x8_32 = v3->f0xc_8 > 179 ? 2 : v4;
        return;
    }
    if (v3->f0xd_8 != 1) {
        v3->f0xd_8 = 1;
    } else {
        v3->f0xc_8 = v3->f0xc_8 + 1;
    }
    v4 = 0;
    v3->f0x8_32 = v3->f0xc_8 > 179 ? 2 : v4;
    return;
}

int8_t sub_14228e820(struct class_14619b820 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v16, v18, v22, v23, v24, v26, v28, v31, v49, v51, v53,
        v55, v56, v58, v61;
    void *v2, *v9, *v17, *v27, *v30, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45, *v46, *v47, *v48, *v52, *v59;
    uint64_t v3, v4, v15, v19, v20, v21, v25, v29, v32, v50, v54, v57, v62;
    uint128_t v6, v10;
    struct s_14228e820_32 *v60;
    struct s_14228e820_33 *v63;
    uint8_t v64, v65;
    struct s_14228e820_34 *v66;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[16];

    local_5c = a3;
    local_58 = a2;
    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v2)) + (uint64_t)v8 * 528;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v9)) + 16 + (v13 << 5)) != a2) goto continue_14228e8d6;
                    if ((v13 | (v8 << 4)) == -1) goto break_b11;
                    sub_14228ed10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
                    v14 = *(uint32_u *)&local_50[12];
                    if (*(uint8_t *)&local_50[16] == 0) {
                        v15 = v14 >> 4;
                        v16 = v14 & 0xf;
                        v17 = *(ptr_u *)local_50;
                    } else {
                        v17 = *(ptr_u *)local_50;
                        v18 = v14 & 0xf;
                        v15 = v14 >> 4;
                        v19 = (v18 << 5) + (v15 * 528 + (uint64_t)v17);
                        *(uint64_u *)(v19 + 16) = a2;
                        *(uint32_u *)(v19 + 24) = 0xfffffff;
                        *(uint128_u *)(v19 + 32) = 0;
                        v16 = v18;
                    }
                    ((int32_t (*)(FD_ANYARGS))sub_1406d25e0)(((char *)(v17)) + v15 * 528 + (v16 << 5) + 32, local_50, &local_5c,   &v20);
                    if (*(uint8_t *)&local_50[16] != 1) {
                        v21 = __clobbered_rcx;
                        goto L_b61;
                    }
                    v22 = *(uint32_u *)&local_50[12];
                    v20 = v22 & 0xf;
                    v21 = (uint64_t)(v22 >> 4) * 80 + *(uint64_u *)local_50;
                    *(uint32_u *)(v21 + (v20 << 2) + 16) = local_5c;
                    goto L_b61;
                continue_14228e8d6:
                    v23 = (v12 - 1) & v12;
                    v12 = v23;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b11:
    *(uint128_t *)local_38 = 0;
    sub_14228ed10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
    v24 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v25 = v24 >> 4;
        v26 = v24 & 0xf;
        v27 = *(ptr_u *)local_50;
    } else {
        v27 = *(ptr_u *)local_50;
        v28 = v24 & 0xf;
        v25 = v24 >> 4;
        v29 = (v28 << 5) + (v25 * 528 + (uint64_t)v27);
        *(uint64_u *)(v29 + 16) = a2;
        *(uint32_u *)(v29 + 24) = 0xfffffff;
        *(uint128_u *)(v29 + 32) = 0;
        v26 = v28;
    }
    sub_141c9ae40(((struct s_14016dd30_0 *)(((char *)(v27)) + v25 * 528 + (v26 << 5) + 32)), ((struct s_140003fc0_0 *)(local_38)));
    v30 = *(ptr_u *)&local_38[8];
    v31 = *(uint32_u *)local_38;
    if (v31 != 0) {
        v32 = 0;
        do {
            v33 = ((char *)(v30)) + v32;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v33)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v33)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v33)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v33)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v33)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v33)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v33)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v33)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v33)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v33)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v33)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v33)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v33)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v33)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v33)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v32 = v32 + 80;
        } while (((uint64_t)v31 << 4) + ((uint64_t)v31 << 6) != v32);
        v30 = *(ptr_u *)&local_38[8];
    }
    *(uint32_u *)&local_38[4] = 0;
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    sub_14228ed10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
    v49 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v50 = v49 >> 4;
        v51 = v49 & 0xf;
        v52 = *(ptr_u *)local_50;
    } else {
        v52 = *(ptr_u *)local_50;
        v53 = v49 & 0xf;
        v50 = v49 >> 4;
        v54 = (v53 << 5) + (v50 * 528 + (uint64_t)v52);
        *(uint64_u *)(v54 + 16) = local_58;
        *(uint32_u *)(v54 + 24) = 0xfffffff;
        *(uint128_u *)(v54 + 32) = 0;
        v51 = v53;
    }
    sub_1406d25e0(((struct s_14016dd30_0 *)(((char *)(v52)) + v50 * 528 + (v51 << 5) + 32)), ((struct s_1400155c0_1 *)(local_50)), &local_5c);
    if (*(uint8_t *)&local_50[16] == 1) {
        v55 = *(uint32_u *)&local_50[12];
        *(uint32_u *)((uint64_t)(v55 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v55 & 0xf) << 2) + 16) = local_5c;
    }
    sub_14228ed10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
    v56 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v57 = v56 >> 4;
        v58 = v56 & 0xf;
        v59 = *(ptr_u *)local_50;
        v60 = (struct s_14228e820_32 *)local_58;
    } else {
        v59 = *(ptr_u *)local_50;
        v60 = (struct s_14228e820_32 *)local_58;
        v61 = v56 & 0xf;
        v57 = v56 >> 4;
        v62 = (v61 << 5) + (v57 * 528 + (uint64_t)v59);
        *(ptr_u *)(v62 + 16) = v60;
        *(uint32_u *)(v62 + 24) = 0xfffffff;
        *(uint128_u *)(v62 + 32) = 0;
        v58 = v61;
    }
    sub_1451d0a60(local_50, v60->f0xa0_32, *(uint32_u *)&g_14a02423c);
    ((int32_t (*)(FD_ANYARGS))sub_144fefc40)(((char *)(v59)) + v57 * 528 + (v58 << 5) + 24, *(uint32_u *)local_50, (__clobbered_r8 & 0xffffffffffff0000) | 10,   &v20);
    v21 = __clobbered_rcx;
L_b61:
    v63 = (struct s_14228e820_33 *)local_58;
    v64 = v63->f0xb7_8;
    if (v64 == 16) {
        v65 = 16;
    } else {
        v66 = (struct s_14228e820_34 *)v63->f0xc8_64;
        if (v66 != NULL) {
            if ((v66->f0x3fc_8 & 2) != 0) {
                return v64 == 16;
            }
        }
        sub_145483220(((struct s_1407c0290_34 *)(v63)), 5, 4, 0);
        v65 = v63->f0xb7_8;
    }
    return v65 == 16;
}

void sub_14228ed10(struct s_14228ed10_0 *a1, struct s_14228ed10_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v49, v50, v53, v57, v58, v61, v62, v65, v77, v83, v85, v86, v91, v95;
    void *v2, *v12, *v27, *v41, *v43, *v45, *v51, *v52, *v59, *v60, *v63, *v64, *v75, *v78, *v79, *v81,
        *v84, *v89, *v93, *v94, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107,
        *v108, *v109, *v110, *v111, *v112;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v46, v47, v48, v54, v55,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v80, v82, v87, v88, v92, v96;
    uint8_t v10;
    uint128_t v13, v56, v90;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a3;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 528;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v12)) + 16 + (v16 << 5)) != v6) goto continue_14228ee0c;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 528 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b88;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b88:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14228ee0c:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v12)) + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 != v28) {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 528 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                } else {
                    v29 = v26;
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
        v38 = (v37 >> 4) * 528;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 528;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v2;
            do {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b16;
                    v44 = (uint64_t)v41 + 16 + (v42 << 5);
                    v45 = (void *)(v44 + 8);
                    v46 = *(uint64_u *)v44;
                    v47 = ((v46 >> 33) ^ v46) * 0xff51afd7ed558ccd;
                    v48 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v49 = (v48 >> 33) ^ v48;
                    v50 = a1->f0x0_32;
                    v51 = (void *)(v44 + 16);
                    v52 = (void *)(v44 + 20);
                    v53 = (v50 - 1) & (v49 >> 7);
                    v54 = v50;
                    do {
                        v55 = a1->f0x8_64 + (uint64_t)v53 * 528;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 == 0) goto continue_b77;
                        v58 = ctz32(v57);
                        *(uint8_t *)(v55 + v58) = (uint8_t)v49 & 0x7f;
                        v59 = (void *)(v55 + (v58 << 5));
                        *(uint64_u *)(((char *)(v59)) + 16) = *(uint64_u *)v44;
                        sub_1451fb610(((char *)(v59)) + 24, v45);
                        v60 = ((char *)(v59)) + 32;
                        *(uint128_u *)v60 = 0;
                        v61 = *(uint32_u *)v52;
                        v62 = *(uint32_u *)v51;
                        if ((((v62 & 0xfffffff) == 0) & (v61 != 0)) != 1) {
                            *(uint32_u *)v60 = v62;
                            *(uint32_u *)(((char *)(v59)) + 36) = v61;
                            *(uint32_u *)v52 = 0;
                            v63 = (void *)(v44 + 24);
                            *(uint64_u *)(((char *)(v59)) + 40) = *(uint64_u *)v63;
                            *(uint64_u *)v63 = 0;
                            v64 = v51;
                        } else {
                            if (v61 < 14) {
                                v65 = 1;
                            } else {
                                v66 = mulhi_u64((uint64_t)v61 * 100 + 86, 0x2f149902f149903) - 1;
                                v67 = (v66 >> 1) | v66;
                                v68 = (v67 >> 2) | v67;
                                v69 = (v68 >> 4) | v68;
                                v70 = (v69 >> 8) | v69;
                                v71 = (v70 >> 16) | v70;
                                v65 = (((v71 >> 32) | v71) + 1) >> 4;
                            }
                            v72 = v65;
                            v73 = (v72 << 4) + (v72 << 6);
                            v74 = sub_144d9c140(16, v73);
                            v75 = ((char *)(v59)) + 40;
                            *(uint64_u *)v75 = v74;
                            if (v74 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v60 = v65;
                            v76 = 0;
                            do {
                                *(uint64_u *)(v74 + v76) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v74 + v76))) + 8) = 0x8080808080808080;
                                v76 = v76 + 80;
                            } while (v73 != v76);
                            v77 = *(uint32_u *)v51;
                            if (v77 != 0) {
                                v78 = *(ptr_u *)(v44 + 24);
                                v79 = v78;
                                do {
                                    v80 = 0;
                                    do {
                                        v81 = ((char *)(v79)) + v80;
                                        if (sub_overflow_s8(0, *(uint8_t *)v81)) goto continue_b34;
                                        v82 = (uint64_t)v79 + (v80 << 2) + 16;
                                        v83 = *(uint32_u *)v82;
                                        v84 = *(ptr_u *)v75;
                                        v85 = *(uint32_u *)v60 - 1;
                                        v86 = (v83 >> 7) & v85;
                                        v87 = v86 * 80;
                                        v88 = v86;
                                        for (;;) {
                                            v89 = ((char *)(v84)) + v87;
                                            v90 = *(uint128_t *)v89;
                                            v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                                            if (v91 != 0) break;
                                            v88 = ((uint32_t)v88 + 1) & v85;
                                            v87 = v88 * 80;
                                        }
                                        v92 = ctz32(v91);
                                        *(uint8_t *)(((char *)(v89)) + v92) = (uint8_t)v83 & 0x7f;
                                        *(uint32_u *)(((char *)(v89)) + (v92 << 2) + 16) = *(uint32_u *)v82;
                                        *(uint8_t *)v81 = 128;
                                    continue_b34:
                                        v80 = v80 + 1;
                                    } while (v80 != 16);
                                    v79 = ((char *)(v79)) + 80;
                                } while ((uint64_t)v79 != (uint64_t)v77 * 80 + (uint64_t)v78);
                            }
                            *(uint32_u *)(((char *)(v59)) + 36) = *(uint32_u *)v52;
                            v64 = v52;
                        }
                        *(uint32_u *)v64 = 0;
                        *(uint8_t *)v43 = 128;
                        v93 = (void *)(v44 + 24);
                        v94 = *(ptr_u *)v93;
                        v95 = *(uint32_u *)v51;
                        if (v95 != 0) {
                            v96 = 0;
                            do {
                                v97 = ((char *)(v94)) + v96;
                                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                    *(uint8_t *)v97 = 128;
                                }
                                v98 = ((char *)(v97)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                    *(uint8_t *)v98 = 128;
                                }
                                v99 = ((char *)(v97)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                    *(uint8_t *)v99 = 128;
                                }
                                v100 = ((char *)(v97)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                    *(uint8_t *)v100 = 128;
                                }
                                v101 = ((char *)(v97)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                }
                                v102 = ((char *)(v97)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                }
                                v103 = ((char *)(v97)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                }
                                v104 = ((char *)(v97)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                }
                                v105 = ((char *)(v97)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                }
                                v106 = ((char *)(v97)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                }
                                v107 = ((char *)(v97)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                    *(uint8_t *)v107 = 128;
                                }
                                v108 = ((char *)(v97)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                }
                                v109 = ((char *)(v97)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                    *(uint8_t *)v109 = 128;
                                }
                                v110 = ((char *)(v97)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                    *(uint8_t *)v110 = 128;
                                }
                                v111 = ((char *)(v97)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                                    *(uint8_t *)v111 = 128;
                                }
                                v112 = ((char *)(v97)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                                    *(uint8_t *)v112 = 128;
                                }
                                v96 = v96 + 80;
                            } while (((uint64_t)v95 << 4) + ((uint64_t)v95 << 6) != v96);
                            v94 = *(ptr_u *)v93;
                        }
                        *(uint32_u *)v52 = 0;
                        if (v94 != NULL) {
                            sub_144d9c130(((uint64_t)(v94)));
                        }
                        *(uint32_u *)v51 = 0;
                        *(uint64_u *)v93 = 0;
                        sub_144fefc30(v45);
                        v54 = a1->f0x0_32;
                    continue_b77:
                        v53 = (v53 + 1) & (uint32_t)(v54 - 1);
                    } while ((uint16_t)v57 == 0);
                continue_b16:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 528;
            } while ((uint64_t)v41 != (uint64_t)v4 * 528 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_14228f430(struct class_14619b820 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v4, v7, v8, v11, v12, v13, v14, v16, v18, v21, v24, v27, v28, v31, v32, v33, v34, v36,
        v38, v42, v45, v48, v49, v50, v51, v52, v53, v54, v60, v61, v64, v69, v70, v72, v74, v75, v76,
        v78, v80, v83, v88, v90, v91, v94, v95, v96, v97, v98, v99, v100, v106, v107, v113, v119, v120,
        v124, v131, v132;
    uint64_t v2, v3, v15, v19, v20, v35, v39, v40, v55, v56, v57, v62, v63, v65, v66, v71, v77, v81, v86,
        v87, v101, v102, v103, v109, v110, v111, v112, v114, v115, v117, v121, v125, v126, v127, v129,
        v130;
    void *v5, *v9, *v17, *v23, *v29, *v37, *v41, *v43, *v44, *v46, *v58, *v67, *v73, *v79, *v85, *v92,
        *v104, *v108, *v116, *v122, *v123, *v128;
    uint128_t v6, v10, v25, v26, v30, v47, v59, v68, v89, v93, v105, v118;
    struct s_14228f430_32 *v22;
    struct class_14619b820 *v82;
    struct s_14228f430_33 *v84;
    uint8_t local_88[24];
    uint8_t local_70[17];

    *(uint64_u *)local_88 = a2;
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (void *)a1->f0x28_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v9)) + 16 + (v13 << 5)) != a2) goto continue_14228f4e4;
                if ((v13 | (v8 << 4)) == -1) {
                    return;
                }
                *(ptr_u *)&local_88[8] = a1;
                sub_14228ed10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400155c0_1 *)(local_70)), local_88);
                v14 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v15 = v14 >> 4;
                    v16 = v14 & 0xf;
                    v17 = *(ptr_u *)local_70;
                } else {
                    v17 = *(ptr_u *)local_70;
                    v18 = v14 & 0xf;
                    v15 = v14 >> 4;
                    v19 = (v18 << 5) + (v15 * 528 + (uint64_t)v17);
                    *(uint64_u *)(v19 + 16) = a2;
                    *(uint32_u *)(v19 + 24) = 0xfffffff;
                    *(uint128_u *)(v19 + 32) = 0;
                    v16 = v18;
                }
                v20 = (v16 << 5) + (v15 * 528 + (uint64_t)v17);
                v21 = *(uint32_u *)(v20 + 32);
                if (v21 == 0) {
                    v22 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                } else {
                    v23 = *(ptr_u *)(v20 + 40);
                    v24 = a3 >> 7;
                    v25 = (uint8_t)a3 & 0x7f;
                    v26 = v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v27 = v24;
                    for (;;) {
                        v28 = v27 & (v21 - 1);
                        v29 = ((char *)(v23)) + (uint64_t)v28 * 80;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_eq8x16(v30, v26));
                        if (v31 != 0) {
                            v32 = (uint16_t)v31;
                            do {
                                v33 = ctz32(v32);
                                if (*(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 2) + 16) != a3) goto continue_14228f5f3;
                                if ((v33 | (v28 << 4)) == -1) {
                                    v22 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                                    goto break_b48;
                                }
                                sub_14228ed10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400155c0_1 *)(local_70)), local_88);
                                v34 = *(uint32_u *)&local_70[12];
                                if (*(uint8_t *)&local_70[16] == 0) {
                                    v35 = v34 >> 4;
                                    v36 = v34 & 0xf;
                                    v37 = *(ptr_u *)local_70;
                                } else {
                                    v37 = *(ptr_u *)local_70;
                                    v38 = v34 & 0xf;
                                    v35 = v34 >> 4;
                                    v39 = (v38 << 5) + (v35 * 528 + (uint64_t)v37);
                                    *(uint64_u *)(v39 + 16) = a2;
                                    *(uint32_u *)(v39 + 24) = 0xfffffff;
                                    *(uint128_u *)(v39 + 32) = 0;
                                    v36 = v38;
                                }
                                v40 = (v36 << 5) + (v35 * 528 + (uint64_t)v37);
                                v41 = (void *)(v40 + 32);
                                v42 = *(uint32_u *)v41;
                                if (v42 == 0) {
                                    v22 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                                    goto break_b48;
                                }
                                v43 = (void *)(v40 + 40);
                                v44 = *(ptr_u *)v43;
                                for (;;) {
                                    v45 = v24 & (v42 - 1);
                                    v46 = ((char *)(v44)) + (uint64_t)v45 * 80;
                                    v47 = *(uint128_t *)v46;
                                    v48 = movemask8x16(v_eq8x16(v47, v26));
                                    if (v48 != 0) {
                                        v49 = (uint16_t)v48;
                                        do {
                                            v50 = ctz32(v49);
                                            if (*(uint32_u *)(((char *)(v46)) + ((uint64_t)v50 << 2) + 16) != a3) goto continue_14228f6dc;
                                            v51 = (v45 << 4) | v50;
                                            if (v51 == -1) {
                                                v22 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                                                goto break_b48;
                                            }
                                            v52 = v51 >> 4;
                                            *(ptr_u *)&local_88[16] = ((char *)((void *)a1)) + 32;
                                            v53 = v52;
                                            v54 = v50 & 0xf;
                                            v55 = v42;
                                            v22 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                                            for (;;) {
                                                v56 = v52;
                                                v57 = v56 * 80;
                                                v58 = ((char *)(v44)) + v57;
                                                v59 = *(uint128_t *)v58;
                                                v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                                                v61 = v60 == 0 ? 16 : ctz32(v60);
                                                if (v52 != v53) {
                                                    if (v61 == 0) break;
                                                    v62 = 0;
                                                    for (;;) {
                                                        v63 = (uint64_t)v58 + (v62 << 2) + 16;
                                                        v64 = (*(uint32_u *)v63 >> 7) & (uint32_t)(v55 + 0x1ffffff);
                                                        if ((v53 < v64 ? (uint32_t)v55 : 0) + (v53 - v64) <= (v52 < v64 ? (uint32_t)v55 : 0) + (v52 - v64)) break;
                                                        v62 = v62 + 1;
                                                        if (v61 == v62) {
                                                            v65 = v61;
                                                            v22 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_88[16]));
                                                            goto L_b45;
                                                        }
                                                    }
                                                    v66 = v54;
                                                    v22 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_88[16]));
                                                    v67 = ((char *)(v44)) + (uint64_t)v53 * 80;
                                                    *(uint8_t *)(((char *)(v67)) + v66) = *(uint8_t *)(((char *)(v58)) + v62);
                                                    *(uint32_u *)(((char *)(v67)) + (v66 << 2) + 16) = *(uint32_u *)v63;
                                                    v44 = *(ptr_u *)v43;
                                                    v58 = ((char *)(v44)) + v57;
                                                    v68 = *(uint128_t *)v58;
                                                    v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                                                    v65 = v69 == 0 ? 16 : ctz32(v69);
                                                } else {
                                                    v65 = v61;
                                                    v62 = v54;
                                                }
                                                v70 = v65 - 1;
                                                if (v70 != (uint32_t)v62) {
                                                    v71 = (uint32_t)v62;
                                                    *(uint8_t *)(((char *)(v58)) + v71) = *(uint8_t *)(((char *)(v58)) + v70);
                                                    *(uint32_u *)(((char *)(v58)) + (v71 << 2) + 16) = *(uint32_u *)(((char *)(v58)) + ((uint64_t)v70 << 2) + 16);
                                                    v44 = *(ptr_u *)v43;
                                                    v53 = v56;
                                                    v54 = v70;
                                                } else {
                                                    v53 = v56;
                                                    v54 = v62;
                                                }
                                            L_b45:
                                                if ((uint32_t)v65 != 16) break;
                                                v72 = *(uint32_u *)v41;
                                                v52 = (v52 + 1) & (v72 - 1);
                                                v55 = v72;
                                            }
                                            *(uint8_t *)(((char *)(v44)) + (uint64_t)v53 * 80 + v54) = 128;
                                            v73 = (void *)(v40 + 36);
                                            *(uint32_u *)v73 = *(uint32_u *)v73 - 1;
                                            goto break_b48;
                                        continue_14228f6dc:
                                            v74 = (v49 - 1) & v49;
                                            v49 = v74;
                                        } while (v49 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
                                        v22 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                                        goto break_b48;
                                    }
                                    v24 = v45 + 1;
                                }
                            continue_14228f5f3:
                                v75 = (v32 - 1) & v32;
                                v32 = v75;
                            } while (v32 != 0);
                        }
                        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                            v22 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                            break;
                        }
                        v27 = v28 + 1;
                    }
                }
            break_b48:
                sub_14228ed10(v22, ((struct s_1400155c0_1 *)(local_70)), local_88);
                v76 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v77 = v76 >> 4;
                    v78 = v76 & 0xf;
                    v79 = *(ptr_u *)local_70;
                } else {
                    v79 = *(ptr_u *)local_70;
                    v80 = v76 & 0xf;
                    v77 = v76 >> 4;
                    v81 = (v80 << 5) + (v77 * 528 + (uint64_t)v79);
                    *(uint64_u *)(v81 + 16) = *(uint64_u *)local_88;
                    *(uint32_u *)(v81 + 24) = 0xfffffff;
                    *(uint128_u *)(v81 + 32) = 0;
                    v78 = v80;
                }
                v82 = ((struct class_14619b820 *)(*(ptr_u *)&local_88[8]));
                if (*(uint32_u *)(((char *)(v79)) + v77 * 528 + (v78 << 5) + 36) != 0) {
                    return;
                }
                v83 = v22->f0x0_32;
                v84 = ((struct s_14228f430_33 *)(*(ptr_u *)local_88));
                if (v83 == 0) {
                    if (v84->f0xb7_8 != 1) {
                        sub_145483220(((struct s_1407c0290_34 *)(v84)), 5, 0, 0); return;
                    }
                    return;
                }
                v85 = (void *)v82->f0x28_64;
                v86 = (((uint64_t)v84 >> 33) ^ (uint64_t)v84) * 0xff51afd7ed558ccd;
                v87 = ((v86 >> 33) ^ v86) * 0xc4ceb9fe1a85ec53;
                v88 = (v87 >> 33) ^ v87;
                v89 = (uint8_t)v88 & 0x7f;
                v90 = v88 >> 7;
                for (;;) {
                    v91 = v90 & (v83 - 1);
                    v92 = ((char *)(v85)) + (uint64_t)v91 * 528;
                    v93 = *(uint128_t *)v92;
                    v94 = movemask8x16(v_eq8x16(v93, v_shuffle8x16(v89, v89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v94 != 0) {
                        v95 = (uint16_t)v94;
                        do {
                            v96 = ctz32(v95);
                            if (*(uint64_u *)(((char *)(v92)) + 16 + (v96 << 5)) != (uint64_t)v84) goto continue_14228f988;
                            v97 = (v91 << 4) | v96;
                            if (v97 == -1) {
                                if (v84->f0xb7_8 != 1) {
                                    sub_145483220(((struct s_1407c0290_34 *)(v84)), 5, 0, 0); return;
                                }
                                return;
                            }
                            v98 = v97 >> 4;
                            *(ptr_u *)&local_88[16] = v22;
                            v99 = v98;
                            v100 = v96 & 0xf;
                            v101 = v83;
                            for (;;) {
                                v102 = v98;
                                v103 = v102 * 528;
                                v104 = ((char *)(v85)) + v103;
                                v105 = *(uint128_t *)v104;
                                v106 = movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0));
                                v107 = v106 == 0 ? 16 : ctz32(v106);
                                if (v98 != v99) {
                                    if (v107 == 0) break;
                                    v108 = ((char *)(v104)) + 16;
                                    v109 = 0;
                                    for (;;) {
                                        v110 = *(uint64_u *)v108;
                                        v111 = ((v110 >> 33) ^ v110) * 0xff51afd7ed558ccd;
                                        v112 = ((v111 >> 33) ^ v111) * 0xc4ceb9fe1a85ec53;
                                        v113 = (((uint32_t)(v112 >> 33) ^ (uint32_t)v112) >> 7) & (uint32_t)(v101 - 1);
                                        if (v99 - v113 + (v99 < v113 ? (uint32_t)v101 : 0) <= (v98 < v113 ? (uint32_t)v101 : 0) + (v98 - v113)) break;
                                        v109 = v109 + 1;
                                        if (v107 == v109) {
                                            v114 = v107;
                                            goto L_b73;
                                        }
                                        v108 = ((char *)(v108)) + 32;
                                    }
                                    v115 = v100;
                                    v116 = ((char *)(v85)) + (uint64_t)v99 * 528;
                                    *(uint8_t *)(((char *)(v116)) + v115) = *(uint8_t *)(((char *)(v104)) + v109);
                                    v117 = (v115 << 5) + (uint64_t)v116;
                                    *(uint64_u *)(v117 + 16) = *(uint64_u *)v108;
                                    sub_144fefc00(((void *)(v117 + 24)), ((char *)(v108)) + 8);
                                    sub_141c9ae40(((struct s_14016dd30_0 *)(v117 + 32)), ((struct s_140003fc0_0 *)(((char *)(v108)) + 16)));
                                    v85 = *(ptr_u *)(*(uint64_u *)&local_88[8] + 40);
                                    v104 = ((char *)(v85)) + v103;
                                    v118 = *(uint128_t *)v104;
                                    v119 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                                    v114 = v119 == 0 ? 16 : ctz32(v119);
                                } else {
                                    v114 = v107;
                                    v109 = v100;
                                }
                                v120 = v114 - 1;
                                if (v120 != (uint32_t)v109) {
                                    v121 = (uint32_t)v109;
                                    v122 = ((char *)(v104)) + ((uint64_t)v120 << 5);
                                    *(uint8_t *)(((char *)(v104)) + v121) = *(uint8_t *)(((char *)(v104)) + v120);
                                    v123 = ((char *)(v104)) + (v121 << 5);
                                    *(uint64_u *)(((char *)(v123)) + 16) = *(uint64_u *)(((char *)(v122)) + 16);
                                    sub_144fefc00(((char *)(v123)) + 24, ((char *)(v122)) + 24);
                                    sub_141c9ae40(((struct s_14016dd30_0 *)(((char *)(v123)) + 32)), ((struct s_140003fc0_0 *)(((char *)(v122)) + 32)));
                                    v85 = *(ptr_u *)(*(uint64_u *)&local_88[8] + 40);
                                    v99 = v102;
                                    v100 = v120;
                                } else {
                                    v99 = v102;
                                    v100 = v109;
                                }
                            L_b73:
                                if ((uint32_t)v114 != 16) break;
                                v124 = *(uint32_u *)*(uint64_u *)&local_88[16];
                                v98 = (v98 + 1) & (v124 - 1);
                                v101 = v124;
                            }
                            v125 = v100;
                            v126 = (uint64_t)v99 * 528 + (uint64_t)v85;
                            *(uint8_t *)(v125 + v126) = 128;
                            v127 = (v125 << 5) + v126;
                            sub_140c99be0(((struct s_14016dd30_0 *)(v127 + 32)));
                            v128 = (void *)(v127 + 40);
                            v129 = *(uint64_u *)v128;
                            if (v129 != 0) {
                                sub_144d9c130(v129);
                            }
                            *(uint64_u *)v128 = 0;
                            sub_144fefc30(((void *)(v127 + 24)));
                            v130 = *(uint64_u *)&local_88[8] + 36;
                            *(uint32_u *)v130 = *(uint32_u *)v130 - 1;
                            v84 = ((struct s_14228f430_33 *)(*(ptr_u *)local_88));
                            if (v84->f0xb7_8 != 1) {
                                sub_145483220(((struct s_1407c0290_34 *)(v84)), 5, 0, 0); return;
                            }
                            return;
                        continue_14228f988:
                            v131 = (v95 - 1) & v95;
                            v95 = v131;
                        } while (v95 != 0);
                    }
                    if (movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0)) != 0) break;
                    v90 = v91 + 1;
                }
                if (v84->f0xb7_8 != 1) {
                    sub_145483220(((struct s_1407c0290_34 *)(v84)), 5, 0, 0); return;
                }
                return;
            continue_14228f4e4:
                v132 = (v12 - 1) & v12;
                v12 = v132;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_14228fc10(struct s_14228fc10_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v5, v9, v12, v13, v14, v15, v18, v20, v21;
    void *v3, *v6, *v10, *v11, *v16, *v19;
    uint32_t v4, v7, v8, v17;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    if ((uint32_t)(v1 >> 4) == 0) {
        return;
    }
    local_50 = (uint64_t)a3;
    v2 = a1->f0x4_32;
    v3 = (void *)a1->f0x8_64;
    v4 = v2 + ((int64_t)v1 >> 4);
    if (v4 <= a1->f0x0_32) {
        v5 = v2;
        v6 = v3;
        v7 = v2;
    } else {
        local_48 = (uint64_t)a2;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a1->f0x8_64)), (uint64_t)v8 << 4);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v4;
        v5 = a1->f0x4_32;
        v7 = v5;
    }
    if ((v2 << 4) + (uint64_t)v3 == (uint64_t)a2) {
        v10 = ((char *)(v6)) + (v5 << 4);
        v11 = a3;
        v12 = v1;
    } else {
        v13 = (uint64_t)a2 - (uint64_t)v3;
        v14 = v5 << 4;
        v15 = v13 & 0xffffffff0;
        v16 = ((char *)(v6)) + v14;
        v10 = ((char *)(v6)) + v15;
        v17 = v7 - (uint32_t)(v13 >> 4);
        v18 = (uint64_t)(uint32_t)(v1 >> 4) << 4;
        if (v17 >= (uint32_t)(v1 >> 4)) {
            v19 = ((char *)(v16)) - v18;
            memcpy(v16, v19, v18);
            v20 = (uint64_t)v19 - (uint64_t)v10;
            memmove(((char *)(v16)) - v20, v10, v20);
            v11 = a3;
            v12 = v1;
        } else {
            v21 = (uint64_t)v17 << 4;
            memcpy(((char *)(v16)) + v18 - v21, v10, v14 - v15);
            v11 = ((char *)(a3)) + v21;
            memcpy(v10, a3, v21);
            v10 = ((char *)(v10)) + v21;
            v12 = (uint64_t)a4 - (uint64_t)v11;
        }
    }
    memcpy(v10, v11, v12);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 4);
    return;
}

struct class_14619b7c0 *class_14619b7c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14619b7c0_vtbl *)((void *)&g_14619b7c0));
    sub_142294020(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    sub_142294020(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619b7c0_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v3 = this->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14619b7c0::vf1(struct s_14228fff0_1 *a2, uint64_t a3)
{
    void *v1, *v6, *v7;
    uint32_t v2;
    struct s_14228fe30_32 *v3;
    uint64_t v4, v5, v8;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_142292080(((struct s_142290d70_0 *)(local_38)), a2);
    v1 = *(ptr_u *)&local_38[8];
    v2 = *(uint32_u *)&local_38[4];
    sub_142292600(this, v1, v2, a2, a3);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v3 = ((struct s_1410c2ea0_0 *)(((char *)(v1)) + 40));
    v4 = (uint64_t)v2 * 56;
    do {
        sub_1410c2ea0(v3);
        v5 = v3->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v6 = ((char *)((void *)v3)) - 24;
        v3->f0x0_32 = 0;
        v3->f0x8_64 = 0;
        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v6)));
        v7 = ((char *)((void *)v3)) - 16;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)v6 = 0;
        *(uint64_u *)v7 = 0;
        v3 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v3)) + 56));
        v4 = v4 - 56;
    } while (v4 != 0);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void class_14619b7c0::vf2(struct s_142290000_1 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v7;
    struct s_14228ff00_32 *v3;
    uint64_t v4, v5, v8;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_142290d70(((struct s_142290d70_0 *)(local_38)), a2);
    v1 = *(uint32_u *)&local_38[4];
    sub_142287d90(this->f0x10_32, ((void *)(this->f0x18_64)), a2, v1);
    v2 = *(ptr_u *)&local_38[8];
    sub_142292480(this, v2, v1, a2);
    if (v1 == 0) {
        if (v2 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    v3 = ((struct s_1410c2ea0_0 *)(((char *)(v2)) + 40));
    v4 = (uint64_t)v1 * 56;
    do {
        sub_1410c2ea0(v3);
        v5 = v3->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v6 = ((char *)((void *)v3)) - 24;
        v3->f0x0_32 = 0;
        v3->f0x8_64 = 0;
        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v6)));
        v7 = ((char *)((void *)v3)) - 16;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)v6 = 0;
        *(uint64_u *)v7 = 0;
        v3 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v3)) + 56));
        v4 = v4 - 56;
    } while (v4 != 0);
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

void class_14619b7c0::vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4)
{
    sub_142290010(this, a2, a3, a4); return;
}

int8_t class_14619b7c0__vf9(uint64_t a1, struct s_14228fff0_1 *a2)
{
    return (a2->f0xb0_32 | a2->f0x80_32) != 0;
}

int8_t class_14619b7c0__vf10(uint64_t a1, struct s_142290000_1 *a2)
{
    return (a2->f0xc8_32 | a2->f0x98_32) != 0;
}

void sub_142290010(struct class_14619b7c0 *a1, struct s_142290010_1 *a2, void *a3, uint64_t a4)
{
    uint16_t v1;
    uint64_t v2, v12, v20, v27, v31, v32, v34, v35, v37, v38, v40, v61, v63, v64, v69, v72, v81, v82,
        v84, v85, v109, v111, v112, v117, v120, v136, v137, v140, v144, v145, v148, v153, v156, v157,
        v162, v165, v166;
    uint32_t v3, v5, v6, v7, v8, v9, v13, v14, v15, v21, v26, v28, v29, v30, v33, v36, v39, v43, v45,
        v46, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v67, v76, v77, v79, v80,
        v83, v86, v88, v89, v91, v93, v94, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v110, v115, v123, v124, v125, v126, v127, v128, v129, v130, v132, v134, v142, v150, v159;
    void *v4, *v16, *v19, *v22, *v25, *v42, *v47, *v65, *v66, *v70, *v71, *v73, *v74, *v90, *v95, *v113,
        *v114, *v118, *v119, *v133, *v138, *v139, *v141, *v146, *v147, *v149, *v152, *v155, *v158, *v161,
        *v164;
    bool v10, v11, v41, v78, v121, v122;
    struct s_142290010_32 *v17, *v18, *v87, *v116;
    struct s_142290d70_1 *v23;
    struct class_14619b7c0 *v24;
    uint8_t v44, v92;
    uint128_t v48, v96;
    struct s_142290010_33 *v68;
    struct class_14619b7c0 *v75;
    struct class_14619b7c0 *v131;
    struct s_142290010_34 *v135;
    struct s_142290010_35 *v143;
    struct s_142290010_36 *v151, *v154;
    struct s_142290010_37 *v160, *v163;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140[8];
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[48];
    uint8_t local_f8[16];
    uint8_t local_e8[40];
    uint8_t local_c0[24];
    uint8_t local_a8[16];
    uint8_t local_90[24];
    uint8_t local_78[16];
    uint8_t local_68[16];

    *(ptr_u *)&local_c0[16] = a2;
    *(ptr_u *)&local_128[24] = a1;
    *(ptr_u *)&local_e8[24] = a3;
    *(uint128_t *)local_e8 = 0;
    *(uint128_t *)local_f8 = 0;
    v1 = a2->f0x8_16;
    v2 = (int32_t)a1->f0x8_32;
    v3 = *(uint32_u *)(((char *)(a3)) + 92);
    v4 = ((char *)(a3)) + (v2 << 2);
    v5 = *(uint32_u *)(((char *)(v4)) + 16);
    v6 = *(uint32_u *)(((char *)(a3)) + 108) / 1000;
    v7 = v1 < v6 ? (uint32_t)v1 : v6;
    v8 = *(uint32_u *)(((char *)(v4)) + 40) + v7;
    v9 = v1 < v8 ? (uint32_t)v1 : v8;
    v10 = v3 < v7;
    *(uint32_u *)&local_e8[36] = v9;
    v11 = v5 < v9;
    if (v11 || v10) {
        *(uint64_u *)&local_e8[16] = a4;
        local_144 = 0;
        *(uint32_u *)local_140 = 0;
        local_134 = 0;
        *(uint64_u *)&local_128[40] = v7;
        v12 = (v2 & 0xffffffffffffff00) | (uint8_t)v10;
        v13 = v3;
        v14 = v5;
        v15 = 0;
        v16 = NULL;
        v17 = NULL;
        v18 = (struct s_142290010_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v11);
        v19 = NULL;
        v20 = 0;
        v21 = v7;
        do {
            if (((uint8_t)v12 & 1) != 0) {
                if (v13 < v14) {
                    v22 = *(ptr_u *)&local_c0[16];
                    local_14c = v14;
                    v23 = (struct s_142290d70_1 *)((uint64_t)v13 * 496 + *(uint64_u *)v22);
                    v24 = ((struct class_14619b7c0 *)(*(ptr_u *)&local_128[24]));
                    if ((uint8_t)v24->vt->vf10(v24, v23, *(uint64_u *)&local_e8[24])   != 0) {
                        *(uint128_t *)local_128 = 0;
                        sub_142290d70(((struct s_142290d70_0 *)(local_128)), v23);
                        v25 = *(ptr_u *)&local_128[8];
                        v26 = *(uint32_u *)&local_128[4];
                        if (v26 != 0) {
                            local_148 = v13;
                            *(uint64_u *)local_140 = v26;
                            local_130 = (uint64_t)v25;
                            v27 = (uint64_t)v26 * 56 + (uint64_t)v25;
                            do {
                                v28 = v15 << 4;
                                if (v28 == 0) {
                                    v29 = 0;
                                } else {
                                    v29 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v29 >> 4) * 912 + (v29 & 0xf)))) break;
                                        v30 = v29 + 1;
                                        if (v28 == v30) {
                                            v29 = v28;
                                            break;
                                        }
                                        v29 = v30;
                                    }
                                }
                                v31 = (uint64_t)(v15 & 0xfffffff) * 912;
                                v32 = (uint64_t)(v29 >> 4) * 912 + (v29 & 0xf) * 56;
                                if (v32 == v31) goto continue_b33;
                                v33 = *(uint32_u *)v25;
                                v34 = v31 + 16;
                                v35 = v32 + 16;
                                while (*(uint32_u *)(((char *)(v16)) + v35) != v33) {
                                    if (v29 == v28) {
                                        v36 = v28;
                                        goto continue_b24;
                                    }
                                    v36 = v29 + 1;
                                    for (;;) {
                                        if (v36 >= v28) {
                                            if (v36 == v28) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v36 >> 4) * 912 + (v36 & 0xf)))) goto continue_b24;
                                        v36 = v36 + 1;
                                    }
                                    v36 = v28;
                                continue_b24:
                                    v35 = (uint64_t)(v36 >> 4) * 912 + (v36 & 0xf) * 56 + 16;
                                    if (v35 == v34) goto continue_b33;
                                    v29 = v36;
                                }
                                if (v35 == v34) goto continue_b33;
                                if (v29 == v28) {
                                    v37 = v28;
                                    sub_142291580(((struct s_140003fc0_0 *)(local_e8)), v37);
                                    v15 = *(uint32_u *)local_e8;
                                    v16 = *(ptr_u *)&local_e8[8];
                                } else {
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v29 >> 4) * 912 + (v29 & 0xf)))) goto continue_142290293;
                                        v38 = v29;
                                        sub_142291580(((struct s_140003fc0_0 *)(local_e8)), v38);
                                        v15 = *(uint32_u *)local_e8;
                                        v16 = *(ptr_u *)&local_e8[8];
                                        goto continue_b33;
                                    continue_142290293:
                                        v39 = v29 + 1;
                                        v29 = v39;
                                    } while (v28 != v29);
                                    v40 = v28;
                                    sub_142291580(((struct s_140003fc0_0 *)(local_e8)), v40);
                                    v15 = *(uint32_u *)local_e8;
                                    v16 = *(ptr_u *)&local_e8[8];
                                }
                            continue_b33:
                                v25 = ((char *)(v25)) + 56;
                            } while ((uint64_t)v25 != v27);
                            v41 = *(uint64_u *)local_140 == 0;
                            if (v41) {
                                v25 = (void *)local_130;
                                if (v41) {
                                    v13 = local_148;
                                    *(uint32_u *)local_140 = v15;
                                    v20 = v15;
                                    goto L_b112;
                                }
                            } else {
                                *(ptr_u *)&local_128[32] = v23;
                                v42 = (void *)local_130;
                                for (;;) {
                                    if ((uint32_t)(uint64_t)v17 != 0) {
                                        v43 = *(uint32_u *)v42;
                                        v19 = *(ptr_u *)&local_f8[8];
                                        v44 = (uint8_t)v43 & 0x7f;
                                        v45 = v43 >> 7;
                                        for (;;) {
                                            v46 = v45 & (uint32_t)((uint64_t)v17 - 1);
                                            v47 = ((char *)(v19)) + (uint64_t)v46 * 912;
                                            v48 = *(uint128_t *)v47;
                                            v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v49 != 0) {
                                                v50 = (uint16_t)v49;
                                                do {
                                                    if (*(uint32_u *)(((char *)(v47)) + 16 + (uint64_t)ctz32(v50) * 56) == v43) goto break_b50;
                                                    v51 = (v50 - 1) & v50;
                                                    v50 = v51;
                                                } while (v50 != 0);
                                            }
                                            v52 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                            if (v52 == 0) goto continue_142290357;
                                            v53 = *(uint32_u *)&local_f8[4];
                                            if (v53 == (uint32_t)(uint64_t)v17 * 1392 / 100) {
                                                v54 = v53;
                                                goto L_b53;
                                            }
                                            v55 = ctz32(v52);
                                            *(uint8_t *)(((char *)(v47)) + v55) = v44;
                                            v56 = local_144;
                                            v57 = (v46 << 4) | v55;
                                            *(uint32_u *)&local_f8[4] = v53 + 1;
                                            v58 = v56 << 4;
                                            if (v57 == v58) {
                                                v59 = v57;
                                            } else {
                                                v59 = v57;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v59 >> 4) * 912 + (v59 & 0xf)))) break;
                                                    v60 = v59 + 1;
                                                    if (v58 == v60) {
                                                        v59 = v58;
                                                        break;
                                                    }
                                                    v59 = v60;
                                                }
                                            }
                                            v61 = (uint64_t)(v59 & 0xf) * 56;
                                            v62 = *(uint32_u *)v42;
                                            v63 = (uint64_t)(v59 >> 4) * 912 + (uint64_t)v19;
                                            *(uint64_u *)local_140 = v61;
                                            v64 = v61 + v63;
                                            v65 = (void *)(v64 + 32);
                                            *(uint32_u *)(v64 + 16) = v62;
                                            *(uint32_u *)(v64 + 24) = *(uint32_u *)(((char *)(v42)) + 8);
                                            *(uint128_u *)v65 = 0;
                                            sub_1422817b0(((struct s_1410c2ea0_0 *)(v65)), ((struct s_1400095e0_32 *)(((char *)(v42)) + 16)));
                                            v66 = (void *)(*(uint64_u *)local_140 + v63 + 56);
                                            *(uint32_u *)(v64 + 48) = *(uint32_u *)(((char *)(v42)) + 32);
                                            *(uint128_u *)v66 = 0;
                                            sub_1422817b0(((struct s_1410c2ea0_0 *)(v66)), ((struct s_1400095e0_32 *)(((char *)(v42)) + 40)));
                                            v17 = (struct s_142290010_32 *)(uint64_t)local_144;
                                            break;
                                        continue_142290357:
                                            v45 = v46 + 1;
                                        }
                                    break_b50:
                                        v42 = ((char *)(v42)) + 56;
                                        if ((uint64_t)v42 != v27) continue;
                                        break;
                                    }
                                    v54 = 0;
                                L_b53:
                                    sub_142290ed0(((struct s_1400262f0_0 *)(local_f8)), v54 << 1);
                                    v67 = *(uint32_u *)local_f8;
                                    local_144 = v67;
                                    v17 = (struct s_142290010_32 *)(uint64_t)v67;
                                }
                                v23 = ((struct s_142290000_1 *)(*(ptr_u *)&local_128[32]));
                                v25 = (void *)local_130;
                                local_134 = (uint32_t)(uint64_t)v17;
                            }
                            v68 = ((struct s_1410c2ea0_0 *)(((char *)(v25)) + 40));
                            for (;;) {
                                sub_1410c2ea0(v68);
                                v69 = v68->f0x8_64;
                                if (v69 != 0) {
                                    sub_144d9c130(v69);
                                }
                                v70 = ((char *)((void *)v68)) - 24;
                                v68->f0x0_32 = 0;
                                v68->f0x8_64 = 0;
                                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v70)));
                                v71 = ((char *)((void *)v68)) - 16;
                                v72 = *(uint64_u *)v71;
                                if (v72 != 0) {
                                    sub_144d9c130(v72);
                                }
                                *(uint32_u *)v70 = 0;
                                *(uint64_u *)v71 = 0;
                                if ((uint64_t)v68 + 16 != v27) {
                                    v68 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v68)) + 56));
                                } else {
                                    break;
                                }
                            }
                            v13 = local_148;
                            v25 = (void *)local_130;
                            *(uint32_u *)local_140 = v15;
                            v20 = v15;
                        }
                    L_b112:
                        if (v25 != NULL) {
                            sub_144d9c130(((uint64_t)(v25)));
                        }
                    }
                    ((void (*)(FD_ANYARGS))sub_14227f0b0)(*(uint64_u *)&local_128[24], v23,   &v18);
                    v13 = v13 + 1;
                    v21 = *(uint64_u *)&local_128[40];
                    v12 = __clobbered_rcx;
                    v14 = local_14c;
                    goto continue_b127;
                }
            }
            if (((uint8_t)(uint64_t)v18 & 1) == 0) goto continue_b127;
            v73 = *(ptr_u *)&local_c0[16];
            local_148 = v13;
            local_14c = v14;
            v74 = (void *)((uint64_t)v14 * 496 + *(uint64_u *)v73);
            v75 = ((struct class_14619b7c0 *)(*(ptr_u *)&local_128[24]));
            v18 = (struct s_142290010_32 *)v75->vt->vf9(v75, v74, *(uint64_u *)&local_e8[24]);
            if ((uint8_t)(uint64_t)v18 == 0) {
                v76 = local_14c;
                v13 = local_148;
                v21 = *(uint64_u *)&local_128[40];
                v12 = __clobbered_rcx;
            } else {
                *(uint128_t *)local_128 = 0;
                ((void (*)(FD_ANYARGS))sub_142292080)(local_128, v74,   &v18);
                v12 = *(uint64_u *)&local_128[8];
                v77 = *(uint32_u *)&local_128[4];
                v78 = v77 == 0;
                if (v78) {
                    v76 = local_14c;
                    v21 = *(uint64_u *)&local_128[40];
                } else {
                    *(uint64_u *)&local_128[32] = v12;
                    local_130 = (uint64_t)v77 * 56 + v12;
                    do {
                        v79 = local_134 << 4;
                        if (v79 == 0) {
                            v18 = NULL;
                        } else {
                            v18 = NULL;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)((uint32_t)(uint64_t)v18 >> 4) * 912 + ((uint32_t)(uint64_t)v18 & 0xf)))) break;
                                v80 = (uint32_t)(uint64_t)v18 + 1;
                                if (v79 == v80) {
                                    v18 = (struct s_142290010_32 *)(uint64_t)v79;
                                    break;
                                }
                                v18 = (struct s_142290010_32 *)(uint64_t)v80;
                            }
                        }
                        v81 = (uint64_t)(local_134 & 0xfffffff) * 912;
                        v82 = (uint64_t)((uint32_t)(uint64_t)v18 >> 4) * 912 + ((uint32_t)(uint64_t)v18 & 0xf) * 56;
                        if (v82 == v81) goto continue_b82;
                        v83 = *(uint32_u *)v12;
                        v84 = v81 + 16;
                        v85 = v82 + 16;
                        while (*(uint32_u *)(((char *)(v19)) + v85) != v83) {
                            if ((uint32_t)(uint64_t)v18 == v79) {
                                v86 = v79;
                                goto continue_b73;
                            }
                            v86 = (uint32_t)(uint64_t)v18 + 1;
                            for (;;) {
                                if (v86 >= v79) {
                                    if (v86 == v79) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v86 >> 4) * 912 + (v86 & 0xf)))) goto continue_b73;
                                v86 = v86 + 1;
                            }
                            v86 = v79;
                        continue_b73:
                            v85 = (uint64_t)(v86 >> 4) * 912 + (v86 & 0xf) * 56 + 16;
                            v18 = (struct s_142290010_32 *)(uint64_t)v86;
                            if (v85 == v84) goto continue_b82;
                        }
                        if (v85 == v84) goto continue_b82;
                        if ((uint32_t)(uint64_t)v18 == v79) {
                            v87 = (struct s_142290010_32 *)(uint64_t)v79;
                        } else {
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)((uint32_t)(uint64_t)v18 >> 4) * 912 + ((uint32_t)(uint64_t)v18 & 0xf)))) {
                                    v87 = (struct s_142290010_32 *)(uint64_t)(uint32_t)(uint64_t)v18;
                                    goto L_b81;
                                }
                                v88 = (uint32_t)(uint64_t)v18 + 1;
                                v18 = (struct s_142290010_32 *)(uint64_t)v88;
                            } while (v79 != v88);
                            v87 = (struct s_142290010_32 *)(uint64_t)v79;
                        }
                    L_b81:
                        sub_142291580(((struct s_140003fc0_0 *)(local_f8)), ((uint32_t)(v87)));
                        v89 = *(uint32_u *)local_f8;
                        v19 = *(ptr_u *)&local_f8[8];
                        local_144 = v89;
                        local_134 = v89;
                        v18 = (struct s_142290010_32 *)(uint64_t)v89;
                        v17 = (struct s_142290010_32 *)(uint64_t)v89;
                    continue_b82:
                        v12 = v12 + 56;
                    } while (v12 != local_130);
                    if (v78) {
                        v12 = *(uint64_u *)&local_128[32];
                        if (v78) {
                            v76 = local_14c;
                            v21 = *(uint64_u *)&local_128[40];
                            goto L_b124;
                        }
                    } else {
                        v90 = *(ptr_u *)&local_128[32];
                        for (;;) {
                            if ((uint32_t)v20 != 0) {
                                v91 = *(uint32_u *)v90;
                                v16 = *(ptr_u *)&local_e8[8];
                                v92 = (uint8_t)v91 & 0x7f;
                                v93 = v91 >> 7;
                                for (;;) {
                                    v94 = v93 & (uint32_t)(v20 - 1);
                                    v95 = ((char *)(v16)) + (uint64_t)v94 * 912;
                                    v96 = *(uint128_t *)v95;
                                    v97 = movemask8x16(v_eq8x16(v96, v_shuffle8x16((uint128_t)v92, (uint128_t)v92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v97 != 0) {
                                        v98 = (uint16_t)v97;
                                        do {
                                            if (*(uint32_u *)(((char *)(v95)) + 16 + (uint64_t)ctz32(v98) * 56) == v91) goto break_b99;
                                            v99 = (v98 - 1) & v98;
                                            v98 = v99;
                                        } while (v98 != 0);
                                    }
                                    v100 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                                    if (v100 == 0) goto continue_14229069e;
                                    v101 = *(uint32_u *)&local_e8[4];
                                    if (v101 == (uint32_t)v20 * 1392 / 100) {
                                        v102 = v101;
                                        goto L_b102;
                                    }
                                    v103 = ctz32(v100);
                                    *(uint8_t *)(((char *)(v95)) + v103) = v92;
                                    v104 = *(uint32_u *)local_140;
                                    v105 = (v94 << 4) | v103;
                                    *(uint32_u *)&local_e8[4] = v101 + 1;
                                    v106 = v104 << 4;
                                    if (v105 == v106) {
                                        v107 = v105;
                                    } else {
                                        v107 = v105;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v107 >> 4) * 912 + (v107 & 0xf)))) break;
                                            v108 = v107 + 1;
                                            if (v106 == v108) {
                                                v107 = v106;
                                                break;
                                            }
                                            v107 = v108;
                                        }
                                    }
                                    v109 = (uint64_t)(v107 & 0xf) * 56;
                                    v110 = *(uint32_u *)v90;
                                    v111 = (uint64_t)(v107 >> 4) * 912 + (uint64_t)v16;
                                    *(uint64_u *)&local_90[16] = v109;
                                    v112 = v109 + v111;
                                    v113 = (void *)(v112 + 32);
                                    *(uint32_u *)(v112 + 16) = v110;
                                    *(uint32_u *)(v112 + 24) = *(uint32_u *)(((char *)(v90)) + 8);
                                    *(uint128_u *)v113 = 0;
                                    sub_1422817b0(((struct s_1410c2ea0_0 *)(v113)), ((struct s_1400095e0_32 *)(((char *)(v90)) + 16)));
                                    v114 = (void *)(*(uint64_u *)&local_90[16] + v111 + 56);
                                    *(uint32_u *)(v112 + 48) = *(uint32_u *)(((char *)(v90)) + 32);
                                    *(uint128_u *)v114 = 0;
                                    sub_1422817b0(((struct s_1410c2ea0_0 *)(v114)), ((struct s_1400095e0_32 *)(((char *)(v90)) + 40)));
                                    v20 = *(uint32_u *)local_140;
                                    break;
                                continue_14229069e:
                                    v93 = v94 + 1;
                                }
                            break_b99:
                                v90 = ((char *)(v90)) + 56;
                                if ((uint64_t)v90 != local_130) continue;
                                break;
                            }
                            v102 = 0;
                        L_b102:
                            sub_142290ed0(((struct s_1400262f0_0 *)(local_e8)), v102 << 1);
                            v115 = *(uint32_u *)local_e8;
                            *(uint32_u *)local_140 = v115;
                            v20 = v115;
                            v15 = v115;
                        }
                        v12 = *(uint64_u *)&local_128[32];
                    }
                    v116 = (struct s_142290010_32 *)(v12 + 40);
                    for (;;) {
                        sub_1410c2ea0(v116);
                        v117 = v116->f0x8_64;
                        if (v117 != 0) {
                            sub_144d9c130(v117);
                        }
                        v118 = ((char *)((void *)v116)) - 24;
                        v116->f0x0_32 = 0;
                        v116->f0x8_64 = 0;
                        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v118)));
                        v119 = ((char *)((void *)v116)) - 16;
                        v120 = *(uint64_u *)v119;
                        if (v120 != 0) {
                            sub_144d9c130(v120);
                        }
                        v18 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v116)) + 56));
                        *(uint32_u *)v118 = 0;
                        *(uint64_u *)v119 = 0;
                        if ((uint64_t)v116 + 16 != local_130) {
                            v116 = v18;
                        } else {
                            break;
                        }
                    }
                    v12 = *(uint64_u *)&local_128[32];
                    v76 = local_14c;
                    v21 = *(uint64_u *)&local_128[40];
                }
            L_b124:
                v13 = local_148;
                if (v12 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12,   &v18);
                    v76 = local_14c;
                    v21 = *(uint64_u *)&local_128[40];
                    v12 = __clobbered_rcx;
                }
            }
            v14 = v76 + 1;
        continue_b127:
            v121 = v13 < v21;
            v12 = (v12 & 0xffffffffffffff00) | (uint8_t)v121;
            v122 = v14 < *(uint32_u *)&local_e8[36];
            v18 = (struct s_142290010_32 *)(((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)v122);
        } while (v122 || v121);
        v123 = local_144;
        *(ptr_u *)local_a8 = v19;
        *(ptr_u *)local_90 = v19;
        v124 = v123 << 4;
        *(uint32_u *)&local_a8[8] = v124;
        *(uint32_u *)&local_a8[12] = v124;
        *(uint32_u *)&local_90[8] = v124;
        if (v124 == 0) {
            v125 = 0;
        } else {
            v125 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v125 >> 4) * 912 + (v125 & 0xf)))) break;
                v126 = v125 + 1;
                if (v124 == v126) {
                    v125 = v124;
                    break;
                }
                v125 = v126;
            }
        }
        a4 = *(uint64_u *)&local_e8[16];
    } else {
        *(uint64_u *)local_90 = 0;
        *(uint32_u *)&local_90[8] = 0;
        *(uint128_t *)local_a8 = 0;
        v125 = 0;
        v15 = 0;
        v16 = NULL;
    }
    *(uint32_u *)&local_90[12] = v125;
    sub_1422921e0(((struct s_140003fc0_0 *)(local_128)), ((struct s_140003fc0_36 *)(local_90)), ((struct s_140057810_32 *)(local_a8)));
    v127 = v15 << 4;
    *(ptr_u *)local_78 = v16;
    *(ptr_u *)local_68 = v16;
    *(uint32_u *)&local_78[8] = v127;
    *(uint32_u *)&local_78[12] = v127;
    *(uint32_u *)&local_68[8] = v127;
    if (v127 == 0) {
        v128 = 0;
    } else {
        v128 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v128 >> 4) * 912 + (v128 & 0xf)))) break;
            v129 = v128 + 1;
            if (v127 == v129) {
                v128 = v127;
                break;
            }
            v128 = v129;
        }
    }
    *(uint32_u *)&local_68[12] = v128;
    sub_1422921e0(((struct s_140003fc0_0 *)(local_c0)), ((struct s_140003fc0_36 *)(local_68)), ((struct s_140057810_32 *)(local_78)));
    v130 = *(uint32_u *)&local_128[4];
    if (v130 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)&local_128[24])), a4);
    } else {
        v131 = ((struct class_14619b7c0 *)(*(ptr_u *)&local_128[24]));
        sub_142287d90(v131->f0x10_32, ((void *)(v131->f0x18_64)), ((void *)(a4)), v130);
        sub_142292480(v131, ((void *)(*(uint64_u *)&local_128[8])), *(uint32_u *)&local_128[4], ((void *)(a4)));
    }
    v132 = *(uint32_u *)&local_c0[4];
    if (v132 == 0) {
        sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)&local_128[24])), a4);
    } else {
        sub_142292600(((struct class_14619b7c0 *)(*(uint64_u *)&local_128[24])), ((void *)(*(uint64_u *)&local_c0[8])), v132, ((void *)(a4)), *(uint64_u *)&local_e8[24]);
    }
    v133 = *(ptr_u *)&local_c0[8];
    v134 = *(uint32_u *)&local_c0[4];
    if (v134 != 0) {
        v135 = ((struct s_1410c2ea0_0 *)(((char *)(v133)) + 40));
        v136 = (uint64_t)v134 * 56;
        do {
            sub_1410c2ea0(v135);
            v137 = v135->f0x8_64;
            if (v137 != 0) {
                sub_144d9c130(v137);
            }
            v138 = ((char *)((void *)v135)) - 24;
            v135->f0x0_32 = 0;
            v135->f0x8_64 = 0;
            sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v138)));
            v139 = ((char *)((void *)v135)) - 16;
            v140 = *(uint64_u *)v139;
            if (v140 != 0) {
                sub_144d9c130(v140);
            }
            *(uint32_u *)v138 = 0;
            *(uint64_u *)v139 = 0;
            v135 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v135)) + 56));
            v136 = v136 - 56;
        } while (v136 != 0);
        v133 = *(ptr_u *)&local_c0[8];
    }
    *(uint32_u *)&local_c0[4] = 0;
    if (v133 != NULL) {
        sub_144d9c130(((uint64_t)(v133)));
    }
    v141 = *(ptr_u *)&local_128[8];
    v142 = *(uint32_u *)&local_128[4];
    if (v142 != 0) {
        v143 = ((struct s_1410c2ea0_0 *)(((char *)(v141)) + 40));
        v144 = (uint64_t)v142 * 56;
        do {
            sub_1410c2ea0(v143);
            v145 = v143->f0x8_64;
            if (v145 != 0) {
                sub_144d9c130(v145);
            }
            v146 = ((char *)((void *)v143)) - 24;
            v143->f0x0_32 = 0;
            v143->f0x8_64 = 0;
            sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v146)));
            v147 = ((char *)((void *)v143)) - 16;
            v148 = *(uint64_u *)v147;
            if (v148 != 0) {
                sub_144d9c130(v148);
            }
            *(uint32_u *)v146 = 0;
            *(uint64_u *)v147 = 0;
            v143 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v143)) + 56));
            v144 = v144 - 56;
        } while (v144 != 0);
        v141 = *(ptr_u *)&local_128[8];
    }
    *(uint32_u *)&local_128[4] = 0;
    if (v141 != NULL) {
        sub_144d9c130(((uint64_t)(v141)));
    }
    v149 = *(ptr_u *)&local_f8[8];
    v150 = *(uint32_u *)local_f8;
    if (v150 != 0) {
        v151 = ((struct s_142290010_36 *)(((char *)(v149)) + 32));
        v152 = v149;
        do {
            v153 = 0;
            v154 = v151;
            do {
                v155 = ((char *)(v152)) + v153;
                if (sub_overflow_s8(0, *(uint8_t *)v155)) goto continue_b178;
                *(uint8_t *)v155 = 128;
                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)v154)) + 24)));
                v156 = v154->f0x20_64;
                if (v156 != 0) {
                    sub_144d9c130(v156);
                }
                v154->f0x18_32 = 0;
                v154->f0x20_64 = 0;
                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v154)));
                v157 = v154->f0x8_64;
                if (v157 != 0) {
                    sub_144d9c130(v157);
                }
                v154->f0x0_32 = 0;
                v154->f0x8_64 = 0;
            continue_b178:
                v153 = v153 + 1;
                v154 = ((struct s_142290010_36 *)(((char *)((void *)v154)) + 56));
            } while (v153 != 16);
            v152 = ((char *)(v152)) + 912;
            v151 = ((struct s_142290010_36 *)(((char *)((void *)v151)) + 912));
        } while ((uint64_t)v152 != (uint64_t)v150 * 912 + (uint64_t)v149);
        v149 = *(ptr_u *)&local_f8[8];
    }
    if (v149 != NULL) {
        sub_144d9c130(((uint64_t)(v149)));
    }
    v158 = *(ptr_u *)&local_e8[8];
    v159 = *(uint32_u *)local_e8;
    if (v159 != 0) {
        v160 = ((struct s_142290010_36 *)(((char *)(v158)) + 32));
        v161 = v158;
        do {
            v162 = 0;
            v163 = v160;
            do {
                v164 = ((char *)(v161)) + v162;
                if (sub_overflow_s8(0, *(uint8_t *)v164)) goto continue_b192;
                *(uint8_t *)v164 = 128;
                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)v163)) + 24)));
                v165 = v163->f0x20_64;
                if (v165 != 0) {
                    sub_144d9c130(v165);
                }
                v163->f0x18_32 = 0;
                v163->f0x20_64 = 0;
                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v163)));
                v166 = v163->f0x8_64;
                if (v166 != 0) {
                    sub_144d9c130(v166);
                }
                v163->f0x0_32 = 0;
                v163->f0x8_64 = 0;
            continue_b192:
                v162 = v162 + 1;
                v163 = ((struct s_142290010_36 *)(((char *)((void *)v163)) + 56));
            } while (v162 != 16);
            v161 = ((char *)(v161)) + 912;
            v160 = ((struct s_142290010_36 *)(((char *)((void *)v160)) + 912));
        } while ((uint64_t)v161 != (uint64_t)v159 * 912 + (uint64_t)v158);
        v158 = *(ptr_u *)&local_e8[8];
    }
    if (v158 != NULL) {
        sub_144d9c130(((uint64_t)(v158)));
    }
    return;
}

void sub_142290d70(struct s_142290d70_0 *a1, struct s_142290d70_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v8, v9;
    void *v4, *v5, *v6, *v7;
    uint32_t local_70;
    uint32_t local_68;
    uint8_t local_64[44];

    v1 = a2->f0x98_32;
    local_70 = v1;
    *(v256_u *)local_64 = v256(0, 0, 0, 0);
    *(v256_u *)&local_64[12] = v256(0, 0, 0, 0);
    local_68 = v1;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[4])));
    sub_1422817b0(((struct s_1410c2ea0_0 *)(&local_64[4])), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 160)));
    *(uint32_u *)&local_64[20] = a2->f0xc8_32;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[28])));
    sub_1422817b0(((struct s_1410c2ea0_0 *)(&local_64[28])), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 208)));
    v2 = a1->f0x4_32;
    if (v2 != a1->f0x0_32) {
        v3 = v2;
    } else {
        sub_142293ae0(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x4_32;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    if (v4 != NULL) {
        v5 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 56;
        v6 = ((char *)(v5)) + 16;
        *(uint32_u *)v5 = local_70;
        *(uint32_u *)(((char *)(v5)) + 8) = local_68;
        *(uint128_u *)v6 = 0;
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v6)), ((struct s_1400095e0_32 *)(&local_64[4])));
        v7 = ((char *)(v5)) + 40;
        *(uint32_u *)(((char *)(v5)) + 32) = *(uint32_u *)&local_64[20];
        *(uint128_u *)v7 = 0;
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v7)), ((struct s_1400095e0_32 *)(&local_64[28])));
    }
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[28])));
    v8 = *(uint64_u *)&local_64[36];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_64[28] = 0;
    *(uint64_u *)&local_64[36] = 0;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[4])));
    v9 = *(uint64_u *)&local_64[12];
    if (v9 == 0) {
        return;
    }
    sub_144d9c130(v9); return;
}

void sub_142290ed0(struct s_142290ed0_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v28, *v29, *v32, *v43, *v46, *v47, *v49, *v55, *v57, *v61, *v62, *v63, *v64,
        *v67, *v78, *v81, *v82, *v84, *v90, *v92, *v96, *v97, *v98, *v99, *v101;
    uint32_t v2, v18, v19, v22, v26, v30, v31, v34, v45, v51, v52, v53, v54, v59, v65, v66, v69, v80,
        v86, v87, v88, v89, v94;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v23, v24, v27, v35, v36, v37, v38, v39, v40,
        v41, v42, v44, v48, v50, v56, v60, v70, v71, v72, v73, v74, v75, v76, v77, v79, v83, v85, v91,
        v95, v100, v102;
    struct s_142290ed0_32 *v16, *v17, *v33;
    struct s_142290ed0_33 *v20, *v21, *v68;
    uint128_t v25, v58, v93;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 912;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 912;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v12 = v1;
    do {
        v13 = 0;
        do {
            v14 = ((char *)(v12)) + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b6;
            v15 = (uint64_t)v12 + 16 + v13 * 56;
            v16 = (struct s_142290ed0_32 *)(v15 + 16);
            v17 = (struct s_142290ed0_32 *)(v15 + 20);
            v18 = *(uint32_u *)v15;
            v19 = a1->f0x0_32;
            v20 = (struct s_142290ed0_33 *)(v15 + 40);
            v21 = (struct s_142290ed0_33 *)(v15 + 44);
            v22 = (v19 - 1) & (v18 >> 7);
            v23 = v19;
            do {
                v24 = a1->f0x8_64 + (uint64_t)v22 * 912;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 == 0) goto continue_b51;
                v27 = ctz32(v26);
                *(uint8_t *)(v24 + v27) = (uint8_t)v18 & 0x7f;
                v28 = (void *)(v24 + v27 * 56);
                *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v15;
                *(uint32_u *)(((char *)(v28)) + 24) = *(uint32_u *)(v15 + 8);
                v29 = ((char *)(v28)) + 32;
                *(uint128_u *)v29 = 0;
                v30 = v17->f0x0_32;
                v31 = v16->f0x0_32;
                if ((((v31 & 0xfffffff) == 0) & (v30 != 0)) != 1) {
                    *(uint32_u *)v29 = v31;
                    *(uint32_u *)(((char *)(v28)) + 36) = v30;
                    v17->f0x0_32 = 0;
                    v32 = (void *)(v15 + 24);
                    *(uint64_u *)(((char *)(v28)) + 40) = *(uint64_u *)v32;
                    *(uint64_u *)v32 = 0;
                    v33 = v16;
                } else {
                    if (v30 < 14) {
                        v34 = 1;
                    } else {
                        v35 = mulhi_u64((uint64_t)v30 * 100 + 86, 0x2f149902f149903) - 1;
                        v36 = (v35 >> 1) | v35;
                        v37 = (v36 >> 2) | v36;
                        v38 = (v37 >> 4) | v37;
                        v39 = (v38 >> 8) | v38;
                        v40 = (v39 >> 16) | v39;
                        v34 = (((v40 >> 32) | v40) + 1) >> 4;
                    }
                    v41 = (uint64_t)v34 * 400;
                    v42 = sub_144d9c140(16, v41);
                    v43 = ((char *)(v28)) + 40;
                    *(uint64_u *)v43 = v42;
                    if (v42 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v29 = v34;
                    v44 = 0;
                    do {
                        *(uint64_u *)(v42 + v44) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v42 + v44))) + 8) = 0x8080808080808080;
                        v44 = v44 + 400;
                    } while (v41 != v44);
                    v45 = v16->f0x0_32;
                    if (v45 != 0) {
                        v46 = *(ptr_u *)(v15 + 24);
                        v47 = v46;
                        do {
                            v48 = 0;
                            do {
                                v49 = ((char *)(v47)) + v48;
                                if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b24;
                                v50 = (uint64_t)v47 + 16 + v48 * 24;
                                v51 = *(uint32_u *)v29 - 1;
                                v52 = (uint32_t)*(uint8_t *)v50 * 0x85ebca6b;
                                v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                                v54 = (v53 >> 16) ^ v53;
                                v55 = *(ptr_u *)v43;
                                v56 = (v54 >> 7) & v51;
                                for (;;) {
                                    v57 = ((char *)(v55)) + v56 * 400;
                                    v58 = *(uint128_t *)v57;
                                    v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                    if (v59 != 0) break;
                                    v56 = ((uint32_t)v56 + 1) & v51;
                                }
                                v60 = ctz32(v59);
                                *(uint8_t *)(((char *)(v57)) + v60) = (uint8_t)v54 & 0x7f;
                                v61 = ((char *)(v57)) + v60 * 24;
                                *(uint8_t *)(((char *)(v61)) + 16) = *(uint8_t *)v50;
                                v62 = (void *)(v50 + 8);
                                *(uint64_u *)(((char *)(v61)) + 24) = *(uint64_u *)v62;
                                v63 = (void *)(v50 + 16);
                                *(uint32_u *)(((char *)(v61)) + 32) = *(uint32_u *)v63;
                                *(uint64_u *)v62 = 0;
                                *(uint32_u *)v63 = 0;
                                *(uint8_t *)v49 = 128;
                            continue_b24:
                                v48 = v48 + 1;
                            } while (v48 != 16);
                            v47 = ((char *)(v47)) + 400;
                        } while ((uint64_t)v47 != (uint64_t)v45 * 400 + (uint64_t)v46);
                    }
                    *(uint32_u *)(((char *)(v28)) + 36) = v17->f0x0_32;
                    v33 = v17;
                }
                v33->f0x0_32 = 0;
                *(uint32_u *)(((char *)(v28)) + 48) = *(uint32_u *)(v15 + 32);
                v64 = ((char *)(v28)) + 56;
                *(uint128_u *)v64 = 0;
                v65 = v21->f0x0_32;
                v66 = v20->f0x0_32;
                if (((v65 != 0) & ((v66 & 0xfffffff) == 0)) == 0) {
                    *(uint32_u *)v64 = v66;
                    *(uint32_u *)(((char *)(v28)) + 60) = v65;
                    v21->f0x0_32 = 0;
                    v67 = (void *)(v15 + 48);
                    *(uint64_u *)(((char *)(v28)) + 64) = *(uint64_u *)v67;
                    *(uint64_u *)v67 = 0;
                    v68 = v20;
                } else {
                    if (v65 < 14) {
                        v69 = 1;
                    } else {
                        v70 = mulhi_u64((uint64_t)v65 * 100 + 86, 0x2f149902f149903) - 1;
                        v71 = (v70 >> 1) | v70;
                        v72 = (v71 >> 2) | v71;
                        v73 = (v72 >> 4) | v72;
                        v74 = (v73 >> 8) | v73;
                        v75 = (v74 >> 16) | v74;
                        v69 = (((v75 >> 32) | v75) + 1) >> 4;
                    }
                    v76 = (uint64_t)v69 * 400;
                    v77 = sub_144d9c140(16, v76);
                    v78 = ((char *)(v28)) + 64;
                    *(uint64_u *)v78 = v77;
                    if (v77 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v64 = v69;
                    v79 = 0;
                    do {
                        *(uint64_u *)(v77 + v79) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v77 + v79))) + 8) = 0x8080808080808080;
                        v79 = v79 + 400;
                    } while (v76 != v79);
                    v80 = v20->f0x0_32;
                    if (v80 != 0) {
                        v81 = *(ptr_u *)(v15 + 48);
                        v82 = v81;
                        do {
                            v83 = 0;
                            do {
                                v84 = ((char *)(v82)) + v83;
                                if (sub_overflow_s8(0, *(uint8_t *)v84)) goto continue_b42;
                                v85 = (uint64_t)v82 + 16 + v83 * 24;
                                v86 = *(uint32_u *)v64 - 1;
                                v87 = (uint32_t)*(uint8_t *)v85 * 0x85ebca6b;
                                v88 = ((v87 >> 13) ^ v87) * 0xc2b2ae35;
                                v89 = (v88 >> 16) ^ v88;
                                v90 = *(ptr_u *)v78;
                                v91 = (v89 >> 7) & v86;
                                for (;;) {
                                    v92 = ((char *)(v90)) + v91 * 400;
                                    v93 = *(uint128_t *)v92;
                                    v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                    if (v94 != 0) break;
                                    v91 = ((uint32_t)v91 + 1) & v86;
                                }
                                v95 = ctz32(v94);
                                *(uint8_t *)(((char *)(v92)) + v95) = (uint8_t)v89 & 0x7f;
                                v96 = ((char *)(v92)) + v95 * 24;
                                *(uint8_t *)(((char *)(v96)) + 16) = *(uint8_t *)v85;
                                v97 = (void *)(v85 + 8);
                                *(uint64_u *)(((char *)(v96)) + 24) = *(uint64_u *)v97;
                                v98 = (void *)(v85 + 16);
                                *(uint32_u *)(((char *)(v96)) + 32) = *(uint32_u *)v98;
                                *(uint64_u *)v97 = 0;
                                *(uint32_u *)v98 = 0;
                                *(uint8_t *)v84 = 128;
                            continue_b42:
                                v83 = v83 + 1;
                            } while (v83 != 16);
                            v82 = ((char *)(v82)) + 400;
                        } while ((uint64_t)v82 != (uint64_t)v80 * 400 + (uint64_t)v81);
                    }
                    *(uint32_u *)(((char *)(v28)) + 60) = v21->f0x0_32;
                    v68 = v21;
                }
                v68->f0x0_32 = 0;
                *(uint8_t *)v14 = 128;
                sub_1410c2ea0(v20);
                v99 = (void *)(v15 + 48);
                v100 = *(uint64_u *)v99;
                if (v100 != 0) {
                    sub_144d9c130(v100);
                }
                v20->f0x0_32 = 0;
                *(uint64_u *)v99 = 0;
                sub_1410c2ea0(v16);
                v101 = (void *)(v15 + 24);
                v102 = *(uint64_u *)v101;
                if (v102 != 0) {
                    sub_144d9c130(v102);
                }
                v16->f0x0_32 = 0;
                *(uint64_u *)v101 = 0;
                v23 = a1->f0x0_32;
            continue_b51:
                v22 = (v22 + 1) & (uint32_t)(v23 - 1);
            } while ((uint16_t)v26 == 0);
        continue_b6:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = ((char *)(v12)) + 912;
    } while ((uint64_t)v12 != (uint64_t)v2 * 912 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

struct s_142291580_0 *sub_142291580(struct s_142291580_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v8, v9, v10, v13, v22, v23, v25, v35, v42, v43, v44, v45, v49, v57, v58, v60, v70,
        v76, v77, v78, v79, v84, v90, v91, v99, v101, v103, v113, v120, v121, v122, v123, v127, v136,
        v138, v140, v150, v156, v157, v158, v159, v164;
    uint64_t v3, v5, v12, v14, v15, v17, v21, v26, v27, v28, v29, v30, v31, v32, v33, v34, v38, v41, v46,
        v50, v56, v61, v62, v63, v64, v65, v66, v67, v68, v69, v73, v75, v81, v85, v92, v97, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v116, v119, v124, v128, v134, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v153, v155, v161, v165, v169, v170, v171, v174, v177;
    void *v4, *v6, *v16, *v18, *v19, *v20, *v24, *v36, *v37, *v39, *v40, *v47, *v51, *v52, *v53, *v54,
        *v55, *v59, *v71, *v72, *v74, *v80, *v82, *v86, *v87, *v88, *v93, *v94, *v95, *v96, *v98, *v100,
        *v102, *v114, *v115, *v117, *v118, *v125, *v129, *v130, *v131, *v132, *v133, *v135, *v137, *v139,
        *v151, *v152, *v154, *v160, *v162, *v166, *v167, *v168, *v172, *v173, *v175, *v176;
    uint128_t v7, v48, v83, v89, v126, v163;
    struct s_142291580_32 *v11;
    uint32_t local_74;
    uint8_t local_70[8];

    v1 = a2 >> 4;
    *(uint32_u *)local_70 = a2 & 0xf;
    v2 = v1;
    for (;;) {
        v3 = v1;
        v4 = (void *)a1->f0x8_64;
        local_74 = v1;
        v5 = v3 * 912;
        v6 = ((char *)(v4)) + v5;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0));
        v9 = v8 == 0 ? 16 : ctz32(v8);
        if (v1 != v2) {
            if (v9 == 0) break;
            v10 = a1->f0x0_32;
            v11 = ((struct s_142291580_32 *)(((char *)(v6)) + 16));
            v12 = 0;
            for (;;) {
                v13 = (v11->f0x0_32 >> 7) & (v10 + 0x1ffffff);
                if (v2 - v13 + (v2 < v13 ? v10 : 0) <= (v1 < v13 ? v10 : 0) + (v1 - v13)) break;
                v12 = v12 + 1;
                if (v9 == v12) {
                    v14 = v9;
                    goto L_b94;
                }
                v11 = ((struct s_142291580_32 *)(((char *)((void *)v11)) + 56));
            }
            v15 = *(uint32_u *)local_70;
            v16 = ((char *)(v4)) + (uint64_t)v2 * 912;
            *(uint8_t *)(((char *)(v16)) + v15) = *(uint8_t *)(((char *)(v6)) + v12);
            v17 = v15 * 56 + (uint64_t)v16;
            v18 = (void *)(v17 + 16);
            *(uint32_u *)v18 = v11->f0x0_32;
            *(uint32_u *)(v17 + 24) = v11->f0x8_32;
            if (v11 != v18) {
                v19 = (void *)(v17 + 32);
                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v19)));
                v20 = (void *)(v17 + 40);
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)v19 = 0;
                v22 = v11->f0x14_32;
                v23 = v11->f0x10_32;
                if ((((v23 & 0xfffffff) == 0) & (v22 != 0)) != 1) {
                    *(uint32_u *)v19 = v23;
                    *(uint32_u *)(v17 + 36) = v22;
                    v11->f0x14_32 = 0;
                    *(uint64_u *)v20 = 0;
                    *(uint64_u *)v20 = v11->f0x18_64;
                    v11->f0x18_64 = 0;
                    v24 = ((char *)((void *)v11)) + 16;
                } else {
                    if (v22 < 14) {
                        v25 = 1;
                    } else {
                        v26 = mulhi_u64((uint64_t)v22 * 100 + 86, 0x2f149902f149903) - 1;
                        v27 = (v26 >> 1) | v26;
                        v28 = (v27 >> 2) | v27;
                        v29 = (v28 >> 4) | v28;
                        v30 = (v29 >> 8) | v29;
                        v31 = (v30 >> 16) | v30;
                        v25 = (((v31 >> 32) | v31) + 1) >> 4;
                    }
                    *(uint64_u *)v20 = 0;
                    *(uint32_u *)v19 = 0;
                    v32 = (uint64_t)v25 * 400;
                    v33 = sub_144d9c140(16, v32);
                    *(uint64_u *)v20 = v33;
                    if (v33 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v19 = v25;
                    *(ptr_u *)local_70 = ((char *)((void *)v11)) + 20;
                    v34 = 0;
                    do {
                        *(uint64_u *)(v33 + v34) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v33 + v34))) + 8) = 0x8080808080808080;
                        v34 = v34 + 400;
                    } while (v32 != v34);
                    v35 = v11->f0x10_32;
                    if (v35 != 0) {
                        v36 = (void *)v11->f0x18_64;
                        v37 = v36;
                        do {
                            v38 = 0;
                            do {
                                v39 = ((char *)(v37)) + v38;
                                if (sub_overflow_s8(0, *(uint8_t *)v39)) goto continue_b25;
                                v40 = *(ptr_u *)v20;
                                v41 = (uint64_t)v37 + 16 + v38 * 24;
                                v42 = (uint32_t)*(uint8_t *)v41 * 0x85ebca6b;
                                v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                                v44 = (v43 >> 16) ^ v43;
                                v45 = *(uint32_u *)v19 - 1;
                                v46 = (v44 >> 7) & v45;
                                for (;;) {
                                    v47 = ((char *)(v40)) + v46 * 400;
                                    v48 = *(uint128_t *)v47;
                                    v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                    if (v49 != 0) break;
                                    v46 = ((uint32_t)v46 + 1) & v45;
                                }
                                v50 = ctz32(v49);
                                *(uint8_t *)(((char *)(v47)) + v50) = (uint8_t)v44 & 0x7f;
                                v51 = ((char *)(v47)) + v50 * 24;
                                *(uint8_t *)(((char *)(v51)) + 16) = *(uint8_t *)v41;
                                v52 = (void *)(v41 + 8);
                                *(uint64_u *)(((char *)(v51)) + 24) = *(uint64_u *)v52;
                                v53 = (void *)(v41 + 16);
                                *(uint32_u *)(((char *)(v51)) + 32) = *(uint32_u *)v53;
                                *(uint64_u *)v52 = 0;
                                *(uint32_u *)v53 = 0;
                                *(uint8_t *)v39 = 128;
                            continue_b25:
                                v38 = v38 + 1;
                            } while (v38 != 16);
                            v37 = ((char *)(v37)) + 400;
                        } while ((uint64_t)v37 != (uint64_t)v35 * 400 + (uint64_t)v36);
                    }
                    v24 = *(ptr_u *)local_70;
                    *(uint32_u *)(v17 + 36) = *(uint32_u *)v24;
                }
                *(uint32_u *)v24 = 0;
                v54 = (void *)(v17 + 56);
                *(uint32_u *)(v17 + 48) = v11->f0x20_32;
                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v54)));
                v55 = (void *)(v17 + 64);
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)v54 = 0;
                v57 = v11->f0x2c_32;
                v58 = v11->f0x28_32;
                if (((v57 != 0) & ((v58 & 0xfffffff) == 0)) == 0) {
                    *(uint32_u *)v54 = v58;
                    *(uint32_u *)(v17 + 60) = v57;
                    v11->f0x2c_32 = 0;
                    *(uint64_u *)v55 = 0;
                    *(uint64_u *)v55 = v11->f0x30_64;
                    v11->f0x30_64 = 0;
                    v59 = ((char *)((void *)v11)) + 40;
                } else {
                    if (v57 < 14) {
                        v60 = 1;
                    } else {
                        v61 = mulhi_u64((uint64_t)v57 * 100 + 86, 0x2f149902f149903) - 1;
                        v62 = (v61 >> 1) | v61;
                        v63 = (v62 >> 2) | v62;
                        v64 = (v63 >> 4) | v63;
                        v65 = (v64 >> 8) | v64;
                        v66 = (v65 >> 16) | v65;
                        v60 = (((v66 >> 32) | v66) + 1) >> 4;
                    }
                    *(uint64_u *)v55 = 0;
                    *(uint32_u *)v54 = 0;
                    v67 = (uint64_t)v60 * 400;
                    v68 = sub_144d9c140(16, v67);
                    *(uint64_u *)v55 = v68;
                    if (v68 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v54 = v60;
                    v69 = 0;
                    do {
                        *(uint64_u *)(v68 + v69) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v68 + v69))) + 8) = 0x8080808080808080;
                        v69 = v69 + 400;
                    } while (v67 != v69);
                    v70 = v11->f0x28_32;
                    if (v70 != 0) {
                        v71 = (void *)v11->f0x30_64;
                        v72 = v71;
                        do {
                            v73 = 0;
                            do {
                                v74 = ((char *)(v72)) + v73;
                                if (sub_overflow_s8(0, *(uint8_t *)v74)) goto continue_142291a9a;
                                v75 = (uint64_t)v72 + 16 + v73 * 24;
                                v76 = *(uint32_u *)v54 - 1;
                                v77 = (uint32_t)*(uint8_t *)v75 * 0x85ebca6b;
                                v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
                                v79 = (v78 >> 16) ^ v78;
                                v80 = *(ptr_u *)v55;
                                v81 = (v79 >> 7) & v76;
                                for (;;) {
                                    v82 = ((char *)(v80)) + v81 * 400;
                                    v83 = *(uint128_t *)v82;
                                    v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                                    if (v84 != 0) break;
                                    v81 = ((uint32_t)v81 + 1) & v76;
                                }
                                v85 = ctz32(v84);
                                *(uint8_t *)(((char *)(v82)) + v85) = (uint8_t)v79 & 0x7f;
                                v86 = ((char *)(v82)) + v85 * 24;
                                *(uint8_t *)(((char *)(v86)) + 16) = *(uint8_t *)v75;
                                v87 = (void *)(v75 + 8);
                                *(uint64_u *)(((char *)(v86)) + 24) = *(uint64_u *)v87;
                                v88 = (void *)(v75 + 16);
                                *(uint32_u *)(((char *)(v86)) + 32) = *(uint32_u *)v88;
                                *(uint64_u *)v87 = 0;
                                *(uint32_u *)v88 = 0;
                                *(uint8_t *)v74 = 128;
                            continue_142291a9a:
                                v73 = v73 + 1;
                            } while (v73 != 16);
                            v72 = ((char *)(v72)) + 400;
                        } while ((uint64_t)v72 != (uint64_t)v70 * 400 + (uint64_t)v71);
                    }
                    *(uint32_u *)(v17 + 60) = v11->f0x2c_32;
                    v59 = ((char *)((void *)v11)) + 44;
                }
                *(uint32_u *)v59 = 0;
            }
            v6 = (void *)(a1->f0x8_64 + v5);
            v89 = *(uint128_t *)v6;
            v90 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
            v14 = v90 == 0 ? 16 : ctz32(v90);
        } else {
            v14 = v9;
            v12 = *(uint32_u *)local_70;
        }
        v91 = v14 - 1;
        if (v91 != (uint32_t)v12) {
            *(uint32_u *)local_70 = v91;
            v92 = (uint32_t)v12;
            *(uint8_t *)(((char *)(v6)) + v92) = *(uint8_t *)(((char *)(v6)) + v91);
            v93 = ((char *)(v6)) + v92 * 56;
            v94 = ((char *)(v93)) + 32;
            v95 = ((char *)(v6)) + (uint64_t)v91 * 56;
            *(uint32_u *)(((char *)(v93)) + 16) = *(uint32_u *)(((char *)(v95)) + 16);
            *(uint32_u *)(((char *)(v93)) + 24) = *(uint32_u *)(((char *)(v95)) + 24);
            sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v94)));
            v96 = ((char *)(v93)) + 40;
            v97 = *(uint64_u *)v96;
            if (v97 != 0) {
                sub_144d9c130(v97);
            }
            *(uint32_u *)v94 = 0;
            v98 = ((char *)(v95)) + 36;
            v99 = *(uint32_u *)v98;
            v100 = ((char *)(v95)) + 32;
            v101 = *(uint32_u *)v100;
            if ((((v101 & 0xfffffff) == 0) & (v99 != 0)) != 1) {
                *(uint32_u *)v94 = v101;
                *(uint32_u *)(((char *)(v93)) + 36) = v99;
                *(uint32_u *)v98 = 0;
                *(uint64_u *)v96 = 0;
                v102 = ((char *)(v95)) + 40;
                *(uint64_u *)v96 = *(uint64_u *)v102;
                *(uint64_u *)v102 = 0;
                v98 = v100;
            } else {
                if (v99 < 14) {
                    v103 = 1;
                } else {
                    v104 = mulhi_u64((uint64_t)v99 * 100 + 86, 0x2f149902f149903) - 1;
                    v105 = (v104 >> 1) | v104;
                    v106 = (v105 >> 2) | v105;
                    v107 = (v106 >> 4) | v106;
                    v108 = (v107 >> 8) | v107;
                    v109 = (v108 >> 16) | v108;
                    v103 = (((v109 >> 32) | v109) + 1) >> 4;
                }
                *(uint64_u *)v96 = 0;
                *(uint32_u *)v94 = 0;
                v110 = (uint64_t)v103 * 400;
                v111 = sub_144d9c140(16, v110);
                *(uint64_u *)v96 = v111;
                if (v111 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v94 = v103;
                v112 = 0;
                do {
                    *(uint64_u *)(v111 + v112) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v111 + v112))) + 8) = 0x8080808080808080;
                    v112 = v112 + 400;
                } while (v110 != v112);
                v113 = *(uint32_u *)v100;
                if (v113 != 0) {
                    v114 = *(ptr_u *)(((char *)(v95)) + 40);
                    v115 = v114;
                    do {
                        v116 = 0;
                        do {
                            v117 = ((char *)(v115)) + v116;
                            if (sub_overflow_s8(0, *(uint8_t *)v117)) goto continue_b69;
                            v118 = *(ptr_u *)v96;
                            v119 = (uint64_t)v115 + 16 + v116 * 24;
                            v120 = *(uint32_u *)v94 - 1;
                            v121 = (uint32_t)*(uint8_t *)v119 * 0x85ebca6b;
                            v122 = ((v121 >> 13) ^ v121) * 0xc2b2ae35;
                            v123 = (v122 >> 16) ^ v122;
                            v124 = (v123 >> 7) & v120;
                            for (;;) {
                                v125 = ((char *)(v118)) + v124 * 400;
                                v126 = *(uint128_t *)v125;
                                v127 = movemask8x16(v_select8x16(v126, v_neg8x16(v126), v126) & v_ne8x16(v126, 0));
                                if (v127 != 0) break;
                                v124 = ((uint32_t)v124 + 1) & v120;
                            }
                            v128 = ctz32(v127);
                            *(uint8_t *)(((char *)(v125)) + v128) = (uint8_t)v123 & 0x7f;
                            v129 = ((char *)(v125)) + v128 * 24;
                            *(uint8_t *)(((char *)(v129)) + 16) = *(uint8_t *)v119;
                            v130 = (void *)(v119 + 8);
                            *(uint64_u *)(((char *)(v129)) + 24) = *(uint64_u *)v130;
                            v131 = (void *)(v119 + 16);
                            *(uint32_u *)(((char *)(v129)) + 32) = *(uint32_u *)v131;
                            *(uint64_u *)v130 = 0;
                            *(uint32_u *)v131 = 0;
                            *(uint8_t *)v117 = 128;
                        continue_b69:
                            v116 = v116 + 1;
                        } while (v116 != 16);
                        v115 = ((char *)(v115)) + 400;
                    } while ((uint64_t)v115 != (uint64_t)v113 * 400 + (uint64_t)v114);
                }
                *(uint32_u *)(((char *)(v93)) + 36) = *(uint32_u *)v98;
            }
            *(uint32_u *)v98 = 0;
            v132 = ((char *)(v93)) + 56;
            *(uint32_u *)(((char *)(v93)) + 48) = *(uint32_u *)(((char *)(v95)) + 48);
            sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v132)));
            v133 = ((char *)(v93)) + 64;
            v134 = *(uint64_u *)v133;
            if (v134 != 0) {
                sub_144d9c130(v134);
            }
            *(uint32_u *)v132 = 0;
            v135 = ((char *)(v95)) + 60;
            v136 = *(uint32_u *)v135;
            v137 = ((char *)(v95)) + 56;
            v138 = *(uint32_u *)v137;
            if (((v136 != 0) & ((v138 & 0xfffffff) == 0)) == 0) {
                *(uint32_u *)v132 = v138;
                *(uint32_u *)(((char *)(v93)) + 60) = v136;
                *(uint32_u *)v135 = 0;
                *(uint64_u *)v133 = 0;
                v139 = ((char *)(v95)) + 64;
                *(uint64_u *)v133 = *(uint64_u *)v139;
                *(uint64_u *)v139 = 0;
                v135 = v137;
            } else {
                if (v136 < 14) {
                    v140 = 1;
                } else {
                    v141 = mulhi_u64((uint64_t)v136 * 100 + 86, 0x2f149902f149903) - 1;
                    v142 = (v141 >> 1) | v141;
                    v143 = (v142 >> 2) | v142;
                    v144 = (v143 >> 4) | v143;
                    v145 = (v144 >> 8) | v144;
                    v146 = (v145 >> 16) | v145;
                    v140 = (((v146 >> 32) | v146) + 1) >> 4;
                }
                *(uint64_u *)v133 = 0;
                *(uint32_u *)v132 = 0;
                v147 = (uint64_t)v140 * 400;
                v148 = sub_144d9c140(16, v147);
                *(uint64_u *)v133 = v148;
                if (v148 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v132 = v140;
                v149 = 0;
                do {
                    *(uint64_u *)(v148 + v149) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v148 + v149))) + 8) = 0x8080808080808080;
                    v149 = v149 + 400;
                } while (v147 != v149);
                v150 = *(uint32_u *)v137;
                if (v150 != 0) {
                    v151 = *(ptr_u *)(((char *)(v95)) + 64);
                    v152 = v151;
                    do {
                        v153 = 0;
                        do {
                            v154 = ((char *)(v152)) + v153;
                            if (sub_overflow_s8(0, *(uint8_t *)v154)) goto continue_b89;
                            v155 = (uint64_t)v152 + 16 + v153 * 24;
                            v156 = *(uint32_u *)v132 - 1;
                            v157 = (uint32_t)*(uint8_t *)v155 * 0x85ebca6b;
                            v158 = ((v157 >> 13) ^ v157) * 0xc2b2ae35;
                            v159 = (v158 >> 16) ^ v158;
                            v160 = *(ptr_u *)v133;
                            v161 = (v159 >> 7) & v156;
                            for (;;) {
                                v162 = ((char *)(v160)) + v161 * 400;
                                v163 = *(uint128_t *)v162;
                                v164 = movemask8x16(v_select8x16(v163, v_neg8x16(v163), v163) & v_ne8x16(v163, 0));
                                if (v164 != 0) break;
                                v161 = ((uint32_t)v161 + 1) & v156;
                            }
                            v165 = ctz32(v164);
                            *(uint8_t *)(((char *)(v162)) + v165) = (uint8_t)v159 & 0x7f;
                            v166 = ((char *)(v162)) + v165 * 24;
                            *(uint8_t *)(((char *)(v166)) + 16) = *(uint8_t *)v155;
                            v167 = (void *)(v155 + 8);
                            *(uint64_u *)(((char *)(v166)) + 24) = *(uint64_u *)v167;
                            v168 = (void *)(v155 + 16);
                            *(uint32_u *)(((char *)(v166)) + 32) = *(uint32_u *)v168;
                            *(uint64_u *)v167 = 0;
                            *(uint32_u *)v168 = 0;
                            *(uint8_t *)v154 = 128;
                        continue_b89:
                            v153 = v153 + 1;
                        } while (v153 != 16);
                        v152 = ((char *)(v152)) + 400;
                    } while ((uint64_t)v152 != (uint64_t)v150 * 400 + (uint64_t)v151);
                }
                *(uint32_u *)(((char *)(v93)) + 60) = *(uint32_u *)v135;
            }
            *(uint32_u *)v135 = 0;
            v2 = v3;
        } else {
            *(uint32_u *)local_70 = v12;
            v2 = v3;
        }
    L_b94:
        if ((uint32_t)v14 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v169 = *(uint32_u *)local_70;
    v170 = (uint64_t)v2 * 912 + (uint64_t)v4;
    *(uint8_t *)(v169 + v170) = 128;
    v171 = v169 * 56 + v170;
    v172 = (void *)(v171 + 56);
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v172)));
    v173 = (void *)(v171 + 64);
    v174 = *(uint64_u *)v173;
    if (v174 != 0) {
        sub_144d9c130(v174);
    }
    v175 = (void *)(v171 + 32);
    *(uint32_u *)v172 = 0;
    *(uint64_u *)v173 = 0;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v175)));
    v176 = (void *)(v171 + 40);
    v177 = *(uint64_u *)v176;
    if (v177 != 0) {
        sub_144d9c130(v177);
    }
    *(uint32_u *)v175 = 0;
    *(uint64_u *)v176 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return a1;
}

void sub_142292080(struct s_142292080_0 *a1, struct s_142292080_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v8, v9;
    void *v4, *v5, *v6, *v7;
    uint32_t local_70;
    uint32_t local_68;
    uint8_t local_64[44];

    v1 = a2->f0x80_32;
    local_70 = v1;
    *(v256_u *)local_64 = v256(0, 0, 0, 0);
    *(v256_u *)&local_64[12] = v256(0, 0, 0, 0);
    local_68 = v1;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[4])));
    sub_1422817b0(((struct s_1410c2ea0_0 *)(&local_64[4])), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 136)));
    *(uint32_u *)&local_64[20] = a2->f0xb0_32;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[28])));
    sub_1422817b0(((struct s_1410c2ea0_0 *)(&local_64[28])), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 184)));
    v2 = a1->f0x4_32;
    if (v2 != a1->f0x0_32) {
        v3 = v2;
    } else {
        sub_142293ae0(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x4_32;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    if (v4 != NULL) {
        v5 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 56;
        v6 = ((char *)(v5)) + 16;
        *(uint32_u *)v5 = local_70;
        *(uint32_u *)(((char *)(v5)) + 8) = local_68;
        *(uint128_u *)v6 = 0;
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v6)), ((struct s_1400095e0_32 *)(&local_64[4])));
        v7 = ((char *)(v5)) + 40;
        *(uint32_u *)(((char *)(v5)) + 32) = *(uint32_u *)&local_64[20];
        *(uint128_u *)v7 = 0;
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v7)), ((struct s_1400095e0_32 *)(&local_64[28])));
    }
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[28])));
    v8 = *(uint64_u *)&local_64[36];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_64[28] = 0;
    *(uint64_u *)&local_64[36] = 0;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[4])));
    v9 = *(uint64_u *)&local_64[12];
    if (v9 == 0) {
        return;
    }
    sub_144d9c130(v9); return;
}

struct s_1422921e0_0 *sub_1422921e0(struct s_1422921e0_0 *a1, struct s_1422921e0_1 *a2, struct s_1422921e0_2 *a3)
{
    uint32_t v1, v3, v10, v13, v14, v15, v16, v17, v20, v21, v25;
    void *v2, *v4, *v11, *v22, *v23;
    uint64_t v5, v6, v7, v8, v9, v12, v18, v24;
    struct s_1422921e0_32 *v19;
    uint64_t local_68;
    uint64_t local_60;

    local_68 = (uint64_t)a1;
    *(uint128_u *)a1 = 0;
    v1 = a2->f0xc_32;
    v2 = (void *)a3->f0x0_64;
    v3 = a3->f0xc_32;
    v4 = (void *)a2->f0x0_64;
    v5 = v3 & 0xf;
    v6 = v3 >> 4;
    v7 = v1 >> 4;
    v8 = v1 & 0xf;
    v9 = v6 * 912 + (uint64_t)v2 + v5 * 56;
    if (v8 * 56 + (v7 * 912 + (uint64_t)v4) == v9) {
        v10 = v1;
        v11 = NULL;
        v12 = 0;
    } else {
        local_60 = v6;
        v13 = a2->f0x8_32;
        v14 = v1;
        v12 = 0;
        do {
            if (v14 == v13) {
                v15 = v13;
                goto continue_b10;
            }
            v15 = v14 + 1;
            for (;;) {
                if (v15 >= v13) {
                    if (v15 == v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 912 + (v15 & 0xf)))) goto continue_b10;
                v15 = v15 + 1;
            }
            v15 = v13;
        continue_b10:
            v12 = v12 + 1;
            v14 = v15;
        } while ((uint64_t)(v14 & 0xf) * 56 + ((uint64_t)(v14 >> 4) * 912 + (uint64_t)v4) + 16 != v9 + 16);
        if ((uint32_t)v12 == 0) {
            v10 = v1;
            v11 = NULL;
            v12 = 0;
        } else {
            v11 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)v12 * 56);
            a1->f0x8_64 = (uint64_t)v11;
            if (v11 == NULL) {
                __trap("bp");
            }
            a1->f0x0_32 = v12;
            v16 = a2->f0xc_32;
            v17 = a3->f0xc_32;
            v7 = v16 >> 4;
            v6 = v17 >> 4;
            v8 = v16 & 0xf;
            v5 = v17 & 0xf;
            v4 = (void *)a2->f0x0_64;
            v2 = (void *)a3->f0x0_64;
            v10 = v16;
        }
    }
    v18 = v7 * 912 + (uint64_t)v4 + v8 * 56;
    if (v18 == v5 * 56 + (v6 * 912 + (uint64_t)v2)) {
        a1->f0x4_32 = v12;
        return a1;
    }
    v19 = (struct s_1422921e0_32 *)(v18 + 16);
    do {
        v20 = a2->f0x8_32;
        if (v10 != v20) {
            for (;;) {
                v21 = v10 + 1;
                a2->f0xc_32 = v21;
                if (v21 >= v20) {
                    if (v21 == v20) break;
                    v10 = v21;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v21 >> 4) * 912 + (v21 & 0xf)))) {
                        v10 = v21;
                        goto L_b24;
                    }
                    v10 = v21;
                }
            }
            v10 = v20;
        }
    L_b24:
        if (v11 != NULL) {
            v22 = ((char *)(v11)) + 16;
            *(uint32_u *)v11 = v19->f0x0_32;
            *(uint32_u *)(((char *)(v11)) + 8) = v19->f0x8_32;
            *(uint128_u *)v22 = 0;
            sub_1422817b0(((struct s_1410c2ea0_0 *)(v22)), ((struct s_1400095e0_32 *)(((char *)((void *)v19)) + 16)));
            v23 = ((char *)(v11)) + 40;
            *(uint32_u *)(((char *)(v11)) + 32) = v19->f0x20_32;
            *(uint128_u *)v23 = 0;
            sub_1422817b0(((struct s_1410c2ea0_0 *)(v23)), ((struct s_1400095e0_32 *)(((char *)((void *)v19)) + 40)));
            v10 = a2->f0xc_32;
            v4 = (void *)a2->f0x0_64;
            v2 = (void *)a3->f0x0_64;
        }
        v24 = (uint64_t)(v10 & 0xf) * 56 + ((uint64_t)(v10 >> 4) * 912 + (uint64_t)v4);
        v25 = a3->f0xc_32;
        v11 = ((char *)(v11)) + 56;
        v19 = (struct s_1422921e0_32 *)(v24 + 16);
    } while (v24 != (uint64_t)(v25 & 0xf) * 56 + ((uint64_t)(v25 >> 4) * 912 + (uint64_t)v2));
    a1->f0x4_32 = v12;
    return a1;
}

void sub_142292480(struct class_14619b7c0 *a1, void *a2, uint32_t a3, void *a4)
{
    void *v1, *v4, *v8, *v17, *v21;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v19, v20, v23, v24, v25, v26, v27;
    uint128_t v5, v9, v18, v22;

    if (a3 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(a1)), ((uint64_t)(a4))); return;
    }
    v1 = a2;
    do {
        v2 = *(uint32_u *)(((char *)(v1)) + 8);
        if (v2 != 0) {
            v3 = a1->f0x20_32;
            if (v3 != 0) {
                v4 = (void *)a1->f0x28_64;
                v5 = (uint8_t)v2 & 0x7f;
                v6 = v2 >> 7;
                for (;;) {
                    v7 = v6 & (v3 - 1);
                    v8 = ((char *)(v4)) + (uint64_t)v7 * 400;
                    v9 = *(uint128_t *)v8;
                    v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v10 != 0) {
                        v11 = (uint16_t)v10;
                        do {
                            v12 = ctz32(v11);
                            if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) != v2) goto continue_142292516;
                            v13 = v12 | (v7 << 4);
                            if (v13 == -1) goto break_b13;
                            sub_142293530(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v13);
                            goto break_b13;
                        continue_142292516:
                            v14 = (v11 - 1) & v11;
                            v11 = v14;
                        } while (v11 != 0);
                    }
                    if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                    v6 = v7 + 1;
                }
            }
        }
    break_b13:
        v15 = *(uint32_u *)(((char *)(v1)) + 32);
        if (v15 == 0) goto L_b24;
        v16 = a1->f0x30_32;
        if (v16 == 0) goto L_b24;
        v17 = (void *)a1->f0x38_64;
        v18 = (uint8_t)v15 & 0x7f;
        v19 = v15 >> 7;
        for (;;) {
            v20 = v19 & (v16 - 1);
            v21 = ((char *)(v17)) + (uint64_t)v20 * 400;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = (uint16_t)v23;
                do {
                    v25 = ctz32(v24);
                    if (*(uint32_u *)(((char *)(v21)) + 16 + (uint64_t)v25 * 24) != v15) goto continue_1422925a6;
                    v26 = v25 | (v20 << 4);
                    if (v26 == -1) goto L_b24;
                    sub_142293530(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), v26);
                    goto L_b24;
                continue_1422925a6:
                    v27 = (v24 - 1) & v24;
                    v24 = v27;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
            v19 = v20 + 1;
        }
    L_b24:
        v1 = ((char *)(v1)) + 56;
    } while ((uint64_t)v1 != (uint64_t)a3 * 56 + (uint64_t)a2);
    sub_14227fc60(((struct class_14619b6d0 *)(a1)), ((uint64_t)(a4))); return;
}

void sub_142292600(struct class_14619b7c0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_142292600_32 *v1;
    uint32_t v2, v8, v12, v13, v14, v15, v17, v18, v21, v22, v23, v24, v25, v27, v28, v29, v32, v33, v34,
        v39, v40, v41, v42, v43, v56, v58, v59, v63, v69, v70, v73, v85, v92, v93, v94, v95, v100, v107,
        v108, v110, v111, v112, v116, v118, v119, v120, v125, v130, v138, v139, v140, v144, v146, v147,
        v148, v151, v152, v153, v154, v156, v157, v173, v174, v175, v176, v181, v187, v188, v190, v191,
        v192, v196, v197;
    struct s_142292600_33 *v3;
    uint64_t v4, v5, v7, v30, v35, v36, v37, v38, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v60,
        v61, v66, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v88, v90, v91, v97, v101, v105, v106,
        v114, v121, v122, v123, v124, v131, v132, v135, v136, v149, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v169, v171, v172, v178, v182, v186, v193;
    void *v6, *v9, *v11, *v19, *v26, *v31, *v53, *v55, *v67, *v68, *v83, *v86, *v87, *v89, *v96, *v98,
        *v102, *v103, *v104, *v109, *v115, *v117, *v126, *v129, *v133, *v134, *v137, *v143, *v155, *v167,
        *v168, *v170, *v177, *v179, *v183, *v184, *v185, *v189, *v194, *v198, *v199, *v200;
    struct s_142292600_34 *v10;
    uint8_t v16, v65, v127, v141, v142;
    uint128_t v20, v62, v99, v150, v180;
    struct s_142292600_35 *v57;
    uint16_t v64, v128;
    struct s_142292600_38 *v71, *v72;
    struct s_142292600_39 *v113;
    bool v145, v195;
    uint32_t local_128;
    uint8_t local_124[4];
    uint8_t local_120[152];
    uint8_t local_88[12];

    v1 = (struct s_142292600_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((uint64_t)(a4)));
    v1->f0x8_32 = 2;
    if (a3 == 0) {
        v2 = 2;
        v1->f0x8_32 = v1->f0xc_8 > 179 ? 2 : v2;
        return;
    }
    *(ptr_u *)&local_120[96] = v1;
    v3 = (struct s_142292600_33 *)a5;
    *(uint32_u *)local_124 = 0;
    *(ptr_u *)&local_120[128] = ((char *)((void *)a1)) + 32;
    v4 = (uint64_t)a3 * 56 + (uint64_t)a2;
    *(uint64_u *)&local_120[112] = v4;
    *(uint32_u *)&local_120[4] = (v4 & 0xffffffffffffff00) | 1;
    v5 = __clobbered_r11;
    do {
        v6 = ((char *)(a2)) + 8;
        *(ptr_u *)&local_120[120] = a2;
        *(ptr_u *)&local_120[16] = v6;
        v7 = 0;
        v8 = (v5 & 0xffffffffffffff00) | 1;
        for (;;) {
            if ((v3->f0x70_8 & 1) != 0) goto continue_b78;
            v9 = ((char *)(v6)) + v7 * 24;
            if (*(uint32_u *)v9 == 0) goto continue_b78;
            local_128 = v8;
            *(uint64_u *)&local_120[136] = v7;
            v10 = (struct s_142292600_34 *)((v7 << 4) + *(uint64_u *)&local_120[128]);
            *(ptr_u *)&local_120[104] = v9;
            *(ptr_u *)&local_120[32] = v10;
            for (;;) {
                v11 = (void *)v10->f0x8_64;
                v12 = v10->f0x0_32;
                *(ptr_u *)&local_120[24] = v11;
                if (v12 == 0) {
                    v13 = 0;
                    v14 = 0;
                } else {
                    v15 = *(uint32_u *)*(uint64_u *)&local_120[104];
                    v16 = (uint8_t)v15 & 0x7f;
                    v17 = v15 >> 7;
                    for (;;) {
                        v18 = v17 & (v12 - 1);
                        v19 = ((char *)(v11)) + (uint64_t)v18 * 400;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v21 != 0) {
                            v22 = (uint16_t)v21;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(((char *)(v19)) + 16 + (uint64_t)v23 * 24) != v15) goto continue_142292783;
                                v24 = v12 << 4;
                                v25 = v23 | (v18 << 4);
                                if (v25 != v24) {
                                    v26 = *(ptr_u *)&local_120[24];
                                    v27 = v25;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) {
                                            v28 = v27;
                                            goto L_b60;
                                        }
                                        v29 = v27 + 1;
                                        v27 = v29;
                                    } while (v24 != v27);
                                    v28 = v24;
                                } else {
                                    v28 = v24;
                                    v26 = *(ptr_u *)&local_120[24];
                                }
                            L_b60:
                                v30 = (uint64_t)v26 + (uint64_t)(v28 >> 4) * 400 + (uint64_t)(v28 & 0xf) * 24;
                                v31 = *(ptr_u *)(v30 + 32);
                                v32 = *(uint32_u *)(v30 + 24) << 4;
                                if (v32 == 0) {
                                    v33 = 0;
                                } else {
                                    v33 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) break;
                                        v34 = v33 + 1;
                                        if (v32 == v34) {
                                            v33 = v32;
                                            break;
                                        }
                                        v33 = v34;
                                    }
                                }
                                v35 = (uint64_t)v32 * 9;
                                v36 = (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3);
                                if (v36 == v35) {
                                    v8 = local_128;
                                    v3 = (struct s_142292600_33 *)a5;
                                    v6 = *(ptr_u *)&local_120[16];
                                    goto continue_b78;
                                }
                                v37 = v36 + 16;
                                do {
                                    v38 = sub_144e3ee00(*(uint32_u *)(((char *)(v31)) + v37 + 4));
                                    *(uint32_u *)local_124 = (uint8_t)v38 == 0 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_124;
                                    if (v33 == v32) {
                                        v39 = v32;
                                        goto continue_b76;
                                    }
                                    v39 = v33 + 1;
                                    for (;;) {
                                        if (v39 >= v32) {
                                            if (v39 == v32) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v39 >> 4) * 144 + (v39 & 0xf)))) goto continue_b76;
                                        v39 = v39 + 1;
                                    }
                                    v39 = v32;
                                continue_b76:
                                    v37 = (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3) + 16;
                                    v33 = v39;
                                } while (v37 != v35 + 16);
                                v8 = local_128;
                                v3 = (struct s_142292600_33 *)a5;
                                v6 = *(ptr_u *)&local_120[16];
                                goto continue_b78;
                            continue_142292783:
                                v40 = (v22 - 1) & v22;
                                v22 = v40;
                            } while (v22 != 0);
                        }
                        v41 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                        if (v41 != 0) break;
                        v17 = v18 + 1;
                        v11 = *(ptr_u *)&local_120[24];
                    }
                    v42 = v10->f0x4_32;
                    if (v42 != v12 * 1392 / 100) break;
                    v13 = v42;
                    v14 = v12;
                }
                v43 = v13 << 1;
                v44 = mulhi_u64((uint64_t)(v43 < 17 ? 16 : v43) * 100 + 86, 0x2f149902f149903) - 1;
                v45 = (v44 >> 1) | v44;
                v46 = (v45 >> 2) | v45;
                v47 = (v46 >> 4) | v46;
                v48 = (v47 >> 8) | v47;
                v49 = ((v48 >> 16) | v48) + 1;
                v50 = (v49 >> 4) * 400;
                v51 = sub_144d9c140(16, v50);
                v10->f0x8_64 = v51;
                v10->f0x0_32 = (uint32_t)(v49 >> 4);
                v52 = 0;
                do {
                    *(uint64_u *)(v51 + v52) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v51 + v52))) + 8) = 0x8080808080808080;
                    v52 = v52 + 400;
                } while (v50 != v52);
                if (v14 != 0) {
                    v53 = *(ptr_u *)&local_120[24];
                    *(ptr_u *)&local_120[144] = ((char *)(v53)) + (uint64_t)v14 * 400;
                    do {
                        *(ptr_u *)&local_120[56] = v53;
                        *(ptr_u *)&local_120[72] = ((char *)(v53)) + 16;
                        v54 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v53)) + v54))) goto continue_b23;
                            v55 = *(ptr_u *)&local_120[72];
                            v56 = v10->f0x0_32;
                            *(uint64_u *)&local_120[88] = v54;
                            v57 = ((struct s_140d88730_38 *)(((char *)(v55)) + v54 * 24));
                            v58 = v57->f0x0_32;
                            *(ptr_u *)&local_120[80] = ((char *)((void *)v57)) + 12;
                            *(ptr_u *)&local_120[8] = v57;
                            *(ptr_u *)&local_120[64] = ((char *)((void *)v57)) + 8;
                            *(uint32_u *)&local_120[40] = ((uint64_t)v58 & 0xffffffffffffff00) | ((uint8_t)v58 & 0x7f);
                            v59 = (v56 - 1) & (v58 >> 7);
                            v60 = v56;
                            do {
                                v61 = v10->f0x8_64 + (uint64_t)v59 * 400;
                                v62 = *(uint128_t *)v61;
                                v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                if (v63 == 0) {
                                    v64 = v63;
                                    goto continue_b48;
                                }
                                v65 = *(uint32_u *)&local_120[40];
                                v66 = ctz32(v63);
                                *(uint32_u *)&local_120[48] = v63;
                                v67 = (void *)(v61 + v66 * 24);
                                *(uint8_t *)(v61 + v66) = v65;
                                *(uint32_u *)(((char *)(v67)) + 16) = v57->f0x0_32;
                                v68 = ((char *)(v67)) + 24;
                                *(uint128_u *)v68 = 0;
                                v69 = v57->f0xc_32;
                                v70 = v57->f0x8_32;
                                if ((((v70 & 0xfffffff) == 0) & (v69 != 0)) != 1) {
                                    *(uint32_u *)v68 = v70;
                                    *(uint32_u *)(((char *)(v67)) + 28) = v69;
                                    v57->f0xc_32 = 0;
                                    *(uint64_u *)(((char *)(v67)) + 32) = v57->f0x10_64;
                                    v71 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_120[64]));
                                    v57->f0x10_64 = 0;
                                    v72 = v71;
                                } else {
                                    if (v69 < 14) {
                                        v73 = 1;
                                    } else {
                                        v74 = mulhi_u64((uint64_t)v69 * 100 + 86, 0x2f149902f149903) - 1;
                                        v75 = (v74 >> 1) | v74;
                                        v76 = (v75 >> 2) | v75;
                                        v77 = (v76 >> 4) | v76;
                                        v78 = (v77 >> 8) | v77;
                                        v79 = (v78 >> 16) | v78;
                                        v73 = (((v79 >> 32) | v79) + 1) >> 4;
                                    }
                                    v80 = v73;
                                    v81 = (v80 << 4) + (v80 << 7);
                                    v82 = sub_144d9c140(16, v81);
                                    v83 = ((char *)(v67)) + 32;
                                    *(uint64_u *)v83 = v82;
                                    if (v82 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v68 = v73;
                                    v84 = 0;
                                    do {
                                        *(uint64_u *)(v82 + v84) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v82 + v84))) + 8) = 0x8080808080808080;
                                        v84 = v84 + 144;
                                    } while (v81 != v84);
                                    v85 = *(uint32_u *)(*(uint64_u *)&local_120[8] + 8);
                                    if (v85 != 0) {
                                        v86 = *(ptr_u *)(*(uint64_u *)&local_120[8] + 16);
                                        v87 = v86;
                                        do {
                                            v88 = 0;
                                            do {
                                                v89 = ((char *)(v87)) + v88;
                                                if (sub_overflow_s8(0, *(uint8_t *)v89)) goto continue_b41;
                                                v90 = v88 << 3;
                                                v91 = (uint64_t)v87 + 16 + v90;
                                                v92 = (uint32_t)*(uint8_t *)v91 * 0x85ebca6b;
                                                v93 = *(uint32_u *)v68 - 1;
                                                v94 = ((v92 >> 13) ^ v92) * 0xc2b2ae35;
                                                v95 = (v94 >> 16) ^ v94;
                                                v96 = *(ptr_u *)v83;
                                                v97 = (v95 >> 7) & v93;
                                                for (;;) {
                                                    v98 = ((char *)(v96)) + v97 * 144;
                                                    v99 = *(uint128_t *)v98;
                                                    v100 = movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0));
                                                    if (v100 != 0) break;
                                                    v97 = ((uint32_t)v97 + 1) & v93;
                                                }
                                                v101 = ctz32(v100);
                                                v102 = (void *)(v91 + 4);
                                                *(uint8_t *)(((char *)(v98)) + v101) = (uint8_t)v95 & 0x7f;
                                                v103 = ((char *)(v98)) + (v101 << 3);
                                                v104 = ((char *)(v103)) + 20;
                                                *(uint8_t *)(((char *)(v103)) + 16) = *(uint8_t *)(((char *)(v87)) + v90 + 16);
                                                *(uint32_u *)v104 = 0x80000000;
                                                sub_1450c0820(v104, v102);
                                                *(uint8_t *)v89 = 128;
                                                sub_144e3af50(v102);
                                            continue_b41:
                                                v88 = v88 + 1;
                                            } while (v88 != 16);
                                            v87 = ((char *)(v87)) + 144;
                                        } while ((uint64_t)v87 != (uint64_t)v85 * 144 + (uint64_t)v86);
                                    }
                                    v72 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_120[80]));
                                    v10 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_120[32]));
                                    v53 = *(ptr_u *)&local_120[56];
                                    v54 = *(uint64_u *)&local_120[88];
                                    v57 = ((struct s_140d88730_38 *)(*(ptr_u *)&local_120[8]));
                                    *(uint32_u *)(((char *)(v67)) + 28) = v72->f0x0_32;
                                    v71 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_120[64]));
                                }
                                v72->f0x0_32 = 0;
                                *(uint8_t *)(((char *)(v53)) + v54) = 128;
                                sub_142293360(v71);
                                v105 = v57->f0x10_64;
                                if (v105 != 0) {
                                    sub_144d9c130(v105);
                                }
                                v57->f0x10_64 = 0;
                                v60 = v10->f0x0_32;
                                v64 = *(uint32_u *)&local_120[48];
                            continue_b48:
                                v59 = (v59 + 1) & (uint32_t)(v60 - 1);
                            } while (v64 == 0);
                        continue_b23:
                            v54 = v54 + 1;
                        } while (v54 != 16);
                        v53 = ((char *)(v53)) + 400;
                    } while ((uint64_t)v53 != *(uint64_u *)&local_120[144]);
                }
                v106 = *(uint64_u *)&local_120[24];
                if (v106 != 0) {
                    sub_144d9c130(v106);
                }
            }
            v107 = ctz32(v41);
            *(uint8_t *)(((char *)(v19)) + v107) = v16;
            v10->f0x4_32 = v10->f0x4_32 + 1;
            v108 = (v18 << 4) | v107;
            v109 = (void *)v10->f0x8_64;
            v110 = v10->f0x0_32 << 4;
            if (v108 != v110) {
                v6 = *(ptr_u *)&local_120[16];
                v8 = local_128;
                v111 = v108;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v109)) + (uint64_t)(v111 >> 4) * 400 + (v111 & 0xf)))) break;
                    v112 = v111 + 1;
                    if (v110 == v112) {
                        v111 = v110;
                        break;
                    }
                    v111 = v112;
                }
            } else {
                v111 = v108;
                v8 = local_128;
                v6 = *(ptr_u *)&local_120[16];
            }
            v113 = ((struct s_14086c990_1 *)(*(ptr_u *)&local_120[104]));
            v114 = (uint64_t)v109 + (uint64_t)(v111 >> 4) * 400 + (uint64_t)(v111 & 0xf) * 24;
            *(uint32_u *)(v114 + 16) = v113->f0x0_32;
            v115 = (void *)(v114 + 24);
            *(uint128_u *)v115 = 0;
            v116 = v113->f0x8_32;
            v117 = (void *)v113->f0x10_64;
            v118 = v116 << 4;
            if (v118 == 0) {
                v119 = 0;
            } else {
                v119 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v117)) + (uint64_t)(v119 >> 4) * 400 + (v119 & 0xf)))) break;
                    v120 = v119 + 1;
                    if (v118 == v120) {
                        v119 = v118;
                        break;
                    }
                    v119 = v120;
                }
            }
            v121 = (uint64_t)(v116 & 0xfffffff) * 400;
            v122 = (uint64_t)(v119 >> 4) * 400 + (v119 & 0xf) * 24;
            if (v122 != v121) {
                *(uint32_u *)&local_120[32] = v118;
                *(ptr_u *)&local_120[80] = v117;
                v123 = v121 + 16;
                *(uint64_u *)&local_120[56] = v123;
                v124 = v122 + 16;
                v125 = v118;
                do {
                    v126 = ((char *)(v117)) + v124;
                    v127 = *(uint8_t *)v126;
                    if (v127 >= 2) {
                        v128 = *(uint16_u *)(((char *)(v126)) + 16);
                        *(uint32_u *)&local_120[8] = v119;
                        *(uint64_u *)&local_120[40] = v128;
                        if (v128 == 0) {
                            v129 = NULL;
                            v130 = v128;
                        } else {
                            v131 = (uint64_t)v128 << 3;
                            v129 = (void *)sub_144d9c140(8, v131);
                            v132 = 0;
                            do {
                                v133 = ((char *)(v129)) + v132;
                                if (v133 != NULL) {
                                    *(uint64_u *)v133 = 0;
                                }
                                v132 = v132 + 8;
                            } while (v131 != v132);
                            v134 = *(ptr_u *)(((char *)(v126)) + 8);
                            v135 = (uint32_t)(*(uint64_u *)&local_120[40] << 3);
                            v136 = 0;
                            do {
                                *(uint64_u *)(((char *)(v129)) + v136) = *(uint64_u *)(((char *)(v134)) + v136);
                                v136 = v136 + 8;
                            } while (v135 != v136);
                            v130 = *(uint64_u *)&local_120[40];
                            v123 = __clobbered_r9;
                            v119 = *(uint32_u *)&local_120[8];
                        }
                        v137 = *(ptr_u *)&local_120[136];
                        *(ptr_u *)local_88 = v129;
                        *(uint32_u *)&local_88[8] = v130;
                        *(uint32_u *)local_120 = 0x80000000;
                        sub_1402eaeb0(local_120, ((struct s_14001b020_1 *)(local_88)), v127, (v123 & 0xffffffffffffff00) | *(uint8_t *)(g_14619b5a8 + (uint64_t)v137), 0);
                        if ((*(uint32_u *)local_120 & 0x1fffffff) == 0) {
                            *(uint32_u *)&local_120[4] = 0;
                        } else {
                            v138 = (uint32_t)v127 * 0x85ebca6b;
                            *(uint32_u *)&local_120[64] = v127;
                            v139 = ((v138 >> 13) ^ v138) * 0xc2b2ae35;
                            v140 = (v139 >> 16) ^ v139;
                            v141 = (uint8_t)v140 & 0x7f;
                            *(uint32_u *)&local_120[88] = v140 >> 7;
                            *(uint32_u *)&local_120[72] = ((uint64_t)v140 & 0xffffffffffffff00) | v141;
                            v142 = v127;
                            for (;;) {
                                v143 = (void *)(v114 + 32);
                                v144 = *(uint32_u *)v115;
                                *(uint64_u *)&local_120[48] = *(uint64_u *)v143;
                                v145 = v144 == 0;
                                if (v145) {
                                    v146 = 0;
                                } else {
                                    v147 = v144 - 1;
                                    v148 = v147 & *(uint32_u *)&local_120[88];
                                    for (;;) {
                                        v149 = *(uint64_u *)&local_120[48] + (uint64_t)v148 * 144;
                                        v150 = *(uint128_t *)v149;
                                        v151 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v141, (uint128_t)v141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v150));
                                        if (v151 != 0) {
                                            v152 = (uint16_t)v151;
                                            do {
                                                if (*(uint8_t *)(v149 + ((uint64_t)ctz32(v152) << 3) + 16) == v142) {
                                                    v125 = *(uint32_u *)&local_120[32];
                                                    goto L_b133;
                                                }
                                                v153 = (v152 - 1) & v152;
                                                v152 = v153;
                                            } while (v152 != 0);
                                        }
                                        v154 = movemask8x16(v_select8x16(v150, v_neg8x16(v150), v150) & v_ne8x16(v150, 0));
                                        if (v154 != 0) break;
                                        v148 = (v148 + 1) & v147;
                                    }
                                    v155 = (void *)(v114 + 28);
                                    v156 = *(uint32_u *)v155;
                                    if (v156 != v144 * 1392 / 100) break;
                                    v146 = v156;
                                }
                                v157 = v146 << 1;
                                v158 = mulhi_u64((uint64_t)(v157 < 17 ? 16 : v157) * 100 + 86, 0x2f149902f149903) - 1;
                                v159 = (v158 >> 1) | v158;
                                v160 = (v159 >> 2) | v159;
                                v161 = (v160 >> 4) | v160;
                                v162 = (v161 >> 8) | v161;
                                v163 = ((v162 >> 16) | v162) + 1;
                                v164 = (v163 & 0xfffffffffffffff0) * 9;
                                v165 = sub_144d9c140(16, v164);
                                *(uint64_u *)v143 = v165;
                                *(uint32_u *)v115 = (uint32_t)(v163 >> 4);
                                v166 = 0;
                                do {
                                    *(uint64_u *)(v165 + v166) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v165 + v166))) + 8) = 0x8080808080808080;
                                    v166 = v166 + 144;
                                } while (v164 != v166);
                                if (!v145) {
                                    v167 = *(ptr_u *)&local_120[48];
                                    v168 = v167;
                                    do {
                                        v169 = 0;
                                        do {
                                            v170 = ((char *)(v168)) + v169;
                                            if (sub_overflow_s8(0, *(uint8_t *)v170)) goto continue_b127;
                                            v171 = v169 << 3;
                                            v172 = (uint64_t)v168 + 16 + v171;
                                            v173 = (uint32_t)*(uint8_t *)v172 * 0x85ebca6b;
                                            v174 = *(uint32_u *)v115 - 1;
                                            v175 = ((v173 >> 13) ^ v173) * 0xc2b2ae35;
                                            v176 = (v175 >> 16) ^ v175;
                                            v177 = *(ptr_u *)v143;
                                            v178 = (v176 >> 7) & v174;
                                            for (;;) {
                                                v179 = ((char *)(v177)) + v178 * 144;
                                                v180 = *(uint128_t *)v179;
                                                v181 = movemask8x16(v_select8x16(v180, v_neg8x16(v180), v180) & v_ne8x16(v180, 0));
                                                if (v181 != 0) break;
                                                v178 = ((uint32_t)v178 + 1) & v174;
                                            }
                                            v182 = ctz32(v181);
                                            v183 = (void *)(v172 + 4);
                                            *(uint8_t *)(((char *)(v179)) + v182) = (uint8_t)v176 & 0x7f;
                                            v184 = ((char *)(v179)) + (v182 << 3);
                                            v185 = ((char *)(v184)) + 20;
                                            *(uint8_t *)(((char *)(v184)) + 16) = *(uint8_t *)(((char *)(v168)) + v171 + 16);
                                            *(uint32_u *)v185 = 0x80000000;
                                            sub_1450c0820(v185, v183);
                                            *(uint8_t *)v170 = 128;
                                            sub_144e3af50(v183);
                                        continue_b127:
                                            v169 = v169 + 1;
                                        } while (v169 != 16);
                                        v168 = ((char *)(v168)) + 144;
                                    } while ((uint64_t)v168 != (uint64_t)v144 * 144 + (uint64_t)v167);
                                }
                                v186 = *(uint64_u *)&local_120[48];
                                v117 = *(ptr_u *)&local_120[80];
                                v119 = *(uint32_u *)&local_120[8];
                                v142 = *(uint32_u *)&local_120[64];
                                if (v186 != 0) {
                                    sub_144d9c130(v186);
                                }
                            }
                            v187 = ctz32(v154);
                            v188 = (v148 << 4) | v187;
                            *(uint8_t *)(v149 + v187) = *(uint32_u *)&local_120[72];
                            *(uint32_u *)v155 = *(uint32_u *)v155 + 1;
                            v189 = *(ptr_u *)v143;
                            v190 = *(uint32_u *)v115 << 4;
                            if (v188 != v190) {
                                v125 = *(uint32_u *)&local_120[32];
                                v191 = v188;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v189)) + (uint64_t)(v191 >> 4) * 144 + (v191 & 0xf)))) break;
                                    v192 = v191 + 1;
                                    if (v190 == v192) {
                                        v191 = v190;
                                        break;
                                    }
                                    v191 = v192;
                                }
                            } else {
                                v191 = v188;
                                v125 = *(uint32_u *)&local_120[32];
                            }
                            v193 = (uint64_t)v189 + (uint64_t)(v191 >> 4) * 144 + ((uint64_t)(v191 & 0xf) << 3);
                            v194 = (void *)(v193 + 20);
                            *(uint8_t *)(v193 + 16) = v142;
                            *(uint32_u *)v194 = 0x80000000;
                            sub_1450c0820(v194, local_120);
                        }
                    L_b133:
                        v195 = *(uint64_u *)&local_120[40] == 0;
                        sub_144e3af50(local_120);
                        if (((v129 == NULL) | v195) == 0) {
                            sub_144d9c130(((uint64_t)(v129)));
                        }
                        v123 = *(uint64_u *)&local_120[56];
                    }
                    v196 = v125;
                    if (v119 == v125) goto continue_b144;
                    v197 = v119 + 1;
                    for (;;) {
                        if (v197 >= v125) {
                            if (v197 == v125) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v117)) + (uint64_t)(v197 >> 4) * 400 + (v197 & 0xf)))) {
                            v196 = v197;
                            goto continue_b144;
                        }
                        v197 = v197 + 1;
                    }
                continue_b144:
                    v124 = (uint64_t)(v196 >> 4) * 400 + (v196 & 0xf) * 24 + 16;
                    v119 = v196;
                } while (v124 != v123);
                v8 = local_128;
                v3 = (struct s_142292600_33 *)a5;
                v6 = *(ptr_u *)&local_120[16];
            } else {
                v3 = (struct s_142292600_33 *)a5;
            }
        continue_b78:
            if (((uint8_t)v8 & 1) != 0) {
                v7 = 1;
                v8 = 0;
            } else {
                break;
            }
        }
        if ((*(uint8_t *)&local_120[4] & 1) != 0 && (*(uint8_t *)local_124 & 1) == 0) goto continue_1422932dc;
        v198 = *(ptr_u *)&local_120[96];
        v199 = ((char *)(v198)) + 13;
        if (*(uint8_t *)v199 != 1) {
            *(uint8_t *)v199 = 1;
        } else {
            v200 = ((char *)(v198)) + 12;
            *(uint8_t *)v200 = *(uint8_t *)v200 + 1;
        }
    continue_1422932dc:
        a2 = (void *)(*(uint64_u *)&local_120[120] + 56);
        v5 = 0;
    } while ((uint64_t)a2 != *(uint64_u *)&local_120[112]);
    v1 = ((struct s_14006e3c0_1 *)(*(ptr_u *)&local_120[96]));
    v2 = (*(uint8_t *)&local_120[4] & 1) != 0 ? 2 - ((uint32_t)*(uint8_t *)local_124 & 1) : 0;
    v1->f0x8_32 = v1->f0xc_8 > 179 ? 2 : v2;
    return;
}

void sub_142293360(struct s_142293360_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_144e3af50(((char *)(v4)) + 20);
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144e3af50(((char *)(v4)) + 28);
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144e3af50(((char *)(v4)) + 36);
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144e3af50(((char *)(v4)) + 44);
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144e3af50(((char *)(v4)) + 52);
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144e3af50(((char *)(v4)) + 60);
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144e3af50(((char *)(v4)) + 68);
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144e3af50(((char *)(v4)) + 76);
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144e3af50(((char *)(v4)) + 84);
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144e3af50(((char *)(v4)) + 92);
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144e3af50(((char *)(v4)) + 100);
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144e3af50(((char *)(v4)) + 108);
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144e3af50(((char *)(v4)) + 116);
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144e3af50(((char *)(v4)) + 124);
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144e3af50(((char *)(v4)) + 132);
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144e3af50(((char *)(v4)) + 140);
            }
            v3 = v3 + 144;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct s_142293530_0 *sub_142293530(struct s_142293530_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v16, v22, v23, v26, v33, v41, v42, v48, v50, v54, v61;
    uint64_t v4, v6, v13, v15, v17, v25, v27, v28, v29, v30, v31, v32, v34, v36, v37, v39, v43, v52, v55,
        v56, v57, v58, v59, v60, v62, v64, v65, v67, v68, v69, v72;
    void *v5, *v7, *v18, *v19, *v20, *v21, *v24, *v35, *v38, *v44, *v45, *v46, *v47, *v49, *v51, *v53,
        *v63, *v66, *v70, *v71;
    uint128_t v8, v40;
    struct s_142293530_32 *v12;
    uint32_t local_64;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_64 = v3;
            v12 = ((struct s_140d88730_38 *)(((char *)(v7)) + 16));
            v13 = 0;
            for (;;) {
                v14 = (v12->f0x0_32 >> 7) & (v11 + 0x1ffffff);
                if (v2 - v14 + (v2 < v14 ? v11 : 0) <= (v1 < v14 ? v11 : 0) + (v1 - v14)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    v16 = v3;
                    v3 = v16;
                    goto L_b41;
                }
                v12 = ((struct s_140d88730_38 *)(((char *)((void *)v12)) + 24));
            }
            v17 = v3;
            v18 = ((char *)(v5)) + (uint64_t)v2 * 400;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v13);
            v19 = ((char *)(v18)) + v17 * 24;
            v20 = ((char *)(v19)) + 16;
            *(uint32_u *)v20 = v12->f0x0_32;
            if (v12 != v20) {
                v21 = ((char *)(v19)) + 24;
                sub_142293360(((struct s_140003fc0_0 *)(v21)));
                v22 = v12->f0xc_32;
                v23 = v12->f0x8_32;
                if ((((v23 & 0xfffffff) == 0) & (v22 != 0)) != 1) {
                    *(uint32_u *)v21 = v23;
                    v12->f0x8_32 = 0;
                    *(uint32_u *)(((char *)(v19)) + 28) = v22;
                    v12->f0xc_32 = 0;
                    v24 = ((char *)(v19)) + 32;
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    *(uint64_u *)v24 = 0;
                    *(uint64_u *)v24 = v12->f0x10_64;
                    v12->f0x10_64 = 0;
                    v12->f0x8_32 = 0;
                } else {
                    if (v22 < 14) {
                        v26 = 1;
                    } else {
                        v27 = mulhi_u64((uint64_t)v22 * 100 + 86, 0x2f149902f149903) - 1;
                        v28 = (v27 >> 1) | v27;
                        v29 = (v28 >> 2) | v28;
                        v30 = (v29 >> 4) | v29;
                        v31 = (v30 >> 8) | v30;
                        v32 = (v31 >> 16) | v31;
                        v26 = (((v32 >> 32) | v32) + 1) >> 4;
                    }
                    v33 = *(uint32_u *)v21;
                    if (v33 >= v26) {
                        v34 = v33;
                    } else {
                        v35 = ((char *)(v19)) + 32;
                        v36 = *(uint64_u *)v35;
                        if (v36 != 0) {
                            sub_144d9c130(v36);
                        }
                        v34 = v26;
                        *(uint64_u *)v35 = 0;
                        *(uint32_u *)v21 = 0;
                        v37 = sub_144d9c140(16, (v34 << 4) + (v34 << 7));
                        *(uint64_u *)v35 = v37;
                        if (v37 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v21 = v26;
                    }
                    v38 = *(ptr_u *)(((char *)(v19)) + 32);
                    v39 = 0;
                    do {
                        *(uint64_u *)(((char *)(v38)) + v39) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v38)) + v39 + 8) = 0x8080808080808080;
                        v39 = v39 + 144;
                    } while ((v34 << 4) + (v34 << 7) != v39);
                    sub_1422939c0(((struct s_140003fc0_0 *)(v21)), ((struct s_140003fc0_0 *)(((char *)((void *)v12)) + 8)));
                }
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v40 = *(uint128_t *)v7;
            v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
            v15 = v41 == 0 ? 16 : ctz32(v41);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v42 = v15 - 1;
        if (v42 != (uint32_t)v13) {
            v43 = (uint32_t)v13;
            v44 = ((char *)(v7)) + v43 * 24;
            v45 = ((char *)(v44)) + 24;
            *(uint8_t *)(((char *)(v7)) + v43) = *(uint8_t *)(((char *)(v7)) + v42);
            v46 = ((char *)(v7)) + (uint64_t)v42 * 24;
            *(uint32_u *)(((char *)(v44)) + 16) = *(uint32_u *)(((char *)(v46)) + 16);
            sub_142293360(((struct s_140003fc0_0 *)(v45)));
            v47 = ((char *)(v46)) + 28;
            v48 = *(uint32_u *)v47;
            v49 = ((char *)(v46)) + 24;
            v50 = *(uint32_u *)v49;
            if ((((v50 & 0xfffffff) == 0) & (v48 != 0)) != 1) {
                *(uint32_u *)v45 = v50;
                *(uint32_u *)v49 = 0;
                *(uint32_u *)(((char *)(v44)) + 28) = v48;
                *(uint32_u *)v47 = 0;
                v51 = ((char *)(v44)) + 32;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint64_u *)v51 = 0;
                v53 = ((char *)(v46)) + 32;
                *(uint64_u *)v51 = *(uint64_u *)v53;
                *(uint64_u *)v53 = 0;
                *(uint32_u *)v49 = 0;
                v2 = v4;
                v3 = v42;
            } else {
                local_64 = v42;
                if (v48 < 14) {
                    v54 = 1;
                } else {
                    v55 = mulhi_u64((uint64_t)v48 * 100 + 86, 0x2f149902f149903) - 1;
                    v56 = (v55 >> 1) | v55;
                    v57 = (v56 >> 2) | v56;
                    v58 = (v57 >> 4) | v57;
                    v59 = (v58 >> 8) | v58;
                    v60 = (v59 >> 16) | v59;
                    v54 = (((v60 >> 32) | v60) + 1) >> 4;
                }
                v61 = *(uint32_u *)v45;
                if (v61 >= v54) {
                    v62 = v61;
                } else {
                    v63 = ((char *)(v44)) + 32;
                    v64 = *(uint64_u *)v63;
                    if (v64 != 0) {
                        sub_144d9c130(v64);
                    }
                    v62 = v54;
                    *(uint64_u *)v63 = 0;
                    *(uint32_u *)v45 = 0;
                    v65 = sub_144d9c140(16, (v62 << 4) + (v62 << 7));
                    *(uint64_u *)v63 = v65;
                    if (v65 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v45 = v54;
                }
                v66 = *(ptr_u *)(((char *)(v44)) + 32);
                v67 = 0;
                do {
                    *(uint64_u *)(((char *)(v66)) + v67) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v66)) + v67 + 8) = 0x8080808080808080;
                    v67 = v67 + 144;
                } while ((v62 << 4) + (v62 << 7) != v67);
                sub_1422939c0(((struct s_140003fc0_0 *)(v45)), ((struct s_140003fc0_0 *)(v49)));
                v2 = v4;
                v3 = v42;
            }
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b41:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v68 = v3;
    v69 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v68 + v69) = 128;
    v70 = (void *)(v69 + v68 * 24);
    sub_142293360(((struct s_140003fc0_0 *)(((char *)(v70)) + 24)));
    v71 = ((char *)(v70)) + 32;
    v72 = *(uint64_u *)v71;
    if (v72 != 0) {
        sub_144d9c130(v72);
    }
    *(uint64_u *)v71 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return a1;
}

void sub_1422939c0(struct s_1422939c0_0 *a1, struct s_1422939c0_1 *a2)
{
    uint32_t v1, v8, v9, v10, v11, v16;
    void *v2, *v3, *v5, *v12, *v14, *v18, *v19, *v20;
    uint64_t v4, v6, v7, v13, v17;
    uint128_t v15;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = v2;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b8;
                v6 = v4 << 3;
                v7 = (uint64_t)v3 + 16 + v6;
                v8 = (uint32_t)*(uint8_t *)v7 * 0x85ebca6b;
                v9 = a1->f0x0_32 - 1;
                v10 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = (void *)a1->f0x8_64;
                v13 = (v11 >> 7) & v9;
                for (;;) {
                    v14 = ((char *)(v12)) + v13 * 144;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v16 != 0) break;
                    v13 = ((uint32_t)v13 + 1) & v9;
                }
                v17 = ctz32(v16);
                v18 = (void *)(v7 + 4);
                *(uint8_t *)(((char *)(v14)) + v17) = (uint8_t)v11 & 0x7f;
                v19 = ((char *)(v14)) + (v17 << 3);
                v20 = ((char *)(v19)) + 20;
                *(uint8_t *)(((char *)(v19)) + 16) = *(uint8_t *)(((char *)(v3)) + v6 + 16);
                *(uint32_u *)v20 = 0x80000000;
                sub_1450c0820(v20, v18);
                *(uint8_t *)v5 = 128;
                sub_144e3af50(v18);
            continue_b8:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = ((char *)(v3)) + 144;
        } while ((uint64_t)v3 != (uint64_t)v1 * 144 + (uint64_t)v2);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_142293ae0(struct s_142293ae0_0 *a1, uint32_t a2)
{
    struct s_142293ae0_32 *v1, *v3, *v6, *v7;
    uint32_t v2, v8, v9, v11, v21, v28, v29, v30, v31, v35, v40, v41, v43, v53, v60, v61, v62, v63, v67;
    uint64_t v4, v5, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24, v27, v32, v36, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v56, v59, v64, v68, v73, v76, v77;
    void *v10, *v22, *v23, *v25, *v26, *v33, *v37, *v38, *v39, *v42, *v54, *v55, *v57, *v58, *v65, *v69,
        *v70, *v71, *v74, *v75;
    uint128_t v34, v66;
    struct s_142293ae0_33 *v72;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_142293ae0_32 *)sub_144d9c140(8, (uint64_t)a2 * 56);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_142293ae0_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 56;
        local_78 = (uint64_t)a1;
        local_8c = a2;
        local_80 = (uint64_t)v1;
        local_88 = v4;
        v5 = v4 + (uint64_t)v3;
        local_70 = v5;
        v6 = v1;
        v7 = v3;
        do {
            if (v6 == NULL) goto continue_b40;
            v6->f0x0_32 = v7->f0x0_32;
            v6->f0x8_32 = v7->f0x8_32;
            *(uint128_u *)&v6->f0x10_32 = 0;
            v8 = v7->f0x14_32;
            v9 = v7->f0x10_32;
            if ((((v9 & 0xfffffff) == 0) & (v8 != 0)) != 1) {
                v6->f0x10_32 = v9;
                v6->f0x14_32 = v8;
                v7->f0x14_32 = 0;
                v6->f0x18_64 = v7->f0x18_64;
                v7->f0x18_64 = 0;
                v10 = ((char *)((void *)v7)) + 16;
            } else {
                if (v8 < 14) {
                    v11 = 1;
                } else {
                    v12 = mulhi_u64((uint64_t)v8 * 100 + 86, 0x2f149902f149903) - 1;
                    v13 = (v12 >> 1) | v12;
                    v14 = (v13 >> 2) | v13;
                    v15 = (v14 >> 4) | v14;
                    v16 = (v15 >> 8) | v15;
                    v17 = (v16 >> 16) | v16;
                    v11 = (((v17 >> 32) | v17) + 1) >> 4;
                }
                v18 = (uint64_t)v11 * 400;
                v19 = sub_144d9c140(16, v18);
                v6->f0x18_64 = v19;
                if (v19 == 0) {
                    __trap("bp");
                }
                v6->f0x10_32 = v11;
                local_98 = (uint64_t)&v7->f0x14_32;
                v20 = 0;
                do {
                    *(uint64_u *)(v19 + v20) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v19 + v20))) + 8) = 0x8080808080808080;
                    v20 = v20 + 400;
                } while (v18 != v20);
                v21 = v7->f0x10_32;
                if (v21 != 0) {
                    v22 = (void *)v7->f0x18_64;
                    v23 = v22;
                    do {
                        v24 = 0;
                        do {
                            v25 = ((char *)(v23)) + v24;
                            if (sub_overflow_s8(0, *(uint8_t *)v25)) goto continue_b17;
                            v26 = (void *)v6->f0x18_64;
                            v27 = (uint64_t)v23 + 16 + v24 * 24;
                            v28 = v6->f0x10_32 - 1;
                            v29 = (uint32_t)*(uint8_t *)v27 * 0x85ebca6b;
                            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                            v31 = (v30 >> 16) ^ v30;
                            v32 = (v31 >> 7) & v28;
                            for (;;) {
                                v33 = ((char *)(v26)) + v32 * 400;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                if (v35 != 0) break;
                                v32 = ((uint32_t)v32 + 1) & v28;
                            }
                            v36 = ctz32(v35);
                            *(uint8_t *)(((char *)(v33)) + v36) = (uint8_t)v31 & 0x7f;
                            v37 = ((char *)(v33)) + v36 * 24;
                            *(uint8_t *)(((char *)(v37)) + 16) = *(uint8_t *)v27;
                            v38 = (void *)(v27 + 8);
                            *(uint64_u *)(((char *)(v37)) + 24) = *(uint64_u *)v38;
                            v39 = (void *)(v27 + 16);
                            *(uint32_u *)(((char *)(v37)) + 32) = *(uint32_u *)v39;
                            *(uint64_u *)v38 = 0;
                            *(uint32_u *)v39 = 0;
                            *(uint8_t *)v25 = 128;
                        continue_b17:
                            v24 = v24 + 1;
                        } while (v24 != 16);
                        v23 = ((char *)(v23)) + 400;
                    } while ((uint64_t)v23 != (uint64_t)v21 * 400 + (uint64_t)v22);
                }
                v6->f0x14_32 = v7->f0x14_32;
                v10 = ((char *)((void *)v7)) + 20;
            }
            *(uint32_u *)v10 = 0;
            v6->f0x20_32 = v7->f0x20_32;
            *(uint128_u *)&v6->f0x28_32 = 0;
            v40 = v7->f0x2c_32;
            v41 = v7->f0x28_32;
            if (((v40 != 0) & ((v41 & 0xfffffff) == 0)) == 0) {
                v6->f0x28_32 = v41;
                v6->f0x2c_32 = v40;
                v7->f0x2c_32 = 0;
                v6->f0x30_64 = v7->f0x30_64;
                v7->f0x30_64 = 0;
                v42 = ((char *)((void *)v7)) + 40;
            } else {
                if (v40 < 14) {
                    v43 = 1;
                } else {
                    v44 = mulhi_u64((uint64_t)v40 * 100 + 86, 0x2f149902f149903) - 1;
                    v45 = (v44 >> 1) | v44;
                    v46 = (v45 >> 2) | v45;
                    v47 = (v46 >> 4) | v46;
                    v48 = (v47 >> 8) | v47;
                    v49 = (v48 >> 16) | v48;
                    v43 = (((v49 >> 32) | v49) + 1) >> 4;
                }
                v50 = (uint64_t)v43 * 400;
                v51 = sub_144d9c140(16, v50);
                v6->f0x30_64 = v51;
                if (v51 == 0) {
                    __trap("bp");
                }
                v6->f0x28_32 = v43;
                local_98 = (uint64_t)&v7->f0x2c_32;
                v52 = 0;
                do {
                    *(uint64_u *)(v51 + v52) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v51 + v52))) + 8) = 0x8080808080808080;
                    v52 = v52 + 400;
                } while (v50 != v52);
                v53 = v7->f0x28_32;
                if (v53 != 0) {
                    v54 = (void *)v7->f0x30_64;
                    v55 = v54;
                    do {
                        v56 = 0;
                        do {
                            v57 = ((char *)(v55)) + v56;
                            if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b35;
                            v58 = (void *)v6->f0x30_64;
                            v59 = (uint64_t)v55 + 16 + v56 * 24;
                            v60 = v6->f0x28_32 - 1;
                            v61 = (uint32_t)*(uint8_t *)v59 * 0x85ebca6b;
                            v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
                            v63 = (v62 >> 16) ^ v62;
                            v64 = (v63 >> 7) & v60;
                            for (;;) {
                                v65 = ((char *)(v58)) + v64 * 400;
                                v66 = *(uint128_t *)v65;
                                v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                if (v67 != 0) break;
                                v64 = ((uint32_t)v64 + 1) & v60;
                            }
                            v68 = ctz32(v67);
                            *(uint8_t *)(((char *)(v65)) + v68) = (uint8_t)v63 & 0x7f;
                            v69 = ((char *)(v65)) + v68 * 24;
                            *(uint8_t *)(((char *)(v69)) + 16) = *(uint8_t *)v59;
                            v70 = (void *)(v59 + 8);
                            *(uint64_u *)(((char *)(v69)) + 24) = *(uint64_u *)v70;
                            v71 = (void *)(v59 + 16);
                            *(uint32_u *)(((char *)(v69)) + 32) = *(uint32_u *)v71;
                            *(uint64_u *)v70 = 0;
                            *(uint32_u *)v71 = 0;
                            *(uint8_t *)v57 = 128;
                        continue_b35:
                            v56 = v56 + 1;
                        } while (v56 != 16);
                        v55 = ((char *)(v55)) + 400;
                    } while ((uint64_t)v55 != (uint64_t)v53 * 400 + (uint64_t)v54);
                }
                v6->f0x2c_32 = v7->f0x2c_32;
                v42 = ((char *)((void *)v7)) + 44;
            }
            *(uint32_u *)v42 = 0;
        continue_b40:
            v7 = ((struct s_142291580_32 *)(((char *)((void *)v7)) + 56));
            v6 = ((struct s_142291580_32 *)(((char *)((void *)v6)) + 56));
        } while ((uint64_t)v7 != v5);
        v72 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v3)) + 40));
        do {
            sub_1410c2ea0(v72);
            v73 = v72->f0x8_64;
            if (v73 != 0) {
                sub_144d9c130(v73);
            }
            v74 = ((char *)((void *)v72)) - 24;
            v72->f0x0_32 = 0;
            v72->f0x8_64 = 0;
            sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v74)));
            v75 = ((char *)((void *)v72)) - 16;
            v76 = *(uint64_u *)v75;
            if (v76 != 0) {
                sub_144d9c130(v76);
            }
            *(uint32_u *)v74 = 0;
            *(uint64_u *)v75 = 0;
            v72 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v72)) + 56));
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    v77 = a1->f0x8_64;
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_142294020(struct s_142294020_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 24)));
            v5 = ((char *)(v4)) + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v5 = 0;
        }
        v7 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 48)));
            v8 = ((char *)(v4)) + 56;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint64_u *)v8 = 0;
        }
        v10 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 72)));
            v11 = ((char *)(v4)) + 80;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint64_u *)v11 = 0;
        }
        v13 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 96)));
            v14 = ((char *)(v4)) + 104;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint64_u *)v14 = 0;
        }
        v16 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 120)));
            v17 = ((char *)(v4)) + 128;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint64_u *)v17 = 0;
        }
        v19 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 144)));
            v20 = ((char *)(v4)) + 152;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint64_u *)v20 = 0;
        }
        v22 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 168)));
            v23 = ((char *)(v4)) + 176;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint64_u *)v23 = 0;
        }
        v25 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 192)));
            v26 = ((char *)(v4)) + 200;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint64_u *)v26 = 0;
        }
        v28 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 216)));
            v29 = ((char *)(v4)) + 224;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint64_u *)v29 = 0;
        }
        v31 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 240)));
            v32 = ((char *)(v4)) + 248;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint64_u *)v32 = 0;
        }
        v34 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 264)));
            v35 = ((char *)(v4)) + 272;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint64_u *)v35 = 0;
        }
        v37 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 288)));
            v38 = ((char *)(v4)) + 296;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint64_u *)v38 = 0;
        }
        v40 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 312)));
            v41 = ((char *)(v4)) + 320;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint64_u *)v41 = 0;
        }
        v43 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 336)));
            v44 = ((char *)(v4)) + 344;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            *(uint64_u *)v44 = 0;
        }
        v46 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
            sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 360)));
            v47 = ((char *)(v4)) + 368;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint64_u *)v47 = 0;
        }
        v49 = ((char *)(v4)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b66;
        *(uint8_t *)v49 = 128;
        sub_142293360(((struct s_140003fc0_0 *)(((char *)(v4)) + 384)));
        v50 = ((char *)(v4)) + 392;
        v51 = *(uint64_u *)v50;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        *(uint64_u *)v50 = 0;
    continue_b66:
        v3 = v3 + 400;
    } while ((uint64_t)v1 * 400 != v3);
    a1->f0x4_32 = 0;
    return;
}

struct class_14619b520 *class_14619b520::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14619b520_vtbl *)((void *)&g_14619bb80));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    sub_14228a8c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619b520_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v3 = this->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14619bb80::vf1(uint64_t a2, struct s_1400bf940_32 *a3)
{
    void *v1;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_142295f40(((struct s_140003fc0_0 *)(local_38)), a2, a3->f0x58_32);
    v1 = *(ptr_u *)&local_38[8];
    sub_142296000(this, v1, *(uint32_u *)&local_38[4], a2, ((uint64_t)(a3)));
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void class_14619bb80::vf2(uint64_t a2, struct s_1400bf940_32 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[16];
    uint8_t local_38[12];

    *(uint128_t *)local_48 = 0;
    sub_142295a70(((uint64_t)(local_48)), a2, a3->f0x58_32);
    v1 = *(uint32_u *)&local_48[4];
    sub_142287d90(this->f0x10_32, ((void *)(this->f0x18_64)), ((void *)(a2)), v1);
    v2 = *(uint64_u *)&local_48[8];
    *(uint64_u *)local_38 = v2;
    *(uint32_u *)&local_38[8] = v1;
    sub_142287dc0(((struct class_14619b6d0 *)(this)), local_38, ((void *)(a2)), ((struct s_142287dc0_3 *)(a3)));
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void class_14619bb80::vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4)
{
    sub_1422949d0(this, a2, a3, a4); return;
}

void class_14619b520::vf4()
{
    sub_142294980(this);
    if ((*(uint8_t *)&g_14ab44324 & 2) != 0) {
        *(ptr_u *)&g_14a0244e8 = (void *)sub_142294990;
    }
    return;
}

void class_14619b520::vf8()
{
    sub_142294750(this); return;
}

int8_t class_14619b520__vf9(uint64_t a1, uint64_t a2, struct s_1422945c0_2 *a3)
{
    uint32_t v1;
    struct s_1422945c0_32 *v2;
    struct s_1422945c0_33 *v3;
    struct s_1422945c0_34 *v4;

    v1 = a3->f0x58_32;
    if ((v1 >> 8) & 1) {
        v2 = (struct s_1422945c0_32 *)sub_142283bd0(a2, 1);
        if (v2->f0x8_16 != 0) {
            return 1;
        }
    }
    if ((v1 >> 16) & 1) {
        v3 = (struct s_1422945c0_33 *)sub_142283bd0(a2, 2);
        if (v3->f0x8_16 != 0) {
            return 1;
        }
    }
    if ((v1 >> 24) & 1) {
        v4 = (struct s_1422945c0_34 *)sub_142283bd0(a2, 3);
        if (v4->f0x8_16 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t class_14619b520__vf10(uint64_t a1, uint64_t a2, struct s_142294640_2 *a3)
{
    uint32_t v1;
    struct s_142294640_32 *v2;
    struct s_142294640_33 *v3;
    struct s_142294640_34 *v4;

    v1 = a3->f0x58_32;
    if ((v1 >> 8) & 1) {
        v2 = (struct s_142294640_32 *)sub_142283c00(a2, 1);
        if (v2->f0x8_16 != 0) {
            return 1;
        }
    }
    if ((v1 >> 16) & 1) {
        v3 = (struct s_142294640_33 *)sub_142283c00(a2, 2);
        if (v3->f0x8_16 != 0) {
            return 1;
        }
    }
    if ((v1 >> 24) & 1) {
        v4 = (struct s_142294640_34 *)sub_142283c00(a2, 3);
        if (v4->f0x8_16 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t class_14619b520__vf12(uint64_t a1, uint32_t a2)
{
    return (~a2 & 0xfffffff) != 0;
}

void class_14619b520__vf15(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t local_c;

    if (a4 != 0) {
        sub_144da2470(*(uint32_u *)&g_14a024238, *(uint32_u *)&g_14a02423c, &local_c, a3);
        sub_1423d70d0(local_c, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    return;
}

void class_14619b520__vf16(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t local_c;

    if (a4 != 0) {
        sub_144da2470(*(uint32_u *)&g_14a024238, *(uint32_u *)&g_14a02423c, &local_c, a3);
        sub_1423d70d0(local_c, 0);
    }
    return;
}

void sub_142294750(struct class_14619b520 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint8_t v2;
    struct s_142294750_33 *v3;
    struct s_142294750_32 *v8;

    a1->f0x50_32 = 0;
    v1 = *(uint32_u *)&g_14ab44324;
    if (((uint8_t)~v1 & 6) != 0) {
        v2 = v1;
    } else {
        sub_142596810(((uint64_t)(sub_142294860)));
        sub_142596830(((uint64_t)(sub_1422948f0)));
        v2 = *(uint32_u *)&g_14ab44324;
    }
    if ((v2 & 2) != 0) {
        v3 = ((struct s_1400ca040_32 *)(*(ptr_u *)&g_14ab44328));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = (uint32_t)f32_to_i64_trunc(v3->f0x78_f32 * 1000000.0f) / 0x8235;
        }
        if (a1->f0x54_32 != 0 || a1->f0x58_32 != 0) {
            v5 = (a1->f0x54_32 * 96 + (a1->f0x58_32 << 6)) / (v4 + (v4 == 0));
        } else {
            v5 = a1->f0x50_32;
        }
        v6 = v5 < 1250 ? v5 : 1250;
        v7 = v6 > 250 ? v6 : 250;
        a1->f0x50_32 = v7;
        *(uint32_u *)(((char *)(sub_144d9eda0())) + 0x166c8) = v7;
    } else {
        if ((v2 & 4) == 0) {
            return;
        }
        v8 = (struct s_142294750_32 *)sub_144d9eda0();
        v8->f0x166c8_32 = a1->f0x50_32;
        sub_142596810(0);
        sub_142596830(0);
    }
    *(uint64_u *)&g_14a0244e8 = 0;
    return;
}

int32_t sub_142294860(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v6;
    struct s_142294860_32 *v5;
    uint32_t local_14;

    v1 = a2 & 0xfffffff;
    v2 = v1 != 0xfffffff ? v1 : 0xffffffff;
    v3 = *(uint32_u *)&g_14a024238;
    if (v2 < v3 || v2 - v3 >= *(uint32_u *)&g_14a024240) {
        v4 = 0;
    } else {
        sub_144da2470(v3, *(uint32_u *)&g_14a02423c, &local_14, a2);
        v5 = ((struct s_140003340_34 *)(*(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), local_14)));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x10_32;
        }
        sub_142294970(((struct class_14619b520 *)(*(uint64_u *)&g_1485644e8)), v6);
        v4 = v6 + (v6 == 0);
    }
    return v4;
}

int8_t sub_1422948f0(uint32_t a1)
{
    uint32_t v1, v2, v3;
    struct s_1422948f0_32 *v4;
    uint8_t v5;
    struct s_1422948f0_33 *v6;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_14a024238;
    v2 = a1 & 0xfffffff;
    v3 = v2 != 0xfffffff ? v2 : 0xffffffff;
    if (v3 < v1 || v3 - v1 >= *(uint32_u *)&g_14a024240) {
        return 0;
    }
    sub_144da2470(v1, *(uint32_u *)&g_14a02423c, &local_14, a1);
    v4 = (struct s_1422948f0_32 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), local_14);
    if ((v4->f0x28_8 & 0x20) != 0 || (v4->f0x27_8 & 8) != 0) {
        v5 = 0;
    } else {
        v6 = (struct s_1422948f0_33 *)v4->f0x0_64;
        v5 = v6->f0xc4_32 == 0;
    }
    return v5;
}

void sub_142294970(struct class_14619b520 *a1, uint32_t a2)
{
    a1->f0x54_32 = a1->f0x54_32 + 1;
    a1->f0x58_32 = a1->f0x58_32 + a2;
    return;
}

int32_t sub_142294980(struct class_14619b520 *a1)
{
    uint32_t v1;

    a1->f0x54_32 = 0;
    v1 = a1->f0x58_32;
    a1->f0x58_32 = 0;
    return v1;
}

uint64_t sub_142294990(void *a1)
{
    struct s_1422949c0_0 *v1;
    struct s_142294990_32 *v2;

    v1 = ((struct s_1404f7fd0_16 *)(*(ptr_u *)&g_1485644e8));
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)a1));
    if (v2 == NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1422949c0)(((struct class_14619b520 *)(v1)), 0)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1422949c0)(((struct class_14619b520 *)(v1)), v2->f0x10_32)));
}

void sub_1422949c0(struct class_14619b520 *a1, uint32_t a2)
{
    a1->f0x54_32 = a1->f0x54_32 - 1;
    a1->f0x58_32 = a1->f0x58_32 - a2;
    return;
}

void sub_1422949d0(struct class_14619bb80 *a1, struct s_1422949d0_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10, v19, v20, v25, v26, v27, v29, v30, v31, v34, v35, v36, v37,
        v38, v39, v43, v44, v47, v48, v53, v54, v58, v61, v62, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v89, v90, v91, v94, v100, v101, v102, v104, v105, v106, v110, v111, v112, v113,
        v114, v115, v119, v120, v123, v124, v129, v130, v134, v137, v138, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v165, v166, v167, v170, v172, v173, v177, v178, v179, v180,
        v181, v182, v183, v185, v186;
    uint64_t v3, v13, v14, v22, v24, v28, v32, v33, v40, v45, v46, v49, v50, v51, v55, v56, v59, v76,
        v77, v78, v79, v80, v81, v82, v84, v86, v88, v95, v97, v99, v103, v107, v108, v116, v121, v122,
        v125, v126, v127, v131, v132, v135, v152, v153, v154, v155, v156, v157, v158, v160, v162, v164,
        v171, v175, v187, v188, v189, v190, v207, v208;
    void *v5, *v15, *v17, *v41, *v63, *v83, *v85, *v87, *v92, *v109, *v117, *v139, *v159, *v161, *v163,
        *v168, *v191, *v192, *v193, *v194, *v195, *v196, *v197, *v198, *v199, *v200, *v201, *v202, *v203,
        *v204, *v205, *v206, *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219,
        *v220, *v221, *v222, *v223, *v224;
    bool v11, v12, v57, v133, v174;
    uint8_t v16, v18, v60, v136;
    struct s_1422949d0_33 *v21;
    struct class_14619bb80 *v23;
    uint128_t v42, v52, v64, v93, v118, v128, v140, v169;
    struct s_1422949d0_32 *v96;
    struct class_14619bb80 *v98;
    struct s_142287dc0_3 *v176;
    struct class_14619bb80 *v184;
    uint64_t local_158;
    uint32_t local_14c;
    uint8_t local_148[112];
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[12];

    *(ptr_u *)&local_148[88] = a2;
    v1 = a2->f0x8_16;
    v2 = *(uint32_u *)(((char *)(a3)) + 108);
    *(ptr_u *)&local_148[32] = a1;
    v3 = (int32_t)a1->f0x8_32;
    *(uint64_u *)&local_d8[16] = a4;
    v4 = *(uint32_u *)(((char *)(a3)) + 92);
    *(ptr_u *)&local_148[72] = a3;
    v5 = ((char *)(a3)) + (v3 << 2);
    v6 = v2 / 1000;
    v7 = v1 < v6 ? v1 : v6;
    v8 = *(uint32_u *)(((char *)(v5)) + 40) + v7;
    v9 = v1 < v8 ? v1 : v8;
    v10 = *(uint32_u *)(((char *)(v5)) + 16);
    v11 = v4 < v7;
    *(uint32_u *)&local_148[84] = v9;
    *(uint32_u *)&local_148[20] = v10;
    v12 = v10 < v9;
    if (v12 || v11) {
        *(uint64_u *)&local_148[96] = v7;
        local_14c = v4;
        *(uint32_u *)&local_148[52] = 0;
        *(uint32_u *)&local_148[48] = 0;
        v13 = 0;
        v14 = 0;
        v15 = NULL;
        v16 = v11;
        v17 = NULL;
        v18 = v12;
        do {
            *(uint64_u *)&local_148[40] = v13;
            *(uint64_u *)&local_148[24] = v14;
            *(ptr_u *)&local_148[64] = v15;
            v19 = local_14c;
            if ((v16 & 1) == 0 || v19 >= *(uint32_u *)&local_148[20]) {
                if ((v18 & 1) == 0) {
                    v20 = v19;
                    goto continue_b171;
                }
                v21 = ((struct s_1400bf940_32 *)(*(ptr_u *)&local_148[72]));
                v22 = (uint64_t)*(uint32_u *)&local_148[20] * 496 + *(uint64_u *)*(uint64_u *)&local_148[88];
                v23 = ((struct class_14619bb80 *)(*(ptr_u *)&local_148[32]));
                if ((uint8_t)v23->vt->vf9(v23, v22, v21)   != 0) {
                    *(uint128_t *)local_148 = 0;
                    sub_142295f40(((struct s_140003fc0_0 *)(local_148)), v22, v21->f0x58_32);
                    v24 = *(uint64_u *)&local_148[8];
                    v25 = *(uint32_u *)&local_148[4];
                    if (v25 == 0) {
                        local_158 = v24 + ((uint64_t)v25 << 3);
                    } else {
                        v26 = v14 - 1;
                        local_158 = v24;
                        v27 = (uint32_t)v14 << 4;
                        v28 = (uint64_t)((uint32_t)v14 & 0xfffffff) * 144 + 16;
                        *(uint64_u *)&local_148[56] = v28;
                        v29 = v25;
                        do {
                            if (v27 == 0) {
                                v30 = 0;
                            } else {
                                v30 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                                    v31 = v30 + 1;
                                    if (v27 == v31) {
                                        v30 = v27;
                                        break;
                                    }
                                    v30 = v31;
                                }
                            }
                            v32 = (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 16;
                            if (v32 == v28) goto continue_b91;
                            v33 = *(uint64_u *)local_158;
                            while (*(uint64_u *)(((char *)(v17)) + v32) != v33) {
                                if (v30 == v27) {
                                    v34 = v27;
                                    goto continue_b68;
                                }
                                v34 = v30 + 1;
                                for (;;) {
                                    if (v34 >= v27) {
                                        if (v34 == v27) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v34 >> 4) * 144 + (v34 & 0xf)))) goto continue_b68;
                                    v34 = v34 + 1;
                                }
                                v34 = v27;
                            continue_b68:
                                v32 = (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 16;
                                if (v32 == v28) goto continue_b91;
                                v30 = v34;
                            }
                            if (v32 == v28) goto continue_b91;
                            if (v30 == v27) {
                                v35 = v27;
                            } else {
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) {
                                        v35 = v30;
                                        goto L_b76;
                                    }
                                    v36 = v30 + 1;
                                    v30 = v36;
                                } while (v27 != v30);
                                v35 = v27;
                            }
                        L_b76:
                            v37 = v35 >> 4;
                            v38 = v37;
                            v39 = v35 & 0xf;
                            for (;;) {
                                v40 = v37;
                                v41 = ((char *)(v17)) + v40 * 144;
                                v42 = *(uint128_t *)v41;
                                v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                v44 = v43 == 0 ? 16 : ctz32(v43);
                                if (v37 != v38) {
                                    if (v44 == 0) break;
                                    v45 = 0;
                                    for (;;) {
                                        v46 = (uint64_t)v41 + (v45 << 3) + 16;
                                        v47 = (*(uint32_u *)v46 >> 7) & v26;
                                        v48 = *(uint64_u *)&local_148[24];
                                        if ((v38 < v47 ? v48 : 0) + (v38 - v47) <= (v37 < v47 ? v48 : 0) + (v37 - v47)) break;
                                        v45 = v45 + 1;
                                        if (v44 == v45) {
                                            v49 = v44;
                                            v39 = v39;
                                            v28 = *(uint64_u *)&local_148[56];
                                            v15 = *(ptr_u *)&local_148[64];
                                            v13 = *(uint64_u *)&local_148[40];
                                            v14 = *(uint64_u *)&local_148[24];
                                            goto L_b88;
                                        }
                                    }
                                    v50 = v39;
                                    v14 = *(uint64_u *)&local_148[24];
                                    v15 = *(ptr_u *)&local_148[64];
                                    v28 = *(uint64_u *)&local_148[56];
                                    v51 = (uint64_t)v38 * 144 + (uint64_t)v17;
                                    *(uint8_t *)(v50 + v51) = *(uint8_t *)(((char *)(v41)) + v45);
                                    v13 = *(uint64_u *)&local_148[40];
                                    *(uint64_u *)(v51 + (v50 << 3) + 16) = *(uint64_u *)v46;
                                    v52 = *(uint128_t *)v41;
                                    v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                    v49 = v53 == 0 ? 16 : ctz32(v53);
                                } else {
                                    v49 = v44;
                                    v45 = v39;
                                }
                                v54 = v49 - 1;
                                if (v54 != (uint32_t)v45) {
                                    v55 = (uint32_t)v45;
                                    *(uint8_t *)(((char *)(v41)) + v55) = *(uint8_t *)(((char *)(v41)) + v54);
                                    *(uint64_u *)(((char *)(v41)) + (v55 << 3) + 16) = *(uint64_u *)(((char *)(v41)) + ((uint64_t)v54 << 3) + 16);
                                    v38 = v40;
                                    v39 = v54;
                                    v13 = *(uint64_u *)&local_148[40];
                                } else {
                                    v38 = v40;
                                    v39 = v45;
                                }
                            L_b88:
                                if ((uint32_t)v49 != 16) break;
                                v37 = (v37 + 1) & v26;
                            }
                            *(uint32_u *)&local_148[52] = *(uint32_u *)&local_148[52] - 1;
                            *(uint8_t *)(((char *)(v17)) + (uint64_t)v38 * 144 + v39) = 128;
                            v29 = *(uint32_u *)&local_148[4];
                            v24 = *(uint64_u *)&local_148[8];
                        continue_b91:
                            v56 = local_158 + 8;
                            local_158 = v56;
                        } while (v56 != v24 + ((uint64_t)v29 << 3));
                    }
                    if (v24 != local_158) {
                        do {
                            for (;;) {
                                v57 = (uint32_t)v13 == 0;
                                if (v57) {
                                    v58 = 0;
                                } else {
                                    v59 = *(uint64_u *)v24;
                                    v14 = *(uint64_u *)&local_148[24];
                                    v60 = (uint8_t)v59 & 0x7f;
                                    v61 = (uint32_t)v59 >> 7;
                                    for (;;) {
                                        v62 = v61 & (uint32_t)(v13 - 1);
                                        v63 = ((char *)(v15)) + (uint64_t)v62 * 144;
                                        v64 = *(uint128_t *)v63;
                                        v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v65 != 0) {
                                            v66 = (uint16_t)v65;
                                            do {
                                                if (*(uint64_u *)(((char *)(v63)) + ((uint64_t)ctz32(v66) << 3) + 16) == v59) goto break_b166;
                                                v67 = (v66 - 1) & v66;
                                                v66 = v67;
                                            } while (v66 != 0);
                                        }
                                        v68 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                                        if (v68 != 0) break;
                                        v61 = v62 + 1;
                                    }
                                    v69 = *(uint32_u *)&local_148[48];
                                    if (v69 != (uint32_t)v13 * 1392 / 100) {
                                        v70 = ctz32(v68);
                                        *(uint8_t *)(((char *)(v63)) + v70) = v60;
                                        v71 = (v62 << 4) | v70;
                                        v72 = (uint32_t)v13 << 4;
                                        if (v71 != v72) {
                                            v14 = *(uint64_u *)&local_148[24];
                                            v73 = v71;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v73 >> 4) * 144 + (v73 & 0xf)))) break;
                                                v74 = v73 + 1;
                                                if (v72 == v74) {
                                                    v73 = v72;
                                                    break;
                                                }
                                                v73 = v74;
                                            }
                                        } else {
                                            v73 = v71;
                                            v14 = *(uint64_u *)&local_148[24];
                                        }
                                        *(uint32_u *)&local_148[48] = *(uint32_u *)&local_148[48] + 1;
                                        *(uint64_u *)(((char *)(v15)) + (uint64_t)(v73 >> 4) * 144 + ((uint64_t)(v73 & 0xf) << 3) + 16) = *(uint64_u *)v24;
                                        break;
                                    }
                                    v58 = v69;
                                }
                                v75 = v58 << 1;
                                v76 = mulhi_u64((uint64_t)(v75 < 17 ? 16 : v75) * 100 + 86, 0x2f149902f149903) - 1;
                                v77 = (v76 >> 1) | v76;
                                v78 = (v77 >> 2) | v77;
                                v79 = (v78 >> 4) | v78;
                                v80 = (v79 >> 8) | v79;
                                v81 = ((v80 >> 16) | v80) + 1;
                                v82 = (v81 & 0xfffffffffffffff0) * 9;
                                v83 = (void *)sub_144d9c140(16, v82);
                                v84 = 0;
                                do {
                                    *(uint64_u *)(((char *)(v83)) + v84) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)(v83)) + v84 + 8) = 0x8080808080808080;
                                    v84 = v84 + 144;
                                } while (v82 != v84);
                                if (!v57) {
                                    v85 = v15;
                                    do {
                                        v86 = 0;
                                        do {
                                            v87 = ((char *)(v85)) + v86;
                                            if (sub_overflow_s8(0, *(uint8_t *)v87)) goto continue_b156;
                                            v88 = (uint64_t)v85 + (v86 << 3) + 16;
                                            v89 = *(uint64_u *)v88;
                                            v90 = v89 >> 7;
                                            for (;;) {
                                                v91 = v90 & (uint32_t)((v81 >> 4) - 1);
                                                v92 = ((char *)(v83)) + (uint64_t)v91 * 144;
                                                v93 = *(uint128_t *)v92;
                                                v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                                if (v94 != 0) break;
                                                v90 = v91 + 1;
                                            }
                                            v95 = ctz32(v94);
                                            *(uint8_t *)(((char *)(v92)) + v95) = (uint8_t)v89 & 0x7f;
                                            *(uint64_u *)(((char *)(v92)) + (v95 << 3) + 16) = *(uint64_u *)v88;
                                            *(uint8_t *)v87 = 128;
                                        continue_b156:
                                            v86 = v86 + 1;
                                        } while (v86 != 16);
                                        v85 = ((char *)(v85)) + 144;
                                    } while ((uint64_t)v85 != (uint64_t)(uint32_t)v13 * 144 + (uint64_t)v15);
                                }
                                v13 = (uint32_t)(v81 >> 4);
                                if (v15 == NULL) {
                                    v15 = v83;
                                } else {
                                    sub_144d9c130(((uint64_t)(v15)));
                                    v15 = v83;
                                }
                            }
                        break_b166:
                            v24 = v24 + 8;
                        } while (v24 != local_158);
                        v24 = *(uint64_u *)&local_148[8];
                    }
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                }
                *(uint32_u *)&local_148[20] = *(uint32_u *)&local_148[20] + 1;
                v20 = local_14c;
            } else {
                v96 = ((struct s_1400bf940_32 *)(*(ptr_u *)&local_148[72]));
                v97 = (uint64_t)v19 * 496 + *(uint64_u *)*(uint64_u *)&local_148[88];
                v98 = ((struct class_14619bb80 *)(*(ptr_u *)&local_148[32]));
                if ((uint8_t)v98->vt->vf10(v98, v97, v96)   != 0) {
                    *(uint128_t *)local_148 = 0;
                    *(uint64_u *)&local_d8[24] = v97;
                    sub_142295a70(((uint64_t)(local_148)), v97, v96->f0x58_32);
                    v99 = *(uint64_u *)&local_148[8];
                    v100 = *(uint32_u *)&local_148[4];
                    if (v100 == 0) {
                        local_158 = v99 + ((uint64_t)v100 << 3);
                    } else {
                        v101 = v13 - 1;
                        local_158 = v99;
                        *(ptr_u *)&local_148[104] = v17;
                        v102 = (uint32_t)v13 << 4;
                        v103 = (uint64_t)((uint32_t)v13 & 0xfffffff) * 144 + 16;
                        *(uint64_u *)&local_148[56] = v103;
                        v104 = v100;
                        do {
                            if (v102 == 0) {
                                v105 = 0;
                            } else {
                                v105 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v105 >> 4) * 144 + (v105 & 0xf)))) break;
                                    v106 = v105 + 1;
                                    if (v102 == v106) {
                                        v105 = v102;
                                        break;
                                    }
                                    v105 = v106;
                                }
                            }
                            v107 = (uint64_t)(v105 >> 4) * 144 + ((uint64_t)(v105 & 0xf) << 3) + 16;
                            if (v107 == v103) goto continue_b47;
                            v108 = *(uint64_u *)local_158;
                            v109 = *(ptr_u *)&local_148[56];
                            while (*(uint64_u *)(((char *)(v15)) + v107) != v108) {
                                if (v105 == v102) {
                                    v110 = v102;
                                    goto continue_b24;
                                }
                                v110 = v105 + 1;
                                for (;;) {
                                    if (v110 >= v102) {
                                        if (v110 == v102) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v110 >> 4) * 144 + (v110 & 0xf)))) goto continue_b24;
                                    v110 = v110 + 1;
                                }
                                v110 = v102;
                            continue_b24:
                                v107 = (uint64_t)(v110 >> 4) * 144 + ((uint64_t)(v110 & 0xf) << 3) + 16;
                                if (v107 == (uint64_t)v109) goto continue_b47;
                                v105 = v110;
                            }
                            if (v107 == (uint64_t)v109) goto continue_b47;
                            if (v105 == v102) {
                                v111 = v102;
                            } else {
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v105 >> 4) * 144 + (v105 & 0xf)))) {
                                        v111 = v105;
                                        goto L_b32;
                                    }
                                    v112 = v105 + 1;
                                    v105 = v112;
                                } while (v102 != v105);
                                v111 = v102;
                            }
                        L_b32:
                            v113 = v111 >> 4;
                            v114 = v113;
                            v115 = v111 & 0xf;
                            for (;;) {
                                v116 = v113;
                                v117 = ((char *)(v15)) + v116 * 144;
                                v118 = *(uint128_t *)v117;
                                v119 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                                v120 = v119 == 0 ? 16 : ctz32(v119);
                                if (v113 != v114) {
                                    if (v120 == 0) break;
                                    v121 = 0;
                                    for (;;) {
                                        v122 = (uint64_t)v117 + (v121 << 3) + 16;
                                        v123 = (*(uint32_u *)v122 >> 7) & v101;
                                        v124 = *(uint64_u *)&local_148[40];
                                        if (v114 - v123 + (v114 < v123 ? v124 : 0) <= v113 - v123 + (v113 < v123 ? v124 : 0)) break;
                                        v121 = v121 + 1;
                                        if (v120 == v121) {
                                            v125 = v120;
                                            v15 = *(ptr_u *)&local_148[64];
                                            v17 = *(ptr_u *)&local_148[104];
                                            v14 = *(uint64_u *)&local_148[24];
                                            v13 = *(uint64_u *)&local_148[40];
                                            goto L_b44;
                                        }
                                    }
                                    v15 = *(ptr_u *)&local_148[64];
                                    v126 = v115;
                                    v13 = *(uint64_u *)&local_148[40];
                                    v17 = *(ptr_u *)&local_148[104];
                                    v14 = *(uint64_u *)&local_148[24];
                                    v127 = (uint64_t)v114 * 144 + (uint64_t)v15;
                                    *(uint8_t *)(v126 + v127) = *(uint8_t *)(((char *)(v117)) + v121);
                                    *(uint64_u *)(v127 + (v126 << 3) + 16) = *(uint64_u *)v122;
                                    v128 = *(uint128_t *)v117;
                                    v129 = movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0));
                                    v125 = v129 == 0 ? 16 : ctz32(v129);
                                } else {
                                    v125 = v120;
                                    v121 = v115;
                                }
                                v130 = v125 - 1;
                                if (v130 != (uint32_t)v121) {
                                    v131 = (uint32_t)v121;
                                    *(uint8_t *)(((char *)(v117)) + v131) = *(uint8_t *)(((char *)(v117)) + v130);
                                    *(uint64_u *)(((char *)(v117)) + (v131 << 3) + 16) = *(uint64_u *)(((char *)(v117)) + ((uint64_t)v130 << 3) + 16);
                                    v114 = v116;
                                    v115 = v130;
                                    v13 = *(uint64_u *)&local_148[40];
                                } else {
                                    v114 = v116;
                                    v115 = v121;
                                }
                            L_b44:
                                if ((uint32_t)v125 != 16) break;
                                v113 = (v113 + 1) & v101;
                            }
                            *(uint32_u *)&local_148[48] = *(uint32_u *)&local_148[48] - 1;
                            *(uint8_t *)(((char *)(v15)) + (uint64_t)v114 * 144 + v115) = 128;
                            v104 = *(uint32_u *)&local_148[4];
                            v99 = *(uint64_u *)&local_148[8];
                        continue_b47:
                            v132 = local_158 + 8;
                            local_158 = v132;
                            v103 = *(uint64_u *)&local_148[56];
                        } while (v132 != v99 + ((uint64_t)v104 << 3));
                    }
                    if (v99 != local_158) {
                        do {
                            for (;;) {
                                v133 = (uint32_t)v14 == 0;
                                if (v133) {
                                    v134 = 0;
                                } else {
                                    v135 = *(uint64_u *)v99;
                                    v136 = (uint8_t)v135 & 0x7f;
                                    v137 = (uint32_t)v135 >> 7;
                                    for (;;) {
                                        v138 = v137 & (uint32_t)(v14 - 1);
                                        v139 = ((char *)(v17)) + (uint64_t)v138 * 144;
                                        v140 = *(uint128_t *)v139;
                                        v141 = movemask8x16(v_eq8x16(v140, v_shuffle8x16((uint128_t)v136, (uint128_t)v136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v141 != 0) {
                                            v142 = (uint16_t)v141;
                                            do {
                                                if (*(uint64_u *)(((char *)(v139)) + ((uint64_t)ctz32(v142) << 3) + 16) == v135) goto break_b126;
                                                v143 = (v142 - 1) & v142;
                                                v142 = v143;
                                            } while (v142 != 0);
                                        }
                                        v144 = movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0));
                                        if (v144 != 0) break;
                                        v137 = v138 + 1;
                                    }
                                    v145 = *(uint32_u *)&local_148[52];
                                    if (v145 != (uint32_t)v14 * 1392 / 100) {
                                        v146 = ctz32(v144);
                                        *(uint8_t *)(((char *)(v139)) + v146) = v136;
                                        v147 = (v138 << 4) | v146;
                                        v148 = (uint32_t)v14 << 4;
                                        if (v147 == v148) {
                                            v149 = v147;
                                        } else {
                                            v149 = v147;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v149 >> 4) * 144 + (v149 & 0xf)))) break;
                                                v150 = v149 + 1;
                                                if (v148 == v150) {
                                                    v149 = v148;
                                                    break;
                                                }
                                                v149 = v150;
                                            }
                                        }
                                        *(uint32_u *)&local_148[52] = *(uint32_u *)&local_148[52] + 1;
                                        *(uint64_u *)(((char *)(v17)) + (uint64_t)(v149 >> 4) * 144 + ((uint64_t)(v149 & 0xf) << 3) + 16) = *(uint64_u *)v99;
                                        break;
                                    }
                                    v134 = v145;
                                }
                                v151 = v134 << 1;
                                v152 = mulhi_u64((uint64_t)(v151 < 17 ? 16 : v151) * 100 + 86, 0x2f149902f149903) - 1;
                                v153 = (v152 >> 1) | v152;
                                v154 = (v153 >> 2) | v153;
                                v155 = (v154 >> 4) | v154;
                                v156 = (v155 >> 8) | v155;
                                v157 = ((v156 >> 16) | v156) + 1;
                                v158 = (v157 & 0xfffffffffffffff0) * 9;
                                v159 = (void *)sub_144d9c140(16, v158);
                                v160 = 0;
                                do {
                                    *(uint64_u *)(((char *)(v159)) + v160) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)(v159)) + v160 + 8) = 0x8080808080808080;
                                    v160 = v160 + 144;
                                } while (v158 != v160);
                                v15 = *(ptr_u *)&local_148[64];
                                if (!v133) {
                                    v161 = v17;
                                    do {
                                        v162 = 0;
                                        do {
                                            v163 = ((char *)(v161)) + v162;
                                            if (sub_overflow_s8(0, *(uint8_t *)v163)) goto continue_b118;
                                            v164 = (uint64_t)v161 + (v162 << 3) + 16;
                                            v165 = *(uint64_u *)v164;
                                            v166 = v165 >> 7;
                                            for (;;) {
                                                v167 = v166 & (uint32_t)((v157 >> 4) - 1);
                                                v168 = ((char *)(v159)) + (uint64_t)v167 * 144;
                                                v169 = *(uint128_t *)v168;
                                                v170 = movemask8x16(v_select8x16(v169, v_neg8x16(v169), v169) & v_ne8x16(v169, 0));
                                                if (v170 != 0) break;
                                                v166 = v167 + 1;
                                            }
                                            v171 = ctz32(v170);
                                            *(uint8_t *)(((char *)(v168)) + v171) = (uint8_t)v165 & 0x7f;
                                            *(uint64_u *)(((char *)(v168)) + (v171 << 3) + 16) = *(uint64_u *)v164;
                                            *(uint8_t *)v163 = 128;
                                        continue_b118:
                                            v162 = v162 + 1;
                                        } while (v162 != 16);
                                        v161 = ((char *)(v161)) + 144;
                                    } while ((uint64_t)v161 != (uint64_t)(uint32_t)v14 * 144 + (uint64_t)v17);
                                }
                                v14 = (uint32_t)(v157 >> 4);
                                if (v17 == NULL) {
                                    v17 = v159;
                                } else {
                                    sub_144d9c130(((uint64_t)(v17)));
                                    v17 = v159;
                                }
                            }
                        break_b126:
                            v99 = v99 + 8;
                        } while (v99 != local_158);
                        v99 = *(uint64_u *)&local_148[8];
                    }
                    if (v99 != 0) {
                        sub_144d9c130(v99);
                    }
                    v97 = *(uint64_u *)&local_d8[24];
                }
                sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&local_148[32])), v97);
                v20 = local_14c + 1;
            }
        continue_b171:
            v172 = *(uint32_u *)&local_148[96];
            local_14c = v20;
            v173 = *(uint32_u *)&local_148[20];
            v16 = v20 < v172;
            v174 = v173 < *(uint32_u *)&local_148[84];
            v18 = v174;
        } while (v174 || local_14c < (uint32_t)*(uint64_u *)&local_148[96]);
    } else {
        v15 = NULL;
        v14 = 0;
        v17 = NULL;
        v13 = 0;
    }
    v175 = *(uint64_u *)&local_d8[16];
    v176 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_148[72]));
    *(ptr_u *)local_a8 = v17;
    *(ptr_u *)local_88 = v17;
    v177 = (uint32_t)v14 << 4;
    *(uint32_u *)&local_a8[8] = v177;
    *(uint32_u *)&local_a8[12] = v177;
    *(uint32_u *)&local_88[8] = v177;
    if (v177 == 0) {
        v178 = 0;
    } else {
        v178 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v178 >> 4) * 144 + (v178 & 0xf)))) break;
            v179 = v178 + 1;
            if (v177 == v179) {
                v178 = v177;
                break;
            }
            v178 = v179;
        }
    }
    *(uint32_u *)&local_88[12] = v178;
    sub_142287b60(((struct s_140070be0_0 *)(local_148)), ((struct s_140003fc0_36 *)(local_88)), ((struct s_140057810_32 *)(local_a8)));
    *(ptr_u *)local_b8 = v15;
    *(ptr_u *)local_98 = v15;
    v180 = (uint32_t)v13 << 4;
    *(uint32_u *)&local_b8[8] = v180;
    *(uint32_u *)&local_b8[12] = v180;
    *(uint32_u *)&local_98[8] = v180;
    if (v180 == 0) {
        v181 = 0;
    } else {
        v181 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v181 >> 4) * 144 + (v181 & 0xf)))) break;
            v182 = v181 + 1;
            if (v180 == v182) {
                v181 = v180;
                break;
            }
            v181 = v182;
        }
    }
    *(uint32_u *)&local_98[12] = v181;
    sub_142287b60(((struct s_140070be0_0 *)(local_d8)), ((struct s_140003fc0_36 *)(local_98)), ((struct s_140057810_32 *)(local_b8)));
    v183 = *(uint32_u *)&local_148[4];
    if (v183 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)&local_148[32])), v175);
    } else {
        v184 = ((struct class_14619bb80 *)(*(ptr_u *)&local_148[32]));
        sub_142287d90(v184->f0x10_32, ((void *)(v184->f0x18_64)), ((void *)(v175)), v183);
        v185 = *(uint32_u *)&local_148[4];
        *(uint64_u *)local_78 = *(uint64_u *)&local_148[8];
        *(uint32_u *)&local_78[8] = v185;
        sub_142287dc0(((struct class_14619b6d0 *)(v184)), local_78, ((void *)(v175)), v176);
    }
    v186 = *(uint32_u *)&local_d8[4];
    if (v186 == 0) {
        sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)&local_148[32])), v175);
    } else {
        sub_142296000(((struct class_14619bb80 *)(*(uint64_u *)&local_148[32])), ((void *)(*(uint64_u *)&local_d8[8])), v186, v175, ((uint64_t)(v176)));
    }
    *(uint32_u *)&local_d8[4] = 0;
    v187 = *(uint64_u *)&local_d8[8];
    if (v187 != 0) {
        sub_144d9c130(v187);
    }
    *(uint32_u *)&local_148[4] = 0;
    v188 = *(uint64_u *)&local_148[8];
    if (v188 != 0) {
        sub_144d9c130(v188);
    }
    if ((uint32_t)v14 != 0) {
        v189 = (uint32_t)v14;
        v190 = 0;
        do {
            v191 = ((char *)(v17)) + v190;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = ((char *)(v191)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = ((char *)(v191)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = ((char *)(v191)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = ((char *)(v191)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = ((char *)(v191)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v197 = ((char *)(v191)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v198 = ((char *)(v191)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v199 = ((char *)(v191)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
            }
            v200 = ((char *)(v191)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
            }
            v201 = ((char *)(v191)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v202 = ((char *)(v191)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = ((char *)(v191)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = ((char *)(v191)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v205 = ((char *)(v191)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                *(uint8_t *)v205 = 128;
            }
            v206 = ((char *)(v191)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
            }
            v190 = v190 + 144;
        } while ((v189 << 4) + (v189 << 7) != v190);
    }
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    if ((uint32_t)v13 != 0) {
        v207 = (uint32_t)v13;
        v208 = 0;
        do {
            v209 = ((char *)(v15)) + v208;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = ((char *)(v209)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = ((char *)(v209)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = ((char *)(v209)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = ((char *)(v209)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = ((char *)(v209)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = ((char *)(v209)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = ((char *)(v209)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = ((char *)(v209)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = ((char *)(v209)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = ((char *)(v209)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = ((char *)(v209)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = ((char *)(v209)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = ((char *)(v209)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = ((char *)(v209)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = ((char *)(v209)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v208 = v208 + 144;
        } while ((v207 << 4) + (v207 << 7) != v208);
    }
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    return;
}

void sub_142295a70(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v15, v31, v32, v33, v34, v35, v36, v37, v39, v41, v43, v50, v51, v57, v70, v71;
    void *v2, *v9, *v12, *v19, *v38, *v40, *v42, *v47, *v53, *v54, *v56, *v61, *v66, *v72, *v73, *v74,
        *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87;
    uint32_t v4, v14, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v44, v45, v46, v49,
        v52, v55, v59, v60, v63, v64, v65, v68, v69;
    uint8_t v5, v16;
    struct s_142295a70_32 *v7;
    struct s_142295a70_33 *v8;
    struct s_142295a70_34 *v10;
    uint16_t v11;
    bool v13;
    uint128_t v20, v48, v58, v62;
    struct s_142295a70_37 *v67;
    uint8_t local_a8[80];

    *(uint64_u *)&local_a8[56] = a2;
    *(uint32_u *)&local_a8[44] = a3;
    *(uint64_u *)&local_a8[48] = a1;
    *(uint8_t *)&local_a8[44] = 0;
    v1 = 0;
    v2 = NULL;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint8_t *)(local_a8 + v1 + 44);
        *(uint64_u *)&local_a8[64] = v1;
        if (v5 != 1) goto continue_b35;
        v6 = *(uint64_u *)&local_a8[56];
        v7 = (struct s_142295a70_32 *)sub_142283c00(v6, (uint32_t)v1);
        v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_a8[48]));
        v9 = (void *)v7->f0x0_64;
        sub_142289af0(v8, ((void *)(((uint64_t)v8->f0x4_32 << 3) + v8->f0x8_64)), v9, ((char *)(v9)) + ((uint64_t)v7->f0x8_16 << 3));
        v10 = (struct s_142295a70_34 *)sub_142283bd0(v6, (uint32_t)v1);
        v11 = v10->f0x8_16;
        if (v11 == 0) goto continue_b35;
        v12 = (void *)v10->f0x0_64;
        *(ptr_u *)&local_a8[72] = ((char *)(v12)) + ((uint64_t)v11 << 3);
        do {
            for (;;) {
                v13 = (uint32_t)v3 == 0;
                if (v13) {
                    v14 = 0;
                } else {
                    v15 = *(uint64_u *)v12;
                    v16 = (uint8_t)v15 & 0x7f;
                    v17 = (uint32_t)v15 >> 7;
                    for (;;) {
                        v18 = v17 & (uint32_t)(v3 - 1);
                        v19 = ((char *)(v2)) + (uint64_t)v18 * 144;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v21 != 0) {
                            v22 = (uint16_t)v21;
                            do {
                                if (*(uint64_u *)(((char *)(v19)) + ((uint64_t)ctz32(v22) << 3) + 16) == v15) goto break_b34;
                                v23 = (v22 - 1) & v22;
                                v22 = v23;
                            } while (v22 != 0);
                        }
                        v24 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                        if (v24 != 0) break;
                        v17 = v18 + 1;
                    }
                    if (v4 != (uint32_t)v3 * 1392 / 100) {
                        v25 = ctz32(v24);
                        *(uint8_t *)(((char *)(v19)) + v25) = v16;
                        v26 = (v18 << 4) | v25;
                        v27 = (uint32_t)v3 << 4;
                        if (v26 == v27) {
                            v28 = v26;
                        } else {
                            v28 = v26;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
                                v29 = v28 + 1;
                                if (v27 == v29) {
                                    v28 = v27;
                                    break;
                                }
                                v28 = v29;
                            }
                        }
                        *(uint64_u *)(((char *)(v2)) + (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 16) = *(uint64_u *)v12;
                        v4 = v4 + 1;
                        break;
                    }
                    v14 = v4;
                }
                v30 = v14 << 1;
                v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
                v32 = (v31 >> 1) | v31;
                v33 = (v32 >> 2) | v32;
                v34 = (v33 >> 4) | v33;
                v35 = (v34 >> 8) | v34;
                v36 = ((v35 >> 16) | v35) + 1;
                v37 = (v36 & 0xfffffffffffffff0) * 9;
                v38 = (void *)sub_144d9c140(16, v37);
                v39 = 0;
                do {
                    *(uint64_u *)(((char *)(v38)) + v39) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v38)) + v39 + 8) = 0x8080808080808080;
                    v39 = v39 + 144;
                } while (v37 != v39);
                if (!v13) {
                    v40 = v2;
                    do {
                        v41 = 0;
                        do {
                            v42 = ((char *)(v40)) + v41;
                            if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b26;
                            v43 = (uint64_t)v40 + (v41 << 3) + 16;
                            v44 = *(uint64_u *)v43;
                            v45 = v44 >> 7;
                            for (;;) {
                                v46 = v45 & (uint32_t)((v36 >> 4) - 1);
                                v47 = ((char *)(v38)) + (uint64_t)v46 * 144;
                                v48 = *(uint128_t *)v47;
                                v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                if (v49 != 0) break;
                                v45 = v46 + 1;
                            }
                            v50 = ctz32(v49);
                            *(uint8_t *)(((char *)(v47)) + v50) = (uint8_t)v44 & 0x7f;
                            *(uint64_u *)(((char *)(v47)) + (v50 << 3) + 16) = *(uint64_u *)v43;
                            *(uint8_t *)v42 = 128;
                        continue_b26:
                            v41 = v41 + 1;
                        } while (v41 != 16);
                        v40 = ((char *)(v40)) + 144;
                    } while ((uint64_t)v40 != (uint64_t)(uint32_t)v3 * 144 + (uint64_t)v2);
                }
                v3 = (uint32_t)(v36 >> 4);
                if (v2 == NULL) {
                    v2 = v38;
                } else {
                    sub_144d9c130(((uint64_t)(v2)));
                    v2 = v38;
                }
            }
        break_b34:
            v12 = ((char *)(v12)) + 8;
        } while ((uint64_t)v12 != *(uint64_u *)&local_a8[72]);
    continue_b35:
        v51 = *(uint64_u *)&local_a8[64];
        v1 = v51 + 1;
    } while (v51 != 3);
    v52 = *(uint32_u *)(*(uint64_u *)&local_a8[48] + 4);
    if (v52 != 0) {
        if ((uint32_t)v3 == 0) {
            if (v2 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        v53 = *(ptr_u *)(*(uint64_u *)&local_a8[48] + 8);
        v54 = ((char *)(v53)) + ((uint64_t)v52 << 3);
        v55 = v52;
        v56 = v53;
        do {
            v57 = *(uint64_u *)v53;
            v58 = (uint8_t)v57 & 0x7f;
            v59 = (uint32_t)v57 >> 7;
            for (;;) {
                v60 = v59 & ((uint32_t)v3 - 1);
                v61 = ((char *)(v2)) + (uint64_t)v60 * 144;
                v62 = *(uint128_t *)v61;
                v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v63 != 0) {
                    v64 = (uint16_t)v63;
                    do {
                        v65 = ctz32(v64);
                        if (*(uint64_u *)(((char *)(v61)) + ((uint64_t)v65 << 3) + 16) != v57) goto continue_142295dce;
                        if ((v65 | (v60 << 4)) == -1) {
                            v53 = ((char *)(v53)) + 8;
                            goto break_b49;
                        }
                        v66 = ((char *)(v53)) + 8;
                        memmove(v53, v66, ((uint64_t)(((char *)(v54)) - (uint64_t)v66)));
                        v67 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_a8[48]));
                        v68 = v67->f0x4_32 - 1;
                        v67->f0x4_32 = v68;
                        v55 = v68;
                        v56 = (void *)v67->f0x8_64;
                        goto break_b49;
                    continue_142295dce:
                        v69 = (v64 - 1) & v64;
                        v64 = v69;
                    } while (v64 != 0);
                }
                if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) {
                    v53 = ((char *)(v53)) + 8;
                    break;
                }
                v59 = v60 + 1;
            }
        break_b49:
            v54 = ((char *)(v56)) + ((uint64_t)v55 << 3);
        } while (v53 != v54);
    }
    if ((uint32_t)v3 == 0) {
        if (v2 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    v70 = (uint32_t)v3;
    v71 = 0;
    for (;;) {
        v72 = ((char *)(v2)) + v71;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = ((char *)(v72)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = ((char *)(v72)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v75 = ((char *)(v72)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
            *(uint8_t *)v75 = 128;
        }
        v76 = ((char *)(v72)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
            *(uint8_t *)v76 = 128;
        }
        v77 = ((char *)(v72)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
            *(uint8_t *)v77 = 128;
        }
        v78 = ((char *)(v72)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
            *(uint8_t *)v78 = 128;
        }
        v79 = ((char *)(v72)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
            *(uint8_t *)v79 = 128;
        }
        v80 = ((char *)(v72)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
            *(uint8_t *)v80 = 128;
        }
        v81 = ((char *)(v72)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
            *(uint8_t *)v81 = 128;
        }
        v82 = ((char *)(v72)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
            *(uint8_t *)v82 = 128;
        }
        v83 = ((char *)(v72)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
            *(uint8_t *)v83 = 128;
        }
        v84 = ((char *)(v72)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
            *(uint8_t *)v84 = 128;
        }
        v85 = ((char *)(v72)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
            *(uint8_t *)v85 = 128;
        }
        v86 = ((char *)(v72)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
            *(uint8_t *)v86 = 128;
        }
        v87 = ((char *)(v72)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
            *(uint8_t *)v87 = 128;
        }
        v71 = v71 + 144;
        if ((v70 << 4) + (v70 << 7) == v71) {
            if (v2 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v2))); return;
        }
    }
}

void sub_142295f40(struct s_142295f40_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_142295f40_32 *v1;
    void *v2, *v4, *v6;
    struct s_142295f40_33 *v3;
    struct s_142295f40_34 *v5;

    if ((a3 >> 8) & 1) {
        v1 = (struct s_142295f40_32 *)sub_142283bd0(a2, 1);
        v2 = (void *)v1->f0x0_64;
        sub_142289af0(a1, ((void *)(((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64)), v2, ((char *)(v2)) + ((uint64_t)v1->f0x8_16 << 3));
    }
    if ((a3 >> 16) & 1) {
        v3 = (struct s_142295f40_33 *)sub_142283bd0(a2, 2);
        v4 = (void *)v3->f0x0_64;
        sub_142289af0(a1, ((void *)(((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64)), v4, ((char *)(v4)) + ((uint64_t)v3->f0x8_16 << 3));
    }
    if ((a3 >> 24) & 1) {
        v5 = (struct s_142295f40_34 *)sub_142283bd0(a2, 3);
        v6 = (void *)v5->f0x0_64;
        sub_142289af0(a1, ((void *)(((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64)), v6, ((char *)(v6)) + ((uint64_t)v5->f0x8_16 << 3)); return;
    }
    return;
}

void sub_142296000(struct s_142296000_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_142296000_32 *v1, *v11;
    void *v2, *v5, *v7, *v12, *v19, *v23, *v33, *v44, *v54, *v71, *v73, *v74, *v75, *v80, *v89, *v90,
        *v93, *v94, *v105, *v108, *v109, *v111, *v114, *v119, *v123, *v124, *v125, *v128, *v129, *v130,
        *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v151,
        *v154;
    uint32_t v3, v4, v8, v9, v10, v14, v18, v22, v24, v25, v26, v27, v28, v30, v32, v35, v36, v37, v38,
        v39, v40, v41, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v61,
        v76, v77, v78, v79, v81, v85, v88, v91, v92, v95, v107, v113, v115, v116, v121, v126, v146, v147,
        v148, v153;
    uint64_t v6, v13, v15, v20, v21, v42, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v82,
        v83, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v110, v112, v117, v118, v122, v127,
        v144, v145, v149, v150;
    uint8_t v16, v17, v31, v87, v152, v155, v156;
    bool v29;
    uint128_t v34, v84, v120;
    uint16_t v86;
    uint8_t local_14d;
    uint8_t local_14c[28];
    uint8_t local_12c[32];
    uint32_t local_10c;
    uint8_t local_108[128];
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = (struct s_142296000_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), a4);
    if (a3 != 0) {
        *(ptr_u *)&local_108[40] = v1;
        *(ptr_u *)&local_12c[12] = a1;
        *(ptr_u *)&local_12c[4] = v1;
        *(ptr_u *)&local_108[72] = ((char *)(a2)) + ((uint64_t)a3 << 3);
        v2 = ((char *)((void *)a1)) + 48;
        *(ptr_u *)&local_108[48] = v2;
        *(uint32_u *)&local_14c[4] = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        do {
            v6 = *(uint64_u *)a2;
            v7 = (void *)a1->f0x0_64;
            *(uint64_u *)&local_14c[20] = v6;
            VTCALL(v7, 11)(a1, &local_10c, v6, 0);
            v8 = local_10c;
            v9 = ~v8;
            if ((v9 & 0x3fffff) != 0) {
                VCALL(a1, 14)(a1, local_14c, v8);
                v10 = *(uint32_u *)local_14c;
                if ((~v10 & 0xfffffff) == 0) {
                    v11 = (struct s_142296000_32 *)(uint64_t)v4;
                } else {
                    if ((uint8_t)VCALL(a1, 13)(a1, v10)   != 0) {
                        if (v3 != v4) {
                            *(uint64_u *)&local_108[24] = v4;
                            v12 = v5;
                        } else {
                            v13 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                            *(uint64_u *)&local_108[24] = v13;
                            v12 = (void *)sub_144d9c140(4, v13 << 2);
                            if (v4 != 0) {
                                memcpy(v12, v5, (uint64_t)v4 << 2);
                            }
                            if (v5 != NULL) {
                                sub_144d9c130(((uint64_t)(v5)));
                            }
                        }
                        v14 = *(uint32_u *)local_14c;
                        v15 = *(uint64_u *)&local_14c[20];
                        *(ptr_u *)&local_108[56] = v12;
                        *(ptr_u *)&local_108[64] = a2;
                        *(uint32_u *)(((char *)(v12)) + ((uint64_t)v3 << 2)) = v14;
                        v16 = (uint8_t)VCALL(a1, 12)(a1, v14, v15, v1);
                        local_14d = v16;
                        if (v16 == 0) {
                            v17 = *(uint8_t *)(a5 + 118);
                            sub_142289050(((struct s_140003fc0_0 *)(*(uint64_u *)&local_108[48])), ((struct s_1400155c0_1 *)(local_108)), local_14c);
                            v18 = *(uint32_u *)&local_108[12];
                            v19 = *(ptr_u *)local_108;
                            v20 = v18 & 0xf;
                            v21 = v18 >> 4;
                            if (*(uint8_t *)&local_108[16] == 1) {
                                *(uint32_u *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 16) = *(uint32_u *)local_14c;
                            }
                            *(uint8_t *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 20) = v17;
                            v22 = 0;
                        } else {
                            *(uint32_u *)&local_14c[8] = v3;
                            for (;;) {
                                v23 = (void *)a1->f0x28_64;
                                v24 = a1->f0x20_32;
                                *(ptr_u *)&local_14c[12] = v23;
                                if (v24 == 0) {
                                    v25 = 0;
                                    v26 = 0;
                                } else {
                                    v27 = v24 - 1;
                                    v28 = *(uint32_u *)local_14c & 0xfffffff;
                                    v29 = v28 == 0xfffffff;
                                    v30 = v29 ? 0xffffffff : v28;
                                    v31 = (uint8_t)v30 & 0x7f;
                                    v32 = (v30 >> 7) & v27;
                                    for (;;) {
                                        v33 = ((char *)(v23)) + (uint64_t)v32 * 528;
                                        v34 = *(uint128_t *)v33;
                                        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v35 != 0) {
                                            v36 = (uint16_t)v35;
                                            do {
                                                v37 = ctz32(v36);
                                                v38 = *(uint32_u *)(((char *)(v33)) + 16 + (v37 << 5)) & 0xfffffff;
                                                if ((uint8_t)(v38 != 0xfffffff ? (uint32_t)((v28 == v38) & (v28 != 0xfffffff)) : (uint32_t)v29) != 1) goto continue_142296264;
                                                v39 = v24 << 4;
                                                v40 = v37 | (v32 << 4);
                                                if (v40 == v39) {
                                                    v41 = v39;
                                                    a1 = ((struct class_14619bb80 *)(*(ptr_u *)&local_12c[12]));
                                                    v3 = *(uint32_u *)&local_14c[8];
                                                    v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                    v42 = v41 >> 4;
                                                    v43 = v41 & 0xf;
                                                    goto break_b109;
                                                }
                                                v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                a1 = ((struct class_14619bb80 *)(*(ptr_u *)&local_12c[12]));
                                                v44 = *(ptr_u *)&local_14c[12];
                                                v3 = *(uint32_u *)&local_14c[8];
                                                v45 = v40;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v45 >> 4) * 528 + (v45 & 0xf)))) goto continue_14229684d;
                                                    v46 = v45;
                                                    v42 = v46 >> 4;
                                                    v43 = v46 & 0xf;
                                                    goto break_b109;
                                                continue_14229684d:
                                                    v47 = v45 + 1;
                                                    v45 = v47;
                                                } while (v39 != v45);
                                                v48 = v39;
                                                v42 = v48 >> 4;
                                                v43 = v48 & 0xf;
                                                goto break_b109;
                                            continue_142296264:
                                                v49 = (v36 - 1) & v36;
                                                v36 = v49;
                                            } while (v36 != 0);
                                        }
                                        v50 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                        if (v50 != 0) break;
                                        v32 = (v32 + 1) & v27;
                                        v23 = *(ptr_u *)&local_14c[12];
                                    }
                                    a1 = ((struct class_14619bb80 *)(*(ptr_u *)&local_12c[12]));
                                    v3 = *(uint32_u *)&local_14c[8];
                                    v51 = a1->f0x24_32;
                                    if (v51 != v24 * 1392 / 100) {
                                        v52 = ctz32(v50);
                                        *(uint8_t *)(((char *)(v33)) + v52) = v31;
                                        a1->f0x24_32 = a1->f0x24_32 + 1;
                                        v53 = (v32 << 4) | v52;
                                        v54 = (void *)a1->f0x28_64;
                                        v55 = a1->f0x20_32 << 4;
                                        if (v53 != v55) {
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                            v56 = v53;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v56 >> 4) * 528 + (v56 & 0xf)))) break;
                                                v57 = v56 + 1;
                                                if (v55 == v57) {
                                                    v56 = v55;
                                                    break;
                                                }
                                                v56 = v57;
                                            }
                                        } else {
                                            v56 = v53;
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                        }
                                        v58 = *(uint32_u *)local_14c;
                                        v59 = v56 & 0xf;
                                        *(ptr_u *)&local_14c[12] = v54;
                                        v42 = v56 >> 4;
                                        v60 = (v59 << 5) + (v42 * 528 + (uint64_t)v54);
                                        *(uint32_u *)(v60 + 16) = v58;
                                        *(uint128_u *)(v60 + 24) = 0;
                                        *(uint32_u *)(v60 + 40) = 0xfffffff;
                                        v43 = v59;
                                        break;
                                    }
                                    v25 = v51;
                                    v26 = v24;
                                }
                                v61 = v25 << 1;
                                v62 = mulhi_u64((uint64_t)(v61 < 17 ? 16 : v61) * 100 + 86, 0x2f149902f149903) - 1;
                                v63 = (v62 >> 1) | v62;
                                v64 = (v63 >> 2) | v63;
                                v65 = (v64 >> 4) | v64;
                                v66 = (v65 >> 8) | v65;
                                v67 = ((v66 >> 16) | v66) + 1;
                                v68 = (v67 >> 4) * 528;
                                v69 = sub_144d9c140(16, v68);
                                a1->f0x28_64 = v69;
                                a1->f0x20_32 = (uint32_t)(v67 >> 4);
                                v70 = 0;
                                do {
                                    *(uint64_u *)(v69 + v70) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v69 + v70))) + 8) = 0x8080808080808080;
                                    v70 = v70 + 528;
                                } while (v68 != v70);
                                if (v26 != 0) {
                                    v71 = *(ptr_u *)&local_14c[12];
                                    *(ptr_u *)&local_108[80] = ((char *)(v71)) + (uint64_t)v26 * 528;
                                    do {
                                        *(ptr_u *)&local_108[96] = v71;
                                        *(ptr_u *)&local_108[88] = ((char *)(v71)) + 16;
                                        v72 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v71)) + v72))) goto continue_b32;
                                            v73 = *(ptr_u *)&local_108[88];
                                            *(uint64_u *)&local_108[120] = v72;
                                            v74 = ((char *)(v73)) + (v72 << 5);
                                            v75 = ((char *)(v74)) + 8;
                                            v76 = *(uint32_u *)v74;
                                            *(ptr_u *)&local_108[104] = v75;
                                            v77 = v76 & 0xfffffff;
                                            v78 = a1->f0x20_32;
                                            v79 = v77 == 0xfffffff ? 0xffffffff : v77;
                                            *(uint32_u *)&local_12c[24] = ((uint64_t)v79 & 0xffffffffffffff00) | ((uint8_t)v79 & 0x7f);
                                            v80 = ((char *)(v74)) + 12;
                                            *(ptr_u *)&local_108[32] = v80;
                                            *(ptr_u *)&local_108[112] = ((char *)(v74)) + 24;
                                            v81 = (v78 - 1) & (v79 >> 7);
                                            v82 = v78;
                                            do {
                                                v83 = a1->f0x28_64 + (uint64_t)v81 * 528;
                                                v84 = *(uint128_t *)v83;
                                                v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                                if (v85 == 0) {
                                                    v86 = v85;
                                                    goto continue_b93;
                                                }
                                                v87 = *(uint32_u *)&local_12c[24];
                                                v88 = ctz32(v85);
                                                *(uint32_u *)&local_12c[28] = v85;
                                                *(uint8_t *)(v83 + v88) = v87;
                                                v89 = (void *)(v83 + (v88 << 5));
                                                *(uint32_u *)(((char *)(v89)) + 16) = *(uint32_u *)v74;
                                                v90 = ((char *)(v89)) + 24;
                                                *(uint128_u *)v90 = 0;
                                                v91 = *(uint32_u *)v80;
                                                v92 = *(uint32_u *)v75;
                                                if ((((v92 & 0xfffffff) == 0) & (v91 != 0)) != 1) {
                                                    *(uint32_u *)v90 = v92;
                                                    *(uint32_u *)(((char *)(v89)) + 28) = v91;
                                                    *(uint32_u *)v80 = 0;
                                                    v93 = ((char *)(v74)) + 16;
                                                    *(uint64_u *)(((char *)(v89)) + 32) = *(uint64_u *)v93;
                                                    v94 = *(ptr_u *)&local_108[104];
                                                    *(uint64_u *)v93 = 0;
                                                } else {
                                                    if (v91 < 14) {
                                                        v95 = 1;
                                                    } else {
                                                        v96 = mulhi_u64((uint64_t)v91 * 100 + 86, 0x2f149902f149903) - 1;
                                                        v97 = (v96 >> 1) | v96;
                                                        v98 = (v97 >> 2) | v97;
                                                        v99 = (v98 >> 4) | v98;
                                                        v100 = (v99 >> 8) | v99;
                                                        v101 = (v100 >> 16) | v100;
                                                        v95 = (((v101 >> 32) | v101) + 1) >> 4;
                                                    }
                                                    v102 = v95;
                                                    v103 = (v102 << 4) + (v102 << 6);
                                                    v104 = sub_144d9c140(16, v103);
                                                    v105 = ((char *)(v89)) + 32;
                                                    *(uint64_u *)v105 = v104;
                                                    if (v104 == 0) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v90 = v95;
                                                    v106 = 0;
                                                    do {
                                                        *(uint64_u *)(v104 + v106) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v104 + v106))) + 8) = 0x8080808080808080;
                                                        v106 = v106 + 80;
                                                    } while (v103 != v106);
                                                    v107 = *(uint32_u *)v75;
                                                    a1 = ((struct class_14619bb80 *)(*(ptr_u *)&local_12c[12]));
                                                    v71 = *(ptr_u *)&local_108[96];
                                                    if (v107 != 0) {
                                                        v108 = *(ptr_u *)(((char *)(v74)) + 16);
                                                        v109 = v108;
                                                        do {
                                                            v110 = 0;
                                                            do {
                                                                v111 = ((char *)(v109)) + v110;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v111)) goto continue_b50;
                                                                v112 = (uint64_t)v109 + (v110 << 2) + 16;
                                                                v113 = *(uint32_u *)v112;
                                                                v114 = *(ptr_u *)v105;
                                                                v115 = *(uint32_u *)v90 - 1;
                                                                v116 = (v113 >> 7) & v115;
                                                                v117 = v116 * 80;
                                                                v118 = v116;
                                                                for (;;) {
                                                                    v119 = ((char *)(v114)) + v117;
                                                                    v120 = *(uint128_t *)v119;
                                                                    v121 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                                                                    if (v121 != 0) break;
                                                                    v118 = ((uint32_t)v118 + 1) & v115;
                                                                    v117 = v118 * 80;
                                                                }
                                                                v122 = ctz32(v121);
                                                                *(uint8_t *)(((char *)(v119)) + v122) = (uint8_t)v113 & 0x7f;
                                                                *(uint32_u *)(((char *)(v119)) + (v122 << 2) + 16) = *(uint32_u *)v112;
                                                                *(uint8_t *)v111 = 128;
                                                            continue_b50:
                                                                v110 = v110 + 1;
                                                            } while (v110 != 16);
                                                            v109 = ((char *)(v109)) + 80;
                                                        } while ((uint64_t)v109 != (uint64_t)v107 * 80 + (uint64_t)v108);
                                                    }
                                                    v94 = *(ptr_u *)&local_108[32];
                                                    *(uint32_u *)(((char *)(v89)) + 28) = *(uint32_u *)v94;
                                                }
                                                *(uint32_u *)v94 = 0;
                                                v123 = *(ptr_u *)&local_108[112];
                                                sub_1451fb610(((char *)(v89)) + 40, v123);
                                                v72 = *(uint64_u *)&local_108[120];
                                                *(uint8_t *)(((char *)(v71)) + v72) = 128;
                                                sub_144fefc30(v123);
                                                v124 = ((char *)(v74)) + 16;
                                                v125 = *(ptr_u *)v124;
                                                v126 = *(uint32_u *)v75;
                                                if (v126 != 0) {
                                                    v127 = 0;
                                                    do {
                                                        v128 = ((char *)(v125)) + v127;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                                            *(uint8_t *)v128 = 128;
                                                        }
                                                        v129 = ((char *)(v128)) + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                                            *(uint8_t *)v129 = 128;
                                                        }
                                                        v130 = ((char *)(v128)) + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                                            *(uint8_t *)v130 = 128;
                                                        }
                                                        v131 = ((char *)(v128)) + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                                            *(uint8_t *)v131 = 128;
                                                        }
                                                        v132 = ((char *)(v128)) + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                                            *(uint8_t *)v132 = 128;
                                                        }
                                                        v133 = ((char *)(v128)) + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                                            *(uint8_t *)v133 = 128;
                                                        }
                                                        v134 = ((char *)(v128)) + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                                            *(uint8_t *)v134 = 128;
                                                        }
                                                        v135 = ((char *)(v128)) + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                            *(uint8_t *)v135 = 128;
                                                        }
                                                        v136 = ((char *)(v128)) + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                                            *(uint8_t *)v136 = 128;
                                                        }
                                                        v137 = ((char *)(v128)) + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                            *(uint8_t *)v137 = 128;
                                                        }
                                                        v138 = ((char *)(v128)) + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                            *(uint8_t *)v138 = 128;
                                                        }
                                                        v139 = ((char *)(v128)) + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                            *(uint8_t *)v139 = 128;
                                                        }
                                                        v140 = ((char *)(v128)) + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                            *(uint8_t *)v140 = 128;
                                                        }
                                                        v141 = ((char *)(v128)) + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                            *(uint8_t *)v141 = 128;
                                                        }
                                                        v142 = ((char *)(v128)) + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                            *(uint8_t *)v142 = 128;
                                                        }
                                                        v143 = ((char *)(v128)) + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                                            *(uint8_t *)v143 = 128;
                                                        }
                                                        v127 = v127 + 80;
                                                    } while (((uint64_t)v126 << 4) + ((uint64_t)v126 << 6) != v127);
                                                    v125 = *(ptr_u *)v124;
                                                }
                                                *(uint32_u *)*(uint64_u *)&local_108[32] = 0;
                                                if (v125 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v125)));
                                                }
                                                *(uint32_u *)v75 = 0;
                                                *(uint64_u *)v124 = 0;
                                                v82 = a1->f0x20_32;
                                                v86 = *(uint32_u *)&local_12c[28];
                                            continue_b93:
                                                v81 = (v81 + 1) & (uint32_t)(v82 - 1);
                                            } while (v86 == 0);
                                        continue_b32:
                                            v72 = v72 + 1;
                                        } while (v72 != 16);
                                        v71 = ((char *)(v71)) + 528;
                                    } while ((uint64_t)v71 != *(uint64_u *)&local_108[80]);
                                }
                                v144 = *(uint64_u *)&local_14c[12];
                                if (v144 != 0) {
                                    sub_144d9c130(v144);
                                }
                            }
                        break_b109:
                            v145 = (v43 << 5) + (v42 * 528 + *(uint64_u *)&local_14c[12]);
                            v146 = *(uint32_u *)(v145 + 28);
                            *(uint32_u *)local_12c = *(uint32_u *)(a5 + 4);
                            sub_1406d25e0(((struct s_14016dd30_0 *)(v145 + 24)), ((struct s_1400155c0_1 *)(local_108)), local_12c);
                            if (*(uint8_t *)&local_108[16] == 1) {
                                v147 = *(uint32_u *)&local_108[12];
                                *(uint32_u *)((uint64_t)(v147 >> 4) * 80 + *(uint64_u *)local_108 + ((uint64_t)(v147 & 0xf) << 2) + 16) = *(uint32_u *)local_12c;
                            }
                            if (v146 == 0) {
                                v22 = ((uint64_t)v146 & 0xffffffffffffff00) | 1;
                                if (a1->f0x49_8 == 1) {
                                    sub_144fefc40(((void *)(v145 + 40)), *(uint32_u *)local_14c, (__clobbered_r8 & 0xffffffffffff0000) | 10);
                                }
                            } else {
                                v22 = 0;
                            }
                            v15 = *(uint64_u *)&local_14c[20];
                        }
                        v148 = *(uint32_u *)&local_14c[4];
                        v149 = *(uint32_u *)local_14c;
                        v150 = a5;
                        *(uint32_u *)&local_14c[4] = ((uint64_t)v148 & 0xffffffffffffff00) | ((uint8_t)v148 & local_14d);
                        VCALL(a1, 15)(a1, v15, v149, v22, v150);
                        v11 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_108[24]));
                        a2 = *(ptr_u *)&local_108[64];
                        v3 = v3 + 1;
                        v5 = *(ptr_u *)&local_108[56];
                        v4 = (uint32_t)(uint64_t)v11;
                        goto continue_b118;
                    }
                    v11 = (struct s_142296000_32 *)(uint64_t)v4;
                }
                v4 = (uint32_t)(uint64_t)v11;
            } else {
                *(uint32_u *)&local_14c[4] = 0;
                v11 = (struct s_142296000_32 *)(uint64_t)v9;
            }
        continue_b118:
            a2 = ((char *)(a2)) + 8;
        } while ((uint64_t)a2 != *(uint64_u *)&local_108[72]);
        v151 = (void *)(*(uint64_u *)&local_108[40] + 13);
        if (v1->f0xd_8 == 0) {
            if ((*(uint8_t *)&local_14c[4] & 1) != 0) {
                v152 = v1->f0xc_8;
                v153 = 2;
                goto L_b144;
            }
        } else {
            *(ptr_u *)local_88 = v5;
            *(uint32_u *)&local_88[8] = v3;
            v11 = (struct s_142296000_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
            if ((*(uint8_t *)&local_14c[4] & 1) != 0) {
                if ((uint8_t)(uint64_t)v11 == 0) goto L_b132;
                v152 = v1->f0xc_8;
                v153 = 2;
                goto L_b144;
            }
        }
        if (a1->f0x48_8 == 1) {
            v154 = (void *)sub_144d9eda0();
            *(ptr_u *)local_78 = v5;
            *(uint32_u *)&local_78[8] = v3;
            ((void (*)(FD_ANYARGS))sub_140004ce0)(v154, local_78, 10, 0,   &v11);
        }
        if (*(uint8_t *)v151 == 0) {
            v1->f0xd_8 = 1;
            v152 = v1->f0xc_8;
        } else {
            v155 = v1->f0xc_8 + 1;
            v1->f0xc_8 = v155;
            v152 = v155;
        }
        v153 = 0;
        goto L_b144;
    }
    if (v1->f0xd_8 != 1) {
        v5 = NULL;
        v152 = v1->f0xc_8;
        v153 = 2;
        goto L_b144;
    }
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    v11 = (struct s_142296000_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
    if ((uint8_t)(uint64_t)v11 != 0) {
        v5 = NULL;
        v152 = v1->f0xc_8;
        v153 = 2;
        goto L_b144;
    }
    v151 = ((char *)((void *)v1)) + 13;
    v5 = NULL;
L_b132:
    if (*(uint8_t *)v151 != 1) {
        v1->f0xd_8 = 1;
        v152 = v1->f0xc_8;
        v153 = 1;
    } else {
        v156 = v1->f0xc_8 + 1;
        v1->f0xc_8 = v156;
        v152 = v156;
        v153 = 1;
    }
L_b144:
    v1->f0x8_32 = v152 < 180 ? v153 : 2;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}

struct class_14619bb80 *class_14619bb80::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14619bb80_vtbl *)((void *)&g_14619bb80));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    sub_14228a8c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619bb80_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v3 = this->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14619b640 *class_14619b640::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14619b640_vtbl *)((void *)&g_14619b640));
    sub_14228a730(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)));
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->vt = ((struct class_14619b640_vtbl *)((void *)&g_14619b6d0));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 48)));
    v2 = this->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_64 = 0;
    sub_14228a8c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619b640_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v4 = this->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14619b6d0::vf1(struct s_142286090_2 *a2, struct s_1400bf940_32 *a3)
{
    void *v1;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_142297c90(((uint64_t)(local_38)), a2, a3->f0x58_32);
    v1 = *(ptr_u *)&local_38[8];
    sub_142297cb0(this, v1, *(uint32_u *)&local_38[4], a2, ((uint64_t)(a3)));
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void class_14619b6d0::vf2(uint64_t a2, struct s_1400bf940_32 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[16];
    uint8_t local_38[12];

    *(uint128_t *)local_48 = 0;
    sub_142297c70(((uint64_t)(local_48)), a2, a3->f0x58_32);
    v1 = *(uint32_u *)&local_48[4];
    sub_142287d90(this->f0x10_32, ((void *)(this->f0x18_64)), ((void *)(a2)), v1);
    v2 = *(uint64_u *)&local_48[8];
    *(uint64_u *)local_38 = v2;
    *(uint32_u *)&local_38[8] = v1;
    sub_142287dc0(this, local_38, ((void *)(a2)), ((struct s_142287dc0_3 *)(a3)));
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void class_14619b6d0::vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4)
{
    sub_142296ea0(this, a2, a3, a4); return;
}

int8_t class_14619b640::vf9(struct s_142286090_2 *a2, struct s_1400bf940_32 *a3)
{
    return sub_142286090(a3->f0x58_32, ((uint64_t)(((char *)((void *)this)) + 80)), a2, a3);
}

int32_t class_14619b640::vf10(uint64_t a2, struct s_1400bf940_32 *a3)
{
    return sub_1422852a0(a3->f0x58_32, ((struct s_1400262f0_0 *)(((char *)((void *)this)) + 80)), a2, ((struct s_1422852a0_3 *)(a3)));
}

void *class_14619b640__vf11(uint64_t a1, void *a2, uint64_t a3)
{
    struct s_142296dd0_32 *v1;
    uint32_t v2;
    uint32_t local_c;

    local_c = 0x3fffff;
    v1 = (struct s_142296dd0_32 *)sub_1400bf810(a3, &local_c, 0);
    if (v1 == NULL || (v1->f0x84_8 & 3) == 0) {
        v2 = 0x3fffff;
    } else {
        v2 = local_c;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

void class_14619b640__vf15(uint64_t a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t local_c;

    if (a4 != 0) {
        local_c = 0x3fffff;
        sub_1400bf810(a2, &local_c, 0);
        sub_14261eff0(local_c);
    }
    return;
}

void class_14619b640__vf16(uint64_t a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t local_c;

    if (a4 != 0) {
        local_c = 0x3fffff;
        sub_1400bf810(a2, &local_c, 0);
        sub_14261f020(local_c);
    }
    return;
}

void sub_142296ea0(struct class_14619b6d0 *a1, struct s_142296ea0_1 *a2, void *a3, uint64_t a4)
{
    uint16_t v1;
    uint64_t v2, v12, v13, v15, v18, v19, v25, v31, v32, v33, v34, v35, v42, v43, v48, v49, v51, v52,
        v57, v62, v81, v85, v87, v92, v93, v94, v95, v96, v103, v104, v109, v110, v112, v113, v118, v120,
        v123, v156, v160, v161, v162, v163, v180;
    uint32_t v3, v5, v6, v7, v8, v9, v14, v16, v23, v27, v28, v29, v30, v36, v37, v38, v39, v40, v41,
        v46, v47, v50, v55, v56, v58, v60, v61, v65, v66, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v86, v88, v89, v90, v91, v97, v98, v99, v100, v101, v102, v107, v108, v111, v116, v117,
        v119, v121, v122, v126, v127, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v143, v145, v146, v147, v148, v149, v151, v152, v153, v154, v157, v159;
    void *v4, *v17, *v22, *v24, *v26, *v44, *v53, *v59, *v63, *v67, *v80, *v82, *v105, *v114, *v124, *v128,
        *v144, *v150, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175,
        *v176, *v177, *v178, *v179, *v181, *v182, *v183, *v184, *v185, *v186, *v187, *v188, *v189, *v190,
        *v191, *v192, *v193, *v194, *v195, *v196;
    bool v10, v11, v141, v142;
    struct class_14619b6d0 *v20;
    struct s_142296ea0_32 *v21;
    uint128_t v45, v54, v68, v106, v115, v129;
    uint8_t v64, v125;
    struct class_14619b6d0 *v83;
    struct s_142296ea0_33 *v84;
    struct class_14619b6d0 *v155;
    struct s_142287dc0_3 *v158;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[80];
    uint8_t local_c8[16];
    uint8_t local_b0[16];
    uint8_t local_a0[24];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[12];

    *(ptr_u *)&local_118[72] = a2;
    *(ptr_u *)&local_118[16] = a1;
    *(uint64_u *)&local_118[48] = a4;
    *(ptr_u *)&local_118[32] = a3;
    *(uint128_t *)local_118 = 0;
    *(uint128_t *)local_128 = 0;
    v1 = a2->f0x8_16;
    v2 = (int32_t)a1->f0x8_32;
    v3 = *(uint32_u *)(((char *)(a3)) + 92);
    v4 = ((char *)(a3)) + (v2 << 2);
    v5 = *(uint32_u *)(((char *)(v4)) + 16);
    v6 = *(uint32_u *)(((char *)(a3)) + 108) / 1000;
    v7 = v1 < v6 ? (uint32_t)v1 : v6;
    v8 = *(uint32_u *)(((char *)(v4)) + 40) + v7;
    v9 = v1 < v8 ? (uint32_t)v1 : v8;
    v10 = v3 < v7;
    *(uint32_u *)&local_118[60] = v9;
    v11 = v5 < v9;
    if (v11 || v10) {
        *(uint64_u *)&local_118[64] = v7;
        v12 = (v2 & 0xffffffffffffff00) | (uint8_t)v10;
        v13 = v3;
        v14 = v5;
        v15 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v11;
        v16 = v7;
        do {
            if (((uint8_t)v12 & 1) != 0) {
                if ((uint32_t)v13 < v14) {
                    v17 = *(ptr_u *)&local_118[72];
                    *(uint32_u *)&local_118[24] = v14;
                    v18 = *(uint64_u *)&local_118[32];
                    *(uint32_u *)&local_118[28] = v13;
                    v19 = (uint64_t)(uint32_t)v13 * 496 + *(uint64_u *)v17;
                    v20 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_118[16]));
                    if ((uint8_t)v20->vt->vf10(v20, v19, v18, v13)   != 0) {
                        v21 = ((struct s_1400bf940_32 *)(*(ptr_u *)&local_118[32]));
                        *(uint128_t *)local_138 = 0;
                        *(uint64_u *)&local_a0[16] = v19;
                        sub_142297c70(((uint64_t)(local_138)), v19, v21->f0x58_32);
                        v22 = *(ptr_u *)&local_138[8];
                        v23 = *(uint32_u *)&local_138[4];
                        if (v23 == 0) {
                            v24 = v22;
                            v22 = ((char *)(v22)) + ((uint64_t)v23 << 3);
                        } else {
                            v25 = *(uint32_u *)local_118;
                            v26 = *(ptr_u *)&local_118[8];
                            v27 = v23;
                            v24 = v22;
                            do {
                                v28 = (uint32_t)v25 << 4;
                                if (v28 == 0) {
                                    v29 = 0;
                                } else {
                                    v29 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                                        v30 = v29 + 1;
                                        if (v28 == v30) {
                                            v29 = v28;
                                            break;
                                        }
                                        v29 = v30;
                                    }
                                }
                                v31 = (uint64_t)v28 * 9;
                                v32 = (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3);
                                if (v32 == v31) goto continue_b47;
                                v33 = *(uint64_u *)v22;
                                v34 = v31 + 16;
                                v35 = v32 + 16;
                                while (*(uint64_u *)(((char *)(v26)) + v35) != v33) {
                                    if (v29 == v28) {
                                        v36 = v28;
                                        goto continue_b24;
                                    }
                                    v36 = v29 + 1;
                                    for (;;) {
                                        if (v36 >= v28) {
                                            if (v36 == v28) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v36 >> 4) * 144 + (v36 & 0xf)))) goto continue_b24;
                                        v36 = v36 + 1;
                                    }
                                    v36 = v28;
                                continue_b24:
                                    v35 = (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3) + 16;
                                    if (v35 == v34) goto continue_b47;
                                    v29 = v36;
                                }
                                if (v35 == v34) goto continue_b47;
                                if (v29 == v28) {
                                    v37 = v28;
                                } else {
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                                            v37 = v29;
                                            goto L_b32;
                                        }
                                        v38 = v29 + 1;
                                        v29 = v38;
                                    } while (v28 != v29);
                                    v37 = v28;
                                }
                            L_b32:
                                *(ptr_u *)&local_118[40] = v22;
                                v39 = v37 >> 4;
                                v40 = v39;
                                v41 = v37 & 0xf;
                                for (;;) {
                                    v42 = v39;
                                    v43 = v42 * 144;
                                    v44 = ((char *)(v26)) + v43;
                                    v45 = *(uint128_t *)v44;
                                    v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                    v47 = v46 == 0 ? 16 : ctz32(v46);
                                    if (v39 != v40) {
                                        if (v47 == 0) break;
                                        v48 = 0;
                                        for (;;) {
                                            v49 = (uint64_t)v44 + (v48 << 3) + 16;
                                            v50 = (*(uint32_u *)v49 >> 7) & (uint32_t)(v25 - 1);
                                            if (v40 - v50 + (v40 < v50 ? (uint32_t)v25 : 0) <= (v39 < v50 ? (uint32_t)v25 : 0) + (v39 - v50)) break;
                                            v48 = v48 + 1;
                                            if (v47 == v48) {
                                                v51 = v47;
                                                v22 = *(ptr_u *)&local_118[40];
                                                goto L_b44;
                                            }
                                        }
                                        v52 = v41;
                                        v22 = *(ptr_u *)&local_118[40];
                                        v53 = ((char *)(v26)) + (uint64_t)v40 * 144;
                                        *(uint8_t *)(((char *)(v53)) + v52) = *(uint8_t *)(((char *)(v44)) + v48);
                                        *(uint64_u *)(((char *)(v53)) + (v52 << 3) + 16) = *(uint64_u *)v49;
                                        v26 = *(ptr_u *)&local_118[8];
                                        v44 = ((char *)(v26)) + v43;
                                        v54 = *(uint128_t *)v44;
                                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                        v51 = v55 == 0 ? 16 : ctz32(v55);
                                    } else {
                                        v51 = v47;
                                        v48 = v41;
                                    }
                                    v56 = v51 - 1;
                                    if (v56 != (uint32_t)v48) {
                                        v57 = (uint32_t)v48;
                                        *(uint8_t *)(((char *)(v44)) + v57) = *(uint8_t *)(((char *)(v44)) + v56);
                                        *(uint64_u *)(((char *)(v44)) + (v57 << 3) + 16) = *(uint64_u *)(((char *)(v44)) + ((uint64_t)v56 << 3) + 16);
                                        v26 = *(ptr_u *)&local_118[8];
                                        v40 = v42;
                                        v41 = v56;
                                    } else {
                                        v40 = v42;
                                        v41 = v48;
                                    }
                                L_b44:
                                    if ((uint32_t)v51 != 16) break;
                                    v58 = *(uint32_u *)local_118;
                                    v39 = (v39 + 1) & (v58 - 1);
                                    v25 = v58;
                                }
                                *(uint8_t *)(((char *)(v26)) + (uint64_t)v40 * 144 + v41) = 128;
                                *(uint32_u *)&local_118[4] = *(uint32_u *)&local_118[4] - 1;
                                v27 = *(uint32_u *)&local_138[4];
                                v24 = *(ptr_u *)&local_138[8];
                                v25 = *(uint32_u *)local_118;
                                v26 = *(ptr_u *)&local_118[8];
                            continue_b47:
                                v22 = ((char *)(v22)) + 8;
                            } while ((uint64_t)v22 != (uint64_t)v24 + ((uint64_t)v27 << 3));
                        }
                        if (v24 != v22) {
                            v59 = v24;
                            for (;;) {
                            continue_b96:
                                v60 = *(uint32_u *)local_128;
                                if (v60 == 0) {
                                    v61 = 0;
                                    sub_141c72780(((struct s_1400598b0_0 *)(local_128)), v61 << 1);
                                } else {
                                    v62 = *(uint64_u *)v59;
                                    v63 = *(ptr_u *)&local_128[8];
                                    v64 = (uint8_t)v62 & 0x7f;
                                    v65 = (uint32_t)v62 >> 7;
                                    for (;;) {
                                        v66 = v65 & (v60 - 1);
                                        v67 = ((char *)(v63)) + (uint64_t)v66 * 144;
                                        v68 = *(uint128_t *)v67;
                                        v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v69 != 0) {
                                            v70 = (uint16_t)v69;
                                            for (;;) {
                                                if (*(uint64_u *)(((char *)(v67)) + ((uint64_t)ctz32(v70) << 3) + 16) == v62) goto break_b111;
                                                v71 = (v70 - 1) & v70;
                                                if (v71 == 0) break;
                                                v70 = v71;
                                            }
                                        }
                                        v72 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                                        if (v72 == 0) goto continue_1422975f2;
                                        v73 = *(uint32_u *)&local_128[4];
                                        if (v73 == v60 * 1392 / 100) {
                                            v74 = v73;
                                            sub_141c72780(((struct s_1400598b0_0 *)(local_128)), v74 << 1);
                                            goto continue_b96;
                                        }
                                        v75 = ctz32(v72);
                                        v76 = v60 << 4;
                                        v77 = (v66 << 4) | v75;
                                        *(uint8_t *)(((char *)(v67)) + v75) = v64;
                                        *(uint32_u *)&local_128[4] = v73 + 1;
                                        if (v77 == v76) {
                                            v78 = v77;
                                        } else {
                                            v78 = v77;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v63)) + (uint64_t)(v78 >> 4) * 144 + (v78 & 0xf)))) break;
                                                v79 = v78 + 1;
                                                if (v76 == v79) {
                                                    v78 = v76;
                                                    break;
                                                }
                                                v78 = v79;
                                            }
                                        }
                                        *(uint64_u *)(((char *)(v63)) + (uint64_t)(v78 >> 4) * 144 + ((uint64_t)(v78 & 0xf) << 3) + 16) = *(uint64_u *)v59;
                                        break;
                                    continue_1422975f2:
                                        v65 = v66 + 1;
                                    }
                                break_b111:
                                    v59 = ((char *)(v59)) + 8;
                                    if (v59 == v22) break;
                                }
                            }
                        }
                        if (v24 != NULL) {
                            sub_144d9c130(((uint64_t)(v24)));
                        }
                        v19 = *(uint64_u *)&local_a0[16];
                    }
                    ((void (*)(FD_ANYARGS))sub_14227f0b0)(*(uint64_u *)&local_118[16], v19,   &v15);
                    v13 = *(uint32_u *)&local_118[28] + 1;
                    v16 = *(uint64_u *)&local_118[64];
                    v12 = __clobbered_rcx;
                    v14 = *(uint32_u *)&local_118[24];
                    goto continue_b145;
                }
            }
            if (((uint8_t)v15 & 1) == 0) goto continue_b145;
            v80 = *(ptr_u *)&local_118[72];
            *(uint32_u *)&local_118[24] = v14;
            v81 = *(uint64_u *)&local_118[32];
            *(uint32_u *)&local_118[28] = v13;
            v82 = (void *)((uint64_t)v14 * 496 + *(uint64_u *)v80);
            v83 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_118[16]));
            v15 = v83->vt->vf9(v83, v82, v81, v13);
            if ((uint8_t)v15 == 0) {
                v12 = __clobbered_rcx;
            } else {
                v84 = ((struct s_1400bf940_32 *)(*(ptr_u *)&local_118[32]));
                *(uint128_t *)local_138 = 0;
                ((void (*)(FD_ANYARGS))sub_142297c90)(local_138, v82, v84->f0x58_32,   &v15);
                v85 = *(uint64_u *)&local_138[8];
                v86 = *(uint32_u *)&local_138[4];
                if (v86 == 0) {
                    v12 = v85;
                    v85 = v85 + ((uint64_t)v86 << 3);
                } else {
                    v87 = *(uint32_u *)local_128;
                    v15 = *(uint64_u *)&local_128[8];
                    v88 = v86;
                    v12 = v85;
                    do {
                        v89 = (uint32_t)v87 << 4;
                        if (v89 == 0) {
                            v90 = 0;
                        } else {
                            v90 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v90 & 0xf) + ((uint64_t)(v90 >> 4) * 144 + v15)))) break;
                                v91 = v90 + 1;
                                if (v89 == v91) {
                                    v90 = v89;
                                    break;
                                }
                                v90 = v91;
                            }
                        }
                        v92 = (uint64_t)v89 * 9;
                        v93 = (uint64_t)(v90 >> 4) * 144 + ((uint64_t)(v90 & 0xf) << 3);
                        if (v93 == v92) goto continue_b91;
                        v94 = *(uint64_u *)v85;
                        v95 = v92 + 16;
                        v96 = v93 + 16;
                        while (*(uint64_u *)(v15 + v96) != v94) {
                            if (v90 == v89) {
                                v97 = v89;
                                goto continue_b68;
                            }
                            v97 = v90 + 1;
                            for (;;) {
                                if (v97 >= v89) {
                                    if (v97 == v89) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)((v97 & 0xf) + ((uint64_t)(v97 >> 4) * 144 + v15)))) goto continue_b68;
                                v97 = v97 + 1;
                            }
                            v97 = v89;
                        continue_b68:
                            v96 = (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3) + 16;
                            if (v96 == v95) goto continue_b91;
                            v90 = v97;
                        }
                        if (v96 == v95) goto continue_b91;
                        if (v90 == v89) {
                            v98 = v89;
                        } else {
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v90 & 0xf) + ((uint64_t)(v90 >> 4) * 144 + v15)))) {
                                    v98 = v90;
                                    goto L_b76;
                                }
                                v99 = v90 + 1;
                                v90 = v99;
                            } while (v89 != v90);
                            v98 = v89;
                        }
                    L_b76:
                        *(uint64_u *)&local_118[40] = v85;
                        v100 = v98 >> 4;
                        v101 = v100;
                        v102 = v98 & 0xf;
                        for (;;) {
                            v103 = v100;
                            v104 = v103 * 144;
                            v105 = (void *)(v15 + v104);
                            v106 = *(uint128_t *)v105;
                            v107 = movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0));
                            v108 = v107 == 0 ? 16 : ctz32(v107);
                            if (v100 != v101) {
                                if (v108 == 0) break;
                                v109 = 0;
                                for (;;) {
                                    v110 = (uint64_t)v105 + (v109 << 3) + 16;
                                    v111 = (*(uint32_u *)v110 >> 7) & (uint32_t)(v87 - 1);
                                    if ((v101 < v111 ? (uint32_t)v87 : 0) + (v101 - v111) <= (v100 < v111 ? (uint32_t)v87 : 0) + (v100 - v111)) break;
                                    v109 = v109 + 1;
                                    if (v108 == v109) {
                                        v112 = v108;
                                        v85 = *(uint64_u *)&local_118[40];
                                        goto L_b88;
                                    }
                                }
                                v113 = v102;
                                v85 = *(uint64_u *)&local_118[40];
                                v114 = (void *)(v15 + (uint64_t)v101 * 144);
                                *(uint8_t *)(((char *)(v114)) + v113) = *(uint8_t *)(((char *)(v105)) + v109);
                                *(uint64_u *)(((char *)(v114)) + (v113 << 3) + 16) = *(uint64_u *)v110;
                                v15 = *(uint64_u *)&local_128[8];
                                v105 = (void *)(v15 + v104);
                                v115 = *(uint128_t *)v105;
                                v116 = movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0));
                                v112 = v116 == 0 ? 16 : ctz32(v116);
                            } else {
                                v112 = v108;
                                v109 = v102;
                            }
                            v117 = v112 - 1;
                            if (v117 != (uint32_t)v109) {
                                v118 = (uint32_t)v109;
                                *(uint8_t *)(((char *)(v105)) + v118) = *(uint8_t *)(((char *)(v105)) + v117);
                                *(uint64_u *)(((char *)(v105)) + (v118 << 3) + 16) = *(uint64_u *)(((char *)(v105)) + ((uint64_t)v117 << 3) + 16);
                                v15 = *(uint64_u *)&local_128[8];
                                v101 = v103;
                                v102 = v117;
                            } else {
                                v101 = v103;
                                v102 = v109;
                            }
                        L_b88:
                            if ((uint32_t)v112 != 16) break;
                            v119 = *(uint32_u *)local_128;
                            v100 = (v100 + 1) & (v119 - 1);
                            v87 = v119;
                        }
                        *(uint8_t *)(v102 + ((uint64_t)v101 * 144 + v15)) = 128;
                        *(uint32_u *)&local_128[4] = *(uint32_u *)&local_128[4] - 1;
                        v88 = *(uint32_u *)&local_138[4];
                        v12 = *(uint64_u *)&local_138[8];
                        v87 = *(uint32_u *)local_128;
                        v15 = *(uint64_u *)&local_128[8];
                    continue_b91:
                        v85 = v85 + 8;
                    } while (v85 != v12 + ((uint64_t)v88 << 3));
                }
                if (v12 != v85) {
                    v120 = v12;
                    for (;;) {
                    continue_b122:
                        v121 = *(uint32_u *)local_118;
                        if (v121 == 0) {
                            v122 = 0;
                            sub_141c72780(((struct s_1400598b0_0 *)(local_118)), v122 << 1);
                        } else {
                            v123 = *(uint64_u *)v120;
                            v124 = *(ptr_u *)&local_118[8];
                            v125 = (uint8_t)v123 & 0x7f;
                            v126 = (uint32_t)v123 >> 7;
                            for (;;) {
                                v127 = v126 & (v121 - 1);
                                v128 = ((char *)(v124)) + (uint64_t)v127 * 144;
                                v129 = *(uint128_t *)v128;
                                v130 = movemask8x16(v_eq8x16(v129, v_shuffle8x16((uint128_t)v125, (uint128_t)v125, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v130 != 0) {
                                    v131 = (uint16_t)v130;
                                    for (;;) {
                                        if (*(uint64_u *)(((char *)(v128)) + ((uint64_t)ctz32(v131) << 3) + 16) == v123) {
                                            v15 = v127;
                                            goto break_b137;
                                        }
                                        v132 = (v131 - 1) & v131;
                                        if (v132 == 0) break;
                                        v131 = v132;
                                    }
                                }
                                v133 = movemask8x16(v_select8x16(v129, v_neg8x16(v129), v129) & v_ne8x16(v129, 0));
                                if (v133 == 0) goto continue_142297760;
                                v134 = *(uint32_u *)&local_118[4];
                                if (v134 == v121 * 1392 / 100) {
                                    v135 = v134;
                                    sub_141c72780(((struct s_1400598b0_0 *)(local_118)), v135 << 1);
                                    goto continue_b122;
                                }
                                v136 = ctz32(v133);
                                v137 = v121 << 4;
                                v138 = (v127 << 4) | v136;
                                *(uint8_t *)(((char *)(v128)) + v136) = v125;
                                *(uint32_u *)&local_118[4] = v134 + 1;
                                if (v138 == v137) {
                                    v139 = v138;
                                } else {
                                    v139 = v138;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v124)) + (uint64_t)(v139 >> 4) * 144 + (v139 & 0xf)))) break;
                                        v140 = v139 + 1;
                                        if (v137 == v140) {
                                            v139 = v137;
                                            break;
                                        }
                                        v139 = v140;
                                    }
                                }
                                v15 = v139 & 0xf;
                                *(uint64_u *)(((char *)(v124)) + (uint64_t)(v139 >> 4) * 144 + (v15 << 3) + 16) = *(uint64_u *)v120;
                                break;
                            continue_142297760:
                                v126 = v127 + 1;
                            }
                        break_b137:
                            v120 = v120 + 8;
                            if (v120 == v85) break;
                        }
                    }
                }
                if (v12 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12,   &v15);
                    v12 = __clobbered_rcx;
                }
            }
            v13 = *(uint32_u *)&local_118[28];
            v16 = *(uint64_u *)&local_118[64];
            v14 = *(uint32_u *)&local_118[24] + 1;
        continue_b145:
            v141 = (uint32_t)v13 < v16;
            v12 = (v12 & 0xffffffffffffff00) | (uint8_t)v141;
            v142 = v14 < *(uint32_u *)&local_118[60];
            v15 = (v15 & 0xffffffffffffff00) | (uint8_t)v142;
        } while (v142 || v141);
        v143 = *(uint32_u *)local_128;
        v144 = *(ptr_u *)&local_128[8];
        *(ptr_u *)local_c8 = v144;
        *(ptr_u *)local_a0 = v144;
        v145 = v143 << 4;
        *(uint32_u *)&local_c8[8] = v145;
        *(uint32_u *)&local_c8[12] = v145;
        *(uint32_u *)&local_a0[8] = v145;
        if (v145 == 0) {
            v146 = v143;
            v147 = 0;
        } else {
            v147 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v144)) + (uint64_t)(v147 >> 4) * 144 + (v147 & 0xf)))) {
                    v146 = v143;
                    break;
                }
                v148 = v147 + 1;
                if (v145 == v148) {
                    v147 = v145;
                    v146 = v143;
                    break;
                }
                v147 = v148;
            }
        }
    } else {
        *(uint64_u *)local_a0 = 0;
        *(uint32_u *)&local_a0[8] = 0;
        *(uint128_t *)local_c8 = 0;
        v146 = 0;
        v144 = NULL;
        v147 = 0;
    }
    *(uint32_u *)&local_a0[12] = v147;
    sub_142287b60(((struct s_140070be0_0 *)(local_138)), ((struct s_140003fc0_36 *)(local_a0)), ((struct s_140057810_32 *)(local_c8)));
    v149 = *(uint32_u *)local_118;
    v150 = *(ptr_u *)&local_118[8];
    *(ptr_u *)local_88 = v150;
    *(ptr_u *)local_78 = v150;
    v151 = v149 << 4;
    *(uint32_u *)&local_88[8] = v151;
    *(uint32_u *)&local_88[12] = v151;
    *(uint32_u *)&local_78[8] = v151;
    if (v151 == 0) {
        v152 = 0;
    } else {
        v152 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v150)) + (uint64_t)(v152 >> 4) * 144 + (v152 & 0xf)))) break;
            v153 = v152 + 1;
            if (v151 == v153) {
                v152 = v151;
                break;
            }
            v152 = v153;
        }
    }
    *(uint32_u *)&local_78[12] = v152;
    sub_142287b60(((struct s_140070be0_0 *)(local_b0)), ((struct s_140003fc0_36 *)(local_78)), ((struct s_140057810_32 *)(local_88)));
    v154 = *(uint32_u *)&local_138[4];
    if (v154 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)&local_118[16])), *(uint64_u *)&local_118[48]);
    } else {
        v155 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_118[16]));
        v156 = *(uint64_u *)&local_118[48];
        sub_142287d90(v155->f0x10_32, ((void *)(v155->f0x18_64)), ((void *)(v156)), v154);
        v157 = *(uint32_u *)&local_138[4];
        v158 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_118[32]));
        *(uint64_u *)local_68 = *(uint64_u *)&local_138[8];
        *(uint32_u *)&local_68[8] = v157;
        sub_142287dc0(v155, local_68, ((void *)(v156)), v158);
    }
    v159 = *(uint32_u *)&local_b0[4];
    if (v159 == 0) {
        sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)&local_118[16])), *(uint64_u *)&local_118[48]);
    } else {
        sub_142297cb0(((struct class_14619b6d0 *)(*(uint64_u *)&local_118[16])), ((void *)(*(uint64_u *)&local_b0[8])), v159, ((void *)(*(uint64_u *)&local_118[48])), *(uint64_u *)&local_118[32]);
    }
    *(uint32_u *)&local_b0[4] = 0;
    v160 = *(uint64_u *)&local_b0[8];
    if (v160 != 0) {
        sub_144d9c130(v160);
    }
    *(uint32_u *)&local_138[4] = 0;
    v161 = *(uint64_u *)&local_138[8];
    if (v161 != 0) {
        sub_144d9c130(v161);
    }
    if (v146 != 0) {
        v162 = v146;
        v163 = 0;
        do {
            v164 = ((char *)(v144)) + v163;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = ((char *)(v164)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = ((char *)(v164)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = ((char *)(v164)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = ((char *)(v164)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = ((char *)(v164)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = ((char *)(v164)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = ((char *)(v164)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = ((char *)(v164)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = ((char *)(v164)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = ((char *)(v164)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = ((char *)(v164)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = ((char *)(v164)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = ((char *)(v164)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = ((char *)(v164)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = ((char *)(v164)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v163 = v163 + 144;
        } while ((v162 << 4) + (v162 << 7) != v163);
    }
    if (v144 != NULL) {
        sub_144d9c130(((uint64_t)(v144)));
    }
    if (v149 != 0) {
        v180 = 0;
        do {
            v181 = ((char *)(v150)) + v180;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = ((char *)(v181)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = ((char *)(v181)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = ((char *)(v181)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = ((char *)(v181)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = ((char *)(v181)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = ((char *)(v181)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = ((char *)(v181)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = ((char *)(v181)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = ((char *)(v181)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = ((char *)(v181)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = ((char *)(v181)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = ((char *)(v181)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = ((char *)(v181)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = ((char *)(v181)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = ((char *)(v181)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v180 = v180 + 144;
        } while (((uint64_t)v149 << 4) + ((uint64_t)v149 << 7) != v180);
    }
    if (v150 != NULL) {
        sub_144d9c130(((uint64_t)(v150)));
    }
    return;
}

void sub_142297c70(uint64_t a1, uint64_t a2, uint32_t a3)
{
    sub_142289c60(a3, a1, a2); return;
}

void sub_142297c90(uint64_t a1, struct s_142289390_2 *a2, uint32_t a3)
{
    sub_142289390(a3, a1, a2); return;
}

void sub_142297cb0(struct s_142297cb0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_142297cb0_32 *v1, *v11;
    void *v2, *v5, *v7, *v12, *v19, *v23, *v33, *v44, *v54, *v71, *v73, *v74, *v75, *v80, *v89, *v90,
        *v93, *v94, *v105, *v108, *v109, *v111, *v114, *v119, *v123, *v124, *v125, *v128, *v129, *v130,
        *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v151,
        *v154;
    uint32_t v3, v4, v8, v9, v10, v14, v18, v22, v24, v25, v26, v27, v28, v30, v32, v35, v36, v37, v38,
        v39, v40, v41, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v61,
        v76, v77, v78, v79, v81, v85, v88, v91, v92, v95, v107, v113, v115, v116, v121, v126, v146, v147,
        v148, v153;
    uint64_t v6, v13, v15, v20, v21, v42, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v82,
        v83, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v110, v112, v117, v118, v122, v127,
        v144, v145, v149, v150;
    uint8_t v16, v17, v31, v87, v152, v155, v156;
    bool v29;
    uint128_t v34, v84, v120;
    uint16_t v86;
    uint8_t local_14d;
    uint8_t local_14c[28];
    uint8_t local_12c[32];
    uint32_t local_10c;
    uint8_t local_108[128];
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = (struct s_142297cb0_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((uint64_t)(a4)));
    if (a3 != 0) {
        *(ptr_u *)&local_108[40] = v1;
        *(ptr_u *)&local_12c[12] = a1;
        *(ptr_u *)&local_12c[4] = v1;
        *(ptr_u *)&local_108[72] = ((char *)(a2)) + ((uint64_t)a3 << 3);
        v2 = ((char *)((void *)a1)) + 48;
        *(ptr_u *)&local_108[48] = v2;
        *(uint32_u *)&local_14c[4] = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        do {
            v6 = *(uint64_u *)a2;
            v7 = (void *)a1->f0x0_64;
            *(uint64_u *)&local_14c[20] = v6;
            VTCALL(v7, 11)(a1, &local_10c, v6, 0);
            v8 = local_10c;
            v9 = ~v8;
            if ((v9 & 0x3fffff) != 0) {
                VCALL(a1, 14)(a1, local_14c, v8);
                v10 = *(uint32_u *)local_14c;
                if ((~v10 & 0xfffffff) == 0) {
                    v11 = (struct s_142297cb0_32 *)(uint64_t)v4;
                } else {
                    if ((uint8_t)VCALL(a1, 13)(a1, v10)   != 0) {
                        if (v3 != v4) {
                            *(uint64_u *)&local_108[24] = v4;
                            v12 = v5;
                        } else {
                            v13 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                            *(uint64_u *)&local_108[24] = v13;
                            v12 = (void *)sub_144d9c140(4, v13 << 2);
                            if (v4 != 0) {
                                memcpy(v12, v5, (uint64_t)v4 << 2);
                            }
                            if (v5 != NULL) {
                                sub_144d9c130(((uint64_t)(v5)));
                            }
                        }
                        v14 = *(uint32_u *)local_14c;
                        v15 = *(uint64_u *)&local_14c[20];
                        *(ptr_u *)&local_108[56] = v12;
                        *(ptr_u *)&local_108[64] = a2;
                        *(uint32_u *)(((char *)(v12)) + ((uint64_t)v3 << 2)) = v14;
                        v16 = (uint8_t)VCALL(a1, 12)(a1, v14, v15, v1);
                        local_14d = v16;
                        if (v16 == 0) {
                            v17 = *(uint8_t *)(a5 + 118);
                            sub_142289050(((struct s_140003fc0_0 *)(*(uint64_u *)&local_108[48])), ((struct s_1400155c0_1 *)(local_108)), local_14c);
                            v18 = *(uint32_u *)&local_108[12];
                            v19 = *(ptr_u *)local_108;
                            v20 = v18 & 0xf;
                            v21 = v18 >> 4;
                            if (*(uint8_t *)&local_108[16] == 1) {
                                *(uint32_u *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 16) = *(uint32_u *)local_14c;
                            }
                            *(uint8_t *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 20) = v17;
                            v22 = 0;
                        } else {
                            *(uint32_u *)&local_14c[8] = v3;
                            for (;;) {
                                v23 = (void *)a1->f0x28_64;
                                v24 = a1->f0x20_32;
                                *(ptr_u *)&local_14c[12] = v23;
                                if (v24 == 0) {
                                    v25 = 0;
                                    v26 = 0;
                                } else {
                                    v27 = v24 - 1;
                                    v28 = *(uint32_u *)local_14c & 0xfffffff;
                                    v29 = v28 == 0xfffffff;
                                    v30 = v29 ? 0xffffffff : v28;
                                    v31 = (uint8_t)v30 & 0x7f;
                                    v32 = (v30 >> 7) & v27;
                                    for (;;) {
                                        v33 = ((char *)(v23)) + (uint64_t)v32 * 528;
                                        v34 = *(uint128_t *)v33;
                                        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v35 != 0) {
                                            v36 = (uint16_t)v35;
                                            do {
                                                v37 = ctz32(v36);
                                                v38 = *(uint32_u *)(((char *)(v33)) + 16 + (v37 << 5)) & 0xfffffff;
                                                if ((uint8_t)(v38 != 0xfffffff ? (uint32_t)((v28 == v38) & (v28 != 0xfffffff)) : (uint32_t)v29) != 1) goto continue_142297f14;
                                                v39 = v24 << 4;
                                                v40 = v37 | (v32 << 4);
                                                if (v40 == v39) {
                                                    v41 = v39;
                                                    a1 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_12c[12]));
                                                    v3 = *(uint32_u *)&local_14c[8];
                                                    v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                    v42 = v41 >> 4;
                                                    v43 = v41 & 0xf;
                                                    goto break_b109;
                                                }
                                                v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                a1 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_12c[12]));
                                                v44 = *(ptr_u *)&local_14c[12];
                                                v3 = *(uint32_u *)&local_14c[8];
                                                v45 = v40;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v45 >> 4) * 528 + (v45 & 0xf)))) goto continue_1422984fd;
                                                    v46 = v45;
                                                    v42 = v46 >> 4;
                                                    v43 = v46 & 0xf;
                                                    goto break_b109;
                                                continue_1422984fd:
                                                    v47 = v45 + 1;
                                                    v45 = v47;
                                                } while (v39 != v45);
                                                v48 = v39;
                                                v42 = v48 >> 4;
                                                v43 = v48 & 0xf;
                                                goto break_b109;
                                            continue_142297f14:
                                                v49 = (v36 - 1) & v36;
                                                v36 = v49;
                                            } while (v36 != 0);
                                        }
                                        v50 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                        if (v50 != 0) break;
                                        v32 = (v32 + 1) & v27;
                                        v23 = *(ptr_u *)&local_14c[12];
                                    }
                                    a1 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_12c[12]));
                                    v3 = *(uint32_u *)&local_14c[8];
                                    v51 = a1->f0x24_32;
                                    if (v51 != v24 * 1392 / 100) {
                                        v52 = ctz32(v50);
                                        *(uint8_t *)(((char *)(v33)) + v52) = v31;
                                        a1->f0x24_32 = a1->f0x24_32 + 1;
                                        v53 = (v32 << 4) | v52;
                                        v54 = (void *)a1->f0x28_64;
                                        v55 = a1->f0x20_32 << 4;
                                        if (v53 != v55) {
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                            v56 = v53;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v56 >> 4) * 528 + (v56 & 0xf)))) break;
                                                v57 = v56 + 1;
                                                if (v55 == v57) {
                                                    v56 = v55;
                                                    break;
                                                }
                                                v56 = v57;
                                            }
                                        } else {
                                            v56 = v53;
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                        }
                                        v58 = *(uint32_u *)local_14c;
                                        v59 = v56 & 0xf;
                                        *(ptr_u *)&local_14c[12] = v54;
                                        v42 = v56 >> 4;
                                        v60 = (v59 << 5) + (v42 * 528 + (uint64_t)v54);
                                        *(uint32_u *)(v60 + 16) = v58;
                                        *(uint128_u *)(v60 + 24) = 0;
                                        *(uint32_u *)(v60 + 40) = 0xfffffff;
                                        v43 = v59;
                                        break;
                                    }
                                    v25 = v51;
                                    v26 = v24;
                                }
                                v61 = v25 << 1;
                                v62 = mulhi_u64((uint64_t)(v61 < 17 ? 16 : v61) * 100 + 86, 0x2f149902f149903) - 1;
                                v63 = (v62 >> 1) | v62;
                                v64 = (v63 >> 2) | v63;
                                v65 = (v64 >> 4) | v64;
                                v66 = (v65 >> 8) | v65;
                                v67 = ((v66 >> 16) | v66) + 1;
                                v68 = (v67 >> 4) * 528;
                                v69 = sub_144d9c140(16, v68);
                                a1->f0x28_64 = v69;
                                a1->f0x20_32 = (uint32_t)(v67 >> 4);
                                v70 = 0;
                                do {
                                    *(uint64_u *)(v69 + v70) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v69 + v70))) + 8) = 0x8080808080808080;
                                    v70 = v70 + 528;
                                } while (v68 != v70);
                                if (v26 != 0) {
                                    v71 = *(ptr_u *)&local_14c[12];
                                    *(ptr_u *)&local_108[80] = ((char *)(v71)) + (uint64_t)v26 * 528;
                                    do {
                                        *(ptr_u *)&local_108[96] = v71;
                                        *(ptr_u *)&local_108[88] = ((char *)(v71)) + 16;
                                        v72 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v71)) + v72))) goto continue_b32;
                                            v73 = *(ptr_u *)&local_108[88];
                                            *(uint64_u *)&local_108[120] = v72;
                                            v74 = ((char *)(v73)) + (v72 << 5);
                                            v75 = ((char *)(v74)) + 8;
                                            v76 = *(uint32_u *)v74;
                                            *(ptr_u *)&local_108[104] = v75;
                                            v77 = v76 & 0xfffffff;
                                            v78 = a1->f0x20_32;
                                            v79 = v77 == 0xfffffff ? 0xffffffff : v77;
                                            *(uint32_u *)&local_12c[24] = ((uint64_t)v79 & 0xffffffffffffff00) | ((uint8_t)v79 & 0x7f);
                                            v80 = ((char *)(v74)) + 12;
                                            *(ptr_u *)&local_108[32] = v80;
                                            *(ptr_u *)&local_108[112] = ((char *)(v74)) + 24;
                                            v81 = (v78 - 1) & (v79 >> 7);
                                            v82 = v78;
                                            do {
                                                v83 = a1->f0x28_64 + (uint64_t)v81 * 528;
                                                v84 = *(uint128_t *)v83;
                                                v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                                if (v85 == 0) {
                                                    v86 = v85;
                                                    goto continue_b93;
                                                }
                                                v87 = *(uint32_u *)&local_12c[24];
                                                v88 = ctz32(v85);
                                                *(uint32_u *)&local_12c[28] = v85;
                                                *(uint8_t *)(v83 + v88) = v87;
                                                v89 = (void *)(v83 + (v88 << 5));
                                                *(uint32_u *)(((char *)(v89)) + 16) = *(uint32_u *)v74;
                                                v90 = ((char *)(v89)) + 24;
                                                *(uint128_u *)v90 = 0;
                                                v91 = *(uint32_u *)v80;
                                                v92 = *(uint32_u *)v75;
                                                if ((((v92 & 0xfffffff) == 0) & (v91 != 0)) != 1) {
                                                    *(uint32_u *)v90 = v92;
                                                    *(uint32_u *)(((char *)(v89)) + 28) = v91;
                                                    *(uint32_u *)v80 = 0;
                                                    v93 = ((char *)(v74)) + 16;
                                                    *(uint64_u *)(((char *)(v89)) + 32) = *(uint64_u *)v93;
                                                    v94 = *(ptr_u *)&local_108[104];
                                                    *(uint64_u *)v93 = 0;
                                                } else {
                                                    if (v91 < 14) {
                                                        v95 = 1;
                                                    } else {
                                                        v96 = mulhi_u64((uint64_t)v91 * 100 + 86, 0x2f149902f149903) - 1;
                                                        v97 = (v96 >> 1) | v96;
                                                        v98 = (v97 >> 2) | v97;
                                                        v99 = (v98 >> 4) | v98;
                                                        v100 = (v99 >> 8) | v99;
                                                        v101 = (v100 >> 16) | v100;
                                                        v95 = (((v101 >> 32) | v101) + 1) >> 4;
                                                    }
                                                    v102 = v95;
                                                    v103 = (v102 << 4) + (v102 << 6);
                                                    v104 = sub_144d9c140(16, v103);
                                                    v105 = ((char *)(v89)) + 32;
                                                    *(uint64_u *)v105 = v104;
                                                    if (v104 == 0) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v90 = v95;
                                                    v106 = 0;
                                                    do {
                                                        *(uint64_u *)(v104 + v106) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v104 + v106))) + 8) = 0x8080808080808080;
                                                        v106 = v106 + 80;
                                                    } while (v103 != v106);
                                                    v107 = *(uint32_u *)v75;
                                                    a1 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_12c[12]));
                                                    v71 = *(ptr_u *)&local_108[96];
                                                    if (v107 != 0) {
                                                        v108 = *(ptr_u *)(((char *)(v74)) + 16);
                                                        v109 = v108;
                                                        do {
                                                            v110 = 0;
                                                            do {
                                                                v111 = ((char *)(v109)) + v110;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v111)) goto continue_b50;
                                                                v112 = (uint64_t)v109 + (v110 << 2) + 16;
                                                                v113 = *(uint32_u *)v112;
                                                                v114 = *(ptr_u *)v105;
                                                                v115 = *(uint32_u *)v90 - 1;
                                                                v116 = (v113 >> 7) & v115;
                                                                v117 = v116 * 80;
                                                                v118 = v116;
                                                                for (;;) {
                                                                    v119 = ((char *)(v114)) + v117;
                                                                    v120 = *(uint128_t *)v119;
                                                                    v121 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                                                                    if (v121 != 0) break;
                                                                    v118 = ((uint32_t)v118 + 1) & v115;
                                                                    v117 = v118 * 80;
                                                                }
                                                                v122 = ctz32(v121);
                                                                *(uint8_t *)(((char *)(v119)) + v122) = (uint8_t)v113 & 0x7f;
                                                                *(uint32_u *)(((char *)(v119)) + (v122 << 2) + 16) = *(uint32_u *)v112;
                                                                *(uint8_t *)v111 = 128;
                                                            continue_b50:
                                                                v110 = v110 + 1;
                                                            } while (v110 != 16);
                                                            v109 = ((char *)(v109)) + 80;
                                                        } while ((uint64_t)v109 != (uint64_t)v107 * 80 + (uint64_t)v108);
                                                    }
                                                    v94 = *(ptr_u *)&local_108[32];
                                                    *(uint32_u *)(((char *)(v89)) + 28) = *(uint32_u *)v94;
                                                }
                                                *(uint32_u *)v94 = 0;
                                                v123 = *(ptr_u *)&local_108[112];
                                                sub_1451fb610(((char *)(v89)) + 40, v123);
                                                v72 = *(uint64_u *)&local_108[120];
                                                *(uint8_t *)(((char *)(v71)) + v72) = 128;
                                                sub_144fefc30(v123);
                                                v124 = ((char *)(v74)) + 16;
                                                v125 = *(ptr_u *)v124;
                                                v126 = *(uint32_u *)v75;
                                                if (v126 != 0) {
                                                    v127 = 0;
                                                    do {
                                                        v128 = ((char *)(v125)) + v127;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                                            *(uint8_t *)v128 = 128;
                                                        }
                                                        v129 = ((char *)(v128)) + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                                            *(uint8_t *)v129 = 128;
                                                        }
                                                        v130 = ((char *)(v128)) + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                                            *(uint8_t *)v130 = 128;
                                                        }
                                                        v131 = ((char *)(v128)) + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                                            *(uint8_t *)v131 = 128;
                                                        }
                                                        v132 = ((char *)(v128)) + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                                            *(uint8_t *)v132 = 128;
                                                        }
                                                        v133 = ((char *)(v128)) + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                                            *(uint8_t *)v133 = 128;
                                                        }
                                                        v134 = ((char *)(v128)) + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                                            *(uint8_t *)v134 = 128;
                                                        }
                                                        v135 = ((char *)(v128)) + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                            *(uint8_t *)v135 = 128;
                                                        }
                                                        v136 = ((char *)(v128)) + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                                            *(uint8_t *)v136 = 128;
                                                        }
                                                        v137 = ((char *)(v128)) + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                            *(uint8_t *)v137 = 128;
                                                        }
                                                        v138 = ((char *)(v128)) + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                            *(uint8_t *)v138 = 128;
                                                        }
                                                        v139 = ((char *)(v128)) + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                            *(uint8_t *)v139 = 128;
                                                        }
                                                        v140 = ((char *)(v128)) + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                            *(uint8_t *)v140 = 128;
                                                        }
                                                        v141 = ((char *)(v128)) + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                            *(uint8_t *)v141 = 128;
                                                        }
                                                        v142 = ((char *)(v128)) + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                            *(uint8_t *)v142 = 128;
                                                        }
                                                        v143 = ((char *)(v128)) + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                                            *(uint8_t *)v143 = 128;
                                                        }
                                                        v127 = v127 + 80;
                                                    } while (((uint64_t)v126 << 4) + ((uint64_t)v126 << 6) != v127);
                                                    v125 = *(ptr_u *)v124;
                                                }
                                                *(uint32_u *)*(uint64_u *)&local_108[32] = 0;
                                                if (v125 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v125)));
                                                }
                                                *(uint32_u *)v75 = 0;
                                                *(uint64_u *)v124 = 0;
                                                v82 = a1->f0x20_32;
                                                v86 = *(uint32_u *)&local_12c[28];
                                            continue_b93:
                                                v81 = (v81 + 1) & (uint32_t)(v82 - 1);
                                            } while (v86 == 0);
                                        continue_b32:
                                            v72 = v72 + 1;
                                        } while (v72 != 16);
                                        v71 = ((char *)(v71)) + 528;
                                    } while ((uint64_t)v71 != *(uint64_u *)&local_108[80]);
                                }
                                v144 = *(uint64_u *)&local_14c[12];
                                if (v144 != 0) {
                                    sub_144d9c130(v144);
                                }
                            }
                        break_b109:
                            v145 = (v43 << 5) + (v42 * 528 + *(uint64_u *)&local_14c[12]);
                            v146 = *(uint32_u *)(v145 + 28);
                            *(uint32_u *)local_12c = *(uint32_u *)(a5 + 4);
                            sub_1406d25e0(((struct s_14016dd30_0 *)(v145 + 24)), ((struct s_1400155c0_1 *)(local_108)), local_12c);
                            if (*(uint8_t *)&local_108[16] == 1) {
                                v147 = *(uint32_u *)&local_108[12];
                                *(uint32_u *)((uint64_t)(v147 >> 4) * 80 + *(uint64_u *)local_108 + ((uint64_t)(v147 & 0xf) << 2) + 16) = *(uint32_u *)local_12c;
                            }
                            if (v146 == 0) {
                                v22 = ((uint64_t)v146 & 0xffffffffffffff00) | 1;
                                if (a1->f0x49_8 == 1) {
                                    sub_144fefc40(((void *)(v145 + 40)), *(uint32_u *)local_14c, (__clobbered_r8 & 0xffffffffffff0000) | 10);
                                }
                            } else {
                                v22 = 0;
                            }
                            v15 = *(uint64_u *)&local_14c[20];
                        }
                        v148 = *(uint32_u *)&local_14c[4];
                        v149 = *(uint32_u *)local_14c;
                        v150 = a5;
                        *(uint32_u *)&local_14c[4] = ((uint64_t)v148 & 0xffffffffffffff00) | ((uint8_t)v148 & local_14d);
                        VCALL(a1, 15)(a1, v15, v149, v22, v150);
                        v11 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_108[24]));
                        a2 = *(ptr_u *)&local_108[64];
                        v3 = v3 + 1;
                        v5 = *(ptr_u *)&local_108[56];
                        v4 = (uint32_t)(uint64_t)v11;
                        goto continue_b118;
                    }
                    v11 = (struct s_142297cb0_32 *)(uint64_t)v4;
                }
                v4 = (uint32_t)(uint64_t)v11;
            } else {
                *(uint32_u *)&local_14c[4] = 0;
                v11 = (struct s_142297cb0_32 *)(uint64_t)v9;
            }
        continue_b118:
            a2 = ((char *)(a2)) + 8;
        } while ((uint64_t)a2 != *(uint64_u *)&local_108[72]);
        v151 = (void *)(*(uint64_u *)&local_108[40] + 13);
        if (v1->f0xd_8 == 0) {
            if ((*(uint8_t *)&local_14c[4] & 1) != 0) {
                v152 = v1->f0xc_8;
                v153 = 2;
                goto L_b144;
            }
        } else {
            *(ptr_u *)local_88 = v5;
            *(uint32_u *)&local_88[8] = v3;
            v11 = (struct s_142297cb0_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
            if ((*(uint8_t *)&local_14c[4] & 1) != 0) {
                if ((uint8_t)(uint64_t)v11 == 0) goto L_b132;
                v152 = v1->f0xc_8;
                v153 = 2;
                goto L_b144;
            }
        }
        if (a1->f0x48_8 == 1) {
            v154 = (void *)sub_144d9eda0();
            *(ptr_u *)local_78 = v5;
            *(uint32_u *)&local_78[8] = v3;
            ((void (*)(FD_ANYARGS))sub_140004ce0)(v154, local_78, 10, 0,   &v11);
        }
        if (*(uint8_t *)v151 == 0) {
            v1->f0xd_8 = 1;
            v152 = v1->f0xc_8;
        } else {
            v155 = v1->f0xc_8 + 1;
            v1->f0xc_8 = v155;
            v152 = v155;
        }
        v153 = 0;
        goto L_b144;
    }
    if (v1->f0xd_8 != 1) {
        v5 = NULL;
        v152 = v1->f0xc_8;
        v153 = 2;
        goto L_b144;
    }
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    v11 = (struct s_142297cb0_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
    if ((uint8_t)(uint64_t)v11 != 0) {
        v5 = NULL;
        v152 = v1->f0xc_8;
        v153 = 2;
        goto L_b144;
    }
    v151 = ((char *)((void *)v1)) + 13;
    v5 = NULL;
L_b132:
    if (*(uint8_t *)v151 != 1) {
        v1->f0xd_8 = 1;
        v152 = v1->f0xc_8;
        v153 = 1;
    } else {
        v156 = v1->f0xc_8 + 1;
        v1->f0xc_8 = v156;
        v152 = v156;
        v153 = 1;
    }
L_b144:
    v1->f0x8_32 = v152 < 180 ? v153 : 2;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}
