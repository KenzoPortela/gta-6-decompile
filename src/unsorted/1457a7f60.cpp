#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a7f60.h"
#include "unsorted/141b32fa0.h"
#include "unsorted/142222450.h"
#include "unsorted/144d9a260.h"

struct class_14618dfa0 *class_14618dfa0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14618dfa0_vtbl *)((void *)&g_14618dfa0));
    sub_141b32fa0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
