#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ff970.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/140a0c360.h"
#include "unsorted/1451889f0.h"

void *sub_1420ff970(struct s_1420ff970_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4;
    struct s_1420ff970_32 *v5;

    v1 = sub_140a0c3b0(a1, a2);
    if (v1 == -1) {
        return NULL;
    }
    v2 = a1->f0x8_64;
    if (v2 <= v1) {
        return NULL;
    }
    v3 = v1 << 4;
    v4 = v2 - v1;
    do {
        v5 = *(ptr_u *)(a1->f0x0_64 + v3);
        if (v5 != NULL) {
            v5->f0x8_32 = v5->f0x8_32 + 1;
        }
        if (v5->f0x2c_32 == a2 && v5->f0x28_32 == *(uint32_u *)a3) {
            sub_145189ef0(v5);
            return (void *)v5;
        }
        sub_145189ef0(v5);
        v3 = v3 + 16;
        v4 = v4 - 1;
    } while (v4 != 0);
    return NULL;
}
