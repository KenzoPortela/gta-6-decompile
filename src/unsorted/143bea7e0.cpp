#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bea7e0.h"
#include "unsorted/140ac14e0.h"
#include "unsorted/141fcca90.h"

void *class_1463403e0::vf3(void *a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)sub_140ac14e0(this->f0x8_32);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        VCALL(v1, 3)(v1, a2, a3);
    }
    return a2;
}
