#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14442ff60.h"
#include "unsorted/140074fa0.h"
#include "unsorted/145598a70.h"

void *sub_14442ff60(struct s_14442ff60_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v6;
    bool v4, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x14_32;
    v3 = a1->f0x0_64;
    v4 = (uint16_t)a2 < (uint16_t)a3;
    if ((~v3 & 0xffff00000000) == 0) {
        v5 = NULL;
    } else {
        for (;;) {
            v5 = v1 + (uint16_t)(v3 >> 32) * v2;
            v6 = a1->f0x0_64;
            v7 = v3 == v6;
            a1->f0x0_64 = v7 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v5 << 32) : v6;
            v3 = v7 ? v3 : v6;
            if (v7) break;
            if ((~v3 & 0xffff00000000) == 0) {
                return NULL;
            }
        }
        sub_145598a70(v5, ((uint64_t)(v4 ? a3 : a2) << 32) | (v4 ? a2 : a3));
    }
    return v5;
}
