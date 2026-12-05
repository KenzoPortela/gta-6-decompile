#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e95710.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1420a0320.h"

void sub_143e95710(struct s_1420a0320_0 *a1, uint8_t a2)
{
    struct s_143e95710_32 *v1;

    v1 = (struct s_143e95710_32 *)sub_1420a0320(a1);
    if (v1 != NULL) {
        v1->f0x14_32 = (v1->f0x14_32 & 0xffffffdf) | ((uint32_t)a2 << 5);
    }
    return;
}
