#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbd7f0.h"
#include "unsorted/140a777d0.h"
#include "unsorted/144d9a260.h"

struct class_146316b60 *sub_141fbd7f0(void)
{
    struct class_146316b60 *v1;

    v1 = (struct class_146316b60 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_146316b60;
        v1->f0x8_64 = (uint64_t)&g_146316bb8;
    }
    return v1;
}
