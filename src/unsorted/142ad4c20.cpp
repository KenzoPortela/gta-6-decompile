#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad4c20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140057970.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b0140.h"
#include "unsorted/140466270.h"
#include "unsorted/1418d2f60.h"
#include "unsorted/141af1590.h"
#include "unsorted/141b7fee0.h"
#include "unsorted/141fc2710.h"
#include "unsorted/141fc29b0.h"
#include "unsorted/141fc2a00.h"
#include "unsorted/1420dc2c0.h"
#include "unsorted/142ad3ca0.h"
#include "unsorted/142ad4950.h"
#include "unsorted/144f857b0.h"

void class_146325880::vf6(void *a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v33, v34, v35, v36, v49, v52, v53, v54, v55;
    struct s_142ad4c20_32 *v11;
    uint16_t v12, v31, v50;
    void *v13, *v32, *v39, *v43, *v51;
    struct s_142ad4c20_33 *v30;
    uint32_t v37, v38, v41, v42, v45, v46, v47, v48, v56;
    uint128_t v40, v44;
    uint8_t local_48[20];

    if ((uint8_t)sub_142ad5220(*(uint32_u *)a2) == 0) {
        *(uint64_u *)&local_48[8] = 0;
        ((struct class_146325600 *)((struct class_146325600 *)local_48))->ctor();
        *(ptr_u *)local_48 = (void *)&g_1463295c0;
        v1 = a3->f0x0_64;
        v2 = a3->f0x8_64;
        if (v1 == 0) {
            ((fn_t)v2)(local_48);
        } else {
            ((fn_t)v2)(v1, local_48);
        }
        *(uint64_u *)&local_48[8] = 0;
        ((struct class_146325600 *)((struct class_146325600 *)local_48))->ctor();
        *(ptr_u *)local_48 = (void *)&g_1463295e0;
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(local_48);
        } else {
            ((fn_t)v4)(v3, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_1463294f0;
        *(uint32_u *)&local_48[8] = 0;
        v5 = a3->f0x0_64;
        v6 = a3->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v6)(local_48);
        } else {
            ((fn_t)v6)(v5, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329600;
        v7 = a3->f0x0_64;
        v8 = a3->f0x8_64;
        if (v7 == 0) {
            ((fn_t)v8)(local_48);
        } else {
            ((fn_t)v8)(v7, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329590;
        *(ptr_u *)&local_48[8] = ((char *)((void *)this)) + 72;
        *(uint32_u *)&local_48[16] = 0;
        v9 = a3->f0x0_64;
        v10 = a3->f0x8_64;
        if (v9 == 0) {
            ((fn_t)v10)(local_48);
        } else {
            ((fn_t)v10)(v9, local_48);
        }
        v11 = (struct s_142ad4c20_32 *)this->f0x58_64;
        if (v11 != NULL) {
            v12 = v11->f0x10_16;
            if (v12 != 0) {
                v13 = (void *)v11->f0x8_64;
                v14 = 0;
                do {
                    v15 = *(uint64_u *)(((char *)(v13)) + v14);
                    if (v15 == 0) goto continue_b40;
                    v16 = a3->f0x0_64;
                    v17 = a3->f0x8_64;
                    if (v16 == 0) {
                        ((fn_t)v17)(v15);
                    } else {
                        ((fn_t)v17)(v16, v15);
                    }
                continue_b40:
                    v14 = v14 + 8;
                } while ((uint32_t)v12 << 3 != v14);
            }
        }
    } else {
        *(ptr_u *)local_48 = (void *)&g_1463294f0;
        *(uint32_u *)&local_48[8] = 1;
        v18 = a3->f0x0_64;
        v19 = a3->f0x8_64;
        if (v18 == 0) {
            ((fn_t)v19)(local_48);
        } else {
            ((fn_t)v19)(v18, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329510;
        v20 = a3->f0x0_64;
        v21 = a3->f0x8_64;
        if (v20 == 0) {
            ((fn_t)v21)(local_48);
        } else {
            ((fn_t)v21)(v20, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329530;
        v22 = a3->f0x0_64;
        v23 = a3->f0x8_64;
        if (v22 == 0) {
            ((fn_t)v23)(local_48);
        } else {
            ((fn_t)v23)(v22, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329550;
        *(uint32_u *)&local_48[8] = 0x9ed79083;
        v24 = a3->f0x0_64;
        v25 = a3->f0x8_64;
        if (v24 == 0) {
            ((fn_t)v25)(local_48);
        } else {
            ((fn_t)v25)(v24, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329570;
        v26 = a3->f0x0_64;
        v27 = a3->f0x8_64;
        if (v26 == 0) {
            ((fn_t)v27)(local_48);
        } else {
            ((fn_t)v27)(v26, local_48);
        }
        *(ptr_u *)local_48 = (void *)&g_146329590;
        *(ptr_u *)&local_48[8] = ((char *)((void *)this)) + 72;
        *(uint32_u *)&local_48[16] = 2;
        v28 = a3->f0x0_64;
        v29 = a3->f0x8_64;
        if (v28 == 0) {
            ((fn_t)v29)(local_48);
        } else {
            ((fn_t)v29)(v28, local_48);
        }
        v30 = (struct s_142ad4c20_33 *)this->f0x60_64;
        if (v30 != NULL) {
            v31 = v30->f0x10_16;
            if (v31 != 0) {
                v32 = (void *)v30->f0x8_64;
                v33 = 0;
                do {
                    v34 = *(uint64_u *)(((char *)(v32)) + v33);
                    if (v34 == 0) goto continue_b50;
                    v35 = a3->f0x0_64;
                    v36 = a3->f0x8_64;
                    if (v35 == 0) {
                        ((fn_t)v36)(v34);
                    } else {
                        ((fn_t)v36)(v35, v34);
                    }
                continue_b50:
                    v33 = v33 + 8;
                } while ((uint32_t)v31 << 3 != v33);
            }
        }
    }
    v37 = this->f0x68_32;
    if (v37 == 0) {
        return;
    }
    v38 = *(uint32_u *)a2;
    v39 = (void *)this->f0x70_64;
    v40 = (uint8_t)v38 & 0x7f;
    v41 = v38 >> 7;
    for (;;) {
        v42 = v41 & (v37 - 1);
        v43 = ((char *)(v39)) + (uint64_t)v42 * 528;
        v44 = *(uint128_t *)v43;
        v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v45 != 0) {
            v46 = (uint16_t)v45;
            do {
                v47 = ctz32(v46);
                if (*(uint32_u *)(((char *)(v43)) + 16 + (v47 << 5)) != v38) goto continue_142ad4f50;
                v48 = (v42 << 4) | v47;
                if (v48 == -1) {
                    return;
                }
                v49 = ((v47 & 0xf) << 5) + ((uint64_t)v39 + (uint64_t)(v48 >> 4) * 528);
                v50 = *(uint16_u *)(v49 + 40);
                if (v50 == 0) {
                    return;
                }
                v51 = *(ptr_u *)(v49 + 32);
                v52 = 0;
                for (;;) {
                    v53 = *(uint64_u *)(((char *)(v51)) + v52);
                    if (v53 == 0) goto continue_b66;
                    v54 = a3->f0x0_64;
                    v55 = a3->f0x8_64;
                    if (v54 == 0) {
                        ((fn_t)v55)(v53);
                    } else {
                        ((fn_t)v55)(v54, v53);
                    }
                continue_b66:
                    v52 = v52 + 8;
                    if ((uint32_t)v50 << 3 == v52) {
                        return;
                    }
                }
            continue_142ad4f50:
                v56 = (v46 - 1) & v46;
                v46 = v56;
            } while (v46 != 0);
        }
        if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
        v41 = v42 + 1;
    }
    return;
}

int32_t class_146325880::vf7(void *a2, void *a3, struct s_1418d2ff0_0 *a4, uint64_t a5)
{
    struct s_141fc2710_0 *v1;
    void *v2, *v6, *v8, *v13, *v15;
    uint128_t v3;
    uint32_t v4, v9, v14;
    uint16_t v5;
    struct s_142ad4fe0_32 *v7, *v11;
    uint64_t v10, v12;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141fc2710_0 *)a5;
    if (*(uint32_u *)a3 != 0x5f46c7) {
        if ((uint8_t)sub_141fc29b0(this->f0x78_32) == 0) {
            return 8;
        }
    }
    if (*(uint32_u *)a2 == 0) {
        return 0;
    }
    if (*(uint32_u *)a3 == 0x9c783318) {
        if ((uint8_t)sub_141fc2a00() == 0) {
            if ((uint8_t)sub_142ad5220(*(uint32_u *)a2) != 0) {
                if ((uint32_t)sub_142ad5250(a4) < 1000) {
                    return 7;
                }
            }
            v2 = *(ptr_u *)&g_14ab56e38;
            if (v2 != NULL) {
                local_68 = *(uint128_t *)(((char *)(v2)) + 112);
                if ((uint8_t)sub_141fc2710(v1, &local_68, 160000.0f) != 0) {
                    return 3;
                }
            }
        }
    }
    if ((uint8_t)sub_142ad5220(*(uint32_u *)a3) == 0) {
        return ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->vf7(a2, a3, __noarg, a5);
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        v3 = 0;
    } else {
        v4 = this->f0x3c_32;
        if (v4 == 0) {
            v3 = 0x41a00000;
        } else {
            v5 = *(uint16_u *)&g_14ab76988;
            if (v5 == 0) {
                v3 = 0x41a00000;
            } else {
                v6 = (void *)this->f0x40_64;
                v7 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab76980));
                v8 = v6;
                do {
                    v9 = *(uint32_u *)v8;
                    v10 = v5;
                    v11 = v7;
                    do {
                        v12 = v10 >> 1;
                        v13 = ((char *)((void *)v11)) + (v12 << 4);
                        v14 = *(uint32_u *)v13;
                        v10 = v14 >= v9 ? v12 : ~v12 + v10;
                        v11 = (struct s_142ad4fe0_32 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
                    } while ((int64_t)v10 > 0);
                    if ((uint64_t)v11 != ((uint32_t)v5 << 4) + (uint64_t)v7 && v11->f0x0_32 == v9 && v11->f0x8_64 != 0) {
                        v3 = 0x42c80000;
                        goto L_b24;
                    }
                    v8 = ((char *)(v8)) + 4;
                } while ((uint64_t)v8 != (uint64_t)v6 + ((uint64_t)v4 << 2));
                v3 = 0x41a00000;
            }
        }
    }
L_b24:
    v15 = *(ptr_u *)&g_14ab56e38;
    if (v15 != NULL) {
        local_78 = *(uint128_t *)(((char *)(v15)) + 112);
        if ((uint8_t)sub_141fc2710(v1, &local_78, insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3)), 0, 32)) != 0) {
            return 3;
        }
    }
    return ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->vf7(a2, a3, __noarg, a5);
}

void *class_146325880::vf8(void *a2)
{
    *(uint32_u *)a2 = (uint8_t)sub_141fc29b0(this->f0x78_32) != 0 ? (uint32_t)0x9c783318 : 0x5f46c7;
    return a2;
}

void *sub_142ad5200(struct s_142ad5200_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x78_32;
    return a2;
}

void *sub_142ad5210(struct s_142ad5210_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x7c_32;
    return a2;
}

int8_t sub_142ad5220(int32_t a1)
{
    if (a1 > 6244038) {
        if (a1 == 6244039 || a1 == 1775496816) {
            return 1;
        }
    } else if (a1 == -1297274647 || a1 == -707594926) {
        return 1;
    }
    return 0;
}

int32_t sub_142ad5250(struct s_142ad5250_0 *a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v14;
    void *v3, *v7;
    uint128_t v4, v8;

    v1 = a1->f0x130_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x120_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x128_64;
    v4 = (uint8_t)v1 & 0x7f;
    v5 = v1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 336;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 20) != v1) goto continue_142ad52c4;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                return *(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 336 + (uint64_t)(v11 & 0xf) * 20 + 20);
            continue_142ad52c4:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}
