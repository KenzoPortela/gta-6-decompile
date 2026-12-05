#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204c2a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141102960.h"
#include "unsorted/1411029d0.h"
#include "unsorted/141406f60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f98270.h"
#include "unsorted/144fdef30.h"

uint64_t class_1463fe130__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14204c2a0_32 *v1;
    struct s_14204c2a0_33 *v2;
    uint64_t v3, v5;
    uint8_t v4;

    v1 = (struct s_14204c2a0_32 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_14204c2a0_33 *)sub_144fdf400(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0xbd0_64;
        v4 = v2->f0xbe5_8;
        v5 = sub_144f98270(v3, v4);
        if (v5 == 0) {
            v5 = sub_1411029d0(v3, v4);
            if (v5 == 0) {
                return 0;
            }
        }
        return sub_141407210(v1, v5);
    }
    return 0;
}
