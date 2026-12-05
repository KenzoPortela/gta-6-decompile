#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d5720.h"
#include "unsorted/140759c40.h"
#include "unsorted/1452d56f0.h"

int32_t sub_1452d5720(struct s_1452d5720_0 *a1)
{
    uint32_t v1, v2;

    v1 = ~a1->f0x8_32;
    if ((v1 & 0x3fffff) == 0) {
        v2 = v1;
    } else if (a1->f0x88_8 != 0) {
        sub_1452d56f0((void *)a1 + 144);
        a1->f0x88_8 = 0;
        a1->f0x30_8 = 0;
        a1->f0x8c_32 = 0;
        v2 = 0;
    } else {
        v2 = v1;
    }
    return v2;
}
