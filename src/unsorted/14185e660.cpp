#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14185e660.h"
#include "unsorted/14074bdc0.h"
#include "unsorted/1410d6ba0.h"

void class_1463efde0::vf7(void *a2)
{
    uint64_t v1, v4;
    uint16_t v2;
    void *v3;

    v1 = sub_14074bdc0(this->f0x8_8, a2);
    v2 = this->f0x50_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0x48_64;
    v4 = 0;
    while (*(uint32_u *)(((char *)(v3)) + v4) != (uint32_t)v1) {
        v4 = v4 + 4;
        if ((uint32_t)v2 << 2 == v4) {
            return;
        }
    }
    this->vt->vf10(this); return;
}
