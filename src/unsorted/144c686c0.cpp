#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c686c0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403db0b0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407e1060.h"
#include "unsorted/143153db0.h"
#include "unsorted/1437e2570.h"
#include "unsorted/144c68340.h"
#include "unsorted/145227760.h"

void class_146712980::vf13()
{
    struct s_144c686c0_32 *v1;
    struct s_1437e2570_0 *v2;
    uint32_t v3, v5;
    uint64_t v4, v7;
    bool v6;

    if ((this->f0x88_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_144c686c0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1437e2570_0 *)sub_1406663a0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1403db0b0(((struct s_1400716e0_0 *)(&g_14ab43058)));
        sub_1437e2570(v2);
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab43058)));
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v3 = *(uint32_u *)&g_14ab43048;
    v4 = *(uint32_u *)&g_14ab4304c;
    for (;;) {
        if ((uint32_t)v4 == v3) {
            return;
        }
        v5 = *(uint32_u *)&g_14ab4304c;
        v6 = (uint32_t)v4 == v5;
        *(uint32_u *)&g_14ab4304c = v6 ? (uint32_t)(v4 + 1) : v5;
        v7 = v6 ? v4 : (uint64_t)v5;
        if ((uint32_t)v4 != v5) {
            v4 = v7;
        } else {
            break;
        }
    }
    *(ptr_u *)(*(uint64_u *)&g_14ab43050 + ((uint64_t)(uint32_t)v7 << 3)) = this;
    return;
}
