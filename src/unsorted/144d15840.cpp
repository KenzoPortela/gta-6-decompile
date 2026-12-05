#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d15840.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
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
#include "unsorted/1417882d0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141848cd0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/1445e0dd0.h"
#include "unsorted/144d0abc0.h"
#include "unsorted/144d13450.h"
#include "unsorted/145282af0.h"
#include "unsorted/1453f0c50.h"
#include "unsorted/145490090.h"
#include "unsorted/145f3b8d0.h"

void sub_144d15840(struct s_144d15840_0 *a1, struct s_145490090_0 *a2, uint32_t a3, uint64_t a4)
{
    struct s_144d15840_32 *v1, *v4;
    uint64_t v2, v8, v12, v13, v15, v16, v18, v24, v28, v29, v31, v33, v35;
    struct s_144d15840_33 *v3;
    struct s_144d15840_34 *v5;
    uint32_t v6, v10, v19, v37;
    struct s_144d15840_35 *v7, *v9;
    void *v11, *v14, *v20, *v30;
    struct s_144d15840_36 *v17;
    struct s_140d64a50_2 *v21;
    struct s_144d15840_37 *v22;
    struct s_140d64990_1 *v23;
    struct s_144d15840_40 *v25;
    struct s_144d15840_39 *v26, *v32;
    struct s_144d15840_41 *v27;
    struct s_140d64990_1 *v34;
    struct s_144d15840_43 *v36;
    uint8_t local_a8[80];

    v1 = (struct s_144d15840_32 *)a1->f0x28_64;
    *(uint64_u *)&local_a8[72] = a4;
    v2 = a1->f0x50_64;
    v3 = (struct s_144d15840_33 *)sub_140d64af0(v1);
    v4 = (struct s_144d15840_32 *)a1->f0x28_64;
    v5 = (struct s_144d15840_34 *)v4->f0x98_64;
    v6 = v4->f0x80_32;
    *(uint64_u *)&local_a8[40] = v3->f0x28_64;
    v7 = (struct s_144d15840_35 *)sub_140d04ce0(v6, ((void *)(v5->f0x48_64)));
    if (v7 == NULL) {
        v8 = (uint64_t)local_a8;
        v9 = NULL;
    } else {
        ((struct class_14674acb0 *)((struct class_14674acb0 *)v7))->ctor(v4);
        v8 = (uint64_t)local_a8;
        v9 = v7;
    }
    *(uint32_u *)v8 = 0;
    *(uint64_u *)(v8 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v8)), v9);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_a8)));
    v10 = *(uint32_u *)local_a8;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
        }
    }
    v11 = ((char *)((void *)v7)) + 64;
    *(uint64_u *)&local_a8[64] = v2;
    *(ptr_u *)&local_a8[32] = v11;
    sub_141848cd0(((struct s_14130e080_0 *)(v11)), local_a8);
    if (*(uint8_t *)local_a8 == 1) {
        if (a1->f0x60_32 != 0) {
            v12 = v7->f0x60_64;
            v13 = 0;
            do {
                v14 = (void *)a1->f0x58_64;
                sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)v7)) + 88)), ((void *)(v7->f0x70_64)), v12 + 1);
                v12 = v7->f0x60_64;
                v15 = v13 + 1;
                *(uint64_u *)(v7->f0x58_64 + (v12 << 3) - 8) = *(uint64_u *)(((char *)(v14)) + (v13 << 3));
                v13 = v15;
            } while (v13 < a1->f0x60_32);
        }
    }
    *(ptr_u *)&local_a8[48] = a1;
    if (a3 == 0) {
        return;
    }
    *(uint64_u *)&local_a8[56] = a3;
    v16 = 0;
    for (;;) {
        v17 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)&local_a8[64]));
        v18 = *(uint64_u *)&local_a8[72] + (v16 << 5);
        v19 = *(uint32_u *)v18;
        v20 = (void *)(v18 + 16);
        v21 = ((struct class_14663e700 *)(*(ptr_u *)v20));
        v22 = (struct s_144d15840_37 *)sub_1453f0c50(v17, v19, v21);
        v23 = (struct s_140d64990_1 *)sub_140d64a50(v17, v19, v21);
        if ((v22->f0x88_8 & 1) != 0) {
            v24 = sub_140d64990(((struct class_146732990 *)(v17->f0x248_64)), v23);
            v25 = ((struct s_144d0e0b0_40 *)(*(ptr_u *)&local_a8[48]));
            if ((uint8_t)v24 != 0) {
                v26 = (struct s_144d15840_39 *)v25->f0x50_64;
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_a8)), 1001, ((struct class_146634c98 *)(*(uint64_u *)(v26->f0x10_64 + 536))));
                sub_1445e1130(v26, local_a8);
                break;
            }
            if (*(uint64_u *)&local_a8[40] == (uint64_t)v23) {
                v27 = ((struct s_1400eb5c0_0 *)(*(ptr_u *)v20));
                sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_a8[32])), local_a8);
                if (*(uint8_t *)local_a8 != 1) goto continue_b23;
                if (v27->f0x60_32 == 0) goto continue_b23;
                v28 = v7->f0x60_64;
                v29 = 0;
                for (;;) {
                    v30 = (void *)v27->f0x58_64;
                    sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)v7)) + 88)), ((void *)(v7->f0x70_64)), v28 + 1);
                    v28 = v7->f0x60_64;
                    v31 = v29 + 1;
                    *(uint64_u *)(v7->f0x58_64 + (v28 << 3) - 8) = *(uint64_u *)(((char *)(v30)) + (v29 << 3));
                    if (v31 >= v27->f0x60_32) goto continue_b23;
                    v29 = v31;
                }
            }
            v32 = (struct s_144d15840_39 *)v25->f0x50_64;
        } else {
            v33 = *(uint64_u *)&local_a8[48] + 80;
            v34 = (struct s_140d64990_1 *)sub_140d64a50(((struct s_1402bc1e0_32 *)(*(uint64_u *)v33)), *(uint32_u *)v18, ((struct class_14663e700 *)(*(uint64_u *)v20)));
            if ((uint8_t)sub_140d64990(((struct class_146732990 *)(*(uint64_u *)&local_a8[40])), v34) != 0) {
                v35 = *(uint64_u *)v20;
                sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_a8[32])), local_a8);
                if (*(uint8_t *)local_a8 != 1) goto continue_b23;
                sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)v7)) + 88)), ((void *)(v7->f0x70_64)), v7->f0x60_64 + 1);
                *(uint64_u *)(v7->f0x58_64 + (v7->f0x60_64 << 3) - 8) = v35;
                goto continue_b23;
            }
            v32 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)v33));
        }
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_a8)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v32->f0x10_64 + 536))));
        sub_1445df7b0(v32, local_a8);
        break;
    continue_b23:
        v16 = v16 + 1;
        if (v16 == *(uint64_u *)&local_a8[56]) {
            return;
        }
    }
    v36 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_a8[8]));
    v37 = v36->f0x18_32;
    v36->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_140d0a190(v36, __noarg);
    }
    return;
}
