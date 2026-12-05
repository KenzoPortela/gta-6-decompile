#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c1420.h"
#include "unsorted/14056e730.h"
#include "unsorted/141901440.h"
#include "unsorted/144d9a260.h"

int32_t sub_1432c1420(void)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v5;
    struct s_1432c1420_32 *v4;

    v1 = *(ptr_u *)&g_148568050;
    v2 = *(uint16_u *)&g_148568058;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            if (v4 == NULL) goto continue_b7;
            if (v4->f0xa_16 != 0) {
                v5 = v4->f0x0_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            sub_144d9c130(v4);
        continue_b7:
            v3 = v3 + 8;
        } while ((uint32_t)v2 << 3 != v3);
        v1 = *(ptr_u *)&g_148568050;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148568050 = 0;
    *(uint16_u *)&g_148568058 = 0;
    *(uint16_u *)&g_148568060 = 0;
    return 0;
}
