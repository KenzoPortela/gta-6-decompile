#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cc180.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1400e9be0.h"
#include "unsorted/142080860.h"
#include "unsorted/1443c50a0.h"

void sub_1455cc180(struct s_1455cc180_0 *a1)
{
    uint64_t v1, v2, v3;
    bool v4, v9;
    void *v5;
    uint32_t v6, v7, v8, v10;

    v1 = *(uint64_u *)&g_149c3e1b8;
    for (;;) {
        v2 = v1 & 0xffffffff;
        if (v2 == 0) {
            __trap("bp");
        }
        v3 = *(uint64_u *)&g_149c3e1b8;
        v4 = v1 == v3;
        *(uint64_u *)&g_149c3e1b8 = v4 ? *(uint16_u *)(*(uint64_u *)&g_149c3e108 + (v2 << 4) + 10) | (v1 & 0xffffffff00000000) : v3;
        if (v1 != v3) {
            v1 = v4 ? v1 : v3;
        } else {
            break;
        }
    }
    a1->f0x6_16 = v1;
    v5 = *(ptr_u *)&g_149c3e108;
    *(uint32_u *)(v5 + ((uint32_t)(uint16_t)v1 << 4) + 8) = 0;
    *(uint8_t *)(v5 + ((uint32_t)a1->f0x6_16 << 4) + 15) = 0;
    v6 = *(uint32_u *)&g_149c3e118 + 1;
    *(uint32_u *)&g_149c3e118 = v6;
    v7 = *(uint32_u *)&g_149c3e11c;
    for (;;) {
        if (v7 >= v6) break;
        v8 = *(uint32_u *)&g_149c3e11c;
        v9 = v7 == v8;
        *(uint32_u *)&g_149c3e11c = v9 ? v6 : v8;
        v10 = v9 ? (uint64_t)v7 : (uint64_t)v8;
        if (v7 == v10) break;
        v7 = v10;
    }
    return;
}
