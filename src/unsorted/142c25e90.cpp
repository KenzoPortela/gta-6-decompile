#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c25e90.h"
#include "unsorted/140001000.h"
#include "unsorted/1416b6940.h"
#include "unsorted/142c25ee0.h"
#include "unsorted/143061220.h"

uint64_t class_146347150::vf8(struct s_1400016d0_33 *a2)
{
    uint64_t v1;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf9)(this)   != 0) {
        v1 = sub_142c27790(this, a2);
        if (v1 != 0) {
            return v1;
        }
    }
    v1 = sub_143061220(this->f0x30_32);
    if (v1 == 0) {
        return sub_143061220(this->f0x78_32);
    }
    return v1;
}
