#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453fae70.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400fa100.h"
#include "unsorted/140188d30.h"
#include "unsorted/140391380.h"
#include "unsorted/140866a30.h"
#include "unsorted/140866bd0.h"
#include "unsorted/140866c90.h"
#include "unsorted/140866dc0.h"
#include "unsorted/140867120.h"
#include "unsorted/141182d30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144faf600.h"
#include "unsorted/144faf710.h"
#include "unsorted/14522e080.h"
#include "unsorted/145ebbfe0.h"

void sub_1453fae70(uint32_t a1)
{
    struct s_1453fae70_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v8;
    uint64_t v7;

    v1 = (struct s_1453fae70_32 *)sub_14522e080();
    v2 = v1->f0x4_32;
    v3 = v2 & 7;
    v4 = v2 >> 3;
    v5 = (a1 < v3 ? a1 : v3) + v4 * a1;
    v6 = (v3 > a1) + v4;
    if (v5 < v5 + v6) {
        v7 = (uint64_t)v5 << 4;
        v8 = v6;
        do {
            sub_1453faed0(v1->f0x8_64 + v7);
            v7 = v7 + 16;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    return;
}

void sub_1453faed0(struct s_1453faed0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v7, v18, v24, v42, v46, v47, v48;
    struct s_1453faed0_32 *v3, *v53;
    uint64_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v22, v25, v28, v30, v31, v35, v38,
        v39, v40, v43, v44, v49, v50, v51, v54;
    void *v6, *v17, *v20, *v21, *v23, *v26, *v27, *v33, *v34, *v36, *v37;
    uint16_t v29, v32;
    struct s_140866a30_0 *v41;
    struct s_1453faed0_33 *v45;
    bool v52;

    v1 = a1->f0x8_8;
    if (v1 != 2) {
        v2 = (uint32_t)v1 - 1;
        if (v2 <= 7) {
            switch ((uint64_t)v2) {
            case 0:
                sub_144faf600(a1->f0x0_64);
                break;
            case 1:
                break;
            case 2:
                sub_140866c90(a1->f0x0_64);
                break;
            case 3:
                sub_140866dc0(a1->f0x0_64);
                break;
            case 4:
                sub_140867550(a1->f0x0_64, 1);
                break;
            case 5:
                sub_1403920e0(a1->f0x0_64);
                break;
            case 6:
                sub_140866bd0(a1->f0x0_64);
                break;
            case 7:
                v3 = (struct s_1453faed0_32 *)a1->f0x0_64;
                if (v3 != NULL) {
                    v4 = v3->f0x368_64;
                    if (v4 != 0) {
                        ((fn_t)v4)(((uint64_t)v3 + 791) & 0xfffffffffffffff0);
                    }
                    if (v3->f0x302_16 != 0) {
                        v5 = v3->f0x2f8_64;
                        if (v5 != 0) {
                            sub_144d9c130(v5);
                        }
                    }
                    v6 = (void *)v3->f0x2c0_64;
                    v7 = v3->f0x2bc_32;
                    if (v7 != 0) {
                        v8 = (uint64_t)v7 << 2;
                        do {
                            sub_144e3af50(v6);
                            v6 = v6 + 4;
                            v8 = v8 - 4;
                        } while (v8 != 0);
                        v6 = (void *)v3->f0x2c0_64;
                    }
                    v3->f0x2bc_32 = 0;
                    if (v6 != NULL) {
                        sub_144d9c130(v6);
                    }
                    v3->f0x2b8_32 = 0;
                    v3->f0x2c0_64 = 0;
                    v3->f0x2ac_32 = 0;
                    v9 = v3->f0x2b0_64;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    v3->f0x2a8_32 = 0;
                    v3->f0x2b0_64 = 0;
                    v3->f0x29c_32 = 0;
                    v10 = v3->f0x2a0_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    v3->f0x298_32 = 0;
                    v3->f0x2a0_64 = 0;
                    v3->f0x28c_32 = 0;
                    v11 = v3->f0x290_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    v3->f0x288_32 = 0;
                    v3->f0x290_64 = 0;
                    v3->f0x27c_32 = 0;
                    v12 = v3->f0x280_64;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                    v3->f0x278_32 = 0;
                    v3->f0x280_64 = 0;
                    v3->f0x26c_32 = 0;
                    v13 = v3->f0x270_64;
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    v3->f0x268_32 = 0;
                    v3->f0x270_64 = 0;
                    v3->f0x25c_32 = 0;
                    v14 = v3->f0x260_64;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    v3->f0x258_32 = 0;
                    v3->f0x260_64 = 0;
                    v3->f0x24c_32 = 0;
                    v15 = v3->f0x250_64;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    v3->f0x248_32 = 0;
                    v3->f0x250_64 = 0;
                    if (v3->f0x11a_16 != 0) {
                        v16 = v3->f0x110_64;
                        if (v16 != 0) {
                            sub_144d9c130(v16);
                        }
                    }
                    v17 = (void *)v3->f0x108_64;
                    v18 = v3->f0x104_32;
                    if (v18 != 0) {
                        v19 = 0;
                        do {
                            v20 = v17 + v19;
                            *(uint32_u *)(v20 + 4) = 0;
                            v21 = v20 + 8;
                            v22 = *(uint64_u *)v21;
                            if (v22 != 0) {
                                sub_144d9c130(v22);
                            }
                            *(uint32_u *)v20 = 0;
                            *(uint64_u *)v21 = 0;
                            v19 = v19 + 16;
                        } while ((uint64_t)v18 << 4 != v19);
                        v17 = (void *)v3->f0x108_64;
                    }
                    v3->f0x104_32 = 0;
                    if (v17 != NULL) {
                        sub_144d9c130(v17);
                    }
                    v3->f0x100_32 = 0;
                    v3->f0x108_64 = 0;
                    v23 = (void *)v3->f0xf8_64;
                    v24 = v3->f0xf4_32;
                    if (v24 != 0) {
                        v25 = 0;
                        do {
                            v26 = v23 + v25;
                            *(uint32_u *)(v26 + 4) = 0;
                            v27 = v26 + 8;
                            v28 = *(uint64_u *)v27;
                            if (v28 != 0) {
                                sub_144d9c130(v28);
                            }
                            *(uint32_u *)v26 = 0;
                            *(uint64_u *)v27 = 0;
                            v25 = v25 + 16;
                        } while ((uint64_t)v24 << 4 != v25);
                        v23 = (void *)v3->f0xf8_64;
                    }
                    v3->f0xf4_32 = 0;
                    if (v23 != NULL) {
                        sub_144d9c130(v23);
                    }
                    v3->f0xf0_32 = 0;
                    v3->f0xf8_64 = 0;
                    v29 = v3->f0xea_16;
                    if (v29 != 0) {
                        sub_145ebbfe0(v3->f0xe0_64, v29);
                    }
                    v3->f0x9c_32 = 0;
                    v30 = v3->f0xa0_64;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    v3->f0x98_32 = 0;
                    v3->f0xa0_64 = 0;
                    v3->f0x8c_32 = 0;
                    v31 = v3->f0x90_64;
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                    v3->f0x88_32 = 0;
                    v3->f0x90_64 = 0;
                    v32 = v3->f0x82_16;
                    if (v32 != 0) {
                        v33 = (void *)v3->f0x78_64;
                        v34 = v33 + 24;
                        v35 = (uint64_t)v32 * 168;
                        do {
                            *(uint32_u *)(v34 - 12) = 0;
                            v36 = v34 - 8;
                            v37 = *(ptr_u *)v36;
                            if (v34 != v37 && v37 != NULL) {
                                sub_144d9c130(v37);
                            }
                            *(uint32_u *)(v34 - 16) = 4;
                            *(uint64_u *)v36 = 0;
                            v34 = v34 + 168;
                            v35 = v35 - 168;
                        } while (v35 != 0);
                        if (v33 != NULL) {
                            sub_144d9c130(v33);
                        }
                    }
                    if (v3->f0x6a_16 != 0) {
                        v38 = v3->f0x60_64;
                        if (v38 != 0) {
                            sub_144d9c130(v38);
                        }
                    }
                    v3->f0x44_32 = 0;
                    v39 = v3->f0x48_64;
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                    v3->f0x40_32 = 0;
                    v3->f0x48_64 = 0;
                    v3->f0x2c_32 = 0;
                    v40 = v3->f0x30_64;
                    if (v40 != 0) {
                        sub_144d9c130(v40);
                    }
                    v3->f0x28_32 = 0;
                    v3->f0x30_64 = 0;
                    v41 = (struct s_140866a30_0 *)v3->f0x20_64;
                    v42 = v3->f0x1c_32;
                    if (v42 != 0) {
                        v43 = (uint64_t)v42 * 272;
                        do {
                            sub_140866a30(v41);
                            v41 = (void *)v41 + 272;
                            v43 = v43 - 272;
                        } while (v43 != 0);
                        v41 = (struct s_140866a30_0 *)v3->f0x20_64;
                    }
                    v3->f0x1c_32 = 0;
                    if (v41 != NULL) {
                        sub_144d9c130(v41);
                    }
                    v3->f0x18_32 = 0;
                    v3->f0x20_64 = 0;
                    v3->f0xc_32 = 0;
                    v44 = v3->f0x10_64;
                    if (v44 != 0) {
                        sub_144d9c130(v44);
                    }
                    v3->f0x8_32 = 0;
                    v3->f0x10_64 = 0;
                    v45 = *(ptr_u *)&g_148d7aa50;
                    v46 = ((uint64_t)v3 - v45->f0x0_64) / v45->f0x8_32;
                    v47 = (*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
                    v48 = v47 < 0xfffe0000 ? v47 + 0x20000 : (v46 & 0x1ffff) | 0x20000;
                    v49 = v45->f0x20_64;
                    v45->f0x10_32 = v45->f0x10_32 - 1;
                    v50 = v48 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v45->f0x28_64 + (v50 << 2)) = ((uint32_t)v49 & 0x1ffff) | (v48 & 0xfffe0000);
                        v51 = v45->f0x20_64;
                        v52 = v49 == v51;
                        v45->f0x20_64 = v52 ? ((v49 & 0xffffffff00000000) | v50) + 0x100000000 : v51;
                        if (v49 != v51) {
                            v49 = v52 ? v49 : v51;
                        } else {
                            break;
                        }
                    }
                    if (v45->f0x18_64 != 0) {
                        sub_140189080(v45, v3);
                    }
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v53 = (struct s_1453faed0_32 *)a1->f0x0_64;
        if (v53 != NULL) {
            v54 = *(uint64_u *)v53->f0x0_64;
            if (v54 != (uint64_t)class_1465f6d88__deleting_dtor) {
                ((fn_t)v54)(v53, 1);
            } else {
                class_1465f6d88__deleting_dtor((struct class_1465f6d88 *)v53, 1);
            }
        }
    }
    a1->f0x8_8 = 0;
    a1->f0x0_64 = 0;
    return;
}
