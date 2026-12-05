#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f878e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404e2710.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1452340d0.h"

int8_t sub_141f878e0(struct s_141f878e0_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_141f878e0_32 *v3;
    struct s_141f878e0_33 *v4;
    struct s_145234970_0 *v5;
    uint64_t v6;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = (void *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141f878e0_32 *)sub_144f3a0a0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141f878e0_33 *)v3->f0x28_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_145234970_0 *)sub_145234a80(a1, 0, 0);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1404e2710() != 0) {
        v6 = sub_145234970(v5, 0, 0);
        if (v6 != (uint64_t)a1 && v4->f0x4_32 == 4) {
            return 1;
        }
    }
    return 0;
}
