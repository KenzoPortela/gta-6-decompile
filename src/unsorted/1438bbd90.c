#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438bbd90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140794050.h"
#include "unsorted/140997760.h"
#include "unsorted/144f02c90.h"

void sub_1438bbd90(struct s_1438bbd90_0 *a1)
{
    struct s_1438bbd90_32 *v1;
    struct s_144f02e30_0 *v2;
    uint64_t v3;

    v1 = (struct s_1438bbd90_32 *)a1->f0x0_64;
    v2 = (struct s_144f02e30_0 *)sub_1403e6730(v1->f0x9c_32);
    if (v2 != NULL) {
        if (sub_144f02e30(v2, 0) != 0) {
            v3 = sub_140794050(a1->f0x8_32);
            if (v3 != 0) {
                sub_140997760(v3 + 32, v1, 0); return;
            }
        }
    }
    return;
}
