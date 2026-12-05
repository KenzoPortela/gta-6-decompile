#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438abf80.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/141457d00.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144ecf830.h"

void sub_1438abf80(struct class_146519000 *a1)
{
    void *v1;

    sub_144ecf9d0(a1);
    v1 = (void *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 288);
    if ((uint32_t)sub_144e92640(v1, 451) == -1) {
        if ((uint32_t)sub_144e92640(v1, 453) == -1) {
            if ((uint32_t)sub_144e92640(v1, 452) == -1) {
                sub_141459430(a1, (a1->f0xd0_32 & 0xfe000000) != 0x48000000 ? (uint32_t)0 : 36);
            }
        }
    }
    sub_144ecf9b0(); return;
}
