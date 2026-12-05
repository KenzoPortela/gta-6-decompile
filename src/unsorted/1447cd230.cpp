#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447cd230.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400c2400.h"

int8_t class_14667b360::vf14(uint16_t a2)
{
    struct s_1447cd230_32 *v1;

    v1 = ((struct s_140003c30_33 *)(*(ptr_u *)(this->f0x70_64 + ((uint64_t)a2 << 3))));
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0x10_8 & 0xfe) == 4;
}
