#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a23380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140064010.h"
#include "unsorted/14037f370.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1406efc60.h"
#include "unsorted/14124cad0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/1452efd90.h"

int32_t sub_141a23380(struct s_141a23380_0 *a1)
{
    uint32_t v1, v5;
    struct s_141a23380_32 *v2;
    struct s_141a23380_33 *v3;
    struct s_14124ce80_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141a23380_32 *)sub_144e23c00(v1);
    if (v2 != NULL) {
        v3 = (struct s_141a23380_33 *)sub_1452efd90(v2->f0x48_32);
        if (v3 != NULL && *(uint8_t *)(v3->f0x50_64 + 420) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 0;
    }
    v4 = (struct s_14124ce80_0 *)sub_144e59150(v1);
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    sub_14124ce80(v4, 1);
    sub_1406efdd0(a1, 0);
    sub_14037f370(a1);
    return v5;
}
