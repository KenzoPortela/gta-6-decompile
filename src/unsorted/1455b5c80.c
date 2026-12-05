#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b5c80.h"
#include "unsorted/14053dce0.h"

void sub_1455b5c80(struct s_1455b5c80_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x20d_8;
    if ((v1 & 1) != 0) {
        a1->f0x20d_8 = (v1 & 0xfd) | (a2 << 1);
        return;
    }
    return;
}
