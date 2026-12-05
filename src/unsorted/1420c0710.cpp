#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c0710.h"
#include "unsorted/140f0f7a0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"

void class_1465ced60::vf4()
{
    uint32_t v1;
    struct s_1420c0710_33 *v2;
    struct s_1420c0710_34 *v3;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (struct s_1420c0710_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1420c0710_34 *)v2->f0x1eb0_64;
    if (v3 != NULL) {
        if (v3->f0xe8_32 == 0) {
            v3->f0xe8_32 = 0x981f195b;
        }
        v3->f0x489_8 = 1;
    }
    return;
}
