#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e9190.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/142c20060.h"
#include "unsorted/142c3f490.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"

int32_t class_146608c90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e9190_32 *v1;
    struct s_1420e9190_33 *v2;
    struct s_142c568e0_0 *v3;

    v1 = (struct s_1420e9190_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e9190_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_142c568e0_0 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x650_64)), 445);
            if (v3 != NULL) {
                return sub_142c568e0(v3, ((char *)((void *)v3)) + 944, 0);
            }
        }
    }
    return 0;
}
