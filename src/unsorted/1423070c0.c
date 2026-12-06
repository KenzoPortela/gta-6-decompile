#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423070c0.h"
#include "unsorted/140007210.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/1422e79e0.h"

int8_t sub_1423070c0(struct s_1423070c0_0 *a1, struct s_1423070c0_1 *a2)
{
    uint64_t v1, v2;
    struct s_1423070c0_32 *v3;
    void *v4;

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1423070c0_32 *)a1->f0x0_64;
        if (v3->f0xe8_64 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)v3 + 240;
            v2 = sub_1422e80a0((void *)a2 + 16, v4, v1);
        }
    }
    *(uint8_t *)a1->f0x8_64 = (uint8_t)v2 ^ 1;
    return v2;
}
