#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cfea10.h"
#include "unsorted/140066af0.h"

void sub_143cfea10(struct s_143cfea10_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x220_32;
    if ((uint8_t)((v1 >> 19) & 1) != a2) {
        a1->f0x220_32 = (v1 & 0xfff7ffff) | ((uint32_t)a2 << 19);
    }
    return;
}
