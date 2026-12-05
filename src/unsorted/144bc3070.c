#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bc3070.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14036c0a0.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/14191d850.h"
#include "unsorted/141fc7af0.h"
#include "unsorted/144e3fa30.h"

void class_146335940__vf6(uint64_t a1, struct s_144bc3070_1 *a2, struct s_144bc3070_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct s_144bc3070_32 *v4;
    struct s_144bc3070_33 *v5;

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)a3 + v2;
        v4 = *(ptr_u *)(v3 + 88);
        if ((*(uint8_t *)((v4 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(v3 + 144) & 1) != 0 ? (uint64_t)v4 : (uint64_t)&g_14a9b1b90)) + 192) & 4) == 0) goto continue_b5;
        v5 = (struct s_144bc3070_33 *)a2->f0x18_64;
        if ((uint8_t)sub_144e3fa30(v5->f0x9c_32) == 0) {
            sub_14191d9b0(v5, 0.0);
            sub_141fc7af0(v5, 6);
        }
    continue_b5:
        v2 = v2 + 120;
    } while ((uint64_t)v1 * 120 != v2);
    return;
}
