#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457486c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a670.h"
#include "unsorted/140d60310.h"
#include "unsorted/141269f80.h"
#include "unsorted/141740300.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ecf830.h"

void sub_1457486c0(struct class_1466beb80 *a1, struct s_1457486c0_1 *a2)
{
    uint64_t v1;
    struct s_1457486c0_32 *v2;
    uint32_t v3;

    sub_144ecf9d0(a1);
    v1 = sub_144dc4490(a2->f0x9c_32);
    if (v1 != 0) {
        sub_14000a670(v1 + 0x3d38, 1, 5);
    }
    v2 = (struct s_1457486c0_32 *)a1->f0x3a8_64;
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if ((v3 >> 11) & 1) {
            v2->f0x14_32 = v3 & 0xfffff7ff;
            if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                ((fn_t)v2->f0x38_64)((void *)v2 + 32, 43);
            }
        }
    }
    sub_141740300((void *)a1 + 592);
    sub_144ecf9b0(); return;
}
