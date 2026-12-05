#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef7800.h"
#include "unsorted/140a971c0.h"

void *sub_145ef7800(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v8, v10;
    uint64_t v5, v6, v9;
    void *v7;
    uint8_t v11, v12;

    v1 = *(uint32_u *)&g_1491ad900;
    if (v1 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint64_u *)&g_1491ad908;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint32_u *)v7;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v2;
            v9 = v6 << 4;
            v7 = (void *)(v5 + v9);
            v10 = *(uint32_u *)v7;
            v11 = v10 != 0;
            if ((v11 & (v10 != a1)) == 0) {
                v12 = v11;
                if (v12 == 0) {
                    v7 = NULL;
                }
                return v7;
            }
        }
    }
    v12 = v8 != 0;
    if (v12 != 0) {
        return v7;
    }
    return NULL;
}
