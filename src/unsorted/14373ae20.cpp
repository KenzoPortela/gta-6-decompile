#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373ae20.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/1405e2810.h"
#include "unsorted/142ced150.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"

int32_t class_1463560e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373ae20_32 *v1;
    uint64_t v2;
    struct s_1405e4840_0 *v3;
    uint32_t v4;
    uint8_t local_a[2];

    v1 = (struct s_14373ae20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 != 0) {
        sub_140133280(local_a, 1, 1);
        v3 = (struct s_1405e4840_0 *)sub_144f01450(((struct s_1402112f0_0 *)(v2 + 16)));
        if (v3 != NULL) {
            v4 = (uint32_t)sub_1405e4840(v3);
            sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
            return v4;
        }
        sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
    }
    return 0;
}
