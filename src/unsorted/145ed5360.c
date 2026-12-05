#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed5360.h"
#include "unsorted/140531240.h"

void sub_145ed5360(struct s_145ed5360_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x308_32;
    if ((v1 >> 8) & 1) {
        v2 = 512;
    } else {
        if (!((v1 >> 10) & 1)) {
            return;
        }
        v2 = 2048;
    }
    a1->f0x308_32 = v1 | v2;
    return;
}
