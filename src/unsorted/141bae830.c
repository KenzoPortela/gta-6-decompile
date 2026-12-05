#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bae830.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/144eb14c0.h"

void *sub_141bae830(struct class_1465a8b10 *a1, struct s_141bae830_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x30023, 1, 1, 1, 1, 5);
        return sub_144eb34d0(a2->f0x9c_32);
    }
    return v1;
}
