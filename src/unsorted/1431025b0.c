#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431025b0.h"
#include "unsorted/14063af30.h"
#include "unsorted/145351f00.h"

int32_t sub_1431025b0(uint64_t a1)
{
    uint64_t rsi;
    struct s_1431025b0_32 *rax;
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1431025b0_32 *v3;

    v1 = *(uint32_u *)&g_14a1efcc4;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)rax);
    }
    v3 = *(ptr_u *)&g_14a1efcc8;
    if (v3->f0x8_64 != a1) {
        v4 = 0;
        for (;;) {
            if ((uint64_t)v1 - 1 == v4) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)rax);
            }
            rax = (void *)v3 + 256;
            v4 = v4 + 1;
            if (v3->f0x108_64 != a1) {
                v3 = rax;
            } else {
                break;
            }
        }
        v3 = rax;
        v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(v4 < v1);
    } else {
        v2 = (rsi & 0xffffffffffffff00) | 1;
    }
    rax = (struct s_1431025b0_32 *)sub_145351f00(v3);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)rax);
}
