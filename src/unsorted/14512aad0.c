#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14512aad0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14026a960.h"
#include "unsorted/1404a2380.h"

int32_t sub_14512aad0(struct s_14512aad0_0 *a1, struct s_14512aad0_1 *a2)
{
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v3, v4, v7;
    void *v5;
    uint32_t v6;
    uint64_t local_48;

    v1 = a2->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = 1;
        v4 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = (void *)(a2->f0x10_64 + v2);
            v6 = *(uint32_u *)(v5 + 32);
            if (v6 == 0) {
                sub_1400bf7d0(v5, &local_48);
                v7 = sub_1404a2380(a1, local_48, 0);
            } else {
                v7 = sub_14026a960(a1->f0x10_64, a1->f0x18_16, v6);
            }
            if ((uint8_t)v7 != 0) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v3 < v1);
            v2 = v2 + 72;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 6) == v2) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v3 = v3 + 1;
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
