#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14458c770.h"
#include "unsorted/140007b80.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1453896f0.h"

struct class_14663fa40 *class_14663fa40::deleting_dtor(uint32_t a2)
{
    struct s_14458c770_32 *v1;
    uint64_t v2, v3, v5, v8, v9, v11;
    void *v4, *v6, *v10, *v12, *v13;
    struct s_14458c770_33 *v7;

    this->vt = ((struct class_14663fa40_vtbl *)((void *)&g_14663fa40));
    sub_140eaf320(((struct s_140eaf320_0 *)(((char *)((void *)this)) + 56)));
    v1 = (struct s_14458c770_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, v1, v3);
        this->f0x18_64 = 0;
    }
    v7 = (struct s_14458c770_33 *)this->f0x10_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_64;
        v9 = v8 + 1;
        v10 = ((char *)((void *)v7)) + 16;
        v11 = v9 + (v8 == -1);
        do {
            if (*(uint64_u *)v10 != -2) {
                *(uint64_u *)v10 = 0xfffffffffffffffe;
            }
            v10 = ((char *)(v10)) + 24;
            v11 = v11 - 1;
        } while (v11 != 0);
        v12 = *(ptr_u *)&g_14abcc310;
        VCALL(v12, 12)(v12, v7, v9);
        this->f0x10_64 = 0;
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v13 = *(ptr_u *)&g_14abcc310;
        VCALL(v13, 12)(v13, this);
    }
    return this;
}
