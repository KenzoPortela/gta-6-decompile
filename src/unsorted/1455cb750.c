#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cb750.h"
#include "unsorted/140118560.h"
#include "unsorted/1404a5a60.h"

int8_t sub_1455cb750(struct s_1455cb750_0 *a1, struct s_1455cb750_1 *a2)
{
    uint64_t rax;
    uint32_t v1;
    int32_t v2;
    uint8_t v3;

    if (a2->f0x13_8 <= 1) {
        rax = 0;
        return rax;
    }
    v1 = a1->f0xb538_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(uint64_u *)((void *)a1 + ((int64_t)v2 << 3) + 0xb120) == (uint64_t)a2;
            rax = (rax & 0xffffffffffffff00) | v3;
            if (((v1 - 1 == (uint32_t)v2) | v3) == 1) {
                return rax;
            }
            v2 = v2 + 1;
        }
    }
    rax = 0;
    return rax;
}
