#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d343b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140de50d0.h"

void *sub_142d343b0(uint64_t a1, struct s_142d343b0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    v2 = (void *)sub_140de5ee0(a2->f0x9c_32);
    if (v2 != NULL) {
        *(uint32_u *)(v2 + (uint64_t)v1 * 1392 + 1308) = *(uint32_u *)&g_14abbef40;
    }
    return v2;
}
