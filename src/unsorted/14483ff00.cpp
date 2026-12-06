#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14483ff00.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140810f10.h"
#include "unsorted/141036930.h"

__regs_t class_146681ba0::sub_14483ff00()
{
    uint128_t xmm0;
    struct s_14483ff00_32 *v1;

    v1 = (struct s_14483ff00_32 *)this->f0x3b0_64;
    if (v1 != NULL) {
        if (*(uint32_u *)&g_149f13f40 >= v1->f0x4c_32) {
            this->sub_141036b50();
            return __tailcall(sub_140813660(this, 2));
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
