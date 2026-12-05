#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c7e60.h"
#include "unsorted/140471ed0.h"
#include "unsorted/145509c60.h"

void class_146509660::vf1(uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    if ((uint8_t)this->vt->vf2(this)   != 0) {
        v1 = (void *)this->f0x18_64;
        if (v1 != NULL) {
            v2 = sub_145509c60(((void *)(*(uint64_u *)&g_146d30ba8)), *(uint16_u *)&g_146d30bc4, this->f0xc_32);
            VCALL(v1, 1)(v1, (uint32_t)v2, a3, a2); return;
        }
    }
    return;
}
