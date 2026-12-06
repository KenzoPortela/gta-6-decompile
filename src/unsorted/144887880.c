#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144887880.h"
#include "unsorted/140007de0.h"
#include "unsorted/14148da30.h"
#include "unsorted/14148dce0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1454f86a0.h"
#include "unsorted/145763340.h"

struct s_14148dce0_0 *sub_144887880(struct s_144887880_0 *a1)
{
    void *v1;
    struct s_14148dce0_0 *v2;
    struct s_144887880_32 *v3;
    uint8_t v4;
    uint64_t local_30;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_14148dce0_0 *)sub_144f97130(80);
    if (v2 != NULL) {
        v3 = (struct s_144887880_32 *)a1->f0x18_64;
        sub_1454f86a0(&local_30, v3->f0x60_32, 0);
        v4 = (uint8_t)sub_145763340(v3);
        sub_14148dce0(v2, a1->f0x8_32, 2, a1->f0x10_64, v4, local_30);
    }
    *(ptr_u *)v1 = v2;
    return v2;
}
