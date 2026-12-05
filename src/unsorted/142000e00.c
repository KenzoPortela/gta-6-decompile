#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142000e00.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/144f62f30.h"
#include "unsorted/1450efd40.h"

void class_1463d21c0__vf14(uint64_t a1, void *a2)
{
    struct s_142000e00_32 *v1;
    struct s_142000e00_33 *v2;

    v1 = (struct s_142000e00_32 *)sub_144f62f30(a2);
    if (v1->f0x30_8 == 3) {
        v2 = (struct s_142000e00_33 *)sub_1450f21c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x15_8 = v2->f0x15_8 | 0x10;
        }
    }
    return;
}
