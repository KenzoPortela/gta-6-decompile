#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be2660.h"
#include "unsorted/140100f40.h"
#include "unsorted/140d1ab40.h"

uint64_t sub_144be2660(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;
    uint16_t v4;
    struct s_144be2660_32 *v5;
    uint8_t local_28[3];
    uint8_t local_24[4];
    uint8_t local_20[16];

    v1 = sub_140d1b0b0(&g_14ab77b90, local_28, a1);
    v2 = *(uint8_t *)&local_28[2];
    v3 = (void *)((v1 & 0xffffffffffffff00) | v2);
    if (v2 == 0) {
        return (uint64_t)v3;
    }
    v4 = *(uint16_u *)local_28;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    *(uint16_u *)local_24 = v4;
    *(uint8_t *)&local_24[2] = v2;
    *(uint8_t *)&local_24[3] = 0;
    v3 = (void *)sub_140d1b010(&g_14ab77b90, local_20, local_24);
    v5 = *(ptr_u *)&local_20[8];
    if (v5 != NULL) {
        if (v5->f0x19_8 == 1) {
            VCALL(v5, 10)(v5, a2);
        }
        v3 = *(ptr_u *)local_20;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
    }
    return (uint64_t)v3;
}
