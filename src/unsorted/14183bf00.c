#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183bf00.h"
#include "unsorted/140004380.h"
#include "unsorted/140064010.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1402e5390.h"
#include "unsorted/141a143b0.h"
#include "unsorted/141fffdd0.h"
#include "unsorted/143198ec0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144f62380.h"
#include "unsorted/144f62f50.h"

void class_1463ce850__vf3(uint64_t a1, struct s_14183bf00_1 *a2)
{
    void *v1, *v10;
    uint8_t v2, v6, v7;
    struct s_14183bf00_32 *v3;
    struct s_14183bf00_33 *v4;
    uint32_t v5, v9;
    v256_t v8;
    uint8_t local_a8[8];
    uint8_t local_a0[92];
    uint8_t local_38[32];

    v1 = (void *)a2->f0x8_64;
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14183bf00_33 *)sub_144f62f50(v3->f0x88_64);
    if (v4->f0x30_8 != 3) {
        return;
    }
    v5 = a2->f0x28_32;
    *(uint32_u *)&local_a0[88] = v5;
    *(v256_u *)&local_a0[56] = *(v256_u *)&a2->f0x8_64;
    v6 = a2->f0x2c_8;
    if ((v6 & 1) != 0) {
        v7 = v6;
    } else if (sub_144de6230(v4->f0x9c_32) != 0) {
        v7 = 1;
    } else {
        sub_141fffdd0(local_a8, v4);
        v7 = *(uint32_u *)local_a8 != 0;
    }
    v8 = *(v256_u *)&local_a0[56];
    v9 = *(uint32_u *)&local_a0[88];
    *(ptr_u *)local_a8 = v3;
    *(uint32_u *)&local_a0[40] = v9;
    *(v256_u *)&local_a0[8] = v8;
    *(uint8_t *)&local_a0[44] = v7;
    *(ptr_u *)local_a0 = (void *)&g_1462fe9e8;
    *(ptr_u *)&local_a0[48] = v4;
    if ((v7 & 1) == 0) {
        v10 = (void *)sub_144f62380(v3->f0x28_64);
        if (v10 != NULL) {
            VCALL(v10, 11)(v10, local_a0);
        }
    } else {
        *(ptr_u *)local_38 = local_a8;
        *(ptr_u *)&local_38[8] = (void *)sub_141a143b0;
        *(ptr_u *)&local_38[16] = (void *)sub_14319bd90;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
    }
    return;
}
