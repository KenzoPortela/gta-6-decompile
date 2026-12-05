#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14530aac0.h"

void *sub_14530aac0(uint32_t a1, struct s_14530aac0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_14530aac0_1 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a2;
    do {
        if (v1->f0x18_32 != a3) goto continue_14530aae0;
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_14530aae0;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 * 176;
        do {
            if (*(uint32_u *)(v3 + 120) == a4) {
                return v3;
            }
            v3 = v3 + 176;
            v4 = v4 - 176;
        } while (v4 != 0);
    continue_14530aae0:
        v1 = (void *)v1 + 80;
    } while ((uint64_t)v1 != (uint64_t)a1 * 80 + (uint64_t)a2);
    return NULL;
}
