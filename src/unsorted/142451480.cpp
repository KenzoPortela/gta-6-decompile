#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142451480.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006b940.h"
#include "unsorted/14018ad80.h"
#include "unsorted/144dd9c90.h"

int8_t class_1461d7c70::vf10(uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;
    struct s_142451480_32 *v5;

    if (a2 > 1) {
        return 0;
    }
    v1 = (uint64_t)a2 << 5;
    v2 = *(uint32_u *)(g_1475a09a4 + v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(g_1475a09a8 + v1);
    v4 = 0;
    for (;;) {
        v5 = (struct s_142451480_32 *)sub_144dd9c90(((struct class_146629d10 *)(this)), *(uint32_u *)(((char *)(v3)) + v4));
        if (v5 != NULL && (v5->f0x1e_8 & 8) != 0) break;
        v4 = v4 + 4;
        if ((uint64_t)v2 << 2 == v4) {
            return 0;
        }
    }
    return 1;
}
