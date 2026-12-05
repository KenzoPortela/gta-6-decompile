#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14592c460.h"
#include "unsorted/14011f640.h"
#include "unsorted/140bfaea0.h"
#include "unsorted/144db65a0.h"

void class_146197d60::sub_14592c460()
{
    int32_t v1;

    if (this == NULL) {
        return;
    }
    v1 = this->f0x20_32;
    if (v1 >= 0) {
        if ((uint32_t)(((int32_t)((v1 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 1) <= 2) {
            sub_140bfb010(this); return;
        }
    }
    this->vt->vf0_deleting_dtor(this, 1); return;
}
