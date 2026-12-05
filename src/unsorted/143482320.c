#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143482320.h"
#include "unsorted/1403f7e30.h"

void sub_143482320(struct s_143482320_0 *a1)
{
    uint8_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x1d4_8;
        if ((v1 & 2) != 0) {
            a1->f0x1d4_8 = v1 | 4;
        }
    }
    return;
}
