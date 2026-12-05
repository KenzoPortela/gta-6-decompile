#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fefe0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140472c40.h"
#include "unsorted/140acd650.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144110370.h"
#include "unsorted/144110380.h"
#include "unsorted/144110390.h"
#include "unsorted/145814090.h"
#include "unsorted/145debf70.h"

void sub_1440fefe0(struct class_1465a8b10 *a1)
{
    struct s_1440fefe0_33 *v1;

    v1 = (struct s_1440fefe0_33 *)sub_145814090(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144110370;
    v1->f0x18_64 = (uint64_t)sub_144110380;
    v1->f0x20_64 = (uint64_t)sub_144110390;
    v1->f0x58_64 = (uint64_t)sub_140472c40;
    v1->f0x74_32 = 0xee45d3da;
    v1->f0x80_32 = 0x798d49e0;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aad90);
    return;
}
