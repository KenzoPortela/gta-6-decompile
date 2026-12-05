#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ded3b0.h"
#include "unsorted/14018d860.h"
#include "unsorted/140263800.h"
#include "unsorted/140ad6430.h"
#include "unsorted/1417ae840.h"
#include "unsorted/144131270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145bd09a0.h"

void sub_145ded3b0(void)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_14ab4344c;
    *(uint32_u *)&g_1499fb060 = 4;
    *(uint32_u *)&g_1499fb074 = 0;
    v2 = v1 | 0xffffffff00000000;
    *(uint64_u *)&g_1499fb014 = v2;
    *(uint32_u *)&g_1499fb010 = 0;
    *(uint64_u *)&g_1499fb028 = v2;
    *(uint32_u *)&g_1499fb024 = 0;
    *(uint64_u *)&g_1499fb03c = v2;
    *(uint32_u *)&g_1499fb038 = 0;
    *(uint64_u *)&g_1499fb050 = v2;
    *(uint32_u *)&g_1499fb04c = 0;
    sub_1417ae840(&g_1499fb078, 0x55a48e85);
    *(uint64_u *)&g_1499fb088 = 0;
    *(uint64_u *)&g_1499fb098 = 0;
    *(uint128_t *)local_18 = 0;
    sub_140263800(0xe37e07ef, local_18, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v3 = *(ptr_u *)&local_18[8];
    if (*(uint32_u *)&local_18[4] != 1) {
        if (v3 == NULL) {
            return;
        }
    } else {
        v4 = *(uint32_u *)v3;
        if (v4 <= 0xfffffffd) {
            *(uint32_u *)&g_1499fb090 = v4;
        }
    }
    sub_144d9c130(v3); return;
}
