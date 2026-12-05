#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449be690.h"
#include "unsorted/140051d40.h"
#include "unsorted/143c70880.h"
#include "unsorted/1449be700.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450bb4a0.h"

void sub_1449be690(struct class_1466ae430 *a1, void *a2)
{
    struct s_1449be690_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_1449be690_32 *)sub_1449be700(a1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = v1->f0x30_8;
    if (v2 != 3) {
        if (!(((uint32_t)28 >> ((uint32_t)v2 & 0x1f)) & 1)) {
            *(uint128_t *)a2 = 0;
            return;
        }
    } else {
        v3 = v1->f0x9c_32;
        v1 = (struct s_1449be690_32 *)sub_144dd7510(v3);
        if (v1 == NULL) {
            v4 = v3;
            sub_144e40a00(sub_1450bb780(v4), a2); return;
        }
    }
    v4 = v1->f0x9c_32;
    sub_144e40a00(sub_1450bb780(v4), a2); return;
}
