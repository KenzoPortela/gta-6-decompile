#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199a280.h"
#include "unsorted/14003a170.h"
#include "unsorted/144d9a260.h"

uint64_t sub_14199a280(void)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_14199a280_32 *v8, *v9;

    v1 = *(uint32_u *)&g_147128808;
    v2 = *(uint32_u *)&g_147128810;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        *(uint32_u *)&g_147128810 = 0;
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)&g_147128800;
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = v5 << 3;
        v8 = *(ptr_u *)(v4 + v7);
        if (v8 != NULL) {
            do {
                v9 = (struct s_14199a280_32 *)v8->f0x10_64;
                sub_144d9c130(v8);
                v6 = v6 - 1;
                v8 = v9;
            } while (v8 != NULL);
            v4 = *(ptr_u *)&g_147128800;
        }
        *(uint64_u *)(v4 + v7) = 0;
        v5 = v5 + 1;
        if (((v5 < v1) & (v6 != 0)) == 0) break;
    }
    *(uint32_u *)&g_147128810 = 0;
    return (uint64_t)v4;
}
