#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed5360.h"
#include "unsorted/140531240.h"

int32_t sub_145ed5360(struct s_145ed5360_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x308_32;
    if ((v1 >> 8) & 1) {
        v2 = 512;
    } else {
        if (!((v1 >> 10) & 1)) {
            return v1;
        }
        v2 = 2048;
    }
    v3 = v1 | v2;
    a1->f0x308_32 = v3;
    return v3;
}
