#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14488e450.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14148cb80.h"
#include "unsorted/141a60e60.h"
#include "unsorted/1450f85a0.h"

void sub_14488e450(struct s_14488e450_0 *a1, void *a2)
{
    struct s_14488e450_32 *v1;
    struct s_145100c20_0 *v2;
    struct s_14488e450_34 *v3;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_14488e450_32 *)a1->f0x108_64;
    if (v1 != a2) {
        return;
    }
    v2 = (struct s_145100c20_0 *)v1->f0x48_64;
    sub_145100c20(v2, &local_20);
    if (local_20 == 0) {
        v3 = NULL;
    } else {
        sub_145100c20(v2, &local_28);
        v3 = *(ptr_u *)(local_28 + 24);
    }
    if ((v3->f0x68_8 & 1) != 0) {
        sub_141a60e60(v3, a1->f0x84_32);
        a1->f0x108_64 = 0;
    }
    return;
}
