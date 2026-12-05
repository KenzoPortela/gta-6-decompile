#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0c9c0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1421c2fb0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145ea6390.h"

void sub_141d0c9c0(struct class_146186550 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1421c2fb0_0 *v1;

    v1 = (struct s_1421c2fb0_0 *)a1->f0x468_64;
    if (v1 == NULL) {
        v1 = (struct s_1421c2fb0_0 *)sub_144f97130(56);
        if (v1 != NULL) {
            sub_145ea6390(v1, a1);
        }
        a1->f0x468_64 = (uint64_t)v1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    sub_1421c2fb0(v1, a2, a3, a4); return;
}
