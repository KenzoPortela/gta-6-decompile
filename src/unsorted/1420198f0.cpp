#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420198f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401ce460.h"
#include "unsorted/140321750.h"
#include "unsorted/1409edf70.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1454c5750.h"

void class_1463fc300::vf87()
{
    struct s_1420198f0_33 *v1;
    struct s_1420198f0_34 *v2;
    uint8_t v3, v5;
    uint32_t v4, v6, v8, v14;
    int32_t v7, v11;
    struct s_1420198f0_35 *v9;
    uint64_t v10;
    void *v12, *v15;
    struct s_1450cb0e0_0 *v13;

    v1 = (struct s_1420198f0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420198f0_34 *)sub_1454c5750(((struct s_140321750_0 *)(this)));
    v3 = 1;
    if ((this->f0x599_8 & 1) == 0) {
        v4 = this->f0xd0_32;
        if ((int32_t)(v4 << 7) <= 201326591) {
            v3 = (uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(this->f0x10_64)), v4);
        }
    }
    if (v2 == NULL || v3 == 0) {
        v5 = 0;
    } else {
        v5 = ((uint32_t)v2->f0x38_16 & 0x75c) != 0;
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        return;
    }
    v6 = this->f0xd0_32;
    v7 = v1->f0x3d4_32;
    v8 = ((uint32_t)((int32_t)(v6 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v6 << 18) >> 17) & 0xfffff000) | ((int32_t)(v6 << 21) >> 5));
    if (v7 >= 1) {
        v9 = ((struct s_1409edf70_34 *)(((char *)((void *)v1)) + 984));
        v10 = (uint32_t)v7;
        do {
            if ((v9->f0x0_32 ^ v8) >= 256) goto continue_1420199a2;
            v11 = v9->f0x4_32;
            if (((uint32_t)v11 & 0x7fffffff) != 0x54ecebda) goto continue_1420199a2;
            if (v11 >= 0) {
                if (v9->f0x8_8 != v5) {
                    v12 = ((char *)((void *)v9)) + 8;
                    *(uint8_t *)v12 = v5;
                }
                return;
            }
            v13 = (struct s_1450cb0e0_0 *)v9->f0x8_64;
            if (v13 == NULL) {
                v14 = 0x54ecebda;
            } else {
                sub_1450cb0e0(v13, ((char *)((void *)v9)) + 8);
                v14 = v9->f0x4_32 & 0x7fffffff;
            }
            v9->f0x8_64 = 0;
            v9->f0x4_32 = v14;
            v12 = ((char *)((void *)v9)) + 8;
            *(uint8_t *)v12 = v5;
            return;
        continue_1420199a2:
            v9 = ((struct s_1409edf70_34 *)(((char *)((void *)v9)) + 16));
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    if ((uint32_t)v7 != v1->f0x3d0_32) {
        v1->f0x3d4_32 = v7 + 1;
        v15 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v7 << 4);
        *(uint32_u *)(((char *)(v15)) + 984) = v8 | 0xff;
        *(uint32_u *)(((char *)(v15)) + 988) = 0x54ecebda;
        v12 = ((char *)(v15)) + 992;
        if (*(uint8_t *)v12 != v5) {
            *(uint8_t *)v12 = v5;
        }
    }
    return;
}
