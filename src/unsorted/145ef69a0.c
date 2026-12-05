#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef69a0.h"
#include "unsorted/140053840.h"
#include "unsorted/140669640.h"
#include "unsorted/144d9a260.h"

int8_t sub_145ef69a0(void)
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v11;
    uint64_t v5, v8;
    void *v7;
    struct s_145ef69a0_32 *v9, *v10;

    v1 = *(uint32_u *)&g_14ab509c0;
    v2 = *(uint32_u *)&g_14ab509c8;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = v3;
        *(uint32_u *)&g_14ab509c8 = 0;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = *(ptr_u *)&g_14ab509b8;
        v8 = v5 << 3;
        v9 = *(ptr_u *)(v7 + v8);
        if (v9 != NULL) {
            do {
                v10 = (struct s_145ef69a0_32 *)v9->f0x18_64;
                sub_144d9c130(v9);
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = *(ptr_u *)&g_14ab509b8;
        }
        *(uint64_u *)(v7 + v8) = 0;
        v5 = v5 + 1;
        v11 = v5 < v1;
        if ((v11 & (v6 != 0)) == 0) {
            v4 = v11;
            break;
        }
    }
    *(uint32_u *)&g_14ab509c8 = 0;
    return v4;
}
