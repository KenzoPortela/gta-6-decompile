#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b0c080.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140096e60.h"
#include "unsorted/140127220.h"
#include "unsorted/140321c30.h"
#include "unsorted/14036a3b0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145008a70.h"
#include "unsorted/1451dc3c0.h"

int8_t class_14660bb10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141b0c080_32 *v1;
    struct s_141b0c080_33 *v2;
    void *v3;
    struct s_1451dc3c0_0 *v4;
    uint32_t v5, v7;
    int32_t v6;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_141b0c080_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141b0c080_33 *)sub_144dd30d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x60_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1451dc3c0_0 *)sub_1450091b0(v3);
    if (v4 == NULL) {
        return 0;
    }
    sub_141b0c100(v4, &local_14, &local_18);
    v5 = local_14;
    if (v5 != -1) {
        v6 = v5 - local_18;
        v7 = ~(v6 >> 31) & v6;
        if (this->f0x18_32 >= v7 && (int32_t)v7 >= (int32_t)this->f0x14_32) {
            return 1;
        }
    }
    return 0;
}

void sub_141b0c100(struct s_1451dc3c0_0 *a1, void *a2, void *a3)
{
    struct s_14036a3b0_0 *v1;

    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    v1 = (struct s_14036a3b0_0 *)sub_1451dc3c0(a1, 0);
    if (v1 != NULL) {
        sub_14036a3b0(v1, a2, a3); return;
    }
    return;
}
