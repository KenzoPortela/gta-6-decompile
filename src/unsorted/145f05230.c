#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f05230.h"
#include "unsorted/141a960c0.h"
#include "unsorted/1441d6070.h"

struct s_145f05230_0 *sub_145f05230(struct s_145f05230_0 *a1, uint32_t a2, struct s_145f05230_2 *a3, struct s_145f05230_3 *a4)
{
    bool v1, v3;
    struct s_145f05230_2 *v2;
    struct s_145f05230_3 *v4;
    void *v5;

    a1->f0x0_32 = a2;
    v1 = a3 != NULL;
    if (v1) {
        if ((uint8_t)sub_1441d7340(a3->f0x24_32, a3->f0x28_16) == 0) {
            v2 = (struct s_145f05230_2 *)&g_149a54bf0;
        } else {
            v2 = a3;
        }
    } else {
        v2 = (struct s_145f05230_2 *)&g_149a54bf0;
    }
    a1->f0x24_32 = v2->f0x20_32;
    *(v256_u *)((void *)a1 + 4) = *(v256_u *)v2;
    v3 = a4 != NULL;
    if (v3) {
        if ((uint8_t)sub_1441d7340(a4->f0x24_32, a4->f0x28_16) == 0) {
            v4 = (struct s_145f05230_3 *)&g_149a54c1c;
        } else {
            v4 = a4;
        }
    } else {
        v4 = (struct s_145f05230_3 *)&g_149a54c1c;
    }
    a1->f0x48_32 = v4->f0x20_32;
    *(v256_u *)((void *)a1 + 40) = *(v256_u *)v4;
    a1->f0x4c_64 = 0;
    a1->f0x54_32 = 0;
    if (v1) {
        if ((uint8_t)sub_1441d7340(a3->f0x24_32, a3->f0x28_16) == 0) {
            a3 = (struct s_145f05230_2 *)&g_149a54bf0;
        }
    } else {
        a3 = (struct s_145f05230_2 *)&g_149a54bf0;
    }
    a1->f0x58_8 = a3->f0x2b_8;
    if (v3) {
        if ((uint8_t)sub_1441d7340(a4->f0x24_32, a4->f0x28_16) == 0) {
            v5 = (void *)&g_149a54c47;
        } else {
            v5 = (void *)a4 + 43;
        }
    } else {
        v5 = (void *)&g_149a54c47;
    }
    a1->f0x59_8 = *(uint8_t *)v5;
    return a1;
}
