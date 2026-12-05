#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14506e270.h"
#include "unsorted/140069d60.h"
#include "unsorted/140104a00.h"
#include "unsorted/143cf2640.h"
#include "unsorted/144f2aa50.h"

float sub_14506e270(struct s_14506e270_0 *a1)
{
    float v1;
    int32_t v2;
    void *v3, *v6;
    uint64_t v4;
    struct s_14506e270_32 *v5;
    uint32_t v7, v9;
    struct s_14506e270_33 *v8;

    v1 = a1->f0x110_f32;
    if (!(v1 >= 0.0f)) {
        return v1;
    }
    a1->f0x110_32 = 0xbf800000;
    a1->f0x116_8 = 0;
    a1->f0x114_16 = 0;
    v2 = a1->f0x64_32;
    if (v2 < 1) {
        return v1;
    }
    v3 = (void *)a1->f0x98_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        v4 = v4 + 1;
        v5->f0xad8_8 = 0;
        v5->f0xad0_64 = 0;
    } while ((uint32_t)v2 != v4);
    v6 = (void *)a1->f0x68_64;
    v7 = 0;
    do {
        v8 = (struct s_14506e270_33 *)sub_144f2e340(v6, v7);
        v9 = v7 + 1;
        v8->f0x88_32 = 0;
        v7 = v9;
    } while ((uint32_t)v2 != v7);
    return v1;
}
