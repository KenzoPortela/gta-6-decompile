#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144341080.h"
#include "unsorted/140001000.h"
#include "unsorted/1401eb8e0.h"
#include "unsorted/1410929b0.h"
#include "unsorted/144f39a00.h"

uint64_t sub_144341080(void *a1, struct s_144341080_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint8_t v5;

    v1 = sub_144f3a1d0(a2->f0x9c_32);
    if (v1 != 0) {
        v1 = sub_1401eb910(v1 + 1600, 1);
        if (v1 != 0) {
            v2 = *(uint32_u *)(v1 + 36);
            v3 = sub_141092ef0(a2, *(uint32_u *)(v1 + 32));
            v1 = sub_141092ef0(a2, v2);
            if ((((uint8_t)v3 ^ 1) | (uint8_t)v1) != 1) {
                v4 = 0x216993ea;
                *(uint32_u *)a1 = v4;
                return v1;
            }
            v5 = (uint8_t)v1 ^ 1;
            v1 = (v1 & 0xffffffffffffff00) | v5;
            if (((uint8_t)v3 | v5) != 1) {
                v4 = 0x3e5adf3c;
                *(uint32_u *)a1 = v4;
                return v1;
            }
        }
    }
    v4 = 0;
    *(uint32_u *)a1 = v4;
    return v1;
}
