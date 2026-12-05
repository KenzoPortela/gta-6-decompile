#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d5600.h"
#include "unsorted/14119fa40.h"
#include "unsorted/14119fa90.h"
#include "unsorted/1458d5630.h"

__regs_t class_14670b330::vf40()
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_14119fa90)(this,   &v2)));
    if (v1 != 0) {
        return __tailcall(this->sub_1458d5630(0));
    }
    return __regs(  v1,   v2);
}
