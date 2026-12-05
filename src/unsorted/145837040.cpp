#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145837040.h"
#include "unsorted/143780cf0.h"
#include "unsorted/144d9a260.h"

void class_14650a5b8::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v7;
    void *v5;

    this->vt = ((struct class_14650a5b8_vtbl *)((void *)&g_14650a5b8));
    v1 = this->f0xa8_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(this->f0xa0_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0xa8_16;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
            v2 = v2 + 16;
        }
    }
    if (this->f0xaa_16 != 0) {
        v6 = this->f0xa0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x12_16 != 0) {
        v7 = this->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
