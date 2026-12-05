#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426afcc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1419a1d50.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f1fc60.h"

void sub_1426afcc0(struct s_1426afcc0_0 *a1)
{
    void *v1;
    int32_t v2;
    int64_t v3, v5;
    struct s_1426afcc0_32 *v4;

    v1 = (void *)a1 + 336;
    sub_140004b40(v1);
    sub_140004b40(v1);
    v2 = a1->f0x14c_32;
    sub_144d9dab0(v1);
    if (v2 < 1) {
        sub_144d9dab0(v1); return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + 8 + ((uint32_t)*(uint16_u *)((void *)a1 + (v3 << 1) + 300) << 4) + 8);
        if (v4 == NULL) goto continue_b6;
        v4->f0x29_8 = v4->f0x29_8 | 1;
        sub_144f1fc60((void *)v4 + 64);
        if (v4->f0x44_16 == 0xffff || v4->f0x46_16 == 0xffff) {
            VCALL(v4, 45)(v4, a1->f0x170_64, 1);
        }
    continue_b6:
        v3 = v3 + 1;
        sub_140004b40(v1);
        v5 = (int32_t)a1->f0x14c_32;
        sub_144d9dab0(v1);
    } while (v3 < v5);
    sub_144d9dab0(v1); return;
}
