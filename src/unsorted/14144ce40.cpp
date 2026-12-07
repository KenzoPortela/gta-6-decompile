#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14144ce40.h"
#include "unsorted/140669c40.h"
#include "unsorted/140a777d0.h"
#include "unsorted/14144ce90.h"
#include "unsorted/144d9a260.h"

struct class_146316bd0 *sub_14144ce40(void)
{
    struct class_146316bd0 *v1;

    v1 = (struct class_146316bd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14630fb60 *)((struct class_14630fb60 *)v1))->ctor_2();
        v1->vt = ((struct class_146316bd0_vtbl *)((void *)&g_146316bd0));
        v1->f0x8_64 = (uint64_t)&g_146316bb8;
    }
    return v1;
}
