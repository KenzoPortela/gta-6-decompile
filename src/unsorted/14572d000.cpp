#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572d000.h"
#include "unsorted/140005030.h"
#include "unsorted/142f14360.h"
#include "unsorted/142f14370.h"

struct s_140005030_32 *class_14639e9d0::vf49(struct s_140005030_32 *a2, uint32_t a3)
{
    struct class_14639e980 *v1, *v2;
    uint8_t local_20[8];

    v1 = (struct class_14639e980 *)this->f0x10_64;
    if (((uint32_t (*)(FD_ANYARGS))v1->vt->vf9)(v1)   <= a3) {
        this->vt->vf13__purecall(this, local_20);
        a2->f0x4_32 = *(uint32_u *)&local_20[4];
        a2->f0x0_32 = 0;
    } else {
        v2 = (struct class_14639e980 *)this->f0x10_64;
        v2->vt->vf8(v2, a2, a3);
    }
    return a2;
}
