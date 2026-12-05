#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e14eb0.h"
#include "unsorted/140017050.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/144dda430.h"

void class_1465f8c50::vf15()
{
    uint16_t v1;
    void *v2, *v3;

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                sub_144de2690(((struct class_1465f7e20 *)(((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88))); return;
            }
        }
    }
    return;
}
