#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc9fc0.h"
#include "unsorted/14006f490.h"
#include "unsorted/140093420.h"
#include "unsorted/140652890.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"

struct class_14633bb40 *class_14633bb40::vf0(uint64_t a2)
{
    uint64_t v1, v2;

    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17c90)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17c90)), this);
        }
    }
    return this;
}
