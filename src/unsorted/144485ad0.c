#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144485ad0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1407cd310.h"
#include "unsorted/1407cd3d0.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"

uint64_t sub_144485ad0(void *a1, uint64_t a2, struct s_144485ad0_2 *a3, uint64_t a4)
{
    uint64_t rax;
    uint8_t v1, v11;
    uint64_t v2, v3, v7, v8, v10, v12, v13, v18, v19, v20, v21;
    struct s_144485ad0_32 *v4;
    uint32_t v5, v6, v14;
    void *v9, *v15, *v17;
    struct s_1407cd3d0_1 *v16;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];
    uint32_t local_48;

    *(uint64_u *)&local_68[24] = a2;
    v1 = a3 == NULL;
    if (((a4 == 0) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = 0;
    do {
        v3 = a3->f0x8_64;
        sub_144f61f00(&local_48);
        v4 = (struct s_144485ad0_32 *)sub_144f61f30(local_48);
        local_78 = v3;
        if (v3 == 0) goto continue_b25;
        v5 = v4->f0x248_32;
        if (v5 != 0) {
            v6 = v5 - 1;
            v7 = v4->f0x250_64;
            v8 = v6 & (uint32_t)v3;
            v9 = (void *)(v7 + (v8 << 4));
            v10 = *(uint64_u *)v9;
            if (((v10 == v3) | (v10 == 0)) != 0) {
                v11 = v10 != 0;
            } else {
                for (;;) {
                    v8 = (uint32_t)(((v8 << 4) + (v7 + 16) - v7) >> 4) & v6;
                    v12 = v8 << 4;
                    v9 = (void *)(v7 + v12);
                    v13 = *(uint64_u *)v9;
                    v11 = v13 != 0;
                    if (v13 == 0) break;
                    if (v13 == v3) break;
                }
            }
            if (v11 != 0) {
                v14 = ((uint64_t)v9 - v7) >> 4;
                for (;;) {
                    if (v5 == v14) break;
                    v15 = (void *)(v7 + ((uint64_t)v14 << 4));
                    if (*(uint64_u *)v15 == 0) goto continue_144485bcb;
                    if (v14 == v5) break;
                    v16 = *(ptr_u *)(v15 + 8);
                    v4 = (struct s_144485ad0_32 *)(uint64_t)v5;
                    goto L_b19;
                continue_144485bcb:
                    v14 = v14 + 1;
                }
            }
        }
        v16 = (struct s_1407cd3d0_1 *)sub_140c275f0(v4->f0x270_64, v3);
        if (v16 == NULL) {
            v4 = (struct s_144485ad0_32 *)v16;
            goto continue_b25;
        }
        v4 = (struct s_144485ad0_32 *)sub_140c27880((void *)v4 + 584, &local_70, &local_78);
        if (*(uint8_t *)&local_68[8] == 1) {
            v4 = (struct s_144485ad0_32 *)local_70;
            *(ptr_u *)((void *)v4 + ((uint64_t)*(uint32_u *)&local_68[4] << 4) + 8) = v16;
        }
    L_b19:
        if (v16 == NULL) goto continue_b25;
        v17 = (void *)a3->f0x0_64;
        if (v17 == NULL) goto continue_b25;
        sub_1407cd3d0(&local_78, v16, v17);
        v18 = *(uint64_u *)&g_14abce178;
        v19 = local_78;
        local_70 = v3;
        *(uint64_u *)local_68 = v19;
        if (((v18 + 0x1fffff >= v19) & (v18 <= v19)) == 1) {
            v20 = *(uint64_u *)&g_14abce1e8;
            v21 = (uint64_t)local_68 - v20;
            if (((v21 > 0xffffff) | ((uint64_t)local_68 < v20)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
            }
        }
        *(uint64_u *)&local_68[8] = a3->f0x10_64;
        *(uint8_t *)&local_68[16] = a3->f0x18_8;
        sub_1407cd3d0(&local_48, *(uint64_u *)a1, &local_70);
        v4 = (struct s_144485ad0_32 *)sub_140e5eee0(*(uint64_u *)&local_68[24], &local_48);
    continue_b25:
        v2 = v2 + 1;
        a3 = (void *)a3 + 32;
    } while (v2 != a4);
    return (uint64_t)v4;
}
