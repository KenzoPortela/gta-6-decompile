#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a29170.h"
#include "unsorted/14006be10.h"
#include "unsorted/14011f640.h"
#include "unsorted/141c2ce70.h"
#include "unsorted/141cd3c80.h"

uint64_t sub_145a29170(void *a1, struct s_145a29180_1 *a2)
{
    return sub_145a29180(a1 + 64, a2);
}

uint64_t sub_145a29180(struct s_145a29180_0 *a1, struct s_145a29180_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v7, v8;
    uint32_t v3;
    void *v6;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        sub_141cd3c80(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    v3 = v2 + 1;
    v4 = (uint16_t)v2;
    a1->f0x8_16 = v3;
    v5 = v4 * 104 + a1->f0x0_64;
    if (v5 == (uint64_t)a2) {
        return v4;
    }
    v6 = (void *)(v5 + 96);
    v7 = *(uint64_u *)v6;
    if (v7 != 0) {
        ((fn_t)v7)((v5 + 15) & 0xfffffffffffffff0, v3);
    }
    v8 = a2->f0x58_64;
    if (v8 != 0) {
        ((fn_t)v8)((v5 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)(v5 + 80) = a2->f0x50_64;
    *(uint64_u *)(v5 + 88) = v8;
    v4 = a2->f0x60_64;
    *(uint64_u *)v6 = v4;
    return v4;
}
