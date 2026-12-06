#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143632430.h"
#include "unsorted/140003340.h"
#include "unsorted/140066af0.h"
#include "unsorted/1405583d0.h"

int8_t sub_143632430(struct s_143632430_0 *a1, struct s_143632430_1 *a2)
{
    struct s_143632430_0 *v1;
    uint32_t v2;

    v1 = (struct s_143632430_0 *)a2->f0x0_64;
    if (((v1 == a1) | (v1 == NULL)) == 0) {
        sub_1405590b0(v1, a2);
    } else if (v1 != NULL) {
        return 0;
    }
    a2->f0x0_64 = (uint64_t)a1;
    v2 = a1->f0x10_32;
    a1->f0x10_32 = v2 + 1;
    a2->f0x8_32 = v2;
    return 1;
}
