#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142103900.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f820f0.h"
#include "unsorted/14520b510.h"

int32_t class_14664dfb0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t v5;

    v1 = sub_14520d610();
    v2 = sub_144e6ea00(a2, 0);
    if (v2 == 0 || v2 != v1) {
        return 0;
    }
    v3 = sub_144f820f0();
    if (*(int8_t *)(v3 + 826) < 0) {
        v4 = 1;
    } else {
        v5 = *(uint8_t *)(v3 + 827);
        if ((v5 & 4) != 0 || (v5 & 1) != 0) {
            v4 = 1;
        } else {
            v4 = (v3 & 0xffffffffffffff00) | ((v5 & 8) >> 3);
        }
    }
    return v4;
}
