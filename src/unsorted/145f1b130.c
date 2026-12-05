#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f1b130.h"
#include "unsorted/14010a0c0.h"
#include "unsorted/140180fe0.h"

void sub_145f1b130(struct s_145f1b130_0 *a1)
{
    void *v1, *v2, *v4, *v5, *v6, *v8, *v9, *v10, *v12, *v13, *v14, *v16, *v17, *v18, *v20;
    uint32_t v3, v7, v11, v15, v19;

    v1 = (void *)(a1->f0x30_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14abcc310;
        VCALL(v4, 12)(v4, v1);
    }
    v5 = (void *)(a1->f0x28_64 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14abcc310;
        VCALL(v8, 12)(v8, v5);
    }
    v9 = (void *)(a1->f0x20_64 & 0xfffffffffffffffc);
    v10 = v9 + 8;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v11 - 1;
    if (v11 == 1) {
        v12 = *(ptr_u *)&g_14abcc310;
        VCALL(v12, 12)(v12, v9);
    }
    v13 = (void *)(a1->f0x18_64 & 0xfffffffffffffffc);
    v14 = v13 + 8;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 == 1) {
        v16 = *(ptr_u *)&g_14abcc310;
        VCALL(v16, 12)(v16, v13);
    }
    v17 = (void *)(a1->f0x10_64 & 0xfffffffffffffffc);
    v18 = v17 + 8;
    v19 = *(uint32_u *)v18;
    *(uint32_u *)v18 = v19 - 1;
    if (v19 == 1) {
        v20 = *(ptr_u *)&g_14abcc310;
        VCALL(v20, 12)(v20, v17);
    }
    a1->f0x0_64 = 0xfffffffffffffffe;
    return;
}
