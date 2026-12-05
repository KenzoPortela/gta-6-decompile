#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce1850.h"
#include "unsorted/140001000.h"
#include "unsorted/140068c00.h"
#include "unsorted/14007a980.h"
#include "unsorted/1402a6520.h"
#include "unsorted/140686620.h"
#include "unsorted/1430a9ae0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1454aa3e0.h"

void sub_143ce1850(struct s_1402a6520_1 *a1, uint64_t a2)
{
    struct s_143ce1850_32 *v1;
    struct s_1430a9bc0_0 *v2;
    struct s_144ef3fe0_0 *v3;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_143ce1850_32 *)sub_140686700(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1430a9bc0_0 *)sub_1454aa3e0(v1->f0x2c_32);
    if (v2 != NULL) {
        v3 = (struct s_144ef3fe0_0 *)sub_1430a9c90(v2);
        if (v3 == NULL) {
            v3 = (struct s_144ef3fe0_0 *)sub_1430a9bc0(v2);
            if (v3 == NULL) {
                return;
            }
        }
        sub_1402a6520(v3, a1, 2); return;
    }
    return;
}
