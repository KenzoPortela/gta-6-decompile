#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14517db20.h"
#include "unsorted/140090d20.h"
#include "unsorted/14013c6e0.h"
#include "unsorted/1402ad250.h"
#include "unsorted/140f56c20.h"
#include "unsorted/143b273a0.h"
#include "unsorted/143b4bcc0.h"
#include "unsorted/143b57190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb9380.h"
#include "unsorted/14517d9b0.h"

void sub_14517db20(void)
{
    uint32_t v1, v5, v7, v9, v11, v15, v19;
    void *v2, *v8, *v10, *v13, *v16;
    uint64_t v3, v4, v6, v17, v20, v21;
    int64_t v12;
    struct s_14517db20_33 *v14;
    struct s_14517db20_34 *v18;

    v1 = *(uint32_u *)&g_14927f8ec;
    *(uint32_u *)&g_14927f914 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927f8f0;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v4 + 8;
            v7 = v5 + *(uint32_u *)(*(uint64_u *)(v2 + v4) + 260);
            v4 = v6;
            v5 = v7;
        } while (v3 != v4);
        *(uint8_t *)&g_14927f920 = 0;
        if ((int32_t)v7 < 1) {
            return;
        }
        *(uint32_u *)&g_14927f9b4 = 0;
        *(uint32_u *)&g_14927f9b8 = 0;
        if (*(uint32_u *)&g_14927f910 < v7) {
            v8 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v9 = *(uint32_u *)&g_14927f914;
            v10 = *(ptr_u *)&g_14927f918;
            if (v9 != 0) {
                memcpy(v8, v10, (uint64_t)v9 << 3);
            }
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            v11 = *(uint32_u *)&g_14927f8ec;
            *(ptr_u *)&g_14927f918 = v8;
            *(uint32_u *)&g_14927f910 = v7;
            if (v11 == 0) {
                v12 = *(uint32_u *)&g_14927f914;
                sub_1402ae060(v8, v8 + (v12 << 3), v12); return;
            }
            v2 = *(ptr_u *)&g_14927f8f0;
            v13 = v2 + ((uint64_t)v11 << 3);
        } else {
            v13 = v2 + v3;
        }
        do {
            v14 = *(ptr_u *)v2;
            v15 = v14->f0x104_32;
            if (v15 == 0) goto continue_b13;
            v16 = (void *)v14->f0x108_64;
            v17 = 0;
            do {
                v18 = *(ptr_u *)(v16 + v17);
                if (v18 == NULL) goto continue_b7;
                v19 = *(uint32_u *)&g_14927f914;
                v20 = *(uint64_u *)&g_14927f918;
                *(uint32_u *)&g_14927f914 = v19 + 1;
                *(ptr_u *)(v20 + ((uint64_t)v19 << 3)) = v18;
                if (*(uint8_t *)&g_14927f920 == 0) {
                    v21 = sub_14517dcf0(v18);
                } else {
                    v21 = (v20 & 0xffffffffffffff00) | 1;
                }
                *(uint8_t *)&g_14927f920 = v21;
                *(uint32_u *)&g_14927f9b4 = *(uint32_u *)&g_14927f9b4 + v18->f0xec_32;
                if (v18->f0x180_8 == 1) {
                    *(uint32_u *)&g_14927f9b8 = *(uint32_u *)&g_14927f9b8 + v18->f0xd4_32;
                }
            continue_b7:
                v17 = v17 + 8;
            } while ((uint64_t)v15 << 3 != v17);
        continue_b13:
            v2 = v2 + 8;
        } while (v2 != v13);
        v8 = *(ptr_u *)&g_14927f918;
        v12 = *(uint32_u *)&g_14927f914;
        sub_1402ae060(v8, v8 + (v12 << 3), v12); return;
    }
    *(uint8_t *)&g_14927f920 = 0;
    return;
}

int32_t sub_14517dcf0(struct s_14517dcf0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5;
    struct s_144eba550_0 *v6;

    v1 = a1->f0x8_32;
    if ((uint8_t)sub_144eba530(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14517dd70(((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x161_8) != 0) {
        return 0;
    }
    v2 = a1->f0x5c_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = (void *)a1->f0x60_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v5);
        if ((uint8_t)sub_144eba570(v6) != 0) {
            if ((uint8_t)sub_144eba550(v6) == 0) {
                return 0;
            }
        }
        v5 = v5 + 8;
    } while ((uint64_t)v2 << 3 != v5);
    return v3;
}

int8_t sub_14517dd70(uint8_t a1)
{
    return a1 & *(uint8_t *)&g_14927f938 & 1;
}
