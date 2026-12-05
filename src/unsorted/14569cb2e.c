#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569cb2e.h"
#include "unsorted/1400548c0.h"
#include "unsorted/141063fe0.h"
#include "unsorted/14218ff2c.h"
#include "unsorted/14569c70d.h"

uint64_t sub_14569cb2e(struct s_14569cb2e_0 *a1, struct s_14569cb2e_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a1->f0x18_64;
    v2 = a2->f0x18_64;
    v3 = v1 != v2 ? (uint64_t)0 : 0xffffffffffffffff;
    v4 = a1->f0x10_64 & v3;
    v5 = a2->f0x10_64 & v3;
    v6 = v4 != v5 ? 0 : v3;
    v7 = a1->f0x8_64 & v6;
    v8 = a2->f0x8_64 & v6;
    v9 = v7 != v8 ? 0 : v6;
    v10 = a1->f0x0_64 & v9;
    v11 = a2->f0x0_64 & v9;
    return (v10 < v11 ? v9 : (v10 > v11 ? 1 : (v7 < v8 ? v6 : (v7 > v8 ? 1 : (v4 < v5 ? v3 : (v4 > v5 ? 1 : (v1 < v2 ? 0xffffffffffffffff : (v1 > v2 ? (uint64_t)1 : 0xffffffffffffffff)))))))) ^ (v10 != v11 ? 0 : v9);
}
