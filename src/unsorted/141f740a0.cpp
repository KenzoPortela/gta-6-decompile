#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f740a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140088c70.h"
#include "unsorted/140253860.h"
#include "unsorted/14129c7e0.h"
#include "unsorted/141471d30.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"

int32_t class_1461d8520::vf7(struct s_140001550_33 *a2)
{
    uint32_t v1, v6, v9, v10, v11, v12, v13;
    struct s_144dd3550_0 *v2;
    struct s_141f740a0_32 *v3;
    uint64_t v4;
    uint128_t v5;
    uint8_t v7, v8;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = this->f0x30_32;
    v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v1)), &local_4c);
    v3 = (struct s_141f740a0_32 *)sub_144dd3550(v2, local_4c, 203);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x4_8 != 0) {
        v4 = 0;
        do {
            v5 = this->f0x34_32;
            v6 = this->f0x38_32;
            v7 = *(uint8_t *)(((char *)((void *)v3)) + v4 + 5);
            v8 = this->f0x40_32 != 0;
            local_48 = *(uint128_t *)(((char *)((void *)this)) + 32);
            sub_141471d30(&local_48, v7, 0, v5, v6, v8);
            v4 = v4 + 1;
        } while (v4 < v3->f0x4_8);
    }
    v9 = this->f0x40_32;
    if (v9 == 0) {
        v10 = *(uint32_u *)&g_14abbef40;
        this->f0x40_32 = v10;
        v11 = v10;
    } else {
        v11 = v9;
    }
    v12 = this->f0x3c_32;
    a2->f0x4_32 = v12;
    if (v12 == -1) {
        v13 = 1;
    } else {
        v13 = *(uint32_u *)&g_14abbef40 - v11 < v12;
    }
    return v13;
}
