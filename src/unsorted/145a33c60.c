#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a33c60.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402956d0.h"
#include "unsorted/141014620.h"
#include "unsorted/141479c40.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1453df200.h"
#include "unsorted/145a33cd0.h"

void sub_145a33c60(struct s_145a33c60_0 *a1)
{
    struct s_145a33c60_32 *v1;
    void *v2;
    struct s_145a33cd0_0 *v3;

    v1 = (struct s_145a33c60_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return;
    }
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v2 = (void *)VCALL(v1, 45)(v1, 1);
        if (v2 != NULL) {
            v3 = (struct s_145a33cd0_0 *)sub_1452cd000(VCALL(v2, 44)(v2), 0x86618e11);
            if (v3 != NULL) {
                sub_145a33cd0(v3, 4); return;
            }
        }
    }
    return;
}
