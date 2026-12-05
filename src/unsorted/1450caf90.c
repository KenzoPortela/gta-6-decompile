#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450caf90.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/140032130.h"
#include "unsorted/14004c030.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0c0.h"

int32_t sub_1450caf90(struct s_1450caf90_0 *a1, void *a2)
{
    struct s_1450caf90_32 *v1;
    uint64_t v2, v3, v5, v9;
    bool v4;
    void *v6, *v7;
    struct s_1450caf90_33 *v8;
    uint32_t v10, v11;
    uint16_t v12;
    struct s_1450caf90_34 *v13;

    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)&g_14abbf370;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == -2) break;
        v3 = v1->f0x20_64;
        v4 = v2 == v3;
        v1->f0x20_64 = v4 ? *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v2) | (v2 & 0xffffffff00000000) : v3;
        if (v2 == v3) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v5 = v1->f0x28_64 + ((uint32_t)v2 >> 3);
            *(uint8_t *)v5 = *(uint8_t *)v5 | (uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7));
            v6 = (void *)v1->f0x0_64;
            if (v6 == NULL) break;
            v7 = v6 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v7);
            }
            sub_1450cb0c0(v7, a2, a1->f0x8_16);
            v8 = *(ptr_u *)&g_14abbf370;
            v9 = v8->f0x0_64;
            v10 = v8->f0x8_32;
            v11 = ((uint64_t)v7 - v9) / v10;
            v12 = a1->f0x8_16;
            if (v12 != 0xffff) {
                if (((uint32_t)*(uint8_t *)(v8->f0x28_64 + ((uint32_t)v12 >> 3)) >> ((uint32_t)v12 & 7)) & 1) {
                    v13 = (struct s_1450caf90_34 *)(v9 + v10 * v12);
                } else {
                    v13 = NULL;
                }
                v13->f0x8_16 = v11;
            }
            a1->f0x8_16 = v11;
            sub_144d9dab0(&g_14abbf350);
            return v11;
        }
        v2 = v4 ? v2 : v3;
    }
    __trap("bp");
}
