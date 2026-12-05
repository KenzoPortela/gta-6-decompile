#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141991b20.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/144dc06e0.h"

void *sub_141991b20(struct class_1465a8b10 *a1, struct s_141991b20_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144dc4490(a2->f0x9c_32);
    if (v1 != NULL) {
        return v1;
    }
    sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x3000a, 1, 1, 1, 1, 5);
    return sub_144dc4490(a2->f0x9c_32);
}
