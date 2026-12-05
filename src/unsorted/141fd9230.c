#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd9230.h"
#include "unsorted/140001000.h"
#include "unsorted/14005c700.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1404dec70.h"
#include "unsorted/140fd6200.h"
#include "unsorted/1415a7e80.h"
#include "unsorted/142d98d90.h"

void sub_141fd9230(struct s_141fd9230_0 *a1, struct s_141fd9230_1 *a2)
{
    struct s_1415a7ec0_0 *v1;

    v1 = (struct s_1415a7ec0_0 *)sub_140fd6200(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_1415a7ec0(v1, a2); return;
    }
    if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x8_32 != 0) {
        if ((uint8_t)sub_1404dec70(a1) == 0) {
            v1 = (struct s_1415a7ec0_0 *)sub_142d9a5b0(*(uint64_u *)&g_14ab56e30, a1);
            if (v1 != NULL) {
                sub_1415a7ec0(v1, a2); return;
            }
        }
    }
    return;
}
