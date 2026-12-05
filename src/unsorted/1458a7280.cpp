#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a7280.h"
#include "unsorted/140001000.h"
#include "unsorted/140d8a6f0.h"
#include "unsorted/1417b7e70.h"
#include "unsorted/14360a530.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"

int32_t class_146522ee0::vf21()
{
    uint64_t rbx;
    uint32_t v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 == 0) {
        sub_1458a72d0(((struct s_140001440_32 *)(this->f0x10_64)), ((struct s_14360a530_37 *)(this->f0x130_64)));
    }
    sub_144ecf9b0();
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
}

void sub_1458a72d0(struct s_1458a72d0_0 *a1, struct s_1458a72d0_1 *a2)
{
    if (a2 != NULL) {
        if ((uint8_t)sub_140d8a6f0(((struct s_140323f60_2 *)(a2->f0x10_64))) != 0) {
            *(uint8_t *)(((char *)(sub_144e371c0(a1->f0x9c_32))) + 98) = 1;
        }
    }
    return;
}
