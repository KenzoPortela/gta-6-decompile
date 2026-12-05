#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203b3f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140de7c20.h"
#include "unsorted/145301db0.h"

void sub_14203b3f0(struct s_14203b3f0_0 *a1, struct s_1408e3980_3 *a2)
{
    struct s_14203b3f0_32 *v1, *v2;

    v1 = (struct s_14203b3f0_32 *)a1->f0x110_64;
    sub_1408e3980(a1, v1->f0x1c_32, v1->f0x20_64, a2);
    v2 = (struct s_14203b3f0_32 *)a1->f0x110_64;
    sub_1408e1b00(a1, v2->f0x8c_32, v2->f0x90_64);
    sub_145301fc0(a1, a1->f0x110_64 + 56); return;
}
