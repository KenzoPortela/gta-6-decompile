#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145894a00.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401ea7c0.h"
#include "unsorted/1411069c0.h"
#include "unsorted/144f39a00.h"

void sub_145894a00(struct class_1463445a0 *a1, struct s_14110a140_1 *a2)
{
    void *v1, *v3;
    struct s_145894a00_33 *v2;
    uint32_t v4, v5;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145894a00_33 *)sub_144f3a100(v1, 0, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x28_64;
    if (v3 == NULL) {
        return;
    }
    local_20 = 0;
    local_1c = 0;
    sub_14110a140(a1, a2, v3, &local_1c, &local_20);
    v4 = local_1c;
    if (v4 != 0) {
        a1->f0x310_32 = v4;
    }
    v5 = local_20;
    if (v5 != 0) {
        a1->f0x314_32 = v5;
    }
    return;
}
