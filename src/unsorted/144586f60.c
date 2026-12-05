#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144586f60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"

uint64_t sub_144586f60(struct s_144586f60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v8, v10;
    void *v5, *v6, *v7, *v9;
    uint8_t v11, v12;
    uint8_t local_58[56];

    *(uint32_u *)&local_58[44] = 2;
    *(uint32_u *)&local_58[48] = a2;
    *(uint32_u *)&local_58[52] = a3;
    v1 = 0;
    do {
        v2 = a1->f0x78_64;
        if (v2 > 1023) {
            v3 = a1->f0x80_64;
            if (v2 == 1024) {
                v4 = v3 << 1;
                a1->f0x80_64 = v4;
                v5 = (void *)a1->f0x70_64;
                if (v5 == NULL) {
                    v6 = *(ptr_u *)&g_14abcc310;
                    v7 = (void *)VCALL(v6, 14)(v6, (void *)a1 + 112, v4, 0);
                } else {
                    v7 = (void *)VCALL(v5, 10)(v5, v4, 0);
                }
                a1->f0x488_64 = (uint64_t)v7;
                memcpy(v7, (void *)a1 + 136, 1024);
                rax = a1->f0x488_64;
            } else {
                rax = a1->f0x488_64;
                if (v2 >= v3) {
                    v8 = v3 << 1;
                    a1->f0x80_64 = v8;
                    v9 = *(ptr_u *)&g_14abcc310;
                    rax = VCALL(v9, 11)(v9, rax, v8);
                    a1->f0x488_64 = rax;
                }
            }
            v10 = a1->f0x78_64;
            v11 = *(uint8_t *)(local_58 + v1 + 44);
            a1->f0x78_64 = v10 + 1;
            *(uint8_t *)(rax + v10) = v11;
        } else {
            v12 = *(uint8_t *)(local_58 + v1 + 44);
            a1->f0x78_64 = v2 + 1;
            *(uint8_t *)((void *)a1 + v2 + 136) = v12;
            rax = (rax & 0xffffffffffffff00) | v12;
        }
        v1 = v1 + 1;
    } while ((uint32_t)v1 != 12);
    return rax;
}
