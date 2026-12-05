#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14354c1a0.h"
#include "unsorted/1405510d0.h"

uint128_t sub_14354c1a0(void *a1, uint32_t a2)
{
    uint16_t v1, v5, v7;
    void *v2;
    uint64_t v3, v6, v8;
    uint128_t v4;

    if (a2 == 0) {
        *(uint128_t *)a1 = 0;
        return 0;
    }
    v1 = *(uint16_u *)&g_1499fd228;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499fd220;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a2) {
                v4 = *(uint128_t *)(v2 + 128);
                *(uint128_t *)a1 = v4;
                return v4;
            }
            v2 = v2 + 208;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v5 = *(uint16_u *)&g_1499fd238;
    if (v5 != 0) {
        v2 = *(ptr_u *)&g_1499fd230;
        v6 = v5;
        do {
            if (*(uint32_u *)v2 == a2) {
                v4 = *(uint128_t *)(v2 + 128);
                *(uint128_t *)a1 = v4;
                return v4;
            }
            v2 = v2 + 208;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v7 = *(uint16_u *)&g_1499fd248;
    if (v7 != 0) {
        v2 = *(ptr_u *)&g_1499fd240;
        v8 = v7;
        do {
            if (*(uint32_u *)v2 == a2) {
                v4 = *(uint128_t *)(v2 + 128);
                *(uint128_t *)a1 = v4;
                return v4;
            }
            v2 = v2 + 208;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    *(uint128_t *)a1 = 0;
    return 0;
}
