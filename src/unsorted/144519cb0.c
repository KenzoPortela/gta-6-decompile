#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144519cb0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14116d0f0.h"

int32_t sub_144519cb0(void *a1)
{
    uint32_t v1, v5, v7;
    uint64_t v2;
    struct s_144519cb0_32 *v3;
    uint16_t v4;
    bool v6;
    void *v8;

    v1 = *(uint32_u *)&g_14a15e2a0;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4 || ((v4 != 0) | v6) == 0) {
        v7 = 0;
    } else {
        v8 = (void *)v3->f0x0_64;
        if (v8 == NULL) {
            return 0;
        }
        *(uint32_u *)a1 = *(uint8_t *)(v8 + (uint64_t)v5 * 52 + 43);
        v7 = 1;
    }
    return v7;
}
