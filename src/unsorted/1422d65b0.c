#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d65b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

void sub_1422d65b0(struct s_1422d65b0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1422d65b0_32 *v2;
    uint32_t v3;

    if (a1 == NULL) {
        return;
    }
    sub_1403c9020((void *)a1 + 248);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x80_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 128);
    }
    a1->f0x80_64 = 0;
    v2 = (struct s_1422d65b0_32 *)a1->f0x30_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 3)(v2, 1);
        }
    }
    sub_144d9c130(a1, 48); return;
}
