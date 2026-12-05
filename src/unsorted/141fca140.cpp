#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fca140.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140093420.h"
#include "unsorted/140ac9f60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/145054ec0.h"
#include "unsorted/14521d280.h"

struct class_14633bb00 *class_14633bb00::vf0(uint32_t a2)
{
    struct s_141fca140_32 *v1;
    uint32_t v2, v4;
    struct s_141fca140_33 *v3;

    sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)this)) + 48)));
    v1 = (struct s_141fca140_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        v1->f0x20_32 = v2 - 1;
        if (v2 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v1)));
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    v3 = (struct s_141fca140_33 *)this->f0x18_64;
    if (v3 != NULL) {
        v4 = v3->f0x30_32;
        v3->f0x30_32 = v4 - 1;
        if (v4 == 1) {
            sub_144e3f350(v3);
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17c10)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17c10)), this);
        }
    }
    return this;
}
