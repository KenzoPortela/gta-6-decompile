#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143141940.h"
#include "unsorted/14046ac80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"

void sub_143141940(struct s_143141940_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_143141940_32 *v3, *v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_143141940_32 *)v3->f0x20_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 32;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x20_64;
    sub_144fefc30((void *)v3 + 24);
    sub_144d9c130(v3, 40);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}
