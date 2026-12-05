#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bf2340.h"
#include "unsorted/140052c00.h"
#include "unsorted/140b952b0.h"

void *sub_142bf2340(uint32_t a1)
{
    struct s_142bf2340_32 *v1;

    v1 = (struct s_142bf2340_32 *)sub_140b961e0(a1);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v1 = NULL;
    }
    return (void *)v1;
}
