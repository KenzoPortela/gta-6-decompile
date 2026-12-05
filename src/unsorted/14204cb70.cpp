#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204cb70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005c700.h"
#include "unsorted/140117cd0.h"
#include "unsorted/140d6b460.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465eea80::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204cb70_32 *v1;
    struct s_140d6b8e0_0 *v2;
    struct s_14204cb70_33 *v3;

    v1 = (struct s_14204cb70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140d6b8e0_0 *)sub_144e23bb0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14204cb70_33 *)sub_140d6b8e0(v2);
            if (v3 != NULL) {
                if ((v3->f0x9_8 & 1) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
