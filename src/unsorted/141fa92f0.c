#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa92f0.h"
#include "unsorted/140067d10.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/14048a1e0.h"

uint64_t sub_141fa92f0(struct s_141fa92f0_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t v2;
    struct s_14048ab40_0 *v3;

    if (a1->f0x23c_8 != 0) {
        v1 = 18;
    } else if (a1->f0x23b_8 != 0) {
        v1 = 17;
    } else if (a1->f0x23a_8 != 0) {
        v1 = 16;
    } else if (a1->f0x239_8 != 0) {
        v1 = 15;
    } else if (a1->f0x238_8 != 0) {
        v1 = 14;
    } else if (a1->f0x237_8 != 0) {
        v1 = 13;
    } else if (a1->f0x236_8 != 0) {
        v1 = 12;
    } else if (a1->f0x235_8 != 0) {
        v1 = 11;
    } else if (a1->f0x234_8 != 0) {
        v1 = 10;
    } else if (a1->f0x233_8 != 0) {
        v1 = 9;
    } else if (a1->f0x232_8 != 0) {
        v1 = 8;
    } else if (a1->f0x231_8 != 0) {
        v1 = 7;
    } else if (a1->f0x230_8 != 0) {
        v1 = 6;
    } else if (a1->f0x22f_8 != 0) {
        v1 = 5;
    } else if (a1->f0x22e_8 != 0) {
        v1 = 4;
    } else if (a1->f0x22d_8 != 0) {
        v1 = 3;
    } else if (a1->f0x22c_8 != 0) {
        v1 = 2;
    } else if (a1->f0x22b_8 != 0) {
        v1 = 1;
    } else {
        v2 = a1->f0x22a_8;
        if (v2 == 0) {
            a1->f0x210_32 = 0xffffffff;
            a1->f0x23e_8 = 0;
            v3 = (struct s_14048ab40_0 *)a1->f0x178_64;
            if (v3 != NULL) {
                return sub_14048ab40(v3);
            }
            return (rax & 0xffffffffffffff00) | v2;
        }
        v1 = 0;
    }
    a1->f0x210_32 = v1;
    a1->f0x23e_8 = 0;
    return v1;
}
