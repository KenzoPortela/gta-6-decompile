#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e1bf0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/1419cdf00.h"

void class_1463b5390::vf137()
{
    struct s_1457e1bf0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_1457e1bf0_32 *)this->f0x2298_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1e8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x1e0_64;
    v4 = 0;
    do {
        if ((*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + v4) + 316) & 4) != 0) {
            this->vt->vf32(this, 0);
        }
        v4 = v4 + 8;
    } while ((uint32_t)v2 << 3 != v4);
    return;
}
