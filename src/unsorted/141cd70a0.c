#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd70a0.h"
#include "unsorted/14011f640.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/145ea9570.h"

__regs_t sub_141cd70a0(void)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1;
    uint64_t v2;

    v1 = *(uint8_t *)&g_147453f08;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 1) == 0) {
        *(uint8_t *)&g_147453f08 = 1;
        *(uint8_t *)&g_147453f09 = 1;
        sub_144ec8b40();
        return __tailcall(sub_145ea9570(sub_14011f820()));
    }
    return __regs(  v2,   xmm0);
}
