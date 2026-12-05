#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445872f0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"

uint64_t sub_1445872f0(struct s_1445872f0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rax;
    uint128_t v1;
    uint64_t v2, v3, v4, v5, v9, v11;
    void *v6, *v7, *v8, *v10;
    uint8_t v12, v13;
    uint8_t local_58[56];

    v1 = *(uint128_t *)a2;
    *(uint32_u *)&local_58[32] = 7;
    *(uint32_u *)&local_58[36] = a3;
    *(uint128_u *)&local_58[40] = v1;
    v2 = 0;
    do {
        v3 = a1->f0x78_64;
        if (v3 > 1023) {
            v4 = a1->f0x80_64;
            if (v3 == 1024) {
                v5 = v4 << 1;
                a1->f0x80_64 = v5;
                v6 = (void *)a1->f0x70_64;
                if (v6 == NULL) {
                    v7 = *(ptr_u *)&g_14abcc310;
                    v8 = (void *)VCALL(v7, 14)(v7, (void *)a1 + 112, v5, 0);
                } else {
                    v8 = (void *)VCALL(v6, 10)(v6, v5, 0);
                }
                a1->f0x488_64 = (uint64_t)v8;
                memcpy(v8, (void *)a1 + 136, 1024);
                rax = a1->f0x488_64;
            } else {
                rax = a1->f0x488_64;
                if (v3 >= v4) {
                    v9 = v4 << 1;
                    a1->f0x80_64 = v9;
                    v10 = *(ptr_u *)&g_14abcc310;
                    rax = VCALL(v10, 11)(v10, rax, v9);
                    a1->f0x488_64 = rax;
                }
            }
            v11 = a1->f0x78_64;
            v12 = *(uint8_t *)(local_58 + v2 + 32);
            a1->f0x78_64 = v11 + 1;
            *(uint8_t *)(rax + v11) = v12;
        } else {
            v13 = *(uint8_t *)(local_58 + v2 + 32);
            a1->f0x78_64 = v3 + 1;
            *(uint8_t *)((void *)a1 + v3 + 136) = v13;
            rax = (rax & 0xffffffffffffff00) | v13;
        }
        v2 = v2 + 1;
    } while ((uint32_t)v2 != 24);
    return rax;
}
