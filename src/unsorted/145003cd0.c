#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145003cd0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140d7ba70.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145003d20.h"

void sub_145003cd0(struct s_145003cd0_0 *a1)
{
    uint64_t v1;

    sub_140004b40(a1);
    if (a1->f0x5e50_32 != 0) {
        v1 = 0;
        do {
            sub_145003d20(a1, *(uint64_u *)((void *)a1 + (v1 << 3) + 4936));
            v1 = v1 + 1;
        } while (v1 < a1->f0x5e50_32);
    }
    a1->f0x5e50_32 = 0;
    sub_144d9dab0(a1); return;
}
