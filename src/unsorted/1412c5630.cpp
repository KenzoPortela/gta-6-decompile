#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412c5630.h"
#include "unsorted/140004b40.h"
#include "unsorted/140048f30.h"
#include "unsorted/140a58030.h"
#include "unsorted/140c192b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455b2370.h"
#include "unsorted/145cd3db0.h"

void class_1462fd480::vf119(void *a2)
{
    if ((uint8_t)sub_1412c5670(a2, this, 1) != 0) {
        sub_140a58030(this, a2);
    }
    return;
}

int8_t sub_1412c5670(void *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v6, v8, v13, v19;
    uint8_t v3;
    int32_t v4, v9, v12, v14, v16, v18, v20;
    struct s_1412c5670_32 *v5;
    void *v7, *v10, *v11, *v15, *v17;
    uint64_t local_48;

    v1 = strcmp(a1, ((void *)("default")));
    if ((uint32_t)v1 == 0) {
        if (*(uint64_u *)&g_14693a270 != 0) {
            return 0;
        }
        *(ptr_u *)&g_14693a270 = a2;
        *(uint8_t *)&g_1478f5eb8 = a3;
    } else {
        if (a1 == NULL) {
            v2 = 0;
        } else {
            v2 = strlen(a1);
        }
        if (*(uint8_t *)a1 == 0) {
            return 0;
        }
        v3 = *(uint8_t *)(((char *)(a1)) + (int32_t)v2 - 1);
        if ((v3 != 0 && v3 != 92 && v3 != 47) || (int32_t)v2 >= 254) {
            return 0;
        }
        local_48 = (uint64_t)a2;
        sub_140004b40(((struct s_140004b40_0 *)(&g_1478f5ed0)));
        if (*(uint32_u *)&g_1478f5ec0 == 0) {
            sub_145cd3db0(*(uint8_t *)&g_1478f5ebc != 0 ? (uint32_t)256 : 16);
        }
        v4 = *(uint32_u *)&g_1478f5ec4;
        if (v4 >= 1) {
            v5 = ((struct s_1412c5670_32 *)(*(ptr_u *)&g_1478f5ec8));
            v6 = v4;
            do {
                v7 = (void *)v5->f0x0_64;
                if (v7 == NULL) {
                    v8 = ((int32_t)v2 >> 31) & (uint32_t)v2;
                } else {
                    v9 = (uint32_t)strlen(v7);
                    v8 = v9 >= (int32_t)v2 ? (uint32_t)v2 : (uint32_t)v9;
                }
                if ((uint32_t)sub_1455b2370(v7, a1, v8) == 0) goto L_b27;
                v5 = ((struct s_1412c5670_32 *)(((char *)((void *)v5)) + 32));
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        if ((uint32_t)v4 == *(uint32_u *)&g_1478f5ec0) {
            __trap("bp");
        }
        v10 = *(ptr_u *)&g_1478f5ec8;
        *(uint32_u *)&g_1478f5ec4 = v4 + 1;
        v5 = ((struct s_1412c5670_32 *)(((char *)(v10)) + ((int64_t)v4 << 5)));
        if (v10 != NULL) {
            v5->f0x0_64 = 0;
            *(uint128_u *)&v5->f0x10_32 = 0;
            v11 = (void *)sub_144d9c140(8, 8);
            v12 = v5->f0x14_32;
            if (v12 != 0) {
                memcpy(v11, ((void *)(v5->f0x18_64)), (int64_t)v12 << 3);
            }
            v13 = v5->f0x18_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v5->f0x18_64 = (uint64_t)v11;
            v5->f0x10_32 = 1;
        }
        v5->f0x14_32 = 0;
        sub_140c1b970(v5, a1);
        *(uint16_u *)(((char *)((void *)v5)) + 10) = v2;
        *(uint16_u *)(((char *)((void *)v5)) + 8) = a3;
    L_b27:
        v14 = v5->f0x14_32;
        if ((uint32_t)v14 != v5->f0x10_32) {
            v15 = (void *)v5->f0x18_64;
            v5->f0x14_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((int64_t)v14 << 3)) = a2;
        } else {
            v16 = v14 + 1;
            v17 = (void *)sub_144d9c140(8, (int64_t)v16 << 3);
            v18 = v5->f0x14_32;
            if (v18 != 0) {
                memcpy(v17, ((void *)(v5->f0x18_64)), (int64_t)v18 << 3);
            }
            v19 = v5->f0x18_64;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            v5->f0x18_64 = (uint64_t)v17;
            v5->f0x10_32 = v16;
            v20 = v5->f0x14_32;
            v5->f0x14_32 = v20 + 1;
            *(ptr_u *)(((char *)(v17)) + ((int64_t)v20 << 3)) = a2;
        }
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1478f5ed0,   &v1);
    }
    return 1;
}
