#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143629420.h"
#include "unsorted/142b42410.h"
#include "unsorted/144d9a260.h"

void class_14647ae90::dtor()
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    this->vt = ((struct class_14647ae90_vtbl *)((void *)&g_14647ae90));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(this->f0x10_64 + v3 + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
