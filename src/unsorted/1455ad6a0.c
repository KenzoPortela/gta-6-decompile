#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ad6a0.h"
#include "unsorted/140fd1830.h"

int8_t sub_1455ad6a0(struct s_1455ad6a0_0 *a1)
{
    bool v1;

    v1 = a1->f0x20_32 != 0;
    a1->f0xa5a_8 = (a1->f0xa5a_8 & 0xfe) | v1;
    return v1;
}
