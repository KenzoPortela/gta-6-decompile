#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e56630.h"
#include "unsorted/140890e50.h"
#include "unsorted/1417b2710.h"

void class_14662c020::vf23()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0x6c_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 120;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            sub_1408925f0(v2);
            v2 = ((char *)(v2)) + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    return;
}
