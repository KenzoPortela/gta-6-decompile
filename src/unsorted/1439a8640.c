#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439a8640.h"
#include "unsorted/140947ff0.h"
#include "unsorted/140adf130.h"
#include "unsorted/1414a32c0.h"

int32_t sub_1439a8640(struct s_1439a8640_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v9, v11;
    uint8_t v2, v5, v8;
    uint64_t v3, v7;
    void *v6;
    struct s_1439a8640_32 *v10;
    struct s_1439a8640_33 *v12;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x1a8_8;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)a1 + v3;
        v7 = sub_1414a36a0(v2, *(uint8_t *)(v6 + 24));
        if ((uint8_t)v7 == 0) {
            if ((v5 & 1) != 0) {
                v8 = 1;
            } else {
                v8 = *(uint8_t *)(v6 + 56);
            }
            if (((uint8_t)v4 & 1) == 0) {
                v9 = (v7 & 0xffffffffffffff00) | 1;
                if (*(uint32_u *)(v6 + 28) != 0 && *(uint32_u *)(v6 + 32) != 0) {
                    v9 = *(uint32_u *)(v6 + 36) == 0 ? 1 : (uint32_t)(uint8_t)v4;
                }
            } else {
                v9 = v4;
            }
            if (v8 != 0) {
                if (((uint8_t)v9 & 1) == 0) {
                    v5 = 1;
                    goto continue_b15;
                }
                v10 = *(ptr_u *)&g_14a9e9058;
                v11 = v10->f0x80_32;
                if (v11 == 0) break;
                v12 = *(ptr_u *)(v10->f0x78_64 + ((uint64_t)(a2 % v11) << 3));
                if (v12 == NULL) {
                    return 0;
                }
                while (v12->f0x0_32 != a2) {
                    v12 = (struct s_1439a8640_33 *)v12->f0x199e0_64;
                    if (v12 == NULL) {
                        return 0;
                    }
                }
                return (uint32_t)(v12->f0x199cc_8 != 0);
            }
            v5 = 0;
        } else {
            v9 = v4;
        }
    continue_b15:
        v3 = v3 + 52;
        v4 = v9;
    } while ((uint64_t)v1 * 52 != v3);
    return 0;
}
