#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145744390.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/1408fea70.h"
#include "unsorted/140f0a5e0.h"
#include "unsorted/14121f370.h"
#include "unsorted/141672d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14546b690.h"

void sub_145744390(struct class_146330040 *a1)
{
    uint32_t v1;
    struct s_1416757c0_0 *v2;

    sub_144ecf9d0(a1);
    sub_141220d60(a1->f0x10_64, 0);
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 7) {
        sub_144d9c190((void *)a1 + 1048);
        sub_14546b690((void *)a1 + 1432, 0);
        a1->f0x590_64 = 0;
        if (v1 == 6) {
            a1->f0x231_8 = a1->f0x231_8 | 8;
            sub_144ecf9b0(); return;
        }
    }
    v2 = (struct s_1416757c0_0 *)sub_1408fea70(a1->f0x238_64);
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    sub_1416757c0(v2);
    sub_144ecf9b0(); return;
}
