#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ac580.h"
#include "unsorted/140035d60.h"
#include "unsorted/141f75eb0.h"
#include "unsorted/142474970.h"

int8_t sub_1455ac580(uint8_t a1, struct s_1455ac580_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v6, v7;
    uint8_t v5;

    v1 = ((uint64_t)a1 << 2) + (uint64_t)g_1475df1e8;
    v2 = *(uint32_u *)v1;
    v3 = (uint8_t)*(uint32_u *)&g_14a9437ac;
    v4 = v2 >> 24;
    v5 = (v3 == v4) | (a1 != 0);
    if (v5 != 1) {
        v6 = 1;
    } else {
        if (a2 == NULL) {
            return 0;
        }
        for (;;) {
            v7 = a2->f0x28_32;
            if (v7 >> 24 == v3 && ((uint8_t)(v7 >> 16) != a1 || (uint16_t)(v7 ^ v2) == 0)) break;
            a2 = (struct s_1455ac580_1 *)a2->f0x30_64;
            if (a2 == NULL) {
                return 0;
            }
        }
        v6 = (uint16_t)(v2 + 1);
    }
    *(uint32_u *)v1 = ((uint32_t)a1 << 16) | (v3 << 24) | v6;
    return v5;
}
