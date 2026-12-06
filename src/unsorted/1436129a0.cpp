#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436129a0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1439ab340.h"
#include "unsorted/1439ab370.h"

uint64_t class_1464769b0::vf13(struct s_1436129a0_1 *a2, void *a3)
{
    uint64_t v1;

    v1 = this->f0x8_64;
    a2->f0x0_64 = v1;
    a2->f0x8_64 = a3 != NULL ? (uint64_t)a3 : (uint64_t)this + 32;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = (uint64_t)sub_1439ab340;
    a2->f0x20_64 = (uint64_t)sub_1439ab370;
    a2->f0x28_64 = (uint64_t)sub_1400efa10;
    return v1;
}
