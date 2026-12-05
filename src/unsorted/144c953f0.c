#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c953f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140369730.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140661a20.h"
#include "unsorted/140a21470.h"
#include "unsorted/1419e4ba0.h"
#include "unsorted/142789f80.h"
#include "unsorted/144891ef0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/145baa760.h"

int32_t sub_144c953f0(struct class_1466fe7f0 *a1, uint64_t a2, uint8_t a3, void *a4)
{
    void *v1, *v4, *v11, *v12, *v24;
    struct s_144c953f0_32 *v2;
    uint32_t v3, v6, v9, v10, v13, v17, v23, v28;
    uint64_t v5, v7, v8, v14, v15, v16, v22, v25, v27;
    struct s_1450fe0a0_0 *v18;
    uint128_t v19, v21;
    struct class_1466fe7f0 *v20;
    uint8_t v26;
    uint64_t local_510;
    uint64_t local_508;
    uint64_t local_500;
    uint8_t local_4f8[12];
    uint8_t local_4e8[32];
    uint8_t local_4c8[32];
    uint8_t local_4a8[16];
    uint8_t local_498[1024];
    uint8_t local_98[64];

    v1 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v1, 2) == 0) {
        v2 = NULL;
    } else {
        sub_145100600(v1, local_4a8);
        v2 = *(ptr_u *)local_4a8;
    }
    if ((v2->f0x561_8 & 0x18) != 16) {
        return 1;
    }
    v3 = v2->f0x514_32;
    if (v3 == 0) {
        return 5;
    }
    if (a3 != 0) {
        local_510 = (uint64_t)a4;
        local_508 = (uint64_t)a1;
        *(ptr_u *)&local_4a8[8] = local_498;
        *(uint64_u *)local_4a8 = 64;
        v4 = (void *)v2->f0x518_64;
        v5 = 0;
        do {
            v6 = *(uint32_u *)&local_4a8[4];
            if (v6 != *(uint32_u *)local_4a8) {
                v7 = v6;
                v8 = *(uint64_u *)&local_4a8[8];
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                if (v9 < 65) {
                    v10 = v6;
                    v8 = (uint64_t)local_498;
                } else {
                    v8 = sub_144d9c140(8, (uint64_t)v9 << 4);
                    v10 = *(uint32_u *)&local_4a8[4];
                }
                v11 = *(ptr_u *)&local_4a8[8];
                if (v10 != 0) {
                    memcpy(v8, v11, (uint64_t)v10 << 4);
                    v11 = *(ptr_u *)&local_4a8[8];
                }
                if (((v11 == NULL) | ((void *)local_498 == v11)) == 0) {
                    sub_144d9c130(v11);
                }
                *(uint64_u *)&local_4a8[8] = v8;
                *(uint32_u *)local_4a8 = v9;
                v7 = *(uint32_u *)&local_4a8[4];
            }
            *(uint32_u *)&local_4a8[4] = v7 + 1;
            if (v8 == 0) goto continue_144c95666;
            v12 = v4 + v5;
            v13 = *(uint32_u *)(v12 + 8);
            v14 = v8 + ((uint64_t)(uint32_t)v7 << 4);
            *(uint32_u *)v14 = *(uint32_u *)v12;
            v15 = v14 + 4;
            *(uint32_u *)v15 = v13;
            *(uint64_u *)(v14 + 8) = 0;
            if (v13 == 0) {
                *(uint32_u *)v15 = 0x44e21c90;
            }
        continue_144c95666:
            v5 = v5 + 20;
        } while (((uint64_t)v3 << 2) + ((uint64_t)v3 << 4) != v5);
        v16 = *(uint64_u *)&local_4a8[8];
        v17 = *(uint32_u *)&local_4a8[4];
        *(uint64_u *)&local_98[16] = 0;
        *(uint32_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint32_u *)&local_98[40] = 0;
        *(uint32_u *)&local_98[48] = 0;
        *(uint64_u *)&local_98[56] = 0;
        *(uint64_u *)local_98 = v16;
        v18 = (struct s_1450fe0a0_0 *)local_510;
        *(uint32_u *)&local_98[8] = v17;
        v19 = sub_1450fe0a0(v18);
        v20 = (struct class_1466fe7f0 *)local_508;
        v21 = sub_140a22eb0(v20);
        v22 = sub_1450fe2d0(insert128(v21, as_u64((double)as_f32((uint32_t)v21)), 0, 64), (double)as_f32((uint32_t)v19));
        sub_145227d40(v20->f0x48_64, &local_500);
        if ((uint8_t)sub_145baa760(local_500 + 768, (uint32_t)v22, v2, v20, local_98) == 0) {
            v23 = 5;
        } else {
            v20->f0xa5_8 = 1;
            if (v20->f0xa4_8 == 0) {
                sub_14065de60(v2, v20);
                v20->f0xa4_8 = 1;
            }
            v23 = 0;
        }
        *(uint32_u *)&local_4a8[4] = 0;
        v24 = *(ptr_u *)&local_4a8[8];
        if (((v24 == NULL) | ((void *)local_498 == v24)) == 0) {
            sub_144d9c130(v24);
            v23 = v23;
        }
    } else {
        if (a1->f0x98_32 == 0) {
            v25 = sub_1427978e0(v2->f0x518_64, v3);
            *(v256_u *)local_4c8 = v256(0, 0, 0, 0);
            *(v256_u *)local_4e8 = v256(0, 0, 0, 0);
            v26 = (uint8_t)sub_140662aa0(v2) ^ 1;
            v27 = sub_144891ef0(v2);
            v28 = v2->f0x514_32;
            *(uint64_u *)local_4f8 = v2->f0x518_64;
            *(uint32_u *)&local_4f8[8] = v28;
            sub_142797990(local_4a8, (uint32_t)v25, local_4f8, (uint8_t)v27, v26, local_4e8, local_4c8);
            a1->f0xa0_32 = *(uint32_u *)&local_4a8[8];
            a1->f0x98_64 = *(uint64_u *)local_4a8;
            if ((uint8_t)sub_140369730((void *)a1 + 152) == 0) {
                return 5;
            }
        }
        v23 = (uint32_t)((uint8_t)sub_1419e4dd0((void *)a1 + 152) ^ 1) << 1;
    }
    return v23;
}
