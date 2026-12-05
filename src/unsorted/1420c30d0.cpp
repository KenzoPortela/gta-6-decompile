#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c30d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1450efd40.h"

void class_1465c7fa0::vf6()
{
    struct s_1420c30d0_32 *v1;
    struct s_1420c30d0_33 *v2;

    v1 = (struct s_1420c30d0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_1420c30d0_33 *)sub_1450f21c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x12_8 = v2->f0x12_8 & 0xf9;
        }
    }
    return;
}
