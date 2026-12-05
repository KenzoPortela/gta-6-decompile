#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e95330.h"
#include "unsorted/140127220.h"
#include "unsorted/140e4f3f0.h"
#include "unsorted/1413956b0.h"

void sub_143e95330(uint32_t a1)
{
    struct s_143e95330_32 *v1;

    v1 = (struct s_143e95330_32 *)sub_141397390(a1);
    if (v1 != NULL && v1->f0x2b58_32 == 1) {
        sub_140e4f3f0(v1, 3);
        v1->f0xb245_8 = v1->f0xb245_8 | 0x20;
    }
    return;
}
