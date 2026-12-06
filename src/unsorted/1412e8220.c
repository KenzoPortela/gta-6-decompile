#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412e8220.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1408afd00.h"
#include "unsorted/140d11850.h"
#include "unsorted/14121bb50.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f81f90.h"

void sub_1412e8220(struct s_1412e8220_0 *a1)
{
    struct s_1412e8250_0 *v1;

    v1 = (struct s_1412e8250_0 *)sub_140d12720(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1412e8250(v1); return;
}

void sub_1412e8250(struct s_1412e8250_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a1->f0x158_32 != 0) {
        v1 = a1->f0x8_64;
        sub_1408b00c0(a1);
        if (sub_144f81f90(a1->f0x128_32) != 0) {
            if ((uint8_t)sub_14121c760(a1->f0x8_64) != 0) {
                v2 = sub_144f20050(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156)) + 4248;
                v3 = atomic_or8(v2, 2);
            }
        }
    }
    return;
}
