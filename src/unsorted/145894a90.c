#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145894a90.h"
#include "unsorted/140031a00.h"
#include "unsorted/1400ea470.h"
#include "unsorted/141ba2a00.h"

void *sub_145894a90(struct s_141ba2a00_0 *a1)
{
    struct s_145894a90_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_145894a90_32 *)sub_141ba2a00(a1, 0);
    v2 = v1->f0x1_8;
    if (v2 == 0) {
        return NULL;
    }
    v3 = 0;
    while (*(uint32_u *)((void *)v1 + v3 + 208) != 0xaf074f6d) {
        v3 = v3 + 384;
        if ((uint64_t)((uint32_t)v2 << 7) * 3 == v3) {
            return NULL;
        }
    }
    return (void *)v1 + 16 + v3;
}
