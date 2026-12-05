#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a45290.h"
#include "unsorted/14050c330.h"
#include "unsorted/140669c40.h"
#include "unsorted/14194f8b0.h"
#include "unsorted/1422f2890.h"
#include "unsorted/145cddfa0.h"

void sub_142a45290(struct s_142a45290_0 *a1)
{
    struct s_142a45290_32 *v1;
    void *v2;
    struct s_14066a1a0_0 *v3;

    v1 = (struct s_142a45290_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1 - 8;
    v3 = (struct s_14066a1a0_0 *)sub_14194f8b0(v1->f0xf8_64);
    if (((v2 == v3) | (v3 == NULL)) == 0) {
        sub_145cddfa0(v3, v2);
    }
    sub_14066a390(v1); return;
}
