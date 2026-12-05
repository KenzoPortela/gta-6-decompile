#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143632a40.h"
#include "unsorted/140014c60.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140066af0.h"

void class_146480500::vf10(struct s_14005bce0_47 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    struct s_143632a40_32 *v4;
    uint64_t v5;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = v2;
    do {
        v4 = ((struct s_140014c60_34 *)(*(ptr_u *)v3));
        if (v4 == NULL) goto continue_b5;
        v5 = v4->f0x18_64;
        if (v5 != 0) {
            if ((uint8_t)((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, v5)   == 0) break;
        }
    continue_b5:
        v3 = ((char *)(v3)) + 8;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    return;
}
