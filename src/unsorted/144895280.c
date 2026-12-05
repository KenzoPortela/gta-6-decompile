#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144895280.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/143c48b50.h"
#include "unsorted/143d40290.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

void sub_144895280(struct s_144895280_0 *a1)
{
    void *v1;
    struct s_144895280_32 *v2;
    struct s_144895280_33 *v3;
    struct s_143d40a90_0 *v4;
    struct s_144895280_35 *v5;
    uint64_t local_20;

    v1 = (void *)a1 + 272;
    if ((uint8_t)sub_14503fa60(v1, 3) == 0) {
        return;
    }
    sub_145100600(v1, &local_20);
    v2 = (struct s_144895280_32 *)local_20;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144895280_33 *)sub_140383930(v2->f0x110_32);
    if (v3 != NULL) {
        v4 = (struct s_143d40a90_0 *)sub_144e9dbe0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_144895280_35 *)sub_143d40a90(v4, *(uint32_u *)(a1->f0x8_64 + 72));
            if (v5 != NULL) {
                sub_143c48b50((void *)a1 + 320, v3, *(uint32_u *)(v5->f0xe0_64 + 160)); return;
            }
        }
    }
    return;
}
