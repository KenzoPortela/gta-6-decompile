#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d21790.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14034f950.h"
#include "unsorted/141cffef0.h"

void *sub_145d21790(uint32_t a1)
{
    struct s_145d21790_32 *v1;
    uint64_t v2;

    if (a1 != 0) {
        v1 = *(ptr_u *)&g_149e40a68;
        v2 = sub_1400ff260(v1->f0x140_64, v1->f0x148_16, a1);
        if (v2 != 0) {
            return (void *)(v2 + 16);
        }
    }
    return NULL;
}
