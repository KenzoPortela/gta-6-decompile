#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a7170.h"
#include "unsorted/140fd5500.h"

int32_t sub_1414a7170(void)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = *(uint8_t *)&g_1476d57c9;
    *(uint8_t *)&g_1476d57c9 = 1;
    if (v1 != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = *(uint32_u *)&g_1476d57d4;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(g_1476d57d8 + (v3 << 3));
            VCALL(v4, 1)(v4);
            VCALL(v4, 2)(v4);
            v5 = *(uint32_u *)&g_1476d57d4;
            v3 = v3 + 1;
            if (v3 >= v5) break;
        }
    } else {
        v5 = v2;
    }
    return v5;
}
