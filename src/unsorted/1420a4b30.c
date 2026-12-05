#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a4b30.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/144fdef30.h"

void *sub_1420a4b30(struct class_1465a8b10 *a1, struct s_1420a4b30_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144fdf400(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x2001a, 1, 1, 1, 1, 0);
        return sub_144fdf400(a2->f0x9c_32);
    }
    return v1;
}
