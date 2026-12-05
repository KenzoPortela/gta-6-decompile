#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bdbf60.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1402769a0.h"
#include "unsorted/144db77b0.h"

void class_14633bb60::sub_142bdbf60(uint32_t a2, float a3, uint8_t a4)
{
    void *v1, *v2, *v6;
    struct s_142bdbf60_33 *v3;
    uint64_t v4, v5;

    if (a4 != 0) {
        this->f0x68_32 = as_u32(a3);
    }
    v1 = ((char *)((void *)this)) + ((uint32_t)(uint8_t)a2 << 4);
    v2 = ((char *)(v1)) + 32;
    if (*(uint16_u *)v2 == 0) {
        if ((*(uint8_t *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)a2 << 1) + 118) & 4) != 0) {
            this->vt->vf5(this, a2); return;
        }
        return;
    }
    v3 = ((struct s_14000b810_32 *)(*(ptr_u *)(sub_144db7870(((void *)(this->f0x8_64))) + 128)));
    if (v3 != NULL) {
        v4 = v3->f0x40_64;
        if (v4 != 0) {
            v5 = 0;
            do {
                v6 = *(ptr_u *)(*(uint64_u *)(((char *)(v1)) + 24) + (v5 << 3));
                VCALL(v6, 16)(v6, v4);
                v5 = v5 + 1;
            } while (v5 < *(uint16_u *)v2);
        }
    }
    if ((*(uint8_t *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)a2 << 1) + 118) & 4) != 0) {
        this->vt->vf5(this, a2); return;
    }
    return;
}
