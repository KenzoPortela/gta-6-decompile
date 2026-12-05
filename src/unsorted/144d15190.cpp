#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d15190.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14041fc70.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/1417882d0.h"
#include "unsorted/141848cd0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144d0abc0.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"
#include "unsorted/145f3b8d0.h"

void sub_144d15190(struct s_144d15190_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_140d3fc30_0 *a4)
{
    struct s_144d15190_32 *v1;
    struct s_144d15190_34 *v2, *v4;
    uint64_t v3, v14, v15;
    uint32_t v5, v8, v11;
    int32_t v6, v7, v9, v10, v12, v13;
    uint8_t local_7d;
    uint32_t local_7c;
    uint32_t local_78;

    v1 = (struct s_144d15190_32 *)a1->f0x28_64;
    v2 = (struct s_144d15190_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 == NULL) {
        v3 = (uint64_t)&local_78;
        v4 = NULL;
    } else {
        ((struct class_14674acb0 *)((struct class_14674acb0 *)v2))->ctor(v1);
        v3 = (uint64_t)&local_78;
        v4 = v2;
    }
    *(uint32_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v3)), v4);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_78)));
    v5 = local_78;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_78)));
        }
    }
    local_78 = 0;
    local_7c = 0xffffff;
    if (a3 == 0) {
        v6 = a1->f0x60_32;
        v7 = 0xffffff;
        v8 = 0;
    } else {
        sub_140d3fc30(a4, &local_7d, &local_78);
        if (local_7d != 1) {
            return;
        }
        if (a3 == 1) {
            v9 = 0xffffff;
        } else {
            sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a4)) + 32)), &local_7d, &local_7c);
            if (local_7d != 1) {
                return;
            }
            v9 = local_7c;
        }
        v10 = local_78;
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
    for (;;) {
        v15 = *(uint64_u *)(a1->f0x58_64 + (v14 << 3));
        sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)v2)) + 64)), &local_7d);
        if (local_7d == 1) {
            sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)v2)) + 88)), ((void *)(v2->f0x70_64)), v2->f0x60_64 + 1);
            *(uint64_u *)(v2->f0x58_64 + (v2->f0x60_64 << 3) - 8) = v15;
        }
        v14 = v14 + 1;
        if ((uint64_t)v13 == v14) {
            return;
        }
    }
}
