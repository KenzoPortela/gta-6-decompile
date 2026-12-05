#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e891d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14040b420.h"
#include "unsorted/144fe39f0.h"

void class_1466afaa0::vf138()
{
    struct s_145e891d0_32 *v1;
    struct s_145e891d0_33 *v2;

    v1 = (struct s_145e891d0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_145e891d0_33 *)sub_144fe39f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x60_8 = v2->f0x60_8 & 0xfd;
        }
    }
    return;
}
