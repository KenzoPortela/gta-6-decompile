#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d3e790.h"
#include "unsorted/140007980.h"
#include "unsorted/14019bd30.h"
#include "unsorted/140637e40.h"
#include "unsorted/141157e90.h"

void sub_143d3e790(struct s_143d3e790_0 *a1)
{
    struct s_14019bd30_0 *v1;

    if ((a1->f0x8_8 & 1) == 0) {
        v1 = (struct s_14019bd30_0 *)a1->f0x80_64;
        if (sub_14019bd30(v1) != 0) {
            sub_140637e40(v1);
            sub_141157e90(a1->f0x8_64); return;
        }
    }
    return;
}
