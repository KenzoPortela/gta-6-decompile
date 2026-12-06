#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bff90.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c7d20.h"
#include "unsorted/1408050b0.h"
#include "unsorted/141bd6fd0.h"
#include "unsorted/1430af820.h"
#include "unsorted/144f97130.h"

void sub_1458bff90(struct s_1458bff90_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct s_1458bff90_32 *v6;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = (void *)sub_141bd6fd0(*(uint64_u *)(v2 + v4));
        if (v5 != NULL) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return;
        }
    }
    v6 = (struct s_1458bff90_32 *)sub_144f97130(48);
    sub_140805b00(v6);
    v6->f0x0_32 = 0x3f000000;
    sub_1403c7d20(v5, v6, 1, 1); return;
}
