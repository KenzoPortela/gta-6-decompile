#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a20d0.h"
#include "unsorted/141834350.h"
#include "unsorted/142c1ee30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a2150.h"

void class_14634a4f8::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14634a4f8_vtbl *)((void *)&g_14634a4f8));
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = this->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = this->f0x50_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)this + 24)))->dtor(); return;
}
