#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eaae20.h"
#include "unsorted/14005bce0.h"
#include "unsorted/141f79130.h"
#include "unsorted/14235c630.h"
#include "unsorted/14236d6e0.h"
#include "unsorted/142475aa0.h"
#include "unsorted/144d9a260.h"

void class_1461c01c0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_145eaae20_32 *v4;
    struct s_141f79130_0 *v5;

    this->vt = ((struct class_1461c01c0_vtbl *)((void *)&g_1461c01c0));
    v1 = (void *)this->f0xe0_64;
    v2 = this->f0xdc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_145eaae20_32 *)(*(ptr_u *)(((char *)(v1)) + v3)));
            if (v4 == NULL) goto continue_b8;
            v5 = (struct s_141f79130_0 *)v4->f0x1008_64;
            if (v5 != NULL) {
                sub_142489320(v5);
            }
            sub_144d9c130(((uint64_t)(v4)));
        continue_b8:
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0xe0_64;
    }
    this->f0xdc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    return;
}
