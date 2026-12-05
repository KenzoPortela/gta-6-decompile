#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453cc0e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400682f0.h"

int32_t sub_1453cc0e0(struct s_1453cc0e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4;
    struct s_1453cc0e0_32 *v3;
    void *v5;
    uint16_t v6;
    int32_t v7;
    uint8_t v8;

    v1 = *(uint32_u *)&g_14abbef44;
    if (a1->f0xe4_32 == v1) {
        return v1;
    }
    v2 = a1->f0xe4_32;
    a1->f0xe4_32 = v1;
    if (a1->f0x88_16 == 0) {
        return v2;
    }
    v3 = (void *)a1 + 120;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3->f0x8_64 + ((uint64_t)v4 << 4) + 8);
        if (v5 != NULL) {
            VCALL(v5, 15)(v5, a2);
        }
        v6 = v3->f0x10_16;
        v7 = v4 + 1;
        if (v7 < v6) {
            v4 = v7;
        } else {
            v4 = 0;
            v3 = NULL;
        }
        v8 = v4 != 0;
    } while (((v3 != NULL) | v8) != 0);
    return ((uint64_t)v6 & 0xffffffffffffff00) | v8;
}
