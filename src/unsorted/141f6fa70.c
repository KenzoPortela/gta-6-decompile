#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6fa70.h"
#include "unsorted/14058eb40.h"
#include "unsorted/1419b0b30.h"
#include "unsorted/144d9a260.h"

void sub_141f6fa70(struct class_1462b4ca0 *a1)
{
    struct s_141f6fa70_32 *v1, *v2;

    v1 = (struct s_141f6fa70_32 *)a1->f0x60_64;
    while (v1 != NULL) {
        v2 = (struct s_141f6fa70_32 *)v1->f0x8_64;
        *(uint64_u *)(v1->f0x0_64 + 40) = 0;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        v1 = v2;
    }
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    sub_1419b0b30(a1); return;
}
