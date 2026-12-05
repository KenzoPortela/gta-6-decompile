#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6ed60.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1419b9e50.h"
#include "unsorted/141a674b0.h"
#include "unsorted/14363f190.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

void class_14647e6d0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_145d6ed60_32 *v1;
    struct s_145d6ed60_33 *v2;
    struct s_1419b9e50_0 *v3;
    uint32_t v4;

    v1 = (struct s_145d6ed60_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145d6ed60_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1419b9e50_0 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return;
    }
    v4 = this->f0x10_32;
    if (v4 == 0) {
        sub_1419b9e50(v3, this->f0x14_32); return;
    }
    if (v4 == 1) {
        sub_141a67730(v3, this->f0x14_32); return;
    }
    return;
}
