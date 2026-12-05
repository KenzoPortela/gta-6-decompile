#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ffc670.h"
#include "unsorted/140001000.h"
#include "unsorted/140f975c0.h"
#include "unsorted/141430000.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145854d40.h"

void sub_142ffc670(struct s_142ffc670_0 *a1)
{
    uint32_t v1, v3;
    void *v2;

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_1450da490(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140f98130(v2);
        v3 = a1->f0x9c_32;
    }
    sub_141430060(v3, 2);
    sub_145854d40(a1->f0x9c_32, 2); return;
}
