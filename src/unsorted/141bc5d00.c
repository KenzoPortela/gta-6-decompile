#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc5d00.h"
#include "unsorted/14030a5f0.h"
#include "unsorted/141855c70.h"
#include "unsorted/1420bb0f0.h"
#include "unsorted/144212980.h"

void sub_141bc5d00(struct class_1465bf530 *a1, uint64_t a2)
{
    void *v1;
    struct s_141bc5d00_32 *v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)sub_1420bb0f0(a1);
    if (v1 != NULL) {
        VCALL(v1, 3)(v1);
        v2 = (struct s_141bc5d00_32 *)a1->f0x58_64;
        if (v2 != NULL) {
            VCALL(v1, 23)(v1, &local_20, 0);
            v3 = local_20;
            sub_144215b80(v2->f0x208_32, v2->f0x210_64, &local_1c, v3);
            VCALL(v1, 24)(v1, local_1c, &local_1c, v3);
        }
    }
    return;
}
