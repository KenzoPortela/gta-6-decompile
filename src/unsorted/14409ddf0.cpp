#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409ddf0.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/14053b8e0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/14409d940.h"

void class_1465a3530::vf6()
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    v2 = this->f0x20_64;
    v3 = (uint64_t)this->f0x1c_32 & 0x7fffffff;
    if (v3 != 0) {
        v4 = (void *)(v2 != 1 ? v2 + (uint64_t)this + 32 : 0);
        v5 = v3 << 5;
        do {
            v1 = sub_14408d010(v4, (uint32_t)v1);
            v4 = ((char *)(v4)) + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
    }
    return;
}
