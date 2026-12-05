#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415b2ee0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1406d3250.h"

uint64_t sub_1415b2ee0(struct s_1415b2ee0_0 *a1)
{
    a1->f0x28c_32 = *(uint32_u *)&g_14abbef40;
    return ((uint64_t (*)(FD_ANYARGS))sub_1415b2f00)((void *)a1 + 392);
}

void sub_1415b2f00(struct s_1415b2f00_0 *a1)
{
    if (a1->f0x28_32 != 0) {
        a1->f0x28_32 = 4;
    }
    return;
}
