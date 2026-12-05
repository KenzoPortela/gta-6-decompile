#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449c6ef0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1401d5fa0.h"

uint64_t sub_1449c6ef0(struct s_1449c6ef0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1, v3;
    struct s_1449c6ef0_32 *v2;
    uint32_t v4;

    v1 = (uint8_t)a3 ^ 1;
    if (((a2 != 1024) | v1) == 0) {
        v2 = (struct s_1449c6ef0_32 *)a1->f0x10_64;
        if (v2 != NULL) {
            v3 = v2->f0xfa_8 - 12;
            v2 = (struct s_1449c6ef0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
            if (v3 <= 2) {
                return (uint64_t)v2;
            }
        }
    } else {
        v2 = (struct s_1449c6ef0_32 *)(((uint64_t)a3 & 0xffffffffffffff00) | v1);
    }
    if ((uint8_t)a3 != 0) {
        v4 = a2 | a1->f0x270_32;
    } else {
        v4 = ~a2 & a1->f0x270_32;
    }
    a1->f0x270_32 = v4;
    return (uint64_t)v2;
}
