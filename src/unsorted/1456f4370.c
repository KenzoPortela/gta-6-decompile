#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f4370.h"
#include "unsorted/140001000.h"
#include "unsorted/140051d40.h"
#include "unsorted/140080df0.h"
#include "unsorted/14030c090.h"
#include "unsorted/144e52850.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/145311f50.h"

void sub_1456f4370(struct s_1456f4370_0 *a1, struct s_1456f4370_1 *a2, void *a3)
{
    void *v1, *v5;
    struct s_1452cd0d0_0 *v2;
    struct s_1456f4370_32 *v3;
    uint64_t v4, v8;
    uint8_t v6, v9, v12;
    int32_t v7;
    struct s_1456f4370_33 *v10;
    struct s_1452cd0d0_0 *v11;

    v1 = a3 + 32;
    *(uint8_t *)v1 = 1;
    v2 = (struct s_1452cd0d0_0 *)sub_145311f50(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1456f4370_32 *)sub_1452cd0d0(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 == 3) {
        v4 = sub_144e52850(v3->f0x9c_32);
        v5 = a3 + 34;
        v6 = *(uint8_t *)v5 & 0xfd;
        *(uint8_t *)v5 = (uint8_t)(v4 << 1) | v6;
        if ((uint8_t)v4 == 0) {
            *(uint8_t *)v5 = v6;
            return;
        }
    }
    v7 = a1->f0x1c98_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    v9 = 1;
    do {
        v10 = (struct s_1456f4370_33 *)sub_144f3a220(*(uint32_u *)((void *)a1 + v8 + 5336));
        if ((((void *)v10 == a2) | (v10 == NULL)) != 0) goto continue_b9;
        v11 = (struct s_1452cd0d0_0 *)sub_145311f50(v10->f0x9c_32);
        if (v11 == NULL) goto continue_b9;
        if (sub_1452cd0d0(v11) == (uint64_t)v3) {
            v12 = v9 + 1;
            *(uint8_t *)v1 = v12;
            v9 = v12;
        }
    continue_b9:
        v8 = v8 + 40;
    } while ((uint64_t)(((int64_t)v7 << 3) + ((int64_t)v7 << 5)) != v8);
    return;
}
