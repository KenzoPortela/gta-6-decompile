#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e07b40.h"
#include "unsorted/140001000.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1409c7070.h"
#include "unsorted/141c86af0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/145972620.h"

void class_1465cc220::vf12()
{
    struct s_145e07b40_32 *v1;
    uint32_t v2, v4;
    struct s_145e07b40_33 *v3;
    struct s_141c86af0_0 *v5;
    struct s_145e07b40_34 *v6;

    v1 = (struct s_145e07b40_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145e07b40_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_141c86af0_0 *)sub_144eb7510(((struct s_14019bd30_0 *)(v3->f0x668_64)), 267);
        if (v5 == NULL) {
            v4 = v2;
        } else {
            sub_141c86af0(v5);
            v4 = v1->f0x9c_32;
        }
    }
    v6 = (struct s_145e07b40_34 *)sub_144e63d10(v4);
    if (v6 != NULL) {
        v6->f0x237_8 = v6->f0x237_8 | 0x10;
    }
    return;
}
