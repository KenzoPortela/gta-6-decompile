#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145793c90.h"
#include "unsorted/1404de730.h"
#include "unsorted/14121f370.h"
#include "unsorted/141643350.h"
#include "unsorted/141643950.h"
#include "unsorted/141643960.h"
#include "unsorted/144ecf830.h"

void sub_145793c90(struct class_146330ab0 *a1)
{
    struct s_145793c90_32 *v1;
    void *v2;
    uint32_t v3, v4, v5;

    sub_144ecf9d0(a1);
    v1 = (struct s_145793c90_32 *)a1->f0x238_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = (void *)a1 + 712;
    sub_141643960(v2, 7);
    v3 = v1->f0x24_32;
    if (v3 != 0) {
        sub_1404dea80(v2, v3);
    }
    v4 = v1->f0x28_32;
    if (v4 != 0) {
        sub_1404dea80(v2, v4);
    }
    v5 = v1->f0x2c_32;
    if (v5 != 0) {
        sub_1404dea80(v2, v5);
    }
    sub_141643950(v2);
    sub_144ecf9b0(); return;
}
