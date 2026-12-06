#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440b3320.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/140651480.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140b06e80.h"
#include "unsorted/140b43950.h"
#include "unsorted/14121cce0.h"
#include "unsorted/1440b33e0.h"
#include "unsorted/1450001a0.h"

void sub_1440b3320(struct s_1440b3320_0 *a1, struct s_140b43950_0 *a2)
{
    uint32_t v1;
    struct s_1440b3320_32 *v2;
    uint64_t v3;
    void *v4;

    if ((uint8_t)sub_140b08260(a1, a2) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1450001a0(v1) != 0) {
        sub_14121cce0(sub_1406e43d0(v1), 0x612c0ea6, 0); return;
    }
    v2 = (struct s_1440b3320_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 38, 0, 1, 5);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x70_64;
    v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
    if (v3 != 0) {
        ((fn_t)v3)(v4);
    }
    if (v4 != NULL) {
        *(ptr_u *)(v4 + 8) = a1;
    }
    v2->f0x60_64 = (uint64_t)sub_1440b33e0;
    v2->f0x68_64 = (uint64_t)sub_1408d04c0;
    v2->f0x70_64 = (uint64_t)sub_140004380;
    return;
}
