#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572a8c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1404dd080.h"
#include "unsorted/140bfd4b0.h"
#include "unsorted/141460120.h"
#include "unsorted/144d9dab0.h"

void sub_14572a8c0(struct s_14572a8c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    a1->f0x40_8 = 1;
    do {
        sub_140bfd550(a1, 1);
    } while ((uint8_t)sub_1414625e0(a1) != 0);
    a1->f0x40_8 = 0;
    sub_144d9dab0(v1); return;
}
