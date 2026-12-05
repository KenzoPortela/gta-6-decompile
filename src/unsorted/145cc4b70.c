#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc4b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

int32_t class_1462a6280__vf86(uint64_t a1, struct s_145cc4b70_1 *a2)
{
    uint32_t v1;
    struct s_145cc4b70_32 *v2;
    struct s_145cc4b70_33 *v3;

    if (a2 == NULL) {
        v1 = 513;
    } else {
        v2 = (struct s_145cc4b70_32 *)sub_144da10f0(a2->f0x9c_32);
        if (v2 == NULL) {
            v1 = 513;
        } else {
            v3 = (struct s_145cc4b70_33 *)sub_144f3ea40(v2->f0x650_64, 1);
            if (v3 != NULL) {
                v1 = (v3->f0x501_8 & 1) == 0 ? 514 : ((v3->f0x510_32 & 0x100001) != 0 ? (uint32_t)514 : 1);
            } else {
                v1 = 513;
            }
        }
    }
    return v1;
}
