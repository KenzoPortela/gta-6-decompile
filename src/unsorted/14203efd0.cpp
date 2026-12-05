#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203efd0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1402b5680.h"
#include "unsorted/14203efa0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

void class_146488a90::vf4(struct s_1400704c0_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct class_146600350 *v5;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        v5 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v4)) + 8)));
        if (v5 != NULL) {
            if ((uint8_t)sub_14519fae0(v5, a2) == 0) goto continue_b4;
        }
        sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(a3)) + 16 + (uint64_t)*(uint32_u *)a3 * 2520)), *(uint32_u *)v4);
    continue_b4:
        v3 = v3 + 16;
    } while ((uint64_t)v1 << 4 != v3);
    return;
}
