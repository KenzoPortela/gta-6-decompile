#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14333b900.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14047cb80.h"
#include "unsorted/141933960.h"
#include "unsorted/14333b8a0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14524fbf0.h"

int8_t class_1463f97a0::vf9(void *a2, struct s_140001440_32 *a3)
{
    uint32_t v1, v2, v6, v7, v9;
    uint64_t v3;
    struct s_14333b900_32 *v4;
    struct s_14333b900_34 *v5;
    struct s_14333b900_35 *v8;
    struct s_14333b900_36 *v10;
    struct s_14333b900_37 *v11;
    uint128_t v12;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_149251580;
    local_48 = (uint64_t)a3;
    if (v1 != 0) {
        v2 = this->f0x8_32;
        v3 = 0;
        do {
            if (v3 > 9) goto continue_14333b983;
            v4 = ((struct s_140001440_32 *)(*(ptr_u *)(g_149251530 + (v3 << 3))));
            if (((v4 == a2) | (v4 == NULL)) != 0) goto continue_14333b983;
            v5 = ((struct s_140201750_32 *)(*(ptr_u *)(((char *)(sub_144fa4a90(v4->f0x9c_32))) + 24)));
            v6 = v5->f0x114_32;
            if (v6 == 0) goto continue_14333b983;
            v7 = 0;
            do {
                v8 = (struct s_14333b900_35 *)sub_14047cb80(v5, v7);
                if (v8 != NULL && v8->f0x8_32 == v2) {
                    return 0;
                }
                v9 = v7 + 1;
                v7 = v9;
            } while (v6 != v7);
        continue_14333b983:
            v3 = v3 + 1;
        } while (v3 != v1);
    }
    v10 = (struct s_14333b900_36 *)sub_144dd7540(a3->f0x9c_32);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_14333b900_37 *)v10->f0x898_64;
    if (((v11 != NULL) & (v10->f0x10_8 >> 5)) != 1) {
        return 0;
    }
    ((struct s_14524fbf0_16 * (*)(FD_ANYARGS))sub_14524fbf0)(v11->f0x9c_32,   &v12);
    return as_f32((uint32_t)v12) > 0.0002f;
}
