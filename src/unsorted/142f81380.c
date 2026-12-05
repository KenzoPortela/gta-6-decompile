#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f81380.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140c6f790.h"
#include "unsorted/1419b9e50.h"
#include "unsorted/141a674b0.h"
#include "unsorted/144d9f7c0.h"

void sub_142f81380(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_142f81380_32 *v1;
    struct s_142f81380_33 *v2;
    struct s_142f81380_34 *v3;
    struct s_142f81380_35 *v4;
    void *v5, *v6, *v7, *v12;
    uint32_t v8, v9, v10, v13, v14, v15;
    struct s_142f81380_36 *v11;
    uint64_t local_48;
    uint32_t local_3c;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142f81380_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142f81380_33 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return;
    }
    local_48 = 0;
    sub_140c6fa00(v2, &local_3c, &local_48);
    if (local_3c == a3) {
        v3 = (struct s_142f81380_34 *)local_48;
        if (v3 != NULL) {
            if ((uint8_t)VCALL(v3, 1)(v3, 0x33ed16e4, &local_48)   != 0) {
                v4 = (struct s_142f81380_35 *)v3->f0x10_64;
                if (v4 != NULL) {
                    v5 = (void *)v3->f0x8_64;
                    v4->f0xc_32 = v4->f0xc_32 + 1;
                    if ((int32_t)v4->f0x8_32 >= 1) {
                        v4->f0x8_32 = v4->f0x8_32 + 1;
                        if (v5 != NULL && *(uint64_u *)v5 == (uint64_t)a2) {
                            sub_1419b9e50(v2, a3);
                            v6 = (void *)v4 + 8;
                            v7 = (void *)v4 + 12;
                            goto L_b24;
                        }
                        v8 = v4->f0x8_32;
                        v4->f0x8_32 = v8 - 1;
                        if (v8 == 1) {
                            VCALL(v4, 1)(v4);
                            v9 = v4->f0xc_32;
                            v4->f0xc_32 = v9 - 1;
                            if (v9 == 1) {
                                VCALL(v4, 2)(v4);
                            }
                        }
                    }
                    v10 = v4->f0xc_32;
                    v4->f0xc_32 = v10 - 1;
                    if (v10 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1408e6040(v2->f0x44_32, v2->f0x48_64, a4, &local_48) == 0) {
        return;
    }
    v11 = (struct s_142f81380_36 *)local_48;
    if (v11 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v11, 1)(v11, 0x33ed16e4, __noarg, &local_48)   == 0) {
        return;
    }
    v4 = (struct s_142f81380_35 *)v11->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v12 = (void *)v11->f0x8_64;
    v4->f0xc_32 = v4->f0xc_32 + 1;
    if ((int32_t)v4->f0x8_32 < 1) {
        v7 = (void *)v4 + 12;
    } else {
        v4->f0x8_32 = v4->f0x8_32 + 1;
        if (v12 == NULL || *(uint64_u *)v12 != (uint64_t)a2) {
            v6 = (void *)v4 + 8;
            v7 = (void *)v4 + 12;
        } else {
            sub_141a67730(v2, a4);
            v6 = (void *)v4 + 8;
            v7 = (void *)v4 + 12;
        }
    L_b24:
        v13 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v13 - 1;
        if (v13 == 1) {
            VCALL(v4, 1)(v4);
            v14 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v14 - 1;
            if (v14 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v15 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v15 - 1;
    if (v15 == 1) {
        VCALL(v4, 2)(v4);
    }
    return;
}
