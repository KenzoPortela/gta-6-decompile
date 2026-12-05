#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142880e10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140057650.h"
#include "unsorted/14055fef0.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/141012f20.h"
#include "unsorted/141442af0.h"
#include "unsorted/142880dd0.h"
#include "unsorted/142dfc200.h"
#include "unsorted/144d9a260.h"

struct class_1462fb070 *class_1462fb070::ctor()
{
    this->vt = ((struct class_1462fb070_vtbl *)((void *)&g_1462fb070));
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    sub_141442af0(((char *)((void *)this)) + 48);
    return this;
}

struct class_1462fb070 *class_1462fb070::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462fb070::vf1()
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->f0x8_32 = 0;
    if ((void *)this != &g_14ab76ac0) {
        sub_142880f10(((struct s_142880f10_0 *)(v1)));
        sub_142881100(((struct s_142880f10_0 *)(v1)), ((struct s_142880f10_0 *)(&g_14ab76ad0)));
        v2 = ((char *)((void *)this)) + 32;
        sub_142881590(((struct s_140003fc0_0 *)(v2)));
        sub_142881890(((struct s_140003fc0_0 *)(v2)), ((struct s_1400095e0_32 *)(&g_14ab76ae0)));
    }
    sub_142e010d0(((struct s_14076b190_32 *)(((char *)((void *)this)) + 48))); return;
}

void class_1462fb070::vf2()
{
    sub_142e03940(((struct s_142880f10_0 *)(((char *)((void *)this)) + 16)), ((struct s_142e03940_1 *)(((char *)((void *)this)) + 48))); return;
}

struct class_14659e650 *class_1462fb070__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469365a8));
}

struct s_142880f10_0 *sub_142880f10(struct s_142880f10_0 *a1)
{
    uint32_t v1, v10, v15, v20, v25;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v17, *v18, *v19, *v22, *v23, *v24, *v27;
    uint64_t v4, v6, v11, v16, v21, v26, v28;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b31;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 112;
            v7 = (void *)(v6 + 104);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 100);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
                do {
                    VCALL(v8, 0)(v8, 0);
                    v8 = ((char *)(v8)) + 24;
                    v11 = v11 - 24;
                } while (v11 != 0);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)v9 = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)(v6 + 96) = 0;
            *(uint64_u *)v7 = 0;
            v12 = (void *)(v6 + 72);
            v13 = *(ptr_u *)v12;
            v14 = (void *)(v6 + 68);
            v15 = *(uint32_u *)v14;
            if (v15 != 0) {
                v16 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
                do {
                    VCALL(v13, 0)(v13, 0);
                    v13 = ((char *)(v13)) + 24;
                    v16 = v16 - 24;
                } while (v16 != 0);
                v13 = *(ptr_u *)v12;
            }
            *(uint32_u *)v14 = 0;
            if (v13 != NULL) {
                sub_144d9c130(((uint64_t)(v13)));
            }
            *(uint32_u *)(v6 + 64) = 0;
            *(uint64_u *)v12 = 0;
            v17 = (void *)(v6 + 56);
            v18 = *(ptr_u *)v17;
            v19 = (void *)(v6 + 52);
            v20 = *(uint32_u *)v19;
            if (v20 != 0) {
                v21 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
                do {
                    VCALL(v18, 0)(v18, 0);
                    v18 = ((char *)(v18)) + 24;
                    v21 = v21 - 24;
                } while (v21 != 0);
                v18 = *(ptr_u *)v17;
            }
            *(uint32_u *)v19 = 0;
            if (v18 != NULL) {
                sub_144d9c130(((uint64_t)(v18)));
            }
            *(uint32_u *)(v6 + 48) = 0;
            *(uint64_u *)v17 = 0;
            v22 = (void *)(v6 + 40);
            v23 = *(ptr_u *)v22;
            v24 = (void *)(v6 + 36);
            v25 = *(uint32_u *)v24;
            if (v25 != 0) {
                v26 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4);
                do {
                    VCALL(v23, 0)(v23, 0);
                    v23 = ((char *)(v23)) + 24;
                    v26 = v26 - 24;
                } while (v26 != 0);
                v23 = *(ptr_u *)v22;
            }
            *(uint32_u *)v24 = 0;
            if (v23 != NULL) {
                sub_144d9c130(((uint64_t)(v23)));
            }
            *(uint32_u *)(v6 + 32) = 0;
            *(uint64_u *)v22 = 0;
            *(uint32_u *)(v6 + 12) = 0;
            v27 = (void *)(v6 + 16);
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v27 = 0;
        continue_b31:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = ((char *)(v3)) + 1808;
    } while ((uint64_t)v3 != (uint64_t)v1 * 1808 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return a1;
}

void sub_142881100(struct s_142881100_0 *a1, struct s_142881100_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v20, v21, v22, v23, v24, v29, v33, v38, v46, v54, v62;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v19, v26, v30, v35, v40, v41, v42, v48,
        v49, v50, v52, v56, v57, v58, v64, v65, v66;
    void *v14, *v17, *v25, *v27, *v31, *v32, *v34, *v36, *v37, *v39, *v43, *v44, *v45, *v47, *v51, *v53,
        *v55, *v59, *v60, *v61, *v63, *v67, *v68;
    uint128_t v28;

    v1 = a2->f0x4_32;
    v2 = a1->f0x0_32;
    if (v1 <= v2 * 1392 / 100) {
        v3 = v1;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v2 >= v4) {
            v11 = v2;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 1808);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 1808;
        } while (v11 * 1808 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v18))) goto continue_b50;
                v19 = (uint64_t)v17 + 16 + v18 * 112;
                v20 = *(uint32_u *)v19;
                v21 = a1->f0x0_32 - 1;
                v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                v24 = (v23 >> 16) ^ v23;
                v25 = (void *)a1->f0x8_64;
                v26 = (v24 >> 7) & v21;
                for (;;) {
                    v27 = ((char *)(v25)) + v26 * 1808;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    if (v29 != 0) break;
                    v26 = ((uint32_t)v26 + 1) & v21;
                }
                v30 = ctz32(v29);
                *(uint8_t *)(((char *)(v27)) + v30) = (uint8_t)v24 & 0x7f;
                v31 = ((char *)(v27)) + v30 * 112;
                *(uint32_u *)(((char *)(v31)) + 16) = *(uint32_u *)v19;
                v32 = ((char *)(v31)) + 24;
                *(uint128_u *)v32 = 0;
                v33 = *(uint32_u *)(v19 + 12);
                if (v33 != 0) {
                    v34 = *(ptr_u *)(v19 + 16);
                    v35 = (uint64_t)v33 << 2;
                    v36 = (void *)sub_144d9c140(4, v35);
                    *(ptr_u *)(((char *)(v31)) + 32) = v36;
                    if (v36 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v32 = v33;
                    memcpy(v36, v34, v35);
                    *(uint32_u *)(((char *)(v31)) + 28) = v33;
                }
                *(uint32_u *)(((char *)(v31)) + 40) = *(uint32_u *)(v19 + 24);
                v37 = ((char *)(v31)) + 48;
                *(uint128_u *)v37 = 0;
                v38 = *(uint32_u *)(v19 + 36);
                if (v38 != 0) {
                    v39 = *(ptr_u *)(v19 + 40);
                    v40 = ((uint64_t)v38 << 3) + ((uint64_t)v38 << 4);
                    v41 = sub_144d9c140(8, v40);
                    *(uint64_u *)(((char *)(v31)) + 56) = v41;
                    if (v41 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v37 = v38;
                    v42 = 0;
                    do {
                        v43 = (void *)(v41 + v42);
                        if (v43 != NULL) {
                            v44 = ((char *)(v39)) + v42;
                            *(uint8_t *)(((char *)(v43)) + 8) = *(uint8_t *)(((char *)(v44)) + 8);
                            *(ptr_u *)v43 = (void *)&g_146622f78;
                            *(uint32_u *)(((char *)(v43)) + 16) = *(uint32_u *)(((char *)(v44)) + 16);
                        }
                        v42 = v42 + 24;
                    } while (v40 != v42);
                    *(uint32_u *)(((char *)(v31)) + 52) = v38;
                }
                v45 = ((char *)(v31)) + 64;
                *(uint128_u *)v45 = 0;
                v46 = *(uint32_u *)(v19 + 52);
                if (v46 != 0) {
                    v47 = *(ptr_u *)(v19 + 56);
                    v48 = ((uint64_t)v46 << 3) + ((uint64_t)v46 << 4);
                    v49 = sub_144d9c140(8, v48);
                    *(uint64_u *)(((char *)(v31)) + 72) = v49;
                    if (v49 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v45 = v46;
                    v50 = 0;
                    do {
                        v51 = (void *)(v49 + v50);
                        if (v51 != NULL) {
                            v52 = (uint64_t)v47 + 16 + v50;
                            *(uint8_t *)(((char *)(v51)) + 8) = *(uint8_t *)(v52 - 8);
                            *(ptr_u *)v51 = (void *)&g_146622f88;
                            *(uint32_u *)(((char *)(v51)) + 16) = *(uint32_u *)v52;
                            *(uint8_t *)(((char *)(v51)) + 20) = *(uint8_t *)(v52 + 4);
                        }
                        v50 = v50 + 24;
                    } while (v48 != v50);
                    *(uint32_u *)(((char *)(v31)) + 68) = v46;
                }
                v53 = ((char *)(v31)) + 80;
                *(uint128_u *)v53 = 0;
                v54 = *(uint32_u *)(v19 + 68);
                if (v54 != 0) {
                    v55 = *(ptr_u *)(v19 + 72);
                    v56 = ((uint64_t)v54 << 3) + ((uint64_t)v54 << 4);
                    v57 = sub_144d9c140(8, v56);
                    *(uint64_u *)(((char *)(v31)) + 88) = v57;
                    if (v57 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v53 = v54;
                    v58 = 0;
                    do {
                        v59 = (void *)(v57 + v58);
                        if (v59 != NULL) {
                            v60 = ((char *)(v55)) + v58;
                            *(uint8_t *)(((char *)(v59)) + 8) = *(uint8_t *)(((char *)(v60)) + 8);
                            *(ptr_u *)v59 = (void *)&g_146622f98;
                            *(uint32_u *)(((char *)(v59)) + 16) = *(uint32_u *)(((char *)(v60)) + 16);
                        }
                        v58 = v58 + 24;
                    } while (v56 != v58);
                    *(uint32_u *)(((char *)(v31)) + 84) = v54;
                }
                *(uint128_u *)(((char *)(v31)) + 96) = *(uint128_u *)(v19 + 80);
                v61 = ((char *)(v31)) + 112;
                *(uint128_u *)v61 = 0;
                v62 = *(uint32_u *)(v19 + 100);
                if (v62 != 0) {
                    v63 = *(ptr_u *)(v19 + 104);
                    v64 = ((uint64_t)v62 << 3) + ((uint64_t)v62 << 4);
                    v65 = sub_144d9c140(8, v64);
                    *(uint64_u *)(((char *)(v31)) + 120) = v65;
                    if (v65 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v61 = v62;
                    v66 = 0;
                    do {
                        v67 = (void *)(v65 + v66);
                        if (v67 != NULL) {
                            v68 = ((char *)(v63)) + v66;
                            *(uint8_t *)(((char *)(v67)) + 8) = *(uint8_t *)(((char *)(v68)) + 8);
                            *(ptr_u *)v67 = (void *)&g_146622fa8;
                            *(uint32_u *)(((char *)(v67)) + 16) = *(uint32_u *)(((char *)(v68)) + 16);
                        }
                        v66 = v66 + 24;
                    } while (v64 != v66);
                    *(uint32_u *)(((char *)(v31)) + 116) = v62;
                }
                v3 = v3 - 1;
            continue_b50:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = ((char *)(v17)) + 1808;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

void sub_142881590(struct s_142881590_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35;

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
            if (*(uint16_u *)(((char *)(v4)) + 90) != 0) {
                v5 = *(uint64_u *)(((char *)(v4)) + 80);
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
        }
        v6 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 170) != 0) {
                v7 = *(uint64_u *)(((char *)(v4)) + 160);
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
        }
        v8 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 250) != 0) {
                v9 = *(uint64_u *)(((char *)(v4)) + 240);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
        }
        v10 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 330) != 0) {
                v11 = *(uint64_u *)(((char *)(v4)) + 320);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
        }
        v12 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 410) != 0) {
                v13 = *(uint64_u *)(((char *)(v4)) + 400);
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            }
        }
        v14 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 490) != 0) {
                v15 = *(uint64_u *)(((char *)(v4)) + 480);
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            }
        }
        v16 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 570) != 0) {
                v17 = *(uint64_u *)(((char *)(v4)) + 560);
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
        }
        v18 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 650) != 0) {
                v19 = *(uint64_u *)(((char *)(v4)) + 640);
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            }
        }
        v20 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 730) != 0) {
                v21 = *(uint64_u *)(((char *)(v4)) + 720);
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            }
        }
        v22 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 810) != 0) {
                v23 = *(uint64_u *)(((char *)(v4)) + 800);
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            }
        }
        v24 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 890) != 0) {
                v25 = *(uint64_u *)(((char *)(v4)) + 880);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            }
        }
        v26 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 970) != 0) {
                v27 = *(uint64_u *)(((char *)(v4)) + 960);
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            }
        }
        v28 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 1050) != 0) {
                v29 = *(uint64_u *)(((char *)(v4)) + 1040);
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
            }
        }
        v30 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 1130) != 0) {
                v31 = *(uint64_u *)(((char *)(v4)) + 1120);
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
            }
        }
        v32 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            if (*(uint16_u *)(((char *)(v4)) + 1210) != 0) {
                v33 = *(uint64_u *)(((char *)(v4)) + 1200);
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            }
        }
        v34 = ((char *)(v4)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b66;
        *(uint8_t *)v34 = 128;
        if (*(uint16_u *)(((char *)(v4)) + 1290) == 0) goto continue_b66;
        v35 = *(uint64_u *)(((char *)(v4)) + 1280);
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    continue_b66:
        v3 = v3 + 1296;
    } while ((uint64_t)v1 * 1296 != v3);
    a1->f0x4_32 = 0;
    return;
}

void sub_142881890(struct s_142881890_0 *a1, struct s_142881890_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v20, v21, v22, v23, v24, v25, v29, v30;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v19, v26, v27, v36, v37, v38, v42;
    void *v14, *v17, *v31, *v33, *v34, *v39, *v41, *v43, *v44;
    uint128_t v28;
    v256_t v32;
    uint16_t v35, v40;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 1296);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 1296;
        } while (v11 * 1296 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v18))) goto continue_b27;
                v19 = (uint64_t)v17 + 16 + v18 * 80;
                v20 = *(uint32_u *)v19;
                v21 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                v23 = (v22 >> 16) ^ v22;
                v24 = a1->f0x0_32;
                v25 = (v24 - 1) & (v23 >> 7);
                v26 = v24;
                do {
                    v27 = a1->f0x8_64 + (uint64_t)v25 * 1296;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    if (v29 == 0) goto continue_b26;
                    v30 = ctz32(v29);
                    *(uint8_t *)(v27 + v30) = (uint8_t)v23 & 0x7f;
                    v31 = (void *)(v27 + v30 * 80);
                    *(uint32_u *)(((char *)(v31)) + 16) = *(uint32_u *)v19;
                    v32 = *(v256_u *)(v19 + 28);
                    *(v256_u *)(((char *)(v31)) + 32) = *(v256_u *)(v19 + 16);
                    *(v256_u *)(((char *)(v31)) + 44) = v32;
                    v33 = ((char *)(v31)) + 80;
                    *(uint64_u *)v33 = 0;
                    v34 = ((char *)(v31)) + 88;
                    *(uint32_u *)v34 = 0;
                    v35 = *(uint16_u *)(v19 + 72);
                    if (v35 != 0) {
                        *(uint16_u *)v34 = v35;
                        *(uint16_u *)(((char *)(v31)) + 90) = v35;
                        v36 = (uint64_t)((uint32_t)v35 << 2) * 3;
                        v37 = sub_144d9c140(4, v36);
                        v38 = 0;
                        do {
                            v39 = (void *)(v37 + v38);
                            if (v39 != NULL) {
                                sub_14055fef0(((struct s_14002aae0_0 *)(v39)));
                            }
                            v38 = v38 + 12;
                        } while (v36 != v38);
                        *(uint64_u *)v33 = v37;
                        v40 = *(uint16_u *)v34;
                        if (v40 != 0) {
                            v41 = *(ptr_u *)(v19 + 64);
                            v42 = 0;
                            do {
                                v43 = ((char *)(v41)) + v42;
                                v44 = (void *)(v37 + v42);
                                *(uint64_u *)v44 = *(uint64_u *)v43;
                                *(uint32_u *)(((char *)(v44)) + 8) = *(uint32_u *)(((char *)(v43)) + 8);
                                v42 = v42 + 12;
                            } while ((uint64_t)v43 + 12 != (uint64_t)v41 + (uint64_t)v40 * 12);
                        }
                    }
                    v26 = a1->f0x0_32;
                    v3 = v3 - 1;
                continue_b26:
                    v25 = (v25 + 1) & (uint32_t)(v26 - 1);
                } while ((uint16_t)v29 == 0);
            continue_b27:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = ((char *)(v17)) + 1296;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

struct class_14659e650 *class_146622fa8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d31058));
}

struct class_14659e650 *class_146622f98__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d31038));
}

struct class_14659e650 *class_146622f88__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d31010));
}

struct class_14659e650 *class_146622f78__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d30ff0));
}

void class_1462fb070::dtor()
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1462fb070_vtbl *)((void *)&g_1462fb070));
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 72)));
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    sub_142881590(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    sub_142880f10(((struct s_142880f10_0 *)(((char *)((void *)this)) + 16)));
    v4 = this->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
