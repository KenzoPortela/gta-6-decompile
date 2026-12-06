#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144484630.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/1451a42f0.h"

int8_t sub_144484630(void *a1, uint32_t a2)
{
    void *v1;
    struct s_144484630_32 *v2;
    uint32_t v3, v7;
    struct s_1451a42f0_0 *v4;
    uint64_t v5;
    float v6;
    uint32_t local_14;

    local_14 = a2;
    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x8_32;
    if (v3 == v2->f0xc_32) {
        v4 = (struct s_1451a42f0_0 *)v2->f0x20_64;
        if (v3 < 32) {
            v5 = 32;
        } else {
            v6 = (float)(int64_t)(uint64_t)v3;
            v7 = f32_to_i64_trunc(v6 + v6);
            v5 = (v3 == v7) + v7;
        }
        v2 = (struct s_144484630_32 *)sub_140aeb590(v3, v5, v4);
        sub_1410752f0(v2, *(uint64_u *)v1);
    }
    sub_140e5eee0(v2, &local_14);
    sub_1414a2360(v1, v2);
    return 1;
}
