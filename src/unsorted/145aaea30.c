#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aaea30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145aaead0.h"

void sub_145aaea30(struct s_145aaea30_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v6;
    void *v3;
    struct s_145aaeb00_0 *v4;
    struct s_145aaeb90_0 *v5;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x8_64 + v2 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 16;
        } while ((uint32_t)v1 << 4 != v2);
    }
    v4 = (struct s_145aaeb00_0 *)a1->f0x18_64;
    if (v4 != NULL) {
        sub_145aaeb00(v4);
        sub_144d9c130(v4);
    }
    v5 = (struct s_145aaeb90_0 *)a1->f0x20_64;
    if (v5 != NULL) {
        sub_145aaeb90(v5);
        sub_144d9c130(v5);
    }
    if (a1->f0x12_16 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
