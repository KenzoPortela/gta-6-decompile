#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb34f0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140315ab0.h"
#include "unsorted/140b2b510.h"
#include "unsorted/145073c10.h"

void sub_141fb34f0(void)
{
    struct s_141fb34f0_34 *v1;

    if (*(uint64_u *)(sub_145073c10() + 2320) != 0) {
        v1 = *(ptr_u *)(sub_145073c10() + 2320);
        if ((*(uint8_t *)(((v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208) + 164) & 0xc) != 0) {
            *(uint32_u *)&g_147b942c8 = *(uint32_u *)&g_14abbef44;
        }
    }
    return;
}
