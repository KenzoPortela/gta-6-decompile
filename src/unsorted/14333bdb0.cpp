#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14333bdb0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14333bd70.h"

int8_t class_1463f9620::vf9(struct s_1401af780_32 *a2, uint64_t a3)
{
    uint64_t rax;

    if (a2 == NULL) {
        if (a3 == 0) {
            return 0;
        }
    } else {
        if (a3 == 0 || (a2->f0xec_32 & 0x10000) != 0) {
            return 0;
        }
        rax = 0;
    }
    return this->f0x10_32 != 0;
}
