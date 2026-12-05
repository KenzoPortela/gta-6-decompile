#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed1930.h"
#include "unsorted/140031a00.h"
#include "unsorted/140886720.h"
#include "unsorted/142283810.h"

void *sub_145ed1930(struct s_145ed1930_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    struct s_145ed1930_32 *v3;
    void *v4;

    v1 = a1->f0x1_8;
    if (v1 != 0) {
        v2 = 0;
        v3 = NULL;
        for (;;) {
            v4 = (void *)a1 + v2;
            if ((*(uint8_t *)(v4 + 242) & 4) == 0) goto continue_b5;
            if (v3 == NULL || *(uint16_u *)(v4 + 360) > v3->f0x158_16) {
                v3 = (void *)a1 + 16 + v2;
            }
        continue_b5:
            v2 = v2 + 384;
            if ((uint64_t)((uint32_t)v1 << 7) * 3 == v2) {
                return (void *)v3;
            }
        }
    }
    return NULL;
}
