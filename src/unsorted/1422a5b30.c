#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a5b30.h"
#include "unsorted/140003730.h"
#include "unsorted/14050c330.h"
#include "unsorted/140669c40.h"
#include "unsorted/1418e6de0.h"
#include "unsorted/142a81f10.h"

void sub_1422a5b30(struct s_1422a5b30_0 *a1, void *a2)
{
    struct s_1422a5b30_32 *v1;
    void *v2;
    struct s_1422a5b30_33 *v3;

    if (*(uint32_u *)a2 != 0xdf1478df) {
        return;
    }
    v1 = (struct s_1422a5b30_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)a1 - 8;
        v3 = (struct s_1422a5b30_33 *)sub_1418e71d0(v1->f0xf8_64);
        if (((v2 != v3) & (v3 != NULL)) == 1) {
            sub_142a81f10(v3, v2);
            v3->f0x18_32 = a1->f0x10_32;
        }
    }
    sub_14066a450(v1); return;
}
