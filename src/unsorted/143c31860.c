#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c31860.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1428bd5e0.h"

uint64_t sub_143c31860(void *a1)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    uint8_t v4, v8;

    v1 = sub_1428bf990(1);
    v2 = sub_1428c0c00((uint32_t)v1);
    *(uint64_u *)a1 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    v4 = (v3 + 0x1fffff >= v2) & (v3 <= v2);
    if (v4 != 1) {
        v5 = (v2 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)a1 - v6;
        v8 = (uint64_t)a1 < v6;
        if (((v7 > 0xffffff) | v8) != 0) {
            v5 = (v2 & 0xffffffffffffff00) | v8;
        } else {
            v5 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v5 + (v7 >> 9)) = 1;
        }
    }
    return v5;
}
