#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144985100.h"
#include "unsorted/140066af0.h"

void *sub_144985100(struct s_144985100_0 *a1)
{
    struct s_144985100_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_144985100_33 *v5;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_144985100_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b9;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == NULL) goto continue_b8;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x9a60256d)   != 0) {
                return (void *)v5->f0xa8_64;
            }
        continue_b8:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b9:
        v1 = (struct s_144985100_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return NULL;
}
