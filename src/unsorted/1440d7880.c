#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d7880.h"
#include "unsorted/140c63c80.h"

void *sub_1440d7880(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_1440d7880_32 *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + v1);
            if ((~v2->f0x10d_8 & 0x22) == 0) {
                return (void *)v2;
            }
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return NULL;
}
