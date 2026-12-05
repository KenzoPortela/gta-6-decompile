#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143161570.h"
#include "unsorted/140014c20.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14314cf10.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"

void sub_143161570(struct s_143161570_0 *a1, void *a2)
{
    struct s_143161570_32 *v1;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_143161570_32 *)local_20;
    if (v1 != NULL) {
        sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        if ((v1->f0x49_8 & 0x18) != 0) {
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            __trap("bp");
        }
    }
    sub_14314cf10(v1->f0xab8_64, a2);
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}
