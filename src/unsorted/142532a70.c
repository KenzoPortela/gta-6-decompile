#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142532a70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"

void *sub_142532a70(struct s_142532a70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142532a70_32 *v3;
    uint32_t local_34;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)((void *)a1 + v2 + 32);
            sub_140019da0(*(uint32_u *)(v3->f0x10_64 + 12), &local_34);
            if (local_34 == a2) {
                return (void *)v3;
            }
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    return NULL;
}
