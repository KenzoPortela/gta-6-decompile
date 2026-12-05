#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff2180.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1412a8820.h"
#include "unsorted/144e58980.h"
#include "unsorted/1452fec40.h"

int32_t sub_141ff2180(struct class_1463c0050 *a1)
{
    uint64_t rdi;
    uint32_t v1;

    v1 = a1->f0x518_64;
    if ((v1 >> 26) & 1) {
        rdi = 0;
        return rdi;
    }
    if (((uint8_t)v1 & 0x20) != 0 && (a1->f0x500_32 & 0x40) == 0) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1412a8910(a1, 1, 1) != 0) {
            return rdi;
        }
    }
    if (sub_144e58980(*(uint32_u *)(a1->f0x10_64 + 156)) == 0 && (int8_t)a1->f0x500_8 < 0) {
        if ((uint8_t)sub_1452fec40(a1->f0xd0_32, a1->f0x1e0_64, 0) != 0) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            return rdi;
        }
    }
    rdi = 0;
    return rdi;
}
