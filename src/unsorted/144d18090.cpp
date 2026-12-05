#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d18090.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140003730.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400699b0.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d64990.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141848cd0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/1445e0dd0.h"
#include "unsorted/144d0abc0.h"
#include "unsorted/145282af0.h"
#include "unsorted/1453f0c50.h"
#include "unsorted/145490090.h"
#include "unsorted/1458d0200.h"
#include "unsorted/1458d7230.h"

void sub_144d18090(struct s_144d18090_0 *a1, struct s_145490090_0 *a2, uint32_t a3, void *a4)
{
    struct s_144d18090_33 *v1;
    struct s_144d18090_34 *v2;
    struct s_144d18090_32 *v3;
    uint64_t v4, v8, v12, v13, v17, v26, v27, v35;
    struct s_144d18090_35 *v5;
    uint32_t v6, v10, v19, v36, v39;
    struct s_144d18090_36 *v7, *v9;
    void *v11, *v14, *v15, *v18, *v20, *v28, *v29, *v34;
    struct s_144d18090_39 *v16;
    struct s_140d64a50_2 *v21;
    struct s_144d18090_41 *v22;
    struct s_140d64990_1 *v23;
    struct s_144d18090_50 *v24;
    struct s_144d18090_44 *v25;
    struct s_144d18090_45 *v30;
    struct s_140d64990_1 *v31;
    struct s_144d18090_43 *v32;
    bool v33;
    struct s_144d18090_47 *v37;
    struct s_144d18090_52 *v38;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (struct s_144d18090_33 *)a1->f0x50_64;
    v2 = (struct s_144d18090_34 *)sub_140d64af0(((struct class_14663e220 *)(a1->f0x28_64)));
    v3 = (struct s_144d18090_32 *)a1->f0x28_64;
    v4 = v2->f0x28_64;
    local_88 = (uint64_t)a1;
    v5 = (struct s_144d18090_35 *)v3->f0x98_64;
    v6 = v3->f0x80_32;
    *(uint64_u *)&local_80[48] = v4;
    v7 = (struct s_144d18090_36 *)sub_140d04ce0(v6, ((void *)(v5->f0x48_64)));
    if (v7 != NULL) {
        ((struct class_14672f960 *)((struct class_14672f960 *)v7))->ctor_2(v3);
        v8 = (uint64_t)local_80;
        v9 = v7;
    } else {
        v8 = (uint64_t)local_80;
        v9 = NULL;
    }
    *(uint32_u *)v8 = 0;
    *(uint64_u *)(v8 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v8)), v9);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_80)));
    v10 = *(uint32_u *)local_80;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_80)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_80)));
        }
    }
    v11 = ((char *)((void *)v7)) + 64;
    *(ptr_u *)&local_80[40] = v11;
    sub_141848cd0(((struct s_14130e080_0 *)(v11)), local_80);
    if (*(uint8_t *)local_80 == 1) {
        if (*(uint32_u *)(local_88 + 96) != 0) {
            v12 = v7->f0x60_64;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(local_88 + 88);
                sub_1458d7230(((struct s_141496eb0_0 *)(((char *)((void *)v7)) + 88)), ((void *)(v7->f0x70_64)), v12 + 1);
                v15 = (void *)v7->f0x58_64;
                v12 = v7->f0x60_64;
                v16 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v14)) + (v13 << 3))));
                if (v16 != NULL) {
                    v16->f0x18_32 = v16->f0x18_32 + 1;
                }
                *(ptr_u *)(((char *)(v15)) + (v12 << 3) - 8) = v16;
                v13 = v13 + 1;
            } while (v13 < *(uint32_u *)(local_88 + 96));
        }
    }
    if (a3 == 0) {
        return;
    }
    *(ptr_u *)&local_80[32] = ((char *)((void *)v7)) + 88;
    *(uint64_u *)&local_80[56] = a3;
    v17 = 0;
    for (;;) {
        v18 = ((char *)(a4)) + (v17 << 5);
        v19 = *(uint32_u *)v18;
        v20 = ((char *)(v18)) + 16;
        v21 = ((struct class_14663e700 *)(*(ptr_u *)v20));
        v22 = (struct s_144d18090_41 *)sub_1453f0c50(v1, v19, v21);
        v23 = (struct s_140d64990_1 *)sub_140d64a50(v1, v19, v21);
        if ((v22->f0x88_8 & 1) != 0) {
            if ((uint8_t)sub_140d64990(((struct class_146732990 *)(v1->f0x248_64)), v23) != 0) {
                v24 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(local_88 + 80)));
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_80)), 1001, ((struct class_146634c98 *)(*(uint64_u *)(v24->f0x10_64 + 536))));
                sub_1445e1130(v24, local_80);
                break;
            }
            if (*(uint64_u *)&local_80[48] == (uint64_t)v23) {
                v25 = ((struct s_1400eb5c0_0 *)(*(ptr_u *)v20));
                sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_80[40])), local_80);
                if (*(uint8_t *)local_80 != 1) goto continue_b30;
                if (v25->f0x60_32 == 0) goto continue_b30;
                v26 = v7->f0x60_64;
                v27 = 0;
                for (;;) {
                    v28 = (void *)v25->f0x58_64;
                    sub_1458d7230(((struct s_141496eb0_0 *)(*(uint64_u *)&local_80[32])), ((void *)(v7->f0x70_64)), v26 + 1);
                    v29 = (void *)v7->f0x58_64;
                    v26 = v7->f0x60_64;
                    v30 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v28)) + (v27 << 3))));
                    if (v30 != NULL) {
                        v30->f0x18_32 = v30->f0x18_32 + 1;
                    }
                    *(ptr_u *)(((char *)(v29)) + (v26 << 3) - 8) = v30;
                    v27 = v27 + 1;
                    if (v27 >= v25->f0x60_32) goto continue_b30;
                }
            }
        } else {
            v31 = (struct s_140d64990_1 *)sub_140d64a50(((struct s_1402bc1e0_32 *)(*(uint64_u *)(local_88 + 80))), *(uint32_u *)v18, ((struct class_14663e700 *)(*(uint64_u *)v20)));
            if ((uint8_t)sub_140d64990(((struct class_146732990 *)(*(uint64_u *)&local_80[48])), v31) != 0) {
                v32 = ((struct s_1402bd670_32 *)(*(ptr_u *)v20));
                v33 = v32 == NULL;
                if (!v33) {
                    v32->f0x18_32 = v32->f0x18_32 + 1;
                }
                sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_80[40])), local_80);
                if (*(uint8_t *)local_80 == 1) {
                    sub_1458d7230(((struct s_141496eb0_0 *)(*(uint64_u *)&local_80[32])), ((void *)(v7->f0x70_64)), v7->f0x60_64 + 1);
                    v34 = (void *)v7->f0x58_64;
                    v35 = v7->f0x60_64;
                    if (!v33) {
                        v32->f0x18_32 = v32->f0x18_32 + 1;
                    }
                    *(ptr_u *)(((char *)(v34)) + (v35 << 3) - 8) = v32;
                }
                if (v33) goto continue_b30;
                v36 = v32->f0x18_32;
                v32->f0x18_32 = v36 - 1;
                if (v36 != 1) goto continue_b30;
                sub_140d0a190(v32, __noarg);
                goto continue_b30;
            }
        }
        v37 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(local_88 + 80)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_80)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v37->f0x10_64 + 536))));
        sub_1445df7b0(v37, local_80);
        break;
    continue_b30:
        v17 = v17 + 1;
        if (v17 == *(uint64_u *)&local_80[56]) {
            return;
        }
    }
    v38 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_80[8]));
    v39 = v38->f0x18_32;
    v38->f0x18_32 = v39 - 1;
    if (v39 == 1) {
        sub_140d0a190(v38, __noarg);
    }
    return;
}
