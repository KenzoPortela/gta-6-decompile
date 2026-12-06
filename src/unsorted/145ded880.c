#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ded880.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/14018d860.h"
#include "unsorted/140c1de80.h"
#include "unsorted/1452cbb00.h"

int8_t sub_145ded880(struct s_145ded880_0 *a1)
{
    struct s_1452cda60_0 *v1;
    struct s_1452cda60_1 *v2;

    a1->f0x84_32 = *(uint32_u *)&g_14abbef40;
    sub_140c1deb0(a1);
    v1 = (struct s_1452cda60_0 *)a1->f0x48_64;
    v2 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
    return sub_1452cda60(v1, v2, 1, 1);
}
