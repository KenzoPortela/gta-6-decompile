#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec4fa0.h"
#include "unsorted/14089bf50.h"

void *sub_145ec4fa0(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v8, v9, v10;
    void *v7;
    uint8_t v11, v12;

    v1 = *(uint32_u *)&g_149eddd18;
    if (v1 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(uint64_u *)&g_149eddd20;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint64_u *)v7;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v2;
            v9 = v6 << 4;
            v7 = (void *)(v5 + v9);
            v10 = *(uint64_u *)v7;
            v11 = v10 != 0;
            if ((v11 & (v10 != a1)) == 0) {
                v12 = v11;
                if (v12 != 0) {
                    return v7;
                }
                return NULL;
            }
        }
    }
    v12 = v8 != 0;
    if (v12 != 0) {
        return v7;
    }
    return NULL;
}
