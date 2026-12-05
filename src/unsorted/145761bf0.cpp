#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145761bf0.h"
#include "unsorted/14147b8b0.h"
#include "unsorted/1414c5060.h"
#include "unsorted/145507240.h"

void class_1461adc00::dtor()
{
    void *v1, *v4;
    uint16_t v2;
    uint64_t v3;

    this->vt = ((struct class_1461adc00_vtbl *)((void *)&g_1461adc00));
    v1 = (void *)this->f0x8_64;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v2 << 3 != v3);
        v1 = (void *)this->f0x8_64;
    }
    sub_145507240(v1);
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}
