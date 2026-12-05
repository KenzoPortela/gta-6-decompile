#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f71aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140162d80.h"
#include "unsorted/140661a20.h"
#include "unsorted/1406c0f80.h"
#include "unsorted/141307d70.h"
#include "unsorted/141307e40.h"
#include "unsorted/144dd2550.h"
#include "unsorted/1453df200.h"

void class_1461dc670::vf33()
{
    struct s_141f71aa0_32 *v1;
    struct s_141307e40_0 *v2;

    this->f0x118_8 = 0;
    sub_141307e10(((struct s_1404ce510_0 *)(((char *)((void *)this)) + 104)));
    v1 = (struct s_141f71aa0_32 *)sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)));
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v2 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
        if (v2 != NULL) {
            sub_141307e40(v2, v1); return;
        }
    }
    return;
}
