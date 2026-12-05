#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a916e0.h"
#include "unsorted/143dda560.h"
#include "unsorted/144f97130.h"

struct class_14654d3c0 *sub_145a916e0(void)
{
    struct class_14654d3c0 *v1;

    v1 = (struct class_14654d3c0 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_14654d3c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14654d3c0 *class_14654d3c0::ctor()
{
    this->vt = ((struct class_14654d3c0_vtbl *)((void *)&g_14654d3c0));
    this->f0x4e_8 = 0;
    this->f0x50_64 = 0xffffffff00000000;
    this->f0x58_32 = 0xffffffff;
    return this;
}
