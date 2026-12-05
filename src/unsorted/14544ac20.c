#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14544ac20.h"
#include "unsorted/140100f40.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/140a04ab0.h"
#include "unsorted/140ee8a40.h"
#include "unsorted/145091e40.h"

void sub_14544ac20(void)
{
    uint64_t v1, v6, v7, v8;
    void *v2, *v9;
    uint32_t v3, v4, v5, v12;
    uint16_t v10;
    uint8_t v11;
    uint8_t local_44[4];

    v1 = ((uint32_t)*(uint8_t *)&g_14ab7a314 & 1) << 4;
    v2 = *(ptr_u *)(g_14ab77e98 + v1);
    v3 = *(uint32_u *)(g_14ab77e90 + v1) << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 5;
    v7 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = v2 + v8;
        v10 = *(uint16_u *)v9;
        v11 = *(uint8_t *)(v9 + 2);
        if ((uint8_t)sub_140a04ab0((uint64_t)v10 * 352 + *(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a314) != 0) {
            *(uint16_u *)local_44 = v10;
            *(uint8_t *)&local_44[2] = v11;
            *(uint8_t *)&local_44[3] = 0;
            sub_145091e40(&g_14ab77b90, local_44);
        }
        if (v4 == v3) {
            v12 = v3;
            goto continue_b13;
        }
        v12 = v4 + 1;
        for (;;) {
            if (v12 >= v3) {
                if (v12 == v3) {
                    v12 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 80 + (v12 & 0xf)))) break;
            v12 = v12 + 1;
        }
    continue_b13:
        v8 = (uint64_t)(v12 >> 4) * 80 + ((uint64_t)(v12 & 0xf) << 2) + 16;
        v4 = v12;
    } while (v8 != v6 + 16);
    return;
}
