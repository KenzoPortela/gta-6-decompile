#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14405b180.h"
#include "unsorted/14404fa40.h"
#include "unsorted/144d9a260.h"

void sub_14405b180(void *a1)
{
    struct s_14405b180_32 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v6, v7;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2a_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x20_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (*(uint16_u *)(v5 + 114) == 0) goto continue_b7;
            v6 = *(uint64_u *)(v5 + 104);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b7:
            v4 = v4 + 128;
        } while ((uint32_t)v2 << 7 != v4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    if (v1->f0x1a_16 != 0) {
        v7 = v1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_144d9c130(v1); return;
}
