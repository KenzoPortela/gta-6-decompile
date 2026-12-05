#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e0c30.h"
#include "unsorted/140001000.h"
#include "unsorted/14003a110.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14052eac0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145440e00.h"

int32_t class_14661a530::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e0c30_32 *v1;
    struct s_1420e0c30_33 *v2;
    struct s_1420e0c30_34 *v3;

    v1 = (struct s_1420e0c30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e0c30_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1420e0c30_34 *)sub_145440e00(((struct class_1463c0040 *)(v2->f0x1e0_64)), ((void *)(v2->f0x3f0_64)));
        if (v3 != NULL) {
            return (uint32_t)((v3->f0x3c_8 & 0x40) >> 6);
        }
    }
    return 0;
}
