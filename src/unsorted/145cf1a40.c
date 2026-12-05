#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf1a40.h"
#include "unsorted/1400554e0.h"
#include "unsorted/14150de40.h"
#include "unsorted/142b8fb20.h"
#include "unsorted/142bb5d50.h"
#include "unsorted/144d9a260.h"

void sub_145cf1a40(int32_t a1, uint32_t a2)
{
    struct s_14150de40_0 *v1, *v12;
    uint64_t v2, v3, v4, v5, v8, v10, v13;
    void *v6;
    uint32_t v7;
    struct s_145cf1a40_32 *v9;
    uint16_t v11;

    v1 = *(ptr_u *)&g_147bdd5a0;
    v2 = (int64_t)a1 << 3;
    v3 = sub_144d9c140(4, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                *(uint32_u *)v6 = 0;
                *(uint8_t *)(v6 + 4) = 0;
                v7 = *(uint32_u *)((void *)v1 + v5);
                if (v7 != 0) {
                    sub_142bb6000(v6, v7);
                }
            }
            v5 = v5 + 8;
            if (v4 << 3 == v5) break;
        }
    }
    if (a2 != (uint32_t)a1) {
        v8 = v4 << 3;
        v9 = (struct s_145cf1a40_32 *)(v3 + v8);
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                v9->f0x0_32 = 0;
                v9->f0x4_8 = 0;
            }
            v9 = (void *)v9 + 8;
            v10 = v10 - 8;
        } while (v10 != 0);
    }
    v11 = *(uint16_u *)&g_147bdd5b0;
    if (v11 != 0) {
        v12 = v1;
        v13 = (uint32_t)v11 << 3;
        for (;;) {
            sub_14150de40(v12);
            if (v13 == 8) break;
            v12 = (void *)v12 + 8;
            v13 = v13 - 8;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_147bdd5b0 = a1;
    *(uint64_u *)&g_147bdd5a0 = v3;
    return;
}
