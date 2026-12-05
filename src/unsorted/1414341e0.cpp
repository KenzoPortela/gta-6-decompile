#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414341e0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1414342f0.h"
#include "unsorted/142014740.h"
#include "unsorted/142f0df40.h"
#include "unsorted/142f616f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/14501c6b0.h"

void sub_1414341e0(uint8_t a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1414341e0_32 *v1;

    if ((uint8_t)sub_14501cbf0(a3) == 0) {
        return;
    }
    v1 = ((struct s_14000cce0_41 *)(*(ptr_u *)&g_149df7ae0));
    if ((uint8_t)sub_1402f4220(v1->f0xc_32, ((void *)(v1->f0x10_64)), 0x7e15eef0) != 0) {
        if (a4 != 0) {
            ((struct class_14639a848 *)(v1))->sub_142f11860(0x7e15eef0); return;
        }
        if ((uint8_t)sub_144e23920(a3) != 0) {
            ((struct class_14639a848 *)(v1))->sub_142f11860(0x7e15eef0); return;
        }
        if (sub_1414342f0(a3) != 0) {
            return;
        }
        if ((uint8_t)sub_142014740(a3) != 0) {
            return;
        }
        if ((a1 & 1) != 0 || (a2 & 1) != 0) {
            return;
        }
        ((struct class_14639a848 *)(v1))->sub_142f11860(0x7e15eef0); return;
    }
    if ((uint8_t)sub_1414342a0(a3) != 0) {
        ((struct class_14639a848 *)(v1))->sub_142f61880(0x7e15eef0); return;
    }
    return;
}

int8_t sub_1414342a0(uint32_t a1)
{
    struct s_1414342a0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (struct s_1414342a0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1414342f0(a1);
        v4 = v1->f0x8f8_64;
        v2 = (v4 == v3) & ((v3 != 0) & (v4 != 0));
    }
    return v2;
}
