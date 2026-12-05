#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffe090.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c20.h"
#include "unsorted/14023cba0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/1454f86a0.h"

void sub_141ffe090(struct s_141ffe090_0 *a1, struct s_1454f86a0_0 *a2)
{
    struct s_141ffe090_32 *v1;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        sub_14525fbb0(a2); return;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_141ffe090_32 *)local_20;
    if (v1 != NULL) {
        sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        if ((v1->f0x49_8 & 0x18) == 0) {
            sub_1454f86a0(a2, v1->f0x458_32, 0);
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
        }
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    }
    sub_14525fbb0(a2); return;
}
