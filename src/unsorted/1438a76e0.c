#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a76e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1404df970.h"
#include "unsorted/1407d33b0.h"
#include "unsorted/140862b80.h"
#include "unsorted/140af8330.h"
#include "unsorted/1413214e0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1450422a0.h"

void sub_1438a76e0(struct s_1438a76e0_0 *a1)
{
    struct s_140af88f0_0 *v1;
    struct s_1413215a0_0 *v2;
    uint8_t local_28[16];

    v1 = (struct s_140af88f0_0 *)a1->f0x0_64;
    if (sub_140af88c0(v1) == 0) {
        sub_144f92f10(local_28, v1);
        v2 = (struct s_1413215a0_0 *)sub_1404df9f0(local_28);
        if (v2 != NULL) {
            sub_1413215a0(v2, a1->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0xc_8, 1, 0);
        }
        sub_1450422a0(local_28);
    }
    return;
}
