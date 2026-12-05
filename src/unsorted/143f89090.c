#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f89090.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14001a900.h"
#include "unsorted/140695c30.h"
#include "unsorted/144e98dd0.h"

void sub_143f89090(struct s_143f89090_0 *a1, uint16_t a2)
{
    struct s_143f89090_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = *(ptr_u *)&g_14abbe2e8;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140695c30(*(uint32_u *)(v2 + a2 * v1->f0x8_32 + 156), &local_c) != 0) {
                sub_144e98dd0(a1->f0x18_64 + 16, local_c, 0);
            }
        }
    }
    return;
}
