#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c34190.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140073540.h"
#include "unsorted/1400735c0.h"
#include "unsorted/140350170.h"
#include "unsorted/140661a20.h"
#include "unsorted/1406dd5e0.h"
#include "unsorted/140a326b0.h"
#include "unsorted/140d860b0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da3550.h"
#include "unsorted/144eda0b0.h"

int8_t sub_143c34190(struct s_143c34190_0 *a1)
{
    uint64_t v1, v2, v7, v8, v10, v11, v12, v15, v16, v19, v20, v24, v29;
    struct s_143c34190_32 *v3;
    struct s_143c34190_33 *v4;
    uint32_t v5, v13, v18, v22, v27;
    void *v6, *v9, *v14, *v17, *v21, *v23, *v25, *v28, *v30, *v31;
    uint8_t v26;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_110[16];
    uint8_t local_100[192];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_110 = v1;
    *(uint64_u *)&local_110[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_143c34190_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_110)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143c34190_33 *)sub_144eda390(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    sub_1400735c0(((struct s_1400716e0_0 *)(&g_14ab43058)));
    *(ptr_u *)&local_110[8] = local_100;
    *(uint64_u *)local_110 = 3;
    v5 = v4->f0x24_32;
    if (v5 != 0) {
        v6 = (void *)v4->f0x28_64;
        v7 = (uint64_t)v5 << 6;
        if (v5 > 3) {
            v8 = sub_144d9c140(8, v7);
            if (v8 == 0) {
                v8 = (uint64_t)local_100;
            }
            *(uint64_u *)&local_110[8] = v8;
            *(uint32_u *)local_110 = v5;
        } else {
            v8 = (uint64_t)local_100;
        }
        v9 = ((char *)(v6)) + 16;
        v10 = v8 + 24;
        for (;;) {
            *(uint64_u *)(v10 - 24) = *(uint64_u *)(((char *)(v9)) - 16);
            v11 = v10 - 8;
            *(uint64_u *)v11 = v10;
            v12 = v10 - 16;
            *(uint64_u *)v12 = 3;
            v13 = *(uint32_u *)(((char *)(v9)) - 4);
            if (v13 != 0) {
                v14 = *(ptr_u *)v9;
                v15 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3);
                if (v13 > 3) {
                    local_130 = (uint64_t)v14;
                    v16 = sub_144d9c140(4, v15);
                    if (v16 == 0) {
                        v16 = v10;
                    }
                    v14 = (void *)local_130;
                    *(uint64_u *)v11 = v16;
                    *(uint32_u *)v12 = v13;
                } else {
                    v16 = v10;
                }
                memcpy(((void *)(v16)), v14, v15);
                *(uint32_u *)(v10 - 12) = v13;
            }
            if ((uint64_t)v9 + 48 == v7 + (uint64_t)v6) break;
            v9 = ((char *)(v9)) + 64;
            v10 = v10 + 64;
        }
        *(uint32_u *)&local_110[4] = v5;
    }
    sub_140073540(((struct s_1400716e0_0 *)(&g_14ab43058)));
    v17 = *(ptr_u *)&local_110[8];
    v18 = *(uint32_u *)&local_110[4];
    if (v18 != 0) {
        v19 = 0;
        do {
            ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_128))->ctor(*(uint64_u *)(((char *)(v17)) + v19));
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_128[8]) == 0) goto continue_b21;
            if ((uint8_t)sub_140a326b0(((struct s_140014c20_0 *)(local_128)), 23) != 0) goto continue_b21;
            if ((uint8_t)sub_140d860b0(((struct class_14670d520 *)(local_128))) == 0) goto continue_b21;
            v20 = ((uint64_t)(sub_1406dd790(((struct s_140014c20_0 *)(local_128)))));
            if (v20 != (uint64_t)v3) goto continue_b21;
            v21 = *(ptr_u *)&local_110[8];
            v22 = *(uint32_u *)&local_110[4];
            if (v22 != 0) {
                v23 = ((char *)(v21)) + 24;
                v24 = (uint64_t)v22 << 6;
                do {
                    *(uint32_u *)(((char *)(v23)) - 12) = 0;
                    v25 = ((char *)(v23)) - 8;
                    v20 = *(uint64_u *)v25;
                    if ((uint64_t)v23 != v20 && v20 != 0) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20,   &v20);
                    }
                    *(uint32_u *)(((char *)(v23)) - 16) = 3;
                    *(uint64_u *)v25 = 0;
                    v23 = ((char *)(v23)) + 64;
                    v24 = v24 - 64;
                } while (v24 != 0);
                v21 = *(ptr_u *)&local_110[8];
            }
            *(uint32_u *)&local_110[4] = 0;
            v26 = (void *)local_100 == v21;
            if (((v21 == NULL) | v26) != 0) {
            } else {
                sub_144d9c130(((uint64_t)(v21)));
            }
            return 1;
        continue_b21:
            v19 = v19 + 64;
        } while ((uint64_t)v18 << 6 != v19);
        v17 = *(ptr_u *)&local_110[8];
        v27 = *(uint32_u *)&local_110[4];
        if (v27 != 0) {
            v28 = ((char *)(v17)) + 24;
            v29 = (uint64_t)v27 << 6;
            do {
                *(uint32_u *)(((char *)(v28)) - 12) = 0;
                v30 = ((char *)(v28)) - 8;
                v31 = *(ptr_u *)v30;
                if (v28 != v31 && v31 != NULL) {
                    sub_144d9c130(((uint64_t)(v31)));
                }
                *(uint32_u *)(((char *)(v28)) - 16) = 3;
                *(uint64_u *)v30 = 0;
                v28 = ((char *)(v28)) + 64;
                v29 = v29 - 64;
            } while (v29 != 0);
            v17 = *(ptr_u *)&local_110[8];
        }
    }
    *(uint32_u *)&local_110[4] = 0;
    if (((v17 == NULL) | ((void *)local_100 == v17)) == 0) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    return 0;
}
