#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142df6b40.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/141b7f9e0.h"

void class_14637d760::vf29(uint64_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142df6b40_33 *v3;
    struct s_142df6b40_34 *v4, *v5;

    v1 = *(uint32_u *)a3;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_142df6b40_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = (struct s_142df6b40_34 *)v3->f0x48_64;
            if (((v4 == NULL) | ((v3->f0x154_8 & 1) == 0)) == 0) {
                v5 = v4->f0x30_8 == 3 ? v4 : NULL;
                this->vt->vf33(this, v5, 0x547f94f9); return;
            }
        }
    }
    this->vt->vf33(this, 0, 0x547f94f9); return;
}
