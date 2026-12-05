#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a0e510.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1449c6ef0.h"

uint64_t sub_144a0e510(struct s_144a0e510_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_144a0e510_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;

    a1->f0x25c_8 = (uint8_t)(a2 << 1) | (a1->f0x25c_8 & 0xfd);
    v1 = (struct s_144a0e510_32 *)a1->f0x20_64;
    v2 = a1->f0x68_32 == 0;
    if (((v1 == NULL) | v2) != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = v1->f0xd0_32 & 0x7ff;
        if (v4 == 466) {
            return sub_1449c6ef0(v1, 0x40000, a2);
        }
        v3 = v4;
    }
    return v3;
}
