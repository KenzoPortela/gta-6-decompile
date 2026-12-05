#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e746d0.h"
#include "unsorted/140004380.h"
#include "unsorted/140047c00.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/142ba79b0.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144f27ff0.h"

void sub_144e746d0(struct class_14633bc60 *a1, int8_t a2)
{
    sub_144e746e0(a1, (uint32_t)a2); return;
}

void sub_144e746e0(struct class_14633bc60 *a1, int32_t a2)
{
    struct s_144e746e0_32 *v1;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_144e746e0_32 *)sub_144db7840(a1->f0x8_64);
    sub_144e74760(v1, (uint32_t)a2);
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_142ba79b0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    local_40 = (uint64_t)a1 + ((int64_t)a2 << 4) + 32;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_144f28190(v1->f0x78_64, (uint8_t)a2, local_38);
    return;
}

void sub_144e74760(struct s_144e74760_0 *a1, uint32_t a2)
{
    a1->f0x8c_32 = a2;
    return;
}
