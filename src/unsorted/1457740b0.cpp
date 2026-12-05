#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457740b0.h"
#include "unsorted/1400c1000.h"
#include "unsorted/140300720.h"
#include "unsorted/1403007c0.h"
#include "unsorted/141b444f0.h"
#include "unsorted/144d9a260.h"

uint128_t class_1465bd5f0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1403007c0_0 *v4;

    this->vt = ((struct class_1465bd5f0_vtbl *)((void *)&g_1465bd5f0));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_1400c1000_0 *)(*(ptr_u *)(((char *)(v1)) + v3)));
            if (v4 != NULL) {
                sub_1403007c0(v4);
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return 0;
}
