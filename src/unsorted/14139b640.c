#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14139b640.h"
#include "unsorted/140004b40.h"
#include "unsorted/1418681e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

int32_t sub_14139b640(struct s_14139b640_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v6, v7, v9, v12, v13;
    bool v2;
    void *v3, *v5, *v8, *v11, *v14;
    uint64_t v4, v10;
    uint64_t local_38;

    v1 = a2 & 0xf;
    v2 = a3 == 0;
    if (v2) {
        v3 = (void *)a1 + (v1 << 6);
        v4 = *(uint64_u *)(*(uint64_u *)(v3 + 8) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v3 + 20));
    } else {
        v4 = 0;
    }
    local_38 = v4;
    v5 = (void *)a1 + (v1 << 6);
    v6 = (uint32_t)sub_1418681e0(v5, &local_38, ~a3 & a4);
    if (v6 == *(uint32_u *)(v5 + 16)) {
        __trap("bp");
    }
    v7 = (v6 << 4) | (a1->f0x248_32 << 28) | v1 | 0x80000000;
    if (v2) {
        return v7;
    }
    sub_144fc9930(&local_38, 0);
    v8 = (void *)a1 + 320;
    sub_140004b40(v8);
    v9 = a1->f0x1b4_32;
    if (v9 != a1->f0x1b0_32) {
        v10 = v9;
        v11 = (void *)a1->f0x1b8_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        if (v12 < 17) {
            v13 = v9;
            v11 = (void *)a1 + 448;
        } else {
            v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 3);
            v13 = a1->f0x1b4_32;
        }
        if (v13 != 0) {
            memcpy(v11, a1->f0x1b8_64, (uint64_t)v13 << 3);
        }
        v14 = (void *)a1->f0x1b8_64;
        if (((v14 == NULL) | ((uint64_t)a1 + 448 == (uint64_t)v14)) == 0) {
            sub_144d9c130(v14);
        }
        a1->f0x1b8_64 = (uint64_t)v11;
        a1->f0x1b0_32 = v12;
        v10 = a1->f0x1b4_32;
    }
    a1->f0x1b4_32 = v10 + 1;
    *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = a2;
    *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3) + 4) = v7;
    sub_144d9dab0(v8);
    sub_144fd9d80(local_38);
    return v7;
}
