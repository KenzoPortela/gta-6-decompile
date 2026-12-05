#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144641510.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/144fdb460.h"
#include "unsorted/145f28910.h"

uint128_t sub_144641510(struct s_144641510_0 *a1, uint8_t a2)
{
    a1->f0xa86_8 = a1->f0xa86_8 & 0x3f;
    sub_140a0ac80((void *)a1 + 1472);
    sub_144fdb460((void *)a1 + 1632);
    a1->f0x8e8_64 = 0xbf800000bf800000;
    a1->f0xa74_16 = 0;
    a1->f0xa88_8 = a1->f0xa88_8 & 0xbf;
    if (a2 != 0) {
        sub_145f28910(a1, 0);
    }
    a1->f0x134_8 = a1->f0x134_8 & 0xfb;
    return u128(0xbf800000bf800000, 0xbf800000bf800000);
}
