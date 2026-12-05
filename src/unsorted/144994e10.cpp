#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144994e10.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"

void class_1466a5dc0::vf14()
{
    uint32_t v1;
    struct s_144994e10_33 *v2;
    struct s_144994e10_34 *v3;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (struct s_144994e10_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = (struct s_144994e10_34 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            v3->f0x48d_8 = 1;
            v3->f0x43c_32 = 0x3f000000;
        }
    }
    return;
}
