#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8c150.h"
#include "unsorted/140088c70.h"
#include "unsorted/143c8bdb0.h"
#include "unsorted/145efc3a0.h"

int8_t sub_143c8c150(void *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_143c8c150_32 *v3;

    v1 = *(uint32_u *)&g_1492dd000;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    while (*(uint32_u *)(g_1492dcfec + v2) != a2) {
        v2 = v2 + 4;
        if ((uint64_t)((int64_t)v1 << 2) == v2) {
            return 0;
        }
    }
    v3 = (struct s_143c8c150_32 *)sub_145efc3a0(a1 + 0x10cd4, a2);
    if (v3 != NULL) {
        return v3->f0x4_8;
    }
    return 0;
}
