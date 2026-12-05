#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14367b9a0.h"
#include "unsorted/140164010.h"
#include "unsorted/141cc6510.h"
#include "unsorted/143654ba0.h"
#include "unsorted/14367b310.h"
#include "unsorted/144d9a260.h"

void class_146485600::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146485600_vtbl *)((void *)&g_146485600));
    ((struct class_1464855e0 *)((struct class_1464855e0 *)((uint64_t)this + 32)))->dtor();
    this->vt = ((struct class_146485600_vtbl *)((void *)&g_146488c70));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v1)) + v3))));
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
