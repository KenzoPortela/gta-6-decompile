#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14261f9f0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1425c41f0.h"

int32_t sub_14261f9f0(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_14ab83e12;
    if (v1 < 2) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14ab83e08;
    v3 = 1;
    while (*(uint32_u *)(v2 + (v3 << 2)) != -1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
    }
    return v3;
}
