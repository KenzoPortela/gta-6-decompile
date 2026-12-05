#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9a150.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/140737800.h"
#include "unsorted/140808f30.h"
#include "unsorted/1418edfa0.h"
#include "unsorted/141b9a270.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1453af8b0.h"

void sub_141b9a150(struct class_1465adee0 *a1)
{
    struct s_1452dfd90_0 *v1;
    uint64_t v2;
    struct s_1452dfd90_0 *v3;
    struct class_1466c83d0 *v4;
    uint8_t local_c8[184];

    sub_140809010(local_c8);
    sub_1453af8b0((void *)a1 + 32, local_c8);
    sub_1453af8b0((void *)a1 + 208, local_c8);
    if (a1->f0x230_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x230_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 560);
        }
        a1->f0x230_64 = 0;
        sub_144d9dab0(&g_14abbf350);
        v2 = __clobbered_rdx;
    } else {
        v2 = (uint64_t)local_c8;
    }
    if (a1->f0x238_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)a1->f0x238_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, (void *)a1 + 568);
        }
        a1->f0x238_64 = 0;
        sub_144d9dab0(&g_14abbf350);
        v2 = __clobbered_rdx;
    }
    sub_141b9a270(a1, (v2 & 0xffffffffffffff00) | 1);
    v4 = (struct class_1466c83d0 *)a1->f0x250_64;
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
        a1->f0x250_64 = 0;
    }
    a1->f0x258_32 = 3;
    a1->f0x25c_16 = 0;
    a1->f0x25e_8 = 0;
    return;
}
