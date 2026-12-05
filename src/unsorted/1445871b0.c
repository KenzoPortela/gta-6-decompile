#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445871b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"

uint64_t sub_1445871b0(struct s_1445871b0_0 *a1, float a2, float a3, float a4, uint16_t a5, uint32_t a6)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v11, v13;
    void *v8, *v9, *v10, *v12;
    uint8_t v14, v15;
    uint8_t local_58[56];

    v1 = a5;
    v2 = a6;
    *(uint16_u *)&local_58[36] = 6;
    *(uint16_u *)&local_58[38] = v1;
    *(float_u *)&local_58[40] = a2;
    *(float_u *)&local_58[44] = a3;
    *(float_u *)&local_58[48] = a4;
    *(uint32_u *)&local_58[52] = v2;
    v3 = 0;
    v4 = v2;
    do {
        v5 = a1->f0x78_64;
        if (v5 > 1023) {
            v6 = a1->f0x80_64;
            if (v5 == 1024) {
                v7 = v6 << 1;
                a1->f0x80_64 = v7;
                v8 = (void *)a1->f0x70_64;
                if (v8 == NULL) {
                    v9 = *(ptr_u *)&g_14abcc310;
                    v10 = (void *)VCALL(v9, 14)(v9, (void *)a1 + 112, v7, 0);
                } else {
                    v10 = (void *)VCALL(v8, 10)(v8, v7, 0);
                }
                a1->f0x488_64 = (uint64_t)v10;
                memcpy(v10, (void *)a1 + 136, 1024);
                v4 = a1->f0x488_64;
            } else {
                v4 = a1->f0x488_64;
                if (v5 >= v6) {
                    v11 = v6 << 1;
                    a1->f0x80_64 = v11;
                    v12 = *(ptr_u *)&g_14abcc310;
                    v4 = VCALL(v12, 11)(v12, v4, v11);
                    a1->f0x488_64 = v4;
                }
            }
            v13 = a1->f0x78_64;
            v14 = *(uint8_t *)(local_58 + v3 + 36);
            a1->f0x78_64 = v13 + 1;
            *(uint8_t *)(v4 + v13) = v14;
        } else {
            v15 = *(uint8_t *)(local_58 + v3 + 36);
            a1->f0x78_64 = v5 + 1;
            *(uint8_t *)((void *)a1 + v5 + 136) = v15;
            v4 = (v4 & 0xffffffffffffff00) | v15;
        }
        v3 = v3 + 1;
    } while ((uint32_t)v3 != 20);
    return v4;
}
