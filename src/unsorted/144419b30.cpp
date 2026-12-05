#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144419b30.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140c89510.h"
#include "unsorted/1427c8d20.h"
#include "unsorted/144419ae0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14660a370::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144419b30_32 *v1;
    uint8_t v2, v5;
    struct s_144419b30_33 *v3, *v4;
    uint64_t v6;

    v1 = (struct s_144419b30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144419b30_33 *)sub_144e23c00(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v6 = sub_140c89640(v3->f0x48_32);
            v4 = (struct s_144419b30_33 *)sub_1427c8d20((uint32_t)v6);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}
