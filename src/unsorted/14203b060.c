#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203b060.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/144f96a30.h"

void sub_14203b060(uint64_t a1, void *a2, struct s_14203b060_2 *a3)
{
    struct s_14203b060_32 *v1;

    v1 = (struct s_14203b060_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 != NULL) {
        v1->f0x18_64 = a1;
    }
    VCALL(a2, 7)(a2, a3, a3); return;
}
