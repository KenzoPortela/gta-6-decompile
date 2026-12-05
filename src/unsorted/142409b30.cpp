#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142409b30.h"
#include "unsorted/140001000.h"
#include "unsorted/140a7c620.h"
#include "unsorted/141bd86c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_1466e57b0 *class_1466e57b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    struct s_1450cb0e0_0 *v5;

    this->vt = ((struct class_1466e57b0_vtbl *)((void *)&g_1466e57b0));
    this->f0x54_32 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v2 = (void *)this->f0x48_64;
    v3 = this->f0x44_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        do {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v2);
            }
            *(uint64_u *)v2 = 0;
            v2 = ((char *)(v2)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
        v2 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
