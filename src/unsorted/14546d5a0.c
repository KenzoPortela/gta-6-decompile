#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546d5a0.h"
#include "unsorted/140075140.h"
#include "unsorted/140168c50.h"
#include "unsorted/1403db300.h"
#include "unsorted/14040cd10.h"
#include "unsorted/140b09d50.h"
#include "unsorted/140c281e0.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/144f16110.h"
#include "unsorted/145024380.h"
#include "unsorted/145024890.h"

void sub_14546d5a0(void)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    if (*(uint8_t *)(g_14928efc0 + (uint64_t)*(uint32_u *)&g_14928f988 * 2496) != 0) {
        return;
    }
    if (*(uint32_u *)&g_14928f994 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(*(uint64_u *)&g_14928f998 + (v1 << 3));
        if ((uint8_t)sub_144f16110(v3) == 0) goto continue_b5;
        if ((uint32_t)sub_145024890(*(uint32_u *)&g_149296504, *(uint64_u *)&g_149296508, v3) != -1) goto continue_b5;
        v4 = v2 + 1;
        if (v4 >= *(uint32_u *)&g_149290318) {
            *(uint16_u *)&g_149290344 = 256;
            break;
        }
        v2 = v4;
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < *(uint32_u *)&g_14928f994);
    return;
}

uint64_t sub_14546d630(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14928e604;
    if (v1 == 0) {
        return v1;
    }
    v2 = (uint64_t)v1 * 2496;
    v3 = 0;
    do {
        if (*(int32_u *)(g_14928ef94 + v3) < 3) {
            *(uint8_t *)(g_14928efc4 + v3) = 0;
        }
        v3 = v3 + 2496;
    } while (v2 != v3);
    return v2;
}

uint64_t sub_14546d670(void)
{
    uint64_t v1, v9, v10;
    uint8_t v2, v4, v5, v7, v8;
    uint32_t v3;
    void *v6, *v11;

    v1 = sub_140075140();
    if ((uint8_t)v1 != 0) {
        v1 = sub_140c28410();
        v2 = v1;
    } else {
        v2 = *(uint8_t *)&g_146d30fee;
    }
    v3 = *(uint32_u *)&g_14928e604;
    v4 = *(uint32_u *)&g_1492964d4 != 0;
    if (v3 == 0) {
        return (v1 & 0xffffffffffffff00) | v4;
    }
    v5 = v2 & v4;
    v6 = (void *)sub_140b09f20();
    v7 = ((uint8_t)(uint64_t)v6 ^ 1) | v5;
    *(uint8_t *)&g_14928efc4 = *(uint8_t *)&g_14928efc4 & v7;
    v8 = (*(uint32_u *)&g_14928ef94 == 0) | *(uint8_t *)&g_14928efc0;
    if ((uint8_t)(uint64_t)v6 == 0) {
        if (v8 != 0) {
            *(uint16_u *)&g_14928efc4 = 256;
        }
        if (v3 == 1) {
            return (uint64_t)v6;
        }
        *(uint8_t *)&g_14928f984 = *(uint8_t *)&g_14928f984 & v7;
        if (*(uint8_t *)&g_14928f980 != 0 || *(uint32_u *)&g_14928f954 == 0) {
            *(uint16_u *)&g_14928f984 = 256;
        }
        if (v3 != 2) {
            v6 = (void *)&g_149290345;
            v9 = (uint64_t)v3 - 2;
            do {
                *(uint16_u *)(v6 - 1) = 256;
                v6 = v6 + 2496;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
    } else {
        if (v8 != 0) {
            *(uint16_u *)&g_14928efc4 = 256;
        }
        if (v3 == 1) {
            return (uint64_t)v6;
        }
        *(uint8_t *)&g_14928f984 = *(uint8_t *)&g_14928f984 & v7;
        if (*(uint8_t *)&g_14928f980 != 0 || *(uint32_u *)&g_14928f954 == 0) {
            *(uint16_u *)&g_14928f984 = 256;
        }
        if (v3 == 2) {
            return (uint64_t)v6;
        }
        v6 = (void *)&g_149290345;
        v10 = (uint64_t)v3 - 2;
        do {
            v11 = v6 - 1;
            *(uint8_t *)v11 = *(uint8_t *)v11 & v5;
            if (*(uint8_t *)(v6 - 5) != 0 || *(uint32_u *)(v6 - 49) == 0) {
                *(uint16_u *)v11 = 256;
            }
            v6 = v6 + 2496;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    return (uint64_t)v6;
}
