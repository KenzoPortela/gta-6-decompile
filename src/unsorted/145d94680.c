#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d94680.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/140511910.h"
#include "unsorted/14133ced0.h"

int8_t class_14650c2b0__vf5(uint64_t a1, struct s_145d94680_1 *a2)
{
    struct s_140511910_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140511910_0 *)sub_14133cf10(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = sub_140511910(v1);
        v2 = 2 - (uint8_t)v3;
    }
    return v2;
}
