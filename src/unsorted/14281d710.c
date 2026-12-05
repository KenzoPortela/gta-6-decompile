#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14281d710.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14149b460.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2180.h"

void sub_14281d710(void)
{
    struct s_14281d710_32 *v1;
    uint64_t v2;

    v1 = (struct s_14281d710_32 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
        v1->f0x0_32 = v2;
        v1->f0x20_32 = 0;
        *(uint128_t *)((void *)v1 + 16) = 0;
    }
    return;
}
