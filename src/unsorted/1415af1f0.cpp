#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415af1f0.h"
#include "unsorted/1400c1000.h"
#include "unsorted/140260530.h"
#include "unsorted/140435940.h"
#include "unsorted/141545e30.h"
#include "unsorted/144d9a260.h"

uint128_t class_1465bd670::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_141546250_0 *v4;

    this->vt = ((struct class_1465bd670_vtbl *)((void *)&g_1465bd670));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_1400c1000_0 *)(*(ptr_u *)(((char *)(v1)) + v3)));
            if (v4 != NULL) {
                sub_141546250(v4);
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return 0;
}
