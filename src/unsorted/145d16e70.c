#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d16e70.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/144dc06c0.h"

int32_t sub_145d16e70(struct s_145d16e70_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_14060e4f0(a1->f0x68_32, a1->f0x6c_32, 1);
    if ((uint32_t)v1 >= a1->f0x98_32) {
        if ((a1->f0xae_8 & 2) == 0 || a1->f0xe1_8 == 0) {
            v2 = sub_144dc06c0(a1->f0x9c_32);
            v3 = (rdi & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 >= a1->f0xa0_32);
        } else {
            v3 = (rdi & 0xffffffffffffff00) | 1;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
