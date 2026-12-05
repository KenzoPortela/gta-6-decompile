#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438d4ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/1410f2700.h"
#include "unsorted/141d76d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

int32_t sub_1438d4ad0(void)
{
    void *v1, *v3, *v5, *v8, *v9, *v19, *v21;
    uint32_t v2, v6, v12, v14;
    struct s_1438d4ad0_32 *v4;
    uint64_t v7, v10, v13, v17, v20, v22, v23, v24;
    struct s_1450cb0e0_0 *v11;
    struct s_1438d4ad0_33 *v15, *v16;
    uint16_t v18;

    v1 = *(ptr_u *)&g_1492ab4b8;
    v2 = *(uint32_u *)&g_1492ab4b4;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b14;
            v5 = (void *)v4->f0x20_64;
            v6 = v4->f0x1c_32;
            if (v6 != 0) {
                v7 = 0;
                do {
                    v8 = v5 + v7;
                    *(uint32_u *)(v8 + 20) = 0;
                    v9 = v8 + 24;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(v8 + 16) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 48;
                } while (((uint64_t)v6 << 4) + ((uint64_t)v6 << 5) != v7);
                v5 = (void *)v4->f0x20_64;
            }
            v4->f0x1c_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            v4->f0x18_32 = 0;
            v4->f0x20_64 = 0;
            v11 = (struct s_1450cb0e0_0 *)v4->f0x10_64;
            if (v11 != NULL) {
                sub_1450cb0e0(v11, (void *)v4 + 16);
            }
            sub_144d9c130(v4);
        continue_b14:
            v3 = v3 + 8;
        } while ((uint64_t)v3 != (uint64_t)v1 + ((uint64_t)v2 << 3));
        v1 = *(ptr_u *)&g_1492ab4b8;
    }
    *(uint32_u *)&g_1492ab4b4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492ab4b0 = 0;
    *(uint64_u *)&g_1492ab4b8 = 0;
    v12 = *(uint32_u *)&g_1492ab4a0;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = *(ptr_u *)(*(uint64_u *)&g_1492ab498 + (v13 << 3));
            if (v15 == NULL) goto continue_b37;
            do {
                v16 = (struct s_1438d4ad0_33 *)v15->f0x90_64;
                if (v15->f0x8a_16 != 0) {
                    v17 = v15->f0x80_64;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                }
                v18 = v15->f0x7a_16;
                if (v18 != 0) {
                    v19 = (void *)v15->f0x70_64;
                    v20 = 0;
                    do {
                        v21 = v19 + v20;
                        if (*(uint16_u *)(v21 + 42) == 0) goto continue_b29;
                        v22 = *(uint64_u *)(v21 + 32);
                        if (v22 != 0) {
                            sub_144d9c130(v22);
                        }
                    continue_b29:
                        v20 = v20 + 48;
                    } while ((uint64_t)((uint32_t)v18 << 4) * 3 != v20);
                    if (v19 != NULL) {
                        sub_144d9c130(v19);
                    }
                }
                if (v15->f0x6a_16 == 0) goto continue_b35;
                v23 = v15->f0x60_64;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            continue_b35:
                sub_144d9c130(v15);
                v15 = v16;
            } while (v15 != NULL);
            v14 = *(uint32_u *)&g_1492ab4a0;
        continue_b37:
            v13 = v13 + 1;
        } while (v13 < v14);
    }
    v24 = *(uint64_u *)&g_1492ab498;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_1492ab498 = 0;
    *(uint32_u *)&g_1492ab4a8 = 0;
    *(uint32_u *)&g_1492ab4a0 = 0;
    return 0;
}
