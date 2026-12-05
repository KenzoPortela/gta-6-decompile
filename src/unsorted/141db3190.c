#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db3190.h"
#include "unsorted/140076200.h"
#include "unsorted/140a19b20.h"
#include "unsorted/144f97130.h"
#include "unsorted/1456d7150.h"
#include "unsorted/14583eca0.h"

struct s_141db3190_0 *sub_141db3190(struct s_141db3190_0 *a1, struct class_1466228f0 *a2, uint16_t a3)
{
    void *v1, *v6;
    uint32_t v2;
    uint64_t v3, v4, v5;

    sub_14583ecd0(a1, a2);
    sub_140a1a290((void *)a1 + 8);
    sub_140a1a290((void *)a1 + 40);
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0x1f47f;
    a1->f0x58_64 = 0x1f47f;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    v1 = (void *)a1 + 96;
    *(uint128_u *)v1 = 0;
    if (a3 != 0) {
        sub_1456d7b00(v1, a3);
        v2 = a3;
        a1->f0x64_32 = v2;
        v3 = 0;
        do {
            v4 = a1->f0x68_64 + v3;
            *(v256_u *)(v4 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            v3 = v3 + 80;
        } while ((uint64_t)(v2 << 4) * 5 != v3);
    } else {
        a1->f0x64_32 = a3;
    }
    v5 = (uint32_t)a3 << 2;
    v6 = (void *)sub_144f97130(v5);
    if (((v6 == NULL) | (a3 == 0)) == 0) {
        memset(v6, 0, v5);
    }
    a1->f0x70_64 = (uint64_t)v6;
    a1->f0x84_32 = 0x10101;
    return a1;
}
