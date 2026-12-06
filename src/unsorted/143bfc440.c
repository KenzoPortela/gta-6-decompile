#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfc440.h"
#include "unsorted/1410ac9f0.h"

void sub_143bfc440(struct s_143bfc440_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x2c0_8;
    if ((v1 & 1) == 0) {
        a1->f0x2c0_8 = v1 | 1;
    }
    return;
}
