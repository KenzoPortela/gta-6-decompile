#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a24a60.h"
#include "unsorted/1403568b0.h"
#include "unsorted/140738060.h"
#include "unsorted/140738fa0.h"
#include "unsorted/144a1cb20.h"

void class_1466c8430::vf4()
{
    uint16_t v1;
    uint64_t v2;
    struct s_144a1db40_0 *v3;

    ((struct class_1466c8350 *)((struct class_1466c8350 *)this))->vf4();
    v1 = this->f0x50_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct class_1466c83b0 *)(*(ptr_u *)(this->f0x48_64 + v2 + 16)));
        if (v3 != NULL) {
            sub_144a1db40(v3);
        }
        v2 = v2 + 24;
    } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v2);
    return;
}
