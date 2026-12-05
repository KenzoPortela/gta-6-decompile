#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ae7e0.h"
#include "unsorted/140989c90.h"
#include "unsorted/1415a7f00.h"

void sub_1458ae7e0(struct s_1458ae7e0_0 *a1)
{
    if (a1->f0x18_32 != 0) {
        a1->f0x18_32 = 0;
        sub_1415a7f00(a1->f0x8_64 & 0xfffffffffffffff0, (void *)a1 + 16); return;
    }
    return;
}
