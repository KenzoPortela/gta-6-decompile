#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ef1510.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400093e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140057650.h"
#include "unsorted/140057970.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140095400.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140106fd0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140164010.h"
#include "unsorted/14019a000.h"
#include "unsorted/1403113e0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140445590.h"
#include "unsorted/140661a20.h"
#include "unsorted/140699000.h"
#include "unsorted/1407cc710.h"
#include "unsorted/140a087c0.h"
#include "unsorted/140ac5470.h"
#include "unsorted/140ac5650.h"
#include "unsorted/140ed2170.h"
#include "unsorted/14101c480.h"
#include "unsorted/141079720.h"
#include "unsorted/141089da0.h"
#include "unsorted/1410ffc20.h"
#include "unsorted/1412a5c30.h"
#include "unsorted/1414dc6a0.h"
#include "unsorted/1415a3490.h"
#include "unsorted/1415a34c0.h"
#include "unsorted/14173cd90.h"
#include "unsorted/1418ac820.h"
#include "unsorted/1418f9490.h"
#include "unsorted/1419256c0.h"
#include "unsorted/1419db510.h"
#include "unsorted/141bcf310.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/141fe7550.h"
#include "unsorted/141fe7590.h"
#include "unsorted/142651cd0.h"
#include "unsorted/142b36fe0.h"
#include "unsorted/142ee7970.h"
#include "unsorted/142eed590.h"
#include "unsorted/14308abd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6540.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fdec90.h"
#include "unsorted/145168730.h"
#include "unsorted/145226dc0.h"
#include "unsorted/145335670.h"
#include "unsorted/145469090.h"
#include "unsorted/1454bfc10.h"
#include "unsorted/145810430.h"
#include "unsorted/145820e40.h"
#include "unsorted/14582ac50.h"
#include "unsorted/1459abee0.h"

int8_t sub_142ef1510(struct s_142ef1510_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21;
    void *v2, *v7;
    uint128_t v4, v8;
    uint64_t v16, v17, v18, v19, v22;
    uint8_t v20;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = v1 << 4;
    } else {
        v2 = (void *)a1->f0x38_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 24) != a2) goto continue_142ef1582;
                    v12 = v11 | (v6 << 4);
                    if (v12 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v13 = v1 << 4;
                    if (v12 == v13) {
                        v3 = v12;
                        goto L_b10;
                    }
                    v3 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b10;
                        v14 = v3 + 1;
                        if (v13 == v14) {
                            v3 = v13;
                            goto L_b10;
                        }
                        v3 = v14;
                    }
                continue_142ef1582:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v16 = (uint64_t)(v1 & 0xfffffff) * 400;
    v17 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    v18 = v17 + 16;
    if (v17 != v16) {
        v19 = (uint64_t)v2 + v18 + 16;
        v20 = *(uint8_t *)v19;
        if (v20 != 255) {
            *(uint8_t *)v19 = v20 + 1;
        }
    } else {
        sub_142ef16a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
        if (*(uint8_t *)&local_38[16] == 1) {
            v21 = *(uint32_u *)&local_38[12];
            v22 = (uint64_t)(v21 >> 4) * 400 + *(uint64_u *)local_38 + (uint64_t)(v21 & 0xf) * 24;
            *(uint32_u *)(v22 + 16) = a2;
            *(uint64_u *)(v22 + 24) = 0;
            *(uint8_t *)(v22 + 32) = 1;
        }
    }
    return v18 == v16 + 16;
}

void sub_142ef16a0(struct s_142ef16a0_0 *a1, struct s_142ef16a0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46, *v50;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45, v49;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) != v5) goto continue_142ef1742;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142ef1742:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 400;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 400;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b20;
                    v41 = (void *)a1->f0x8_64;
                    v42 = (uint64_t)v38 + 16 + v39 * 24;
                    v43 = *(uint32_u *)v42;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = ((char *)(v41)) + v45 * 400;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(((char *)(v46)) + v49) = (uint8_t)v43 & 0x7f;
                    v50 = ((char *)(v46)) + v49 * 24;
                    *(uint64_u *)(((char *)(v50)) + 32) = *(uint64_u *)(v42 + 16);
                    *(uint128_u *)(((char *)(v50)) + 16) = *(uint128_u *)v42;
                    *(uint8_t *)v40 = 128;
                continue_b20:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 400;
            } while ((uint64_t)v38 != (uint64_t)v4 * 400 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142ef19a0(uint64_t a1, struct class_1463a3e00 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a3e00 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_1463a3e00::vf2()
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17;
    void *v6, *v10;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_147eff280;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x8_32;
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_147eff288;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = ((char *)(v6)) + (uint64_t)v9 * 336;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 20) != v2) goto continue_142ef1a40;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                v16 = *(uint32_u *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 336 + (uint64_t)(v14 & 0xf) * 20 + 28);
                if (v16 == -1) {
                    return 0;
                }
                return *(uint32_u *)&g_14abbef40 - v16 <= this->f0xc_32;
            continue_142ef1a40:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

void class_1463a3e00::vf3()
{
    sub_142ef1ac0(this->f0x8_32); return;
}

struct class_14659e650 *class_1463a3e00__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a729e0));
}

void sub_142ef1ac0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v9, v10, v13, v14, v15, v16, v19, v20, v22, v25, v26, v27, v28, v29,
        v30, v31, v37, v38, v41, v42, v43, v44, v50, v51, v55, v56, v57, v58;
    void *v5, *v11, *v21, *v23, *v35, *v39, *v47, *v48, *v53, *v54;
    uint128_t v7, v8, v12, v24, v36, v49;
    uint64_t v17, v32, v33, v34, v40, v45, v46, v52;
    uint8_t v18;

    v1 = *(uint32_u *)&g_147eff280;
    if (v1 == 0) {
        return;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_147eff288;
    v6 = v4 >> 7;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = ((char *)(v5)) + (uint64_t)v10 * 336;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 20) != a1) goto continue_142ef1b57;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 336 + (uint64_t)(v15 & 0xf) * 20 + 32;
                v18 = *(uint8_t *)v17;
                if (v18 != 0) {
                    *(uint8_t *)v17 = v18 - 1;
                    if (v18 != 1) {
                        return;
                    }
                }
                sub_1419256c0(((struct s_141089da0_0 *)(&g_147eff290)), a1);
                v19 = *(uint32_u *)&g_147eff280;
                if (v19 == 0) {
                    v20 = *(uint32_u *)&g_147eff284;
                    if (v20 == 0) {
                        sub_141089da0(((struct s_141089da0_0 *)(&g_147eff290))); return;
                    }
                    return;
                }
                v21 = *(ptr_u *)&g_147eff288;
                for (;;) {
                    v22 = v6 & (v19 - 1);
                    v23 = ((char *)(v21)) + (uint64_t)v22 * 336;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v8));
                    if (v25 != 0) {
                        v26 = (uint16_t)v25;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint32_u *)(((char *)(v23)) + 16 + (uint64_t)v27 * 20) != a1) goto continue_142ef1c0d;
                            v28 = (v22 << 4) | v27;
                            if (v28 == -1) {
                                v20 = *(uint32_u *)&g_147eff284;
                                if (v20 == 0) {
                                    sub_141089da0(((struct s_141089da0_0 *)(&g_147eff290))); return;
                                }
                                return;
                            }
                            v29 = v28 >> 4;
                            v30 = v29;
                            v31 = v27 & 0xf;
                            v32 = v19;
                            for (;;) {
                                v33 = v29;
                                v34 = v33 * 336;
                                v35 = ((char *)(v21)) + v34;
                                v36 = *(uint128_t *)v35;
                                v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                v38 = v37 == 0 ? 16 : ctz32(v37);
                                if (v29 != v30) {
                                    if (v38 == 0) break;
                                    v39 = ((char *)(v35)) + 16;
                                    v40 = 0;
                                    while ((v41 = *(uint32_u *)v39, v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b, v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35, v44 = ((v43 >> 7) ^ (v43 >> 23)) & (uint32_t)(v32 - 1), (v30 < v44 ? (uint32_t)v32 : 0) + (v30 - v44) > (v29 < v44 ? (uint32_t)v32 : 0) + (v29 - v44))) {
                                        v40 = v40 + 1;
                                        if (v38 == v40) {
                                            v45 = v38;
                                            goto L_b32;
                                        }
                                        v39 = ((char *)(v39)) + 20;
                                    }
                                    v46 = v31;
                                    v47 = ((char *)(v21)) + (uint64_t)v30 * 336;
                                    *(uint8_t *)(((char *)(v47)) + v46) = *(uint8_t *)(((char *)(v35)) + v40);
                                    v48 = ((char *)(v47)) + v46 * 20;
                                    *(uint32_u *)(((char *)(v48)) + 32) = *(uint32_u *)(((char *)(v39)) + 16);
                                    *(uint128_u *)(((char *)(v48)) + 16) = *(uint128_u *)v39;
                                    v21 = *(ptr_u *)&g_147eff288;
                                    v35 = ((char *)(v21)) + v34;
                                    v49 = *(uint128_t *)v35;
                                    v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                    v45 = v50 == 0 ? 16 : ctz32(v50);
                                } else {
                                    v45 = v38;
                                    v40 = v31;
                                }
                                v51 = v45 - 1;
                                if (v51 != (uint32_t)v40) {
                                    v52 = (uint32_t)v40;
                                    *(uint8_t *)(((char *)(v35)) + v52) = *(uint8_t *)(((char *)(v35)) + v51);
                                    v53 = ((char *)(v35)) + (uint64_t)v51 * 20;
                                    v54 = ((char *)(v35)) + v52 * 20;
                                    *(uint32_u *)(((char *)(v54)) + 32) = *(uint32_u *)(((char *)(v53)) + 32);
                                    *(uint128_u *)(((char *)(v54)) + 16) = *(uint128_u *)(((char *)(v53)) + 16);
                                    v21 = *(ptr_u *)&g_147eff288;
                                    v30 = v33;
                                    v31 = v51;
                                } else {
                                    v30 = v33;
                                    v31 = v40;
                                }
                            L_b32:
                                if ((uint32_t)v45 != 16) break;
                                v55 = *(uint32_u *)&g_147eff280;
                                v29 = (v29 + 1) & (v55 - 1);
                                v32 = v55;
                            }
                            *(uint8_t *)(((char *)(v21)) + (uint64_t)v30 * 336 + v31) = 128;
                            v56 = *(uint32_u *)&g_147eff284 - 1;
                            *(uint32_u *)&g_147eff284 = v56;
                            v20 = v56;
                            if (v20 == 0) {
                                sub_141089da0(((struct s_141089da0_0 *)(&g_147eff290))); return;
                            }
                            return;
                        continue_142ef1c0d:
                            v57 = (v26 - 1) & v26;
                            v26 = v57;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v6 = v22 + 1;
                }
                v20 = *(uint32_u *)&g_147eff284;
                if (v20 == 0) {
                    sub_141089da0(((struct s_141089da0_0 *)(&g_147eff290))); return;
                }
                return;
            continue_142ef1b57:
                v58 = (v14 - 1) & v14;
                v14 = v58;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_142ef1e20(uint64_t a1, struct class_1463a3dd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a3dd0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_1461ae0e0 *class_1461ae0e0::class_1463a3880__deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461ae0e0_vtbl *)((void *)&g_1461ae0e0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *class_1463a3880__vf1_off1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x11cfd5ed;
    return a2;
}

struct class_1463a3dd0 *class_1463a3dd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463a3dd0::vf3()
{
    void *v1;
    uint64_t v2;

    sub_142b38d10(((char *)((void *)this)) + 88);
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1);
    }
    this->f0x2c_32 = 0;
    v2 = this->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x30_64 = 0;
    this->f0x28_32 = 0;
    return;
}

struct class_14659e650 *class_1463a3dd0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a72948));
}

void class_1463a3dd0::dtor()
{
    void *v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_1463a3dd0_vtbl *)((void *)&g_1463a3dd0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x58_64 = (uint64_t)&g_1461ae0e0;
    if (this->f0x6a_16 != 0) {
        v2 = this->f0x60_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x2c_32 = 0;
    v3 = this->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (this->f0x12_16 != 0) {
        v4 = this->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_142ef1fb0(uint64_t a1, struct class_1463a3da0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a3da0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14659e650 *class_1463a3da0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a727c0));
}

uint64_t sub_142ef1fd0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v13, v15, v16, v17;
    void *v3, *v8;
    uint128_t v5, v9;
    uint64_t v14;

    v1 = *(uint32_u *)&g_147eff248;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_147eff250;
        v4 = v1 << 4;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v3)) + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) != a1) goto continue_142ef2036;
                    v13 = v12 | (v7 << 4);
                    if (((v13 == v4) | (v13 == -1)) != 0) {
                        v2 = v4;
                        v14 = (uint64_t)(v1 << 4) * 9;
                        return (v14 & 0xffffffffffffff00) | (uint8_t)((uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) != v14);
                    }
                    v15 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 144 + (v15 & 0xf)))) {
                            v2 = v15;
                            v14 = (uint64_t)(v1 << 4) * 9;
                            return (v14 & 0xffffffffffffff00) | (uint8_t)((uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) != v14);
                        }
                        v16 = v15 + 1;
                        v15 = v16;
                    } while (v4 != v15);
                    v2 = v4;
                    v14 = (uint64_t)(v1 << 4) * 9;
                    return (v14 & 0xffffffffffffff00) | (uint8_t)((uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) != v14);
                continue_142ef2036:
                    v17 = (v11 - 1) & v11;
                    v11 = v17;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = v4;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = (uint64_t)(v1 << 4) * 9;
    return (v14 & 0xffffffffffffff00) | (uint8_t)((uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) != v14);
}

void sub_142ef20c0(void)
{
    struct class_1463ae730 *v1;

    v1 = (struct class_1463ae730 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ae730_vtbl *)((void *)&g_1463ae730));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

void sub_142ef20f0(uint64_t a1, struct class_1463ae730 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae730_vtbl *)((void *)&g_1463ae730));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

int32_t class_1463ae730::vf2()
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13;
    uint64_t v2;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t local_20;
    uint128_t local_18;

    local_18 = *(uint128_u *)(((char *)((void *)this)) + 8);
    sub_145335670(&local_18, &local_20);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_20;
    v3 = *(ptr_u *)&g_14a922c10;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = (uint32_t)v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v7)) + 16 + (v11 << 4)) != v2) goto continue_142ef219b;
                v12 = (v6 << 4) | v11;
                if (v12 == -1 || *(uint64_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24) == 0) {
                    return 0;
                }
                return sub_1454bfc10(v2);
            continue_142ef219b:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

struct class_14659e650 *class_1463ae730__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a72740));
}

void sub_142ef2200(uint64_t a1, struct class_1463ae700 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae700_vtbl *)((void *)&g_1463ae700));
        a2->f0x8_32 = 0;
    }
    return;
}

int32_t class_1463ae700::vf2()
{
    struct s_142ef2220_32 *v1, *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v13, v14, v15, v18, v20, v24, v26, v27, v30, v32, v35;
    void *v5, *v10, *v21, *v28, *v33, *v34, *v36;
    uint128_t v7, v11, v23;
    bool v16;
    uint64_t v17, v19, v37;
    struct s_142ef2220_33 *v22;
    struct s_142ef2220_35 *v25;
    struct s_142ef2220_36 *v29, *v31;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((struct s_142ef2220_32 *)(*(ptr_u *)&g_14a922c30));
    v2 = v1 != NULL ? v1 : (struct s_142ef2220_32 *)&g_14a922cc8;
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
        v5 = (void *)v2->f0x8_64;
    } else {
        v6 = this->f0x8_32;
        v5 = (void *)v2->f0x8_64;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v3 - 1);
            v10 = ((char *)(v5)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 24) == v6) {
                        v4 = v14 | (v9 << 4);
                        goto break_b10;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b10:
    v16 = v4 != -1;
    v17 = v16 ? (v16 ? (uint64_t)(v4 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14a922be8;
    v18 = *(uint32_u *)(v17 + 4);
    if (v18 == 0) {
        v19 = 0;
        return (v19 & 0xffffffffffffff00) | ((uint8_t)v19 & 1);
    }
    v20 = *(uint32_u *)&g_14a922d4c;
    if (v20 == 0) {
        v19 = 0;
    } else {
        v21 = *(ptr_u *)&g_14a922d50;
        local_80 = (uint64_t)v21 + ((uint64_t)v20 << 3);
        v19 = 1;
        do {
            v22 = ((struct s_140003730_35 *)(*(ptr_u *)v21));
            v23 = *(uint128_u *)(((char *)((void *)v22)) + 8);
            v24 = v22->f0x18_32;
            local_68 = v23;
            if (*(uint32_u *)(((char *)(sub_140ac5650(&local_68, v24))) + 4) == 0) goto continue_b31;
            local_78 = v23;
            v25 = (struct s_142ef2220_35 *)sub_140ac5650(&local_78, v24);
            v26 = v25->f0x4_32;
            if (v26 == 0) goto continue_b31;
            v27 = v2->f0x14_32;
            if (v27 == 0) goto continue_b31;
            v28 = (void *)v25->f0x8_64;
            v29 = (struct s_142ef2220_36 *)v2->f0x18_64;
            local_88 = (uint64_t)v28 + ((uint64_t)v26 << 2);
            do {
                v30 = *(uint32_u *)v28;
                v31 = v29;
                do {
                    if (v31->f0x0_32 != v30) goto continue_b29;
                    v32 = v31->f0xc_32;
                    if (v32 == 0) goto continue_b29;
                    v33 = (void *)v31->f0x10_64;
                    v34 = v33;
                    do {
                        v35 = *(uint32_u *)v34;
                        if (v35 == 0x55957db6) {
                            v19 = (v19 & 0xffffffffffffff00) | (uint8_t)(v31->f0x4_32 == 1);
                            return (v19 & 0xffffffffffffff00) | ((uint8_t)v19 & 1);
                        }
                        v36 = *(ptr_u *)(v17 + 8);
                        v37 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v36)) + v37) != v35) goto continue_142ef23e9;
                            if (v31->f0x4_32 == 1) {
                                v19 = (v19 & 0xffffffffffffff00) | 1;
                                return (v19 & 0xffffffffffffff00) | ((uint8_t)v19 & 1);
                            }
                            v19 = 0;
                            break;
                        continue_142ef23e9:
                            v37 = v37 + 4;
                            if ((uint64_t)v18 << 2 == v37) break;
                        }
                        v34 = ((char *)(v34)) + 4;
                    } while ((uint64_t)v34 != (uint64_t)v33 + ((uint64_t)v32 << 2));
                continue_b29:
                    v31 = ((struct s_1406668d0_32 *)(((char *)((void *)v31)) + 24));
                } while ((uint64_t)v31 != (uint64_t)v29 + (uint64_t)v27 * 24);
                v28 = ((char *)(v28)) + 4;
            } while ((uint64_t)v28 != local_88);
        continue_b31:
            v21 = ((char *)(v21)) + 8;
        } while ((uint64_t)v21 != local_80);
    }
    return (v19 & 0xffffffffffffff00) | ((uint8_t)v19 & 1);
}

struct class_14659e650 *class_1463ae700__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a726f8));
}

void sub_142ef2470(void)
{
    struct class_1463ae6d0 *v1;

    v1 = (struct class_1463ae6d0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ae6d0_vtbl *)((void *)&g_1463ae6d0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

void sub_142ef24a0(uint64_t a1, struct class_1463ae6d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae6d0_vtbl *)((void *)&g_1463ae6d0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

int8_t class_1463ae6d0::vf2()
{
    uint32_t v1, v6, v7, v10, v11, v12, v13, v16;
    struct s_145469090_0 *v2;
    uint64_t v3, v14;
    void *v4, *v8;
    uint128_t v5, v9;
    uint8_t v15;
    uint64_t local_20;
    uint128_t local_18;

    local_18 = *(uint128_u *)(((char *)((void *)this)) + 8);
    sub_145335670(&local_18, &local_20);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        v2 = (struct s_145469090_0 *)__clobbered_rcx;
        return 0 & (uint8_t)(uint64_t)v2;
    }
    v3 = local_20;
    v4 = *(ptr_u *)&g_14a922c10;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = (uint32_t)v3 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v8)) + 16 + (v12 << 4)) != v3) goto continue_142ef2548;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v2 = (struct s_145469090_0 *)(uint64_t)v13;
                    return 0 & (uint8_t)(uint64_t)v2;
                }
                v2 = ((struct s_145469090_0 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24)));
                if (v2 == NULL) {
                    return 0 & (uint8_t)(uint64_t)v2;
                }
                v14 = sub_145469090(v2, 0);
                v15 = 1;
                return v15 & (uint8_t)(((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 ^ 1));
            continue_142ef2548:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = (struct s_145469090_0 *)(uint64_t)v7;
            break;
        }
        v6 = v7 + 1;
    }
    return 0 & (uint8_t)(uint64_t)v2;
}

struct class_14659e650 *class_1463ae6d0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a726a8));
}

void sub_142ef25c0(uint64_t a1, struct class_1463ae6a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1463ae6a0_vtbl *)((void *)&g_1463ae6a0));
    a2->f0x8_64 = 0;
    sub_1407cc710(((char *)((void *)a2)) + 16); return;
}

struct class_1463ae6a0 *class_1463ae6a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463ae6a0_vtbl *)((void *)&g_1463ae6a0));
    sub_140164010(((void *)(this->f0x10_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t sub_142ef2630(struct s_142ef2630_0 *a1, struct s_142ef2630_1 *a2)
{
    if (a1->f0x8_32 != a2->f0x8_32 || a1->f0xc_32 != a2->f0xc_32 || a1->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    return a1->f0x14_32 == a2->f0x14_32;
}

int8_t sub_142ef2660(struct s_142ef2660_0 *a1, struct s_142ef2660_1 *a2)
{
    void *v1, *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a2->f0x8_64;
    if (v1 == v2) {
        v3 = 1;
    } else if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v4 = strcmp(v1, v2);
        v3 = (uint32_t)v4 == 0;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_142ef26a0(struct s_142ef26a0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 != 0) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(8, 16);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = 1;
    return;
}

struct class_14659e650 *sub_142ef26f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a72580));
}

void sub_142ef2700(uint64_t a1, struct class_1463a3d70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a3d70 *)(a2))->ctor(); return;
}

struct class_1463a3d70 *class_1463a3d70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1463a3d70::vf2(struct s_1402c8430_33 *a2)
{
    void *v1, *v6, *v9;
    uint64_t v2, v5, v7;
    struct s_142ef2740_32 *v3;
    uint32_t v4;
    int32_t v8;
    uint8_t local_240[264];
    uint8_t local_138[268];

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (this->f0x18_16 == 0) {
            return VCALL(v1, 2)(v1, a2);
        }
        memcpy(local_138, a2, 264);
        *(uint32_u *)&local_138[264] = a2->f0x108_32;
        memcpy(local_240, a2, 264);
        v3 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 8));
        v4 = 0;
        do {
            v5 = (uint64_t)v4 << 4;
            v6 = *(ptr_u *)(v3->f0x8_64 + v5 + 8);
            v7 = VCALL(v6, 2)(v6);
            sub_144ed0120(local_240, *(uint32_u *)(v3->f0x8_64 + v5), ((void *)(v7)));
            v8 = v4 + 1;
            if (v8 < v3->f0x10_16) {
                v4 = v8;
            } else {
                v4 = 0;
                v3 = NULL;
            }
        } while (((v3 != NULL) | (v4 != 0)) != 0);
        sub_1418aca70(local_138, local_240);
        v9 = (void *)this->f0x30_64;
        v2 = VCALL(v9, 2)(v9, local_138);
    }
    return v2;
}

void class_1463a3d70::vf4()
{
    void *v1;

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1); return;
}

void class_1463a3d70::dtor()
{
    void *v1;

    this->vt = ((struct class_1463a3d70_vtbl *)((void *)&g_1463a3d70));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1463a3d10 *)((struct class_1463a3d10 *)this))->ctor_2(); return;
}

void class_1463a3d10::ctor_2()
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    this->vt = ((struct class_1463a3d10_vtbl *)((void *)&g_1463a3d10));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(this->f0x10_64 + v3 + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *class_1463a3d10__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a72358));
}

void sub_142ef2920(uint64_t a1, struct class_1463a3d40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a3d40 *)(a2))->ctor(); return;
}

struct class_1463a3d40 *class_1463a3d40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463a3d40::dtor()
{
    void *v1;

    this->vt = ((struct class_1463a3d40_vtbl *)((void *)&g_1463a3d40));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1463a3d10 *)((struct class_1463a3d10 *)this))->ctor_2(); return;
}

void sub_142ef29a0(void)
{
    struct class_1463ae670 *v1;

    v1 = (struct class_1463ae670 *)sub_144d9c160(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ae670_vtbl *)((void *)&g_1463ae670));
    }
    return;
}

void sub_142ef29d0(uint64_t a1, struct class_1463ae670 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae670_vtbl *)((void *)&g_1463ae670));
    }
    return;
}

uint64_t class_1463ae670__vf2(void)
{
    struct s_142ef29e0_32 *v1;
    struct s_142ef29e0_33 *v2;
    struct s_14014da20_0 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_142ef29e0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14014da20_0 *)v2->f0x10e8_64;
            if (v3 != NULL) {
                return ((uint64_t)(sub_14014da20(v3, 0, 0, 0)));
            }
        }
    }
    return 0;
}

struct class_14659e650 *class_1463ae670__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a72230));
}

void sub_142ef2a40(uint64_t a1, struct class_1463a3ce0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a3ce0 *)(a2))->ctor(); return;
}

struct class_1463a3ce0 *class_1463a3ce0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1463a3ce0::vf2()
{
    void *v1;
    struct s_142ef2a80_32 *v2;
    struct s_142ef2a80_33 *v3;
    uint16_t v4;
    struct s_14308bae0_0 *v5;

    v1 = (void *)this->f0x8_64;
    v2 = (struct s_142ef2a80_32 *)VCALL(v1, 2)(v1);
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (struct s_142ef2a80_33 *)sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff);
    if (v3 != NULL) {
        v4 = v3->f0x140_16;
        v5 = (struct s_14308bae0_0 *)v3->f0x138_64;
        if (this->f0x10_8 == 0) {
            return ((uint64_t)(sub_140a09cc0(v5, v4)));
        }
        return ((uint64_t)(sub_14308bae0(v5, v4)));
    }
    return 0;
}

void class_1463a3ce0::dtor()
{
    void *v1;

    this->vt = ((struct class_1463a3ce0_vtbl *)((void *)&g_1463a3ce0));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void sub_142ef2b20(uint64_t a1, struct class_1463ae640 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae640_vtbl *)((void *)&g_1463ae640));
        a2->f0x18_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

uint128_t class_1463ae640::vf1()
{
    uint128_t xmm0;
    uint64_t v1;
    void *v2;

    v1 = this->f0x18_64;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 8;
        xmm0 = *(uint128_u *)v2;
        if (xmm0 != 0) {
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_141ebb070)(v2, v1)));
        }
    }
    return xmm0;
}

void class_1463ae640::vf2()
{
    uint128_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[40];
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 8);
    v2 = this->f0x18_64;
    if (v2 == 0) {
        local_38 = v1;
        sub_145335670(&local_38, &local_70);
        v3 = local_70;
        *(uint32_u *)&local_60[24] = 0;
        *(uint128_u *)&local_60[8] = 0;
        v4 = v3 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
        v5 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
        v6 = ((v5 >> 47) ^ v5) * 0x2594fa42abfe1511 + 0x7927fb4e8c3fbc99;
        v7 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
        v8 = (v7 >> 47) ^ v7;
        v2 = 0;
    } else {
        local_28 = v1;
        sub_145335670(&local_28, &local_68);
        v9 = local_68;
        v10 = (v2 ^ 0x651e95c4d06fbfb1) * 0x9ddfea08eb382d69;
        *(uint64_u *)&local_60[8] = v9;
        *(uint32_u *)&local_60[24] = 0;
        v11 = ((v10 >> 47) ^ (v2 ^ v10)) * 0x9ddfea08eb382d69;
        v12 = ((((v11 >> 47) ^ v11) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v9) * 0x9ddfea08eb382d69;
        v13 = ((v12 >> 47) ^ (v9 ^ v12)) * 0x9ddfea08eb382d69;
        v8 = (v13 >> 47) ^ v13;
        v3 = 0;
    }
    *(uint64_u *)local_60 = v3;
    *(uint64_u *)&local_60[32] = v2;
    *(uint64_u *)&local_60[16] = v8 * 0x9ddfea08eb382d69;
    sub_14101c480(((struct s_140001830_35 *)(local_60)));
    return;
}

void class_1463ae640::vf3()
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_18;

    v1 = this->f0x18_64;
    if (v1 != 0) {
        v2 = *(uint128_u *)(((char *)((void *)this)) + 8);
        if (v2 != 0) {
            local_18 = v2;
            sub_142b38be0(&local_18, v1);
        }
    }
    return;
}

void sub_142ef2cf0(uint64_t a1, struct class_1463a3cb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a3cb0 *)(a2))->ctor(); return;
    }
    return;
}

uint64_t class_1463a3cb0::vf2()
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v18, v19, v20, v22, v23, v24;
    void *v3, *v10;
    uint128_t v7, v11;
    uint64_t v16;
    bool v17;
    struct s_142ef2d00_32 *v21;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_147eff280;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_147eff288;
    v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v3)) + (uint64_t)v9 * 336;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 20) != v1) goto continue_142ef2d93;
                v15 = (v9 << 4) | v14;
                v16 = (uint64_t)v3 + (uint64_t)(v15 >> 4) * 336 + (uint64_t)(v14 & 0xf) * 20;
                v17 = v15 == -1;
                if (v17) {
                    return 0;
                }
                v18 = this->f0xc_32;
                if (v18 == 1) {
                    v19 = *(uint32_u *)(v16 + 24);
                } else {
                    if (v18 != 0) {
                        return 0;
                    }
                    v19 = *(uint32_u *)((v17 ? 0 : v16 + 16) + 4);
                }
                v20 = v19 & 0x1ffff;
                if (v20 == 0x1ffff) {
                    return 0;
                }
                v21 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                if (v21 == NULL) {
                    return 0;
                }
                v22 = v21->f0x30_32;
                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2));
                return (((v19 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v20 * v21->f0x8_32 + v21->f0x0_64 : 0;
            continue_142ef2d93:
                v24 = (v13 - 1) & v13;
                v13 = v24;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return 0;
        }
        v8 = v9 + 1;
    }
}

void sub_142ef2e60(uint64_t a1, struct class_1463ae610 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae610_vtbl *)((void *)&g_1463ae610));
        a2->f0x8_32 = 0;
    }
    return;
}

uint64_t class_1463ae610::vf2()
{
    struct s_142ef2e80_32 *v1;

    v1 = (struct s_142ef2e80_32 *)sub_145168730(this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v1->f0x38_64)))));
}

void sub_142ef2eb0(uint64_t a1, struct class_1463a3c80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a3c80 *)(a2))->ctor(); return;
}

uint64_t class_1463a3c80::vf2()
{
    struct s_142ef2ec0_32 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_142ef2ec0_33 *v3;
    struct s_142ef2ec0_34 *v5;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    if (v2 == 2) {
        v3 = (struct s_142ef2ec0_33 *)sub_145226dc0(v1->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3->f0x664_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                return v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
    } else if (v2 == 1) {
        return *(uint64_u *)&g_14ab760c8;
    }
    return 0;
}

void sub_142ef2f50(uint64_t a1, struct s_142ef2f50_1 *a2)
{
    uint16_t v1, v6;
    void *v2, *v4;
    uint64_t v3, v5, v7, v8;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x20_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 26) == 0) goto continue_b5;
            v5 = *(uint64_u *)(((char *)(v4)) + 16);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 40;
        } while ((uint64_t)v1 * 40 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v6 = a2->f0x12_16;
    if (v6 == 0) {
        return;
    }
    v7 = a2->f0x8_64;
    v8 = 8;
    for (;;) {
        sub_142ef2ff0(((struct s_142ef2ff0_0 *)(v7 + v8)));
        if ((uint64_t)v6 * 0xffffffffffffffa8 + v8 != -80) {
            v8 = v8 + 88;
        } else {
            break;
        }
    }
    if (v7 != 0) {
        sub_144d9c130(v7); return;
    }
    return;
}

void sub_142ef2ff0(struct s_142ef2ff0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6, v7;
    void *v4;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x10_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a1->f0x32_16 != 0) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x22_16 != 0) {
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x12_16 != 0) {
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142ef3080(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a71db0));
}

void sub_142ef3090(void)
{
    struct s_141079730_0 *v1;

    v1 = (struct s_141079730_0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_141079730(v1);
    }
    return;
}

struct class_14659e650 *sub_142ef30c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a71c88));
}

void sub_142ef30d0(void)
{
    struct s_140ed2180_0 *v1;

    v1 = (struct s_140ed2180_0 *)sub_144d9c160(12);
    if (v1 != NULL) {
        sub_140ed2180(v1);
    }
    return;
}

struct class_14659e650 *sub_142ef3100(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a71b88));
}

void sub_142ef3110(void)
{
    struct s_1410ffc30_0 *v1;

    v1 = (struct s_1410ffc30_0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        sub_1410ffc30(v1);
    }
    return;
}

void sub_142ef3140(uint64_t a1, struct s_142ef2ff0_0 *a2)
{
    sub_142ef2ff0(a2); return;
}

void sub_142ef3150(void)
{
    struct class_1463a3bd0 *v1;

    v1 = (struct class_1463a3bd0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463a3bd0_vtbl *)((void *)&g_1463a3bd0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

void sub_142ef3180(uint64_t a1, struct class_1463a3bd0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463a3bd0_vtbl *)((void *)&g_1463a3bd0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_14659e650 *class_1463a3bd0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a71870));
}

void sub_142ef31b0(void)
{
    struct class_1463ae5f0 *v1;

    v1 = (struct class_1463ae5f0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ae5f0_vtbl *)((void *)&g_1463ae5f0));
        v1->f0x8_64 = 0;
    }
    return;
}

void sub_142ef31e0(uint64_t a1, struct class_1463ae5f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae5f0_vtbl *)((void *)&g_1463ae5f0));
        a2->f0x8_64 = 0;
    }
    return;
}

struct class_1463ae5f0 *class_1463ae5f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463ae5f0_vtbl *)((void *)&g_1463ae5f0));
    sub_144fb0750(((void *)(this->f0x8_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1463ae5f0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a717b0));
}

void sub_142ef3250(void)
{
    struct class_1463ae5d0 *v1;

    v1 = (struct class_1463ae5d0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ae5d0_vtbl *)((void *)&g_1463ae5d0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

void sub_142ef3280(uint64_t a1, struct class_1463ae5d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae5d0_vtbl *)((void *)&g_1463ae5d0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_14659e650 *class_1463ae5d0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a71760));
}

void sub_142ef32b0(void)
{
    struct class_1463a3bb0 *v1;

    v1 = (struct class_1463a3bb0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463a3bb0 *)(v1))->ctor();
    }
    return;
}

void sub_142ef32e0(uint64_t a1, struct class_1463a3bb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a3bb0 *)(a2))->ctor(); return;
}

struct class_1463a3bb0 *class_1463a3bb0::ctor()
{
    this->vt = ((struct class_1463a3bb0_vtbl *)((void *)&g_1463a3bb0));
    this->f0x8_32 = 0;
    return this;
}

struct class_14659e650 *class_1463a3bb0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a71718));
}

void sub_142ef3320(void)
{
    struct class_1463ae5b0 *v1;

    v1 = (struct class_1463ae5b0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ae5b0_vtbl *)((void *)&g_1463ae5b0));
        v1->f0x8_32 = 0;
    }
    return;
}

void sub_142ef3350(uint64_t a1, struct class_1463ae5b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463ae5b0_vtbl *)((void *)&g_1463ae5b0));
        a2->f0x8_32 = 0;
    }
    return;
}

struct class_14659e650 *class_1463ae5b0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a716c8));
}

void sub_142ef3380(uint64_t a1, struct class_1463a3b90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a3b90 *)(a2))->ctor(); return;
}

int32_t sub_142ef3390(struct s_142ef3390_0 *a1, struct s_142ef3390_1 *a2)
{
    struct s_142ef3390_32 *v1;
    void *v2, *v3, *v6, *v7, *v12;
    uint64_t v4, v9, v10, v13, v14, v15, v16;
    uint16_t v5;
    uint32_t v8, v11;
    uint8_t local_58[17];

    v1 = (struct s_142ef3390_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    if (*(uint32_u *)(((char *)(v2)) + 4) == 0) {
        return 0;
    }
    v3 = (void *)(a1->f0x0_64 + 48);
    v4 = 0;
    do {
        v5 = v1->f0x38_16;
        if (v5 == 0) goto continue_b11;
        v6 = ((char *)(v2)) + (v4 << 2) + 8;
        v7 = (void *)v1->f0x30_64;
        v8 = *(uint32_u *)v6;
        v9 = 0;
        while (*(uint32_u *)(((char *)(v7)) + (v9 << 3)) != v8) {
            v9 = v9 + 1;
            if (v5 == v9) goto continue_b11;
        }
        v10 = a2->f0x18_64;
        sub_142ef16a0(((struct s_140003fc0_0 *)(v3)), ((struct s_1400155c0_1 *)(local_58)), v6);
        v11 = *(uint32_u *)&local_58[12];
        v12 = *(ptr_u *)local_58;
        v13 = v11 & 0xf;
        v14 = v11 >> 4;
        if (*(uint8_t *)&local_58[16] == 1) {
            v15 = v14 * 400 + (uint64_t)v12 + v13 * 24;
            *(uint32_u *)(v15 + 16) = *(uint32_u *)v6;
            *(uint64_u *)(v15 + 24) = 0;
            *(uint8_t *)(v15 + 32) = 0;
        }
        v16 = (uint64_t)v12 + v14 * 400 + v13 * 24 + 24;
        *(uint64_u *)v16 = *(uint64_u *)v16 + v10;
        v2 = (void *)a1->f0x8_64;
    continue_b11:
        v4 = v4 + 1;
    } while (v4 < *(uint32_u *)(((char *)(v2)) + 4));
    return 0;
}
