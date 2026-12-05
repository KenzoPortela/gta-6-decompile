#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d276a0.h"
#include "unsorted/140031a00.h"
#include "unsorted/145ba52d0.h"

int8_t sub_145d276a0(struct s_145d276a0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        if ((*(uint8_t *)((void *)a1 + v2 + 242) & 4) != 0) {
            v3 = sub_145ba5530((void *)a1 + 16 + v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
        v2 = v2 + 384;
    } while ((uint64_t)((uint32_t)v1 << 7) * 3 != v2);
    return 0;
}
