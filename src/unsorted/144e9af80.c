#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e9af80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140051d40.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140140f80.h"
#include "unsorted/140151c40.h"
#include "unsorted/14436af40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9fa60.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/145044160.h"
#include "unsorted/1455350b0.h"
#include "unsorted/1456a3770.h"

void sub_144e9af80(struct class_14633ba20 *a1, uint32_t a2)
{
    struct s_144e9af80_32 *v1;
    uint32_t v2, v5, v8, v10, v16, v17, v22, v24, v26, v27;
    uint8_t v3;
    struct s_144e9af80_33 *v4;
    uint64_t v6, v11, v12, v14, v18, v19, v25, v28;
    struct s_144e9af80_34 *v7, *v15, *v20, *v21, *v23;
    void *v9, *v13;

    v1 = *(ptr_u *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    if ((uint8_t)a2 != 0) {
        v6 = *(uint64_u *)&g_149e39c50;
        if (v6 != 0) {
            if ((uint8_t)((fn_t)v6)(0x149e39c00, v1, a2)   != 0) {
                v7 = (struct s_144e9af80_34 *)a1->f0x18_64;
                v8 = *(uint32_u *)&g_14abbef44;
                v7->f0xce_8 = (v7->f0xce_8 & 0xfa) | 4;
                v7->f0x4_32 = v8;
                sub_140004b40(&g_147bdd5c8);
                v9 = *(ptr_u *)&g_147bdd5c0;
                v10 = *(uint32_u *)&g_147bdd5bc;
                if (v10 == 0) {
                    v11 = v10;
                    goto L_b9;
                }
                v12 = 0;
                for (;;) {
                    if (*(uint32_u *)(v9 + v12) == v2) {
                        sub_144d9dab0(&g_147bdd5c8); return;
                    }
                    v12 = v12 + 4;
                    if ((uint64_t)v10 << 2 == v12) {
                        v11 = v10;
                        goto L_b9;
                    }
                }
            }
        }
    }
    v13 = (void *)sub_144d9fa60(v1->f0x9c_32);
    v14 = VCALL(v13, 9)(v13);
    v15 = (struct s_144e9af80_34 *)a1->f0x18_64;
    if ((uint8_t)v14 == 0) {
        v16 = *(uint32_u *)&g_14abbef44;
        v15->f0xce_8 = (v15->f0xce_8 & 0xfa) | 4;
        v15->f0x4_32 = v16;
        sub_140004b40(&g_147bdd5c8);
        v9 = *(ptr_u *)&g_147bdd5c0;
        v17 = *(uint32_u *)&g_147bdd5bc;
        if (v17 == 0) {
            v11 = v17;
        } else {
            v18 = 0;
            do {
                if (*(uint32_u *)(v9 + v18) == v2) {
                    sub_144d9dab0(&g_147bdd5c8); return;
                }
                v18 = v18 + 4;
            } while ((uint64_t)v17 << 2 != v18);
            v11 = v17;
        }
    } else {
        v19 = sub_144e9b300(v15);
        v20 = (struct s_144e9af80_34 *)a1->f0x18_64;
        if ((uint8_t)v19 != 0) {
            sub_1456a3770(v20);
            v21 = (struct s_144e9af80_34 *)a1->f0x18_64;
            v22 = *(uint32_u *)&g_14abbef44;
            v21->f0xce_8 = v21->f0xce_8 & 0xfe;
            v21->f0x4_32 = v22;
            v23 = (struct s_144e9af80_34 *)a1->f0x18_64;
            v23->f0xce_8 = v23->f0xce_8 | 8;
            v23->f0x4_32 = v22;
            sub_140004b40(&g_147bdd5c8);
            v9 = *(ptr_u *)&g_147bdd5c0;
            v24 = *(uint32_u *)&g_147bdd5bc;
            if (v24 == 0) {
                v11 = v24;
            } else {
                v25 = 0;
                do {
                    if (*(uint32_u *)(v9 + v25) == v2) {
                        sub_144d9dab0(&g_147bdd5c8); return;
                    }
                    v25 = v25 + 4;
                } while ((uint64_t)v24 << 2 != v25);
                v11 = v24;
            }
        } else {
            v26 = *(uint32_u *)&g_14abbef44;
            v20->f0xce_8 = (v20->f0xce_8 & 0xfa) | 4;
            v20->f0x4_32 = v26;
            sub_140004b40(&g_147bdd5c8);
            v9 = *(ptr_u *)&g_147bdd5c0;
            v27 = *(uint32_u *)&g_147bdd5bc;
            if (v27 == 0) {
                v11 = v27;
            } else {
                v28 = 0;
                do {
                    if (*(uint32_u *)(v9 + v28) == v2) {
                        sub_144d9dab0(&g_147bdd5c8); return;
                    }
                    v28 = v28 + 4;
                } while ((uint64_t)v27 << 2 != v28);
                v11 = v27;
            }
        }
    }
L_b9:
    if ((uint32_t)v11 == *(uint32_u *)&g_147bdd5b8) {
        sub_1455350b0(&g_147bdd5b8, ((uint32_t)v11 > 1 ? (uint32_t)v11 >> 1 : 1) + (uint32_t)v11);
        v11 = *(uint32_u *)&g_147bdd5bc;
        v9 = *(ptr_u *)&g_147bdd5c0;
    }
    *(uint32_u *)&g_147bdd5bc = (uint32_t)v11 + 1;
    *(uint32_u *)(v9 + (v11 << 2)) = v2;
    sub_144d9dab0(&g_147bdd5c8); return;
}

void sub_144e9b230(void *a1, struct s_144e9b250_0 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_144e9b250) {
        ((fn_t)v1)(a2, a2); return;
    }
    sub_144e9b250(a2); return;
}

int32_t sub_144e9b250(struct s_144e9b250_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v3, v7;
    uint8_t v2;
    struct s_144e9b250_33 *v4;
    uint32_t v5;
    struct s_144e9b250_32 *v6;
    uint128_t local_18;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xb0_8 & 1) != 0) {
        return (uint64_t)(uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    }
    v2 = a1->f0x30_8;
    if (v2 == 2) {
        v3 = sub_144db6340(a1->f0x9c_32);
        if (v3 != 0 && (*(uint8_t *)(v3 + 1696) & 0xc) == 0) {
            v1 = *(uint8_t *)(v3 + 1700) & 1;
        }
    } else if (v2 != 3) {
        if (v2 != 4) {
            v1 = 0;
        } else {
            v4 = (struct s_144e9b250_33 *)sub_1450449c0(a1->f0x9c_32);
            if (v4 != NULL) {
                v5 = movemask64x2(v_shl64x2(v_zext32to64x2(v4->f0x10_64), 63));
                if (((uint8_t)v5 & 2) == 0) {
                    v1 = v5;
                } else {
                    v1 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                }
            }
        }
    } else {
        v6 = (struct s_144e9b250_32 *)sub_144e59150(a1->f0x9c_32);
        if (v6 != NULL) {
            local_18 = v6->f0x10_64;
            v7 = sub_144e591a0(&local_18);
            return v7;
        }
    }
    return (uint64_t)(uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
}

int8_t sub_144e9b300(void *a1)
{
    uint8_t v1, v4;
    struct s_144e9b370_0 *v2;
    uint64_t v3, v6;
    struct s_14436af40_0 *v5;

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            v3 = sub_144e9b370(v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    v4 = *(uint8_t *)(a1 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v4 != 255) {
        v5 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 16);
        if (v5 != NULL) {
            v6 = sub_14436af40(v5);
            if ((uint8_t)v6 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_144e9b370(struct s_144e9b370_0 *a1)
{
    void *v1, *v3, *v5, *v7, *v9, *v12, *v13;
    uint32_t v2, v8, v14;
    uint64_t v4, v10, v11;
    struct s_144e9b370_32 *v6;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1 + 88;
    sub_140004b40(v1);
    v2 = a1->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x30_64;
        v4 = a1->f0x8_64;
        local_48 = v4;
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)v5;
            if (v6 != NULL && (uint64_t)v6 != a1->f0x20_64) {
                v7 = (void *)v6 + 80;
                local_50 = (uint64_t)v7;
                sub_140004b40(v7);
                v8 = v6->f0x24_32;
                if (v8 != 0) {
                    v9 = (void *)v6->f0x28_64;
                    v10 = 0;
                    do {
                        v11 = *(uint64_u *)(v9 + v10) + 8;
                        v12 = *(ptr_u *)(*(uint64_u *)v11 + 24);
                        if ((uint32_t)VCALL(v12, 26)(v12)   == 3) goto continue_b10;
                        v13 = *(ptr_u *)(*(uint64_u *)v11 + 24);
                        if (VCALL(v13, 3)(v13)   != v4) {
                            sub_144d9dab0(v7);
                            v14 = (v10 & 0xffffffffffffff00) | 1;
                            sub_144d9dab0(v1);
                            return v14;
                        }
                    continue_b10:
                        v10 = v10 + 8;
                    } while ((uint64_t)v8 << 3 != v10);
                }
                sub_144d9dab0(v7);
            }
            v5 = v5 + 16;
            if ((uint64_t)v5 == ((uint64_t)v2 << 4) + (uint64_t)v3) {
                v14 = 0;
                break;
            }
        }
    } else {
        v14 = 0;
    }
    sub_144d9dab0(v1);
    return v14;
}
