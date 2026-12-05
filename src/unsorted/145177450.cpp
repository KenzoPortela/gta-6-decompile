#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145177450.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140052c00.h"
#include "unsorted/14005c400.h"
#include "unsorted/1402a82b0.h"
#include "unsorted/140dc7c40.h"
#include "unsorted/14108dca0.h"

void class_146678a70::vf5(struct s_14005c400_0 *a2)
{
    uint128_t xmm1;
    void *v1, *v3;
    uint8_t v2;
    struct s_145177450_33 *v4;

    v1 = *(ptr_u *)(this->f0x38_64 + 152);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            sub_14005c400(a2, ((struct s_140034e90_1 *)(((char *)(v3)) + 168)), ((char *)((void *)this)) + 64);
            v4 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v1)) + 128)));
            if (v4 == NULL || v4->f0x40_64 == 0) {
                return;
            }
            sub_1402a82b0(a2); return;
        }
    }
    sub_14108dca0(a2, xmm1);
    v4 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v1)) + 128)));
    if (v4 == NULL || v4->f0x40_64 == 0) {
        return;
    }
    sub_1402a82b0(a2); return;
}
