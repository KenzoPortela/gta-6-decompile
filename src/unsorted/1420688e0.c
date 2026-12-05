#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420688e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1401ce460.h"
#include "unsorted/14038d530.h"
#include "unsorted/140e1ec10.h"
#include "unsorted/144f1b6c0.h"

void sub_1420688e0(void *a1, uint16_t a2, uint16_t a3)
{
    struct s_1420688e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v15;
    struct s_1420688e0_33 *v4;
    void *v6, *v16;
    uint8_t v7, v8, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23;
    struct s_140e1ed70_0 *v9;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = v1->f0xc_32;
    v3 = v1->f0x10_64;
    v4 = (struct s_1420688e0_33 *)sub_144f1ba00(v2, v3, a3);
    if (v4 == NULL) {
        return;
    }
    if (((uint32_t)v4->f0x38_16 & 0x75c) == 0) {
        return;
    }
    if (a2 != 4) {
        if (a2 == 128 || a2 == 64) {
            v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
            v6 = a1 + v5;
            v7 = *(uint8_t *)(v6 + 24);
            if (v7 != 30) {
                v8 = v7;
                v9 = *(ptr_u *)(a1 + ((uint64_t)v8 << 3) + 160);
                if (v9 == NULL) {
                    return;
                }
                sub_140e1ed70(v9, 0); return;
            }
            v10 = *(uint8_t *)(v6 + 25);
            if (v10 != 30) {
                v8 = v10;
                v9 = *(ptr_u *)(a1 + ((uint64_t)v8 << 3) + 160);
                if (v9 == NULL) {
                    return;
                }
                sub_140e1ed70(v9, 0); return;
            }
            v11 = *(uint8_t *)(v6 + 26);
            if (v11 != 30) {
                v8 = v11;
                v9 = *(ptr_u *)(a1 + ((uint64_t)v8 << 3) + 160);
                if (v9 == NULL) {
                    return;
                }
                sub_140e1ed70(v9, 0); return;
            }
            v12 = *(uint8_t *)(v6 + 27);
            if (v12 != 30) {
                v8 = v12;
            } else {
                v13 = *(uint8_t *)(v6 + 28);
                if (v13 != 30) {
                    v8 = v13;
                } else {
                    v14 = *(uint8_t *)(v6 + 29);
                    if (v14 == 30) {
                        return;
                    }
                    v8 = v14;
                }
            }
            v9 = *(ptr_u *)(a1 + ((uint64_t)v8 << 3) + 160);
            if (v9 == NULL) {
                return;
            }
            sub_140e1ed70(v9, 0); return;
        }
        if (a2 != 2) {
            return;
        }
    }
    v15 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v16 = a1 + v15;
    v17 = *(uint8_t *)(v16 + 24);
    if (v17 != 30) {
        v18 = v17;
        v9 = *(ptr_u *)(a1 + ((uint64_t)v18 << 3) + 160);
        if (v9 == NULL) {
            return;
        }
        sub_140e1ed70(v9, (v3 & 0xffffffffffffff00) | 1); return;
    }
    v19 = *(uint8_t *)(v16 + 25);
    if (v19 != 30) {
        v18 = v19;
        v9 = *(ptr_u *)(a1 + ((uint64_t)v18 << 3) + 160);
        if (v9 == NULL) {
            return;
        }
        sub_140e1ed70(v9, (v3 & 0xffffffffffffff00) | 1); return;
    }
    v20 = *(uint8_t *)(v16 + 26);
    if (v20 != 30) {
        v18 = v20;
    } else {
        v21 = *(uint8_t *)(v16 + 27);
        if (v21 != 30) {
            v18 = v21;
        } else {
            v22 = *(uint8_t *)(v16 + 28);
            if (v22 != 30) {
                v18 = v22;
            } else {
                v23 = *(uint8_t *)(v16 + 29);
                if (v23 == 30) {
                    return;
                }
                v18 = v23;
            }
        }
    }
    v9 = *(ptr_u *)(a1 + ((uint64_t)v18 << 3) + 160);
    if (v9 != NULL) {
        sub_140e1ed70(v9, (v3 & 0xffffffffffffff00) | 1); return;
    }
    return;
}
