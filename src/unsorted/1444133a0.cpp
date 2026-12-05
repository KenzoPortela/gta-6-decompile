#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444133a0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1444132c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519f120.h"

int8_t class_14660d370::vf4(struct s_140003ab0_36 *a2)
{
    void *v1;
    uint64_t v2, v3, v6, v16;
    int32_t v4, v5, v11, v12, v13, v18, v19, v20, v21;
    uint32_t v7, v10, v14, v15, v17;
    uint8_t v8, v9;
    uint8_t local_148[258];

    v1 = (void *)a2->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 6)(v1);
    if ((int32_t)v2 >= 1) {
        v3 = this->f0x18_64;
        if (v3 == 0) {
            v4 = this->f0x14_32;
            v5 = this->f0x10_32;
            v6 = 1;
            for (;;) {
                v7 = (uint32_t)-(~(v4 >> 31) & v4) + v6;
                v8 = (v7 != 1) & ((int32_t)v2 >= v5);
                v9 = v8;
                if (v8 != 1 || (((int32_t)v2 > v4) | ((int32_t)v6 < v5)) == 0) {
                    return v9;
                }
                v10 = -(uint32_t)v2 + v6 + 1;
                if (v10 == 1) {
                    v11 = v2;
                    v12 = v5;
                    v13 = v4;
                    v2 = v10;
                    return (v11 <= v13) & (v11 >= v12);
                }
                v6 = (uint32_t)v6 + 1;
            }
        }
        v14 = 0;
        v15 = 0;
        v16 = (uint32_t)v2 - 1;
        for (;;) {
            if (v3 == 0) {
                v17 = 1;
            } else {
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, ((void *)(VCALL(v1, 10)(v1, v14))));
                v17 = (uint8_t)sub_14519fae0(((struct class_146600350 *)(this->f0x18_64)), ((struct s_1400704c0_1 *)(local_148)));
            }
            v18 = this->f0x14_32;
            v19 = v15 + v17;
            if (v19 > v18) {
                return 0;
            }
            v20 = this->f0x10_32;
            v21 = v16 + (uint32_t)v19;
            if (v21 < v20) {
                return 0;
            }
            if (v21 <= v18 && v19 >= v20) {
                return 1;
            }
            if ((uint32_t)v16 == 0) {
                v11 = v19;
                v12 = v20;
                v13 = v18;
                v2 = (uint32_t)v21;
                return (v11 <= v13) & (v11 >= v12);
            }
            v3 = this->f0x18_64;
            v14 = v14 + 1;
            v15 = v19;
            v16 = (uint32_t)v16 - 1;
        }
    }
    v11 = 0;
    v12 = this->f0x10_32;
    v13 = this->f0x14_32;
    return (v11 <= v13) & (v11 >= v12);
}
