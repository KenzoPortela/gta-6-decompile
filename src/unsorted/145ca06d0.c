#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca06d0.h"
#include "unsorted/14172d510.h"
#include "unsorted/1422e4050.h"
#include "unsorted/144d9a260.h"

struct class_1461b1ca0 *sub_145ca06d0(void)
{
    struct class_1461b1ca0 *v1;

    v1 = (struct class_1461b1ca0 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        sub_14172d510((void *)v1 + 16);
        v1->vt = (void *)&g_1461b1ca0;
    }
    return v1;
}
