#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142828eb0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/142828e70.h"
#include "unsorted/144d9dab0.h"

void sub_142828eb0(struct s_142828eb0_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)a1 + 3400;
    sub_140004b40(v1);
    a1->f0x10_8 = ((a2 ^ 1) << 2) | (a1->f0x10_8 & 0xfb);
    sub_144d9dab0(v1); return;
}
