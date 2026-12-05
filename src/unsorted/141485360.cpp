#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141485360.h"
#include "unsorted/140001000.h"
#include "unsorted/140055560.h"
#include "unsorted/140069d60.h"
#include "unsorted/144dd3120.h"
#include "unsorted/144dd9c70.h"

void class_1461d94a0::vf70()
{
    struct s_141485360_32 *v1;

    v1 = (struct s_141485360_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        return;
    }
    sub_141485380(v1->f0x9c_32, this->f0x39c_32); return;
}

void sub_141485380(uint32_t a1, float a2)
{
    void *v1;
    struct s_141485380_32 *v2;

    v1 = (void *)sub_144dd3120(a1);
    if (v1 != NULL) {
        v2 = (struct s_141485380_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x172feb5a);
        if (v2 != NULL) {
            v2->f0x88_32 = as_u32(a2);
        }
    }
    return;
}
