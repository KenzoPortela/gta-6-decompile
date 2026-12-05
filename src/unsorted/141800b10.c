#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141800b10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040480.h"

int8_t sub_141800b10(uint32_t a1)
{
    struct s_141800b10_32 *v1;
    bool v2;

    v1 = (struct s_141800b10_32 *)sub_141800b30(a1);
    v2 = v1 != NULL;
    if (v2) {
        v1->f0x30_8 = 1;
    }
    return v2;
}

void *sub_141800b30(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141800b30_32 *v3;

    v1 = *(uint32_u *)&g_14929cf18;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(g_14929cf20 + v2);
            if (v3->f0x24_32 == a1) {
                return (void *)v3;
            }
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    return NULL;
}
