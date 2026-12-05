#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b49b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140140130.h"
#include "unsorted/140196e10.h"
#include "unsorted/14027f120.h"
#include "unsorted/140656c70.h"
#include "unsorted/14065fbd0.h"
#include "unsorted/140a29070.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144efd710.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/1455736a0.h"
#include "unsorted/1455738e0.h"
#include "unsorted/1455b9f10.h"
#include "unsorted/1455b9f70.h"

int32_t sub_1431b49b0(struct s_1431b49b0_0 *a1, struct s_1431b49b0_1 *a2, struct s_14004d4a0_0 *a3, struct s_144ee4200_0 *a4)
{
    uint64_t rbp;
    uint32_t v1, v2, v6, v7, v11, v15;
    void *v3, *v8, *v12, *v16;
    uint64_t v4, v5, v9, v10, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24;
    uint8_t local_46;
    uint8_t local_45;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (uint32_t)a1->f0x8_8 - 1;
    if (v1 > 9) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)a1->f0x18_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v3)) + v4);
            if (v5 != 0) {
                if ((uint8_t)sub_1431b49b0(((struct s_1431b49b0_0 *)(v5)), a2, a3, a4)   != 0) {
                    return (rbp & 0xffffffffffffff00) | 1;
                }
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
        break;
    case 1:
        v6 = a1->f0x14_32;
        v7 = (rbp & 0xffffffffffffff00) | 1;
        if (v6 == 0) {
            return v7;
        }
        v8 = (void *)a1->f0x18_64;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(((char *)(v8)) + v9);
            if (v10 != 0) {
                if ((uint8_t)sub_1431b49b0(((struct s_1431b49b0_0 *)(v10)), a2, a3, a4)   == 0) {
                    return 0;
                }
            }
            v9 = v9 + 8;
        } while ((uint64_t)v6 << 3 != v9);
        return v7;
    case 2:
        v11 = a1->f0x14_32;
        v7 = (rbp & 0xffffffffffffff00) | 1;
        if (v11 == 0) {
            return v7;
        }
        v12 = (void *)a1->f0x18_64;
        v13 = 0;
        do {
            v14 = *(uint64_u *)(((char *)(v12)) + v13);
            if (v14 != 0) {
                if ((uint8_t)sub_1431b49b0(((struct s_1431b49b0_0 *)(v14)), a2, a3, a4)   != 0) {
                    return 0;
                }
            }
            v13 = v13 + 8;
        } while ((uint64_t)v11 << 3 != v13);
        return v7;
    case 3:
        v15 = a1->f0x14_32;
        if (v15 == 0) {
            return 0;
        }
        v16 = (void *)a1->f0x18_64;
        v17 = 0;
        do {
            v18 = *(uint64_u *)(((char *)(v16)) + v17);
            if (v18 != 0) {
                if ((uint8_t)sub_1431b49b0(((struct s_1431b49b0_0 *)(v18)), a2, a3, a4)   == 0) {
                    return (rbp & 0xffffffffffffff00) | 1;
                }
            }
            v17 = v17 + 8;
        } while ((uint64_t)v15 << 3 != v17);
        break;
    case 4:
        local_45 = 0;
        v19 = sub_1455736a0(a3, a1->f0x10_32, a1->f0x14_32, &local_45);
        return sub_1455b9f10((uint32_t)v19, a1->f0x18_8, a1->f0x20_8, local_45);
    case 5:
        local_3c = 0;
        v20 = sub_1431b4c60(a3, a1->f0x10_32, a1->f0x14_32, &local_3c);
        return sub_1431b4c80((uint32_t)v20, a1->f0x18_8, a1->f0x20_32, local_3c);
    case 6:
        local_40 = 0;
        v21 = sub_1431b4ce0(a3, a1->f0x10_32, a1->f0x14_32, &local_40);
        return sub_1431b4d00((uint32_t)v21, a1->f0x18_8, a1->f0x20_32, local_40);
    case 7:
        local_46 = 0;
        v22 = sub_1455738e0(a4, a1->f0x10_32, a1->f0x14_32, &local_46);
        return sub_1455b9f70((uint32_t)v22, a1->f0x18_8, a1->f0x20_8, local_46);
    case 8:
        v23 = sub_1431b4d30(a4, a1->f0x10_32, a1->f0x14_32, &local_44);
        return sub_1431b4c80((uint32_t)v23, a1->f0x18_8, a1->f0x20_32, local_44);
    case 9:
        if (a2->f0x30_8 == 3) {
            v24 = sub_14527f5c0(a2, 1, 0, 1);
            return (rbp & 0xffffffffffffff00) | (uint8_t)(a1->f0x10_8 == (uint8_t)v24);
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

int32_t sub_1431b4c60(struct s_14027f120_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140656e40(a1, a3, a2, a4);
}

int8_t sub_1431b4c80(uint8_t a1, uint8_t a2, float a3, float a4)
{
    uint64_t v1;
    bool v2, v3;

    if (a2 > 5) {
        return 0;
    }
    v1 = a2;
    switch (v1) {
    case 0:
        return a1 & (!f32_lessgreater(a4, a3) & !f32_unordered(a4, a3));
    case 1:
        return (a1 ^ 1) | (f32_lessgreater(a4, a3) | f32_unordered(a4, a3));
    case 2:
        v2 = !(a3 > a4);
        return a1 & !v2;
    case 3:
        v2 = !(a4 > a3);
        return a1 & !v2;
    case 4:
        v3 = !(a3 >= a4);
        break;
    case 5:
        v3 = !(a4 >= a3);
        break;
    default:
        __unreachable();
    }
    return a1 & !v3;
}

int32_t sub_1431b4ce0(struct s_140140130_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140a29070(a1, a3, a2, a4);
}

int8_t sub_1431b4d00(uint8_t a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    if (a2 == 1) {
        return (a1 ^ 1) | (a4 != a3);
    }
    if (a2 != 0) {
        return 0;
    }
    return a1 & (a4 == a3);
}

int32_t sub_1431b4d30(struct s_144efd710_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144efd710(a1, a3 | (a2 << 32), a4);
}

void class_146546050::vf1(struct s_1431b4d50_1 *a2, struct s_1400262f0_0 *a3)
{
    uint128_t xmm7;
    void *v1, *v9, *v25, *v26, *v46;
    struct s_1431b4d50_33 *v2;
    uint64_t v3, v7, v13, v14, v17, v20, v21, v33, v37, v45, v53, v54, v56, v58;
    uint8_t v4;
    struct s_144ee4200_0 *v5;
    struct s_1431b4d50_34 *v6;
    struct s_14004d4a0_0 *v8;
    uint32_t v10, v11, v12, v19, v22, v24, v27, v29, v31, v32, v34, v36, v38, v39, v40, v41, v57;
    uint128_t v15, v44, v49, v51;
    struct s_1431b4d50_35 *v16, *v23, *v28, *v30, *v35, *v52, *v55;
    struct s_1431b49b0_0 *v18;
    v256_t v42, v43, v47, v48, v50;
    struct s_1431b4d50_36 *v59;
    uint32_t local_c8;
    uint32_t local_c4;

    v1 = *(ptr_u *)(this->f0x8_64 + 8);
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)v1));
    v3 = sub_144db7870(v1);
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v4 == 255) {
        v5 = NULL;
    } else {
        v6 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_144ee4200_0 *)v6->f0x20_64;
        }
    }
    v7 = sub_144e6ea40(v2->f0x9c_32);
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v7)));
    }
    v9 = (void *)a3->f0x8_64;
    v10 = a3->f0x0_32 << 4;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)v10 * 9;
    v14 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3);
    if (v14 == v13) {
        return;
    }
    v15 = v_eq32x4(xmm7, xmm7);
    v16 = ((struct s_140004550_1 *)(((char *)((void *)a2)) + 16));
    v17 = v14 + 16;
    do {
        v18 = ((struct s_1431b49b0_0 *)(*(ptr_u *)(((char *)(v9)) + v17)));
        if (v18 == NULL) {
            v19 = 0;
        } else {
            v19 = (uint32_t)sub_1431b49b0(v18, ((struct s_14003d350_38 *)(v2)), v8, v5);
        }
        v20 = (((uint64_t)v18 >> 33) ^ (uint64_t)v18) * 0xff51afd7ed558ccd;
        v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
        for (;;) {
            v22 = a2->f0x0_32;
            v23 = (struct s_1431b4d50_35 *)a2->f0x8_64;
            if (v22 != 0) {
                v24 = v22 - 1;
                v25 = ((char *)((void *)v23)) + ((uint64_t)(v24 & ((uint32_t)(v21 >> 33) ^ (uint32_t)v21)) << 4);
                v26 = *(ptr_u *)v25;
                while (v26 != v18) {
                    if (v26 != NULL) goto continue_1431b4f46;
                    if (a2->f0x4_32 == v22 * 75 / 100) {
                        v27 = v22 << 1;
                        local_c4 = v19;
                        v28 = ((struct s_140004550_1 *)(((char *)((void *)v23)) + ((uint64_t)v22 << 4)));
                        v29 = v27 > 32 ? v27 : 32;
                        local_c8 = v29;
                        if (v27 >= 513) {
                            v30 = (struct s_1431b4d50_35 *)sub_144d9c140(8, (uint64_t)v29 << 4);
                            v31 = 1;
                            v32 = v19;
                            v33 = v29;
                            goto L_b29;
                        }
                        v34 = v27;
                        v31 = v22;
                        v32 = v19;
                        v30 = v16;
                        v33 = v34 < 33 ? 32 : v34;
                        goto L_b29;
                    }
                    *(ptr_u *)v25 = v18;
                    a2->f0x4_32 = a2->f0x4_32 + 1;
                    v35 = (struct s_1431b4d50_35 *)a2->f0x8_64;
                    v36 = a2->f0x0_32;
                    v37 = (uint64_t)v25 - (uint64_t)v35;
                    v38 = v37 >> 4;
                    if (v36 != (uint32_t)(v37 >> 4)) {
                        for (;;) {
                            if (*(uint64_u *)(((char *)((void *)v35)) + ((uint64_t)v38 << 4)) != 0) break;
                            v39 = v38 + 1;
                            if (v36 == v39) {
                                v38 = v36;
                                break;
                            }
                            v38 = v39;
                        }
                    }
                    *(uint8_t *)(((char *)((void *)v35)) + ((uint64_t)v38 << 4) + 8) = v19;
                    break;
                continue_1431b4f46:
                    v25 = ((char *)((void *)v23)) + ((uint64_t)((uint32_t)(((uint64_t)v25 - (uint64_t)v23 + 16) >> 4) & v24) << 4);
                    v26 = *(ptr_u *)v25;
                }
                if (v11 == v10) {
                    v40 = v10;
                    break;
                }
                v40 = v11 + 1;
                for (;;) {
                    if (v40 >= v10) {
                        if (v40 == v10) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v40 >> 4) * 144 + (v40 & 0xf)))) goto break_b63;
                    v40 = v40 + 1;
                }
                v40 = v10;
                break;
            }
            local_c4 = v19;
            local_c8 = 32;
            v41 = 0;
            v31 = 0;
            v29 = 32;
            v32 = v19;
            v28 = v23;
            v30 = v16;
            v33 = v41 < 33 ? 32 : v41;
        L_b29:
            a2->f0x8_64 = (uint64_t)v30;
            a2->f0x0_32 = v29;
            v42 = zext256_64(v33 - 1);
            v43 = v_shuffle64x4(v42, v42, 0, 0, 0, 0);
            v44 = trunc128_256(v43) ^ u128(0x8000000000000000, 0x8000000000000000);
            v45 = 0;
            v46 = ((char *)((void *)v30)) + 48;
            do {
                v47 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v44) & 1) != 0) {
                    *(uint64_u *)(((char *)(v46)) - 48) = 0;
                }
                v48 = or256(v47, *(v256_u *)&g_145f43780);
                v49 = v_sgt64x2(trunc128_256(v48) ^ u128(0x8000000000000000, 0x8000000000000000), v44);
                if (((uint8_t)((v_shuffle32x4(v49, v49, 2, 2, 2, 2) ^ v15) >> 32) & 1) != 0) {
                    *(uint64_u *)(((char *)(v46)) - 32) = 0;
                }
                v50 = v_sgt64x4(xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v51 = extract64_256(v50, 128);
                if (((uint8_t)((v_shuffle64x2(v51, v51, 0, 0) ^ v15) >> 64) & 1) != 0) {
                    *(uint64_u *)(((char *)(v46)) - 16) = 0;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v50, 128), extract128_256(v50, 128), 2, 2, 2, 2) ^ v15) >> 96) & 1) != 0) {
                    *(uint64_u *)v46 = 0;
                }
                v45 = v45 + 4;
                v46 = ((char *)(v46)) + 64;
            } while (((v33 + 3) & 0xfffffffffffffffc) != v45);
            if (v31 != 0) {
                v52 = v23;
                do {
                    v53 = v52->f0x0_64;
                    if (v53 == 0) goto continue_b47;
                    v54 = ((v53 >> 33) ^ v53) * 0xff51afd7ed558ccd;
                    v55 = (struct s_1431b4d50_35 *)a2->f0x8_64;
                    v56 = ((v54 >> 33) ^ v54) * 0xc4ceb9fe1a85ec53;
                    v57 = a2->f0x0_32 - 1;
                    v58 = ((uint32_t)(v56 >> 33) ^ (uint32_t)v56) & v57;
                    v59 = ((struct s_140004550_1 *)(((char *)((void *)v55)) + (v58 << 4)));
                    if (v59->f0x0_64 != 0) {
                        do {
                            v58 = (uint32_t)(((v58 << 4) + ((uint64_t)v55 + 16) - (uint64_t)v55) >> 4) & v57;
                            v59 = ((struct s_140004550_1 *)(((char *)((void *)v55)) + (v58 << 4)));
                        } while (v59->f0x0_64 != 0);
                    }
                    v59->f0x0_64 = v53;
                    v59->f0x8_8 = v52->f0x8_8;
                    v52->f0x0_64 = 0;
                continue_b47:
                    v52 = ((struct s_140004550_1 *)(((char *)((void *)v52)) + 16));
                } while (v52 != v28);
            }
            if (((v23 == NULL) | (v16 == v23)) != 0) {
                v19 = v32;
            } else {
                sub_144d9c130(((uint64_t)(v23)));
                v19 = v32;
            }
        }
    break_b63:
        v17 = (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3) + 16;
        v11 = v40;
    } while (v17 != v13 + 16);
    return;
}
