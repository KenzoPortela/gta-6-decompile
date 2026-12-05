#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142135300.h"
#include "unsorted/140001000.h"
#include "unsorted/140bca140.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14524fbe0.h"

int32_t class_1466b1e60::vf28()
{
    struct s_142135300_32 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_142135300_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(v1->f0x9c_32))), 1);
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}
