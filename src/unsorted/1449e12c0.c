#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449e12c0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14104b360.h"

uint64_t sub_1449e12c0(struct s_1449e12c0_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = a1->f0x90e_16;
    if (v1 == (uint16_t)a2) {
        v2 = v1;
    } else {
        v3 = a1->f0x10_64;
        v4 = ((uint8_t)v1 & 0x40) == 0;
        if (((v3 == 0) | (uint8_t)(((uint32_t)a2 & 0x40) >> 6) | v4) != 0) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | v4;
        } else {
            v2 = sub_14104b360((void *)a1 + 1952, v3);
        }
        a1->f0x90e_16 = a2;
    }
    return v2;
}
