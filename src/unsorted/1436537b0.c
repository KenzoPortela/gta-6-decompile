#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436537b0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140095400.h"
#include "unsorted/1408d04c0.h"

int8_t sub_1436537b0(struct s_1436537b0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v5, *v8, *v9;
    uint64_t v3, v4, v6;
    struct s_1436537b0_32 *v7;
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = a1->f0xfc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x100_64;
        v3 = *(uint64_u *)a2;
        v4 = (uint64_t)v1 << 3;
        v5 = v2;
        v6 = v4;
        do {
            v7 = *(ptr_u *)v5;
            if (v7 == NULL) goto continue_1436537e1;
            if (v7->f0x8_64 == v3) {
                v8 = v5 + 8;
                memmove(v5, v8, v2 + v4 - (uint64_t)v8);
                a1->f0xfc_32 = a1->f0xfc_32 - 1;
                return 1;
            }
        continue_1436537e1:
            v5 = v5 + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    v9 = (void *)a1->f0x108_64;
    if (v9 == NULL) {
        return 0;
    }
    *(ptr_u *)local_38 = &local_39;
    *(ptr_u *)&local_38[8] = a2;
    local_39 = 0;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_143653870;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    VCALL(v9, 6)(v9, local_28, sub_140004380, sub_1408d04c0);
    return local_39;
}

int8_t sub_143653870(struct s_143653870_0 *a1, struct s_143653870_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = VCALL(a2, 5)(a2, 0xcb4d43a7);
    if ((uint8_t)v1 == 0) {
        v2 = __clobbered_rcx;
    } else {
        v3 = sub_1436537b0(a2, a1->f0x8_64);
        *(uint8_t *)a1->f0x0_64 = v3;
        v1 = (uint32_t)v1;
        v2 = (uint8_t)v3 ^ 1;
    }
    return (~(uint8_t)v1 | v2) & 1;
}
