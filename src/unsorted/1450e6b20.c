#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450e6b20.h"
#include "unsorted/140001000.h"
#include "unsorted/140d11850.h"
#include "unsorted/1440b5360.h"
#include "unsorted/144fc0620.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1450e6b20(struct s_1450e6b20_0 *a1, struct s_140d15620_1 *a2)
{
    uint8_t local_11;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_11 = 66;
    return sub_1450e6b80(a1->f0x9c_32, &local_11, a2, 1, 0);
}

int8_t sub_1450e6b80(uint32_t a1, void *a2, struct s_140d15620_1 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v6, v7, v9, v13, v16;
    struct s_1450e6b80_32 *v2;
    uint32_t v3;
    struct s_1450e6b80_33 *v4;
    uint64_t v5, v8, v10, v11, v12, v14, v15;

    v1 = a5;
    v2 = (struct s_1450e6b80_32 *)sub_144fc0920(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_1450e6b80_33 *)v2->f0x18_64;
    if (a4 != 0) {
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        for (;;) {
            if (a3 != NULL) {
                v2 = (struct s_1450e6b80_32 *)sub_140d15620(v4, a3);
                if ((uint8_t)(uint64_t)v2 == 0) goto L_b9;
            }
            if (v1 == 0 || (v4->f0x24_8 & 2) == 0) {
                v6 = v4->f0x25_8;
                if (v6 == *(uint8_t *)a2) {
                    return 1;
                }
            }
        L_b9:
            if (v5 == 48) {
                return 0;
            }
            v4 = (void *)v4 + 48;
            v2 = NULL;
            v5 = v5 - 48;
        }
    }
    if (a3 == NULL) {
        v7 = *(uint8_t *)a2;
        v8 = 0;
        for (;;) {
            if (v1 == 0 || (*(uint8_t *)((void *)v4 + v8 + 36) & 2) == 0) {
                v9 = ~*(uint8_t *)((void *)v4 + v8 + 37);
                if ((v7 & v9) == 0) {
                    return 1;
                }
            }
            v8 = v8 + 48;
            if (((uint64_t)v3 << 4) + ((uint64_t)v3 << 5) == v8) {
                return 0;
            }
            v2 = NULL;
        }
    }
    v10 = (uint64_t)v3 << 4;
    if (v1 == 0) {
        v11 = v10 + ((uint64_t)v3 << 5);
        for (;;) {
            v12 = sub_140d15620(v4, a3);
            if ((uint8_t)v12 != 0) {
                v13 = ~v4->f0x25_8;
                if ((*(uint8_t *)a2 & v13) == 0) {
                    return 1;
                }
            }
            if (v11 == 48) {
                return 0;
            }
            v4 = (void *)v4 + 48;
            v11 = v11 - 48;
        }
    }
    v14 = v10 + ((uint64_t)v3 << 5);
    for (;;) {
        v15 = sub_140d15620(v4, a3);
        if ((uint8_t)v15 != 0 && (v4->f0x24_8 & 2) == 0) {
            v16 = ~v4->f0x25_8;
            if ((*(uint8_t *)a2 & v16) == 0) {
                return 1;
            }
        }
        if (v14 == 48) {
            return 0;
        }
        v4 = (void *)v4 + 48;
        v14 = v14 - 48;
    }
}
