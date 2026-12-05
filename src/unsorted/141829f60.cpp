#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141829f60.h"
#include "unsorted/14007a980.h"
#include "unsorted/1404732d0.h"

void *class_146384d00::sub_141829f60()
{
    uint32_t v1, v5;
    void *v2, *v4, *v6;
    uint64_t v3, v7;
    struct s_141829f60_32 *v8;

    v1 = *(uint32_u *)&g_14a01e7fc;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a01e800;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3 * 56;
        v5 = *(uint32_u *)(((char *)(v4)) + 36);
        if (v5 == 0) goto continue_141829fa9;
        v6 = *(ptr_u *)(((char *)(v4)) + 40);
        v7 = 0;
        do {
            v8 = ((struct s_14007d080_36 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if (v8->f0x28_64 != 0 && v8->f0x10_64 == (uint64_t)this) {
                return (void *)v8;
            }
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    continue_141829fa9:
        v3 = v3 + 1;
    } while (v3 != v1);
    return NULL;
}
