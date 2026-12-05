#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d9dc0.h"
#include "unsorted/140001000.h"

void *sub_1455d9dc0(struct s_1455d9dc0_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8;
    uint64_t v2, v4;
    bool v7;
    void *v9;

    do {
        v1 = a1->f0x4_32;
        for (;;) {
            v2 = v1 & 0xfff;
            v3 = v1 + 1;
            v4 = (uint64_t)a1 + (v2 << 2) + 8;
            v5 = *(uint32_u *)v4;
            if (v5 != v3) break;
            v6 = a1->f0x4_32;
            v7 = v1 == v6;
            a1->f0x4_32 = v7 ? v5 : v6;
            v8 = v7 ? (uint64_t)v1 : (uint64_t)v6;
            if (v1 == v8) {
                v9 = *(ptr_u *)((void *)a1 + (v2 << 3) + 0x4008);
                *(uint32_u *)v4 = v1 + 4096;
                return v9;
            }
            v1 = v8;
        }
    } while ((int32_t)(v5 - v3) > -1);
    return NULL;
}
