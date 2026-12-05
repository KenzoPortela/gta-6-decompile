#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141adc820.h"
#include "unsorted/1419fcde0.h"
#include "unsorted/141adc790.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452a2430.h"

struct class_14652e060 *class_14652e060::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_14652e060_vtbl *)((void *)&g_14652e060));
    v1 = this->f0x194_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 408;
        v3 = (uint64_t)v1 << 3;
        do {
            sub_1452a2430(v2);
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    this->f0x190_64 = 4;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
