#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bfd530.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1402a5ac0.h"
#include "unsorted/1407cd3d0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/141d7b380.h"
#include "unsorted/142145ec0.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"

uint64_t sub_144bfd530(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18;
    bool v4;
    uint32_t v5;
    uint8_t v15, v17, v19;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_141d7b380();
    if ((uint8_t)v1 == 0) {
        v2 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)a1 = 0;
        if (v2 != 0) {
            return v1;
        }
    } else {
        sub_1402a5ca0(&local_38, ((struct s_1400bd5f0_0 *)(&g_14a9ecad8)));
        v3 = local_38;
        v4 = v3 == 0;
        if (v4) {
            v5 = 0xffffffff;
        } else {
            v5 = (uint32_t)sub_145171ec0(v3);
        }
        ((struct class_1466e54f0 *)((struct class_1466e54f0 *)(v3 + 8)))->ctor();
        v6 = *(uint64_u *)&g_14abce178;
        local_38 = v3;
        if (((v6 + 0x1fffff >= v3) & (v6 <= v3)) == 1) {
            v7 = *(uint64_u *)&g_14abce1e8;
            v8 = (uint64_t)&local_38 - v7;
            if (((v8 > 0xffffff) | ((uint64_t)&local_38 < v7)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            }
        }
        if (!v4) {
            sub_145171ef0(v5);
        }
        v9 = local_38;
        v10 = *(uint64_u *)&g_14abce178;
        if (v9 != 0) {
            local_30 = v9;
            if (((v10 + 0x1fffff >= v9) & (v10 <= v9)) == 1) {
                v11 = *(uint64_u *)&g_14abce1e8;
                v12 = (uint64_t)&local_30 - v11;
                if (((v12 > 0xffffff) | ((uint64_t)&local_30 < v11)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
                    v9 = local_30;
                    if (v9 == 0) {
                        v10 = *(uint64_u *)&g_14abce178;
                        goto L_b13;
                    }
                }
            }
            v1 = sub_144bfd700(((struct s_1407cd3d0_32 *)(v9 + 8)), a2);
            v10 = *(uint64_u *)&g_14abce178;
            if ((uint8_t)v1 == 0) {
                *(uint64_u *)a1 = 0;
                if (v10 != 0) {
                    return v1;
                }
                v13 = *(uint64_u *)&g_14abce1e8;
                v14 = (uint64_t)a1 - v13;
                v15 = (uint64_t)a1 >= v13;
                if ((v15 & (v14 < 0x1000000)) != 0) {
                    v1 = *(uint64_u *)&g_14abce1f8;
                    *(uint8_t *)(v1 + (v14 >> 9)) = 1;
                } else {
                    v1 = (v1 & 0xffffffffffffff00) | v15;
                }
                return v1;
            }
        }
    L_b13:
        v16 = local_38;
        *(uint64_u *)a1 = v16;
        v17 = (v10 + 0x1fffff >= v16) & (v10 <= v16);
        v1 = (v16 & 0xffffffffffffff00) | v17;
        if (v17 != 1) {
            return v1;
        }
    }
    v18 = *(uint64_u *)&g_14abce1e8;
    v14 = (uint64_t)a1 - v18;
    v19 = (uint64_t)a1 < v18;
    if (((v14 > 0xffffff) | v19) != 0) {
        return (v1 & 0xffffffffffffff00) | v19;
    }
    v1 = *(uint64_u *)&g_14abce1f8;
    *(uint8_t *)(v1 + (v14 >> 9)) = 1;
    return v1;
}

int8_t sub_144bfd700(struct s_144bfd700_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = (*(uint32_u *)a2 != 0) & (a1->f0x8_32 == 0);
    if (v1 == 1) {
        a1->f0x8_64 = *(uint64_u *)a2;
    }
    return v1;
}
