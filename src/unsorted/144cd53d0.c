#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd53d0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140c99be0.h"
#include "unsorted/141c754c0.h"
#include "unsorted/144cb38f0.h"
#include "unsorted/144cb3990.h"
#include "unsorted/144cb3a30.h"
#include "unsorted/144d9a260.h"

void sub_144cd53d0(void)
{
    sub_144cd53e0(); return;
}

void sub_144cd53e0(void)
{
    uint32_t v1, v5, v6, v9, v13, v14, v17, v21, v22;
    void *v2, *v7, *v10, *v15, *v18, *v23;
    struct s_144cd53e0_32 *v3;
    struct s_144cd53e0_33 *v4;
    uint64_t v8, v16, v24;
    struct s_144cd53e0_34 *v11;
    struct s_144cd53e0_35 *v12;
    struct s_144cd53e0_36 *v19;
    struct s_144cd53e0_37 *v20;

    v1 = *(uint32_u *)&g_14abbd88c;
    if (v1 != 0) {
        v2 = NULL;
        do {
            v3 = *(ptr_u *)(g_14abbd8a0 + (uint64_t)v2);
            if (v3 != NULL) {
                v4 = (struct s_144cd53e0_33 *)v3->f0x18_64;
                v5 = v3->f0x10_32;
                v3->f0x10_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
                if (v4 != NULL) {
                    v6 = v4->f0x10_32;
                    v4->f0x10_32 = v6 - 1;
                    if (v6 == 1) {
                        VCALL(v4, 0)(v4, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd890 + (uint64_t)v2);
            v7 = (void *)g_14abbd898 + (uint64_t)v2;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint64_u *)v7 = 0;
            v2 = v2 + 32;
        } while ((uint64_t)v1 << 5 != (uint64_t)v2);
    }
    v9 = *(uint32_u *)&g_14abbdc74;
    *(uint64_u *)&g_14abbd888 = 31;
    if (v9 != 0) {
        v10 = NULL;
        do {
            v11 = *(ptr_u *)(g_14abbdc88 + (uint64_t)v10);
            if (v11 != NULL) {
                v12 = (struct s_144cd53e0_35 *)v11->f0x18_64;
                v13 = v11->f0x10_32;
                v11->f0x10_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v11, 0)(v11, 1);
                }
                if (v12 != NULL) {
                    v14 = v12->f0x10_32;
                    v12->f0x10_32 = v14 - 1;
                    if (v14 == 1) {
                        VCALL(v12, 0)(v12, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbdc78 + (uint64_t)v10);
            v15 = (void *)g_14abbdc80 + (uint64_t)v10;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint64_u *)v15 = 0;
            v10 = v10 + 32;
        } while ((uint64_t)v9 << 5 != (uint64_t)v10);
    }
    v17 = *(uint32_u *)&g_14abbdd1c;
    *(uint64_u *)&g_14abbdc70 = 5;
    if (v17 == 0) {
        *(uint64_u *)&g_14abbdd18 = 6;
        return;
    }
    v18 = NULL;
    do {
        v19 = *(ptr_u *)(g_14abbdd30 + (uint64_t)v18);
        if (v19 != NULL) {
            v20 = (struct s_144cd53e0_37 *)v19->f0x18_64;
            v21 = v19->f0x10_32;
            v19->f0x10_32 = v21 - 1;
            if (v21 == 1) {
                VCALL(v19, 0)(v19, 1);
            }
            if (v20 != NULL) {
                v22 = v20->f0x10_32;
                v20->f0x10_32 = v22 - 1;
                if (v22 == 1) {
                    VCALL(v20, 0)(v20, 1);
                }
            }
        }
        sub_140c99be0((void *)&g_14abbdd20 + (uint64_t)v18);
        v23 = (void *)g_14abbdd28 + (uint64_t)v18;
        v24 = *(uint64_u *)v23;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        *(uint64_u *)v23 = 0;
        v18 = v18 + 32;
    } while ((uint64_t)v17 << 5 != (uint64_t)v18);
    *(uint64_u *)&g_14abbdd18 = 6;
    return;
}
