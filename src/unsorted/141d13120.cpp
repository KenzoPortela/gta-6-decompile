#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d13120.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/140844220.h"
#include "unsorted/140868da0.h"
#include "unsorted/141029b50.h"
#include "unsorted/144f97130.h"

void class_14652df90::vf18()
{
    sub_1408491a0(((struct s_1408491a0_0 *)(this)));
    this->f0x6168_8 = this->f0x6168_8 | 0x10;
    sub_141d13150(this); return;
}

void sub_141d13150(struct class_14652df90 *a1)
{
    struct s_140869270_0 *v1;

    if (a1->f0x2158_64 == 0 && *(uint8_t *)&g_149e4467f == 1) {
        v1 = (struct s_140869270_0 *)sub_144f97130(96);
        if (v1 != NULL) {
            sub_140869270(v1, 64, 0, 0);
        }
        a1->f0x2158_64 = (uint64_t)v1;
    }
    return;
}
