#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142123ff0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140de1f70.h"

void class_146687cd0::vf44()
{
    struct s_142123ff0_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_142123ff0_32 *)this->f0x8_64;
    if (v1->f0x88_32 != 3) {
        v2 = (void *)v1->f0x80_64;
        if (v2 == NULL) {
            return;
        }
        v3 = VCALL(v2, 1)(v2);
        if (v3 != *(uint64_u *)&g_146df3aa0) {
            return;
        }
    }
    this->f0x79_8 = this->f0x79_8 | 4;
    return;
}
