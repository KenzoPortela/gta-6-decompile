#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c97d50.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1402a23d0.h"
#include "unsorted/1403c8dd0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144ff7ca0.h"
#include "unsorted/144ffa950.h"
#include "unsorted/1453de320.h"

void sub_141c97d50(struct s_141c97d50_0 *a1)
{
    struct s_1453de340_3 *v1;
    struct s_141c97d50_32 *v2;
    uint32_t v3;

    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xc55d513d, 0);
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x539e6e33, 0);
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x4034a1e2, 0);
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xb49453a, 0);
    sub_144e4e110((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x5681f47f, 0);
    sub_144e4e110((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xf6b5a64d, 0);
    sub_144e4df00((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x203bee3e, 0.0);
    sub_144ff7ca0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xff3f85d4);
    v1 = (struct s_1453de340_3 *)sub_1402a23d0(0, 0x6f0783f5);
    sub_1453de320((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xbd43bcc1, v1);
    sub_144e4df00((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x4b120a8d, 1.0f);
    a1->f0x309_8 = a1->f0x309_8 & 0xf0;
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xbb55ea78, 1);
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x58ad8635, 0);
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xacc098e1, 0);
    a1->f0x309_8 = a1->f0x309_8 | 8;
    v2 = (struct s_141c97d50_32 *)a1->f0x238_64;
    if (v2 != NULL) {
        v2->f0x22c_8 = v2->f0x22c_8 | 4;
        v3 = atomic_add32((uint64_t)&v2->f0x228_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0x238_64 = 0;
    return;
}
