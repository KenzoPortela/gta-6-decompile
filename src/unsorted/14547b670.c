#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14547b670.h"
#include "unsorted/1402ba4e0.h"
#include "unsorted/140b4c230.h"

int32_t sub_14547b670(uint8_t a1, struct s_14547b670_1 *a2, struct s_14547b670_2 *a3)
{
    uint64_t v1, v3, v4;
    float v2, v7;
    void *v5;
    uint32_t v6, v8;
    uint128_t local_78;

    v1 = 0;
    v2 = 3.4028235e38f;
    v3 = 0;
    do {
        v4 = (uint64_t)((uint32_t)a1 << 10) + 0x14a9f2d50 + v1;
        v5 = (void *)(v4 + 112);
        if (*(uint8_t *)v5 == 1) {
            v6 = *(uint32_u *)(v4 + 108);
            if (v6 == (uint32_t)VCALL(a2, 9)(a2)) {
                if (*(uint64_u *)v4 != a2->f0x8_64) goto continue_b3;
                local_78 = *(uint128_t *)(v4 + 16);
                if ((uint8_t)sub_1402baa20(a2, &local_78) != 0) {
                    v7 = *(float_u *)(v4 + 84);
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    if (!(v2 > v7)) goto continue_b3;
                    *(v256_u *)a3 = *(v256_u *)v4;
                    if (v4 != (uint64_t)a3) {
                        a3->f0x24_32 = 0;
                        v8 = *(uint32_u *)(v4 + 36);
                        if (v8 != 0) {
                            if (a3->f0x20_32 < v8) {
                                a3->f0x20_32 = v8;
                            }
                            memcpy((void *)a3 + 48, v4 + 48, (uint64_t)v8 << 4);
                            a3->f0x24_32 = v8;
                        }
                    }
                    a3->f0x70_16 = *(uint16_u *)v5;
                    *(v256_u *)((void *)a3 + 80) = *(v256_u *)(v4 + 80);
                    v2 = v7;
                    goto continue_b3;
                }
            }
        }
    continue_b3:
        v1 = v1 + 128;
    } while (v1 != 1024);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
