#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8c010.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1401dda30.h"
#include "unsorted/141a1fc30.h"

int32_t sub_145e8c010(uint32_t a1)
{
    struct s_141a1fce0_0 *v1;
    uint32_t v2;
    struct s_145e8c010_32 *v3;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_14ab83eb8;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_145e8c010_32 *)sub_141a1fce0(v1, a1);
        if (v3 == NULL || v3->f0x19_8 != 1) {
            v2 = 0xffffffff;
        } else {
            sub_140019da0(*(uint32_u *)(v3->f0x10_64 + 16), &local_c);
            v2 = local_c;
        }
    }
    return v2;
}
