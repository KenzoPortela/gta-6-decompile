#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d17880.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14041fc70.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141848cd0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144d0abc0.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"
#include "unsorted/1458d0200.h"
#include "unsorted/1458d7230.h"

void sub_144d17880(struct s_144d17880_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_140d3fc30_0 *a4)
{
    struct s_144d17880_32 *v1;
    struct s_144d17880_34 *v2, *v4;
    uint64_t v3, v14, v18;
    uint32_t v5, v8, v11, v19;
    int32_t v6, v7, v9, v10, v12, v13;
    struct s_144d17880_35 *v15;
    bool v16;
    void *v17;
    uint8_t local_65;
    uint32_t local_64;
    uint32_t local_60;

    v1 = (struct s_144d17880_32 *)a1->f0x28_64;
    v2 = (struct s_144d17880_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_14672f960 *)((struct class_14672f960 *)v2))->ctor_2(v1);
        v3 = (uint64_t)&local_60;
        v4 = v2;
    } else {
        v3 = (uint64_t)&local_60;
        v4 = NULL;
    }
    *(uint32_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v3)), v4);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_60)));
    v5 = local_60;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
        }
    }
    local_60 = 0;
    local_64 = 0xffffff;
    if (a3 == 0) {
        v6 = a1->f0x60_32;
        v7 = 0xffffff;
        v8 = 0;
    } else {
        sub_140d3fc30(a4, &local_65, &local_60);
        if (local_65 != 1) {
            return;
        }
        if (a3 == 1) {
            v9 = 0xffffff;
        } else {
            sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a4)) + 32)), &local_65, &local_64);
            if (local_65 != 1) {
                return;
            }
            v9 = local_64;
        }
        v10 = local_60;
        v11 = a1->f0x60_32;
        v12 = ((v10 >> 31) & v11) + v10;
        v6 = v11;
        v7 = ((v9 >> 31) & v11) + v9;
        v8 = ~(v12 >> 31) & v12;
    }
    v13 = v6 < v7 ? v6 : v7;
    if ((int32_t)v8 >= v13) {
        return;
    }
    v14 = v8;
    do {
        v15 = ((struct s_1402bd670_32 *)(*(ptr_u *)(a1->f0x58_64 + (v14 << 3))));
        v16 = v15 == NULL;
        if (!v16) {
            v15->f0x18_32 = v15->f0x18_32 + 1;
        }
        sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)v2)) + 64)), &local_65);
        if (local_65 == 1) {
            sub_1458d7230(((struct s_141496eb0_0 *)(((char *)((void *)v2)) + 88)), ((void *)(v2->f0x70_64)), v2->f0x60_64 + 1);
            v17 = (void *)v2->f0x58_64;
            v18 = v2->f0x60_64;
            if (!v16) {
                v15->f0x18_32 = v15->f0x18_32 + 1;
            }
            *(ptr_u *)(((char *)(v17)) + (v18 << 3) - 8) = v15;
        }
        if (v16) goto continue_b21;
        v19 = v15->f0x18_32;
        v15->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_140d0a190(v15, __noarg);
        }
    continue_b21:
        v14 = v14 + 1;
    } while ((uint64_t)v13 != v14);
    return;
}
