#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14458c5b0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"

void *sub_14458c5b0(void *a1, int64_t a2)
{
    struct s_14458c5b0_33 *v1;
    void *v2;
    uint32_t v3;
    struct class_14663bde0 *v4;
    uint8_t local_58[72];

    sub_140eaf300(a1, local_58, a2);
    if (*(uint64_u *)&local_58[64] >= *(uint64_u *)(*(uint64_u *)&local_58[56] + 8)) {
        v1 = *(ptr_u *)&local_58[24];
        v2 = NULL;
    } else {
        sub_140eaf920(local_58);
        v1 = *(ptr_u *)&local_58[24];
        v2 = (void *)v1;
    }
    if (v1 != NULL) {
        v3 = v1->f0x8_32;
        v1->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            sub_140eaf320(v1);
            v4 = *(ptr_u *)&g_14abcc310;
            v4->vt->vf12__purecall(v4, v1);
        }
    }
    return v2;
}
