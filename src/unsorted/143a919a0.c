#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a919a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140040870.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141db4810.h"
#include "unsorted/144d9dab0.h"

void *sub_143a919a0(uint32_t a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_143a919a0_32 *v4;

    sub_140004b40(&g_149237d50);
    v1 = *(uint32_u *)&g_149237cc0;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(g_149237ca0 + v3);
            if (*(uint32_u *)v4->f0x0_64 == a1) break;
            v3 = v3 + 8;
            if ((uint64_t)((int64_t)v1 << 3) == v3) {
                v2 = NULL;
                sub_144d9dab0(&g_149237d50);
                return v2;
            }
        }
        v2 = (void *)v4->f0x8_64;
    }
    sub_144d9dab0(&g_149237d50);
    return v2;
}
