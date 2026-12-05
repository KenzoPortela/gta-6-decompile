#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145408c10.h"

int8_t sub_145408c10(uint32_t a1, void *a2, uint16_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v6, *v8;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v5, v9;
    uint16_t v7;
    bool v10;

    v1 = (void *)a5;
    if (a1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
        v4 = (uint32_t)a3 >> 5;
        if (a4 != 0) {
            v5 = a4;
            v6 = a2;
            for (;;) {
                v7 = *(uint16_u *)v6;
                v8 = v1;
                v9 = (v5 << 5) + (v5 << 7);
                while (*(uint16_u *)(v8 + 144) != v7) {
                    if (v9 == 160) {
                        v8 = v1 + v5 * 160;
                        break;
                    }
                    v8 = v8 + 160;
                    v9 = v9 - 160;
                }
                v10 = (*(uint32_u *)(v8 + (v4 << 2) + 148) & v3) != 0;
                v2 = v10;
                if (v10) {
                    return v2;
                }
                v6 = v6 + 2;
                if ((uint64_t)v6 == (uint64_t)a2 + ((uint64_t)a1 << 1)) {
                    return v2;
                }
            }
        }
        v2 = (*(uint32_u *)(v1 + (v4 << 2) + 148) & v3) != 0;
    }
    return v2;
}
