#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b8fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140ee8730.h"

struct s_1455b8fc0_16 *sub_1455b8fc0(struct s_1455b8fc0_0 *a1)
{
    struct s_1455b8fc0_16 *v1;

    v1 = (struct s_1455b8fc0_16 *)a1->f0x38_64;
    if ((v1->f0x1a_8 & 0x20) == 0) {
        return sub_140ee8730(a1);
    }
    return v1;
}
