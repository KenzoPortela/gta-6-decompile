#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559cde0.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1431a9500.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145145d00.h"

int32_t class_146643250__vf4_off1(struct s_14559cde0_0 *a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_14559cde0_32 *v2;
    void *v3;
    struct s_144d9e2f0_0 *v4;
    uint32_t local_1c;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14559cde0_32 *)sub_144e6ea20(a2, 0);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (void *)sub_144d9fa40(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_144d9e2f0_0 *)sub_145146ef0(v3, 0x2ec489d5, 1, 1);
        if (v4 != NULL) {
            sub_1431a9500(v4, &local_1c);
            if (local_1c == v1) {
                return 1;
            }
        }
    }
    return 0;
}
