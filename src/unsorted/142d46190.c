#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d46190.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140de50d0.h"

void *sub_142d46190(struct class_1465a8b10 *a1, struct s_142d46190_1 *a2)
{
    void *v1;

    v1 = (void *)sub_140de5ee0(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x2002f, 1, 1, 1, 0, 5);
        return sub_140de5ee0(a2->f0x9c_32);
    }
    return v1;
}
