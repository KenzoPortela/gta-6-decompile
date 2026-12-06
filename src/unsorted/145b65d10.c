#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b65d10.h"
#include "unsorted/140014c60.h"
#include "unsorted/141d07e50.h"
#include "unsorted/141d822a0.h"
#include "unsorted/141d822e0.h"
#include "unsorted/1427ef770.h"
#include "unsorted/1427ef950.h"
#include "unsorted/144d9a260.h"

void sub_145b65d10(void *a1, struct s_145b65d10_1 *a2)
{
    struct s_145b65d10_32 *v1;
    uint64_t v2;
    struct s_1427ef950_0 *v3;
    uint8_t local_118[256];

    sub_141d08000(local_118, "%s.%s", a2, "zmt", 0);
    v1 = (struct s_145b65d10_32 *)sub_141d822e0(local_118);
    if (v1 != NULL) {
        v2 = a2->f0xb8_64;
        v3 = *(ptr_u *)(a1 + ((int64_t)(int32_t)v1->f0xc_32 << 3) + 32);
        if (v3 != NULL) {
            sub_1427ef950(v3, v2, v1);
            sub_1427ef770(v1);
            sub_144d9c130(v1, 64);
        } else {
            sub_141d822a0(v1, v2);
        }
    }
    return;
}
