#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd6860.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140005970.h"
#include "unsorted/1403731f0.h"
#include "unsorted/140555560.h"
#include "unsorted/140660a70.h"
#include "unsorted/1409dd790.h"
#include "unsorted/140c01bd0.h"
#include "unsorted/141897770.h"
#include "unsorted/145268610.h"
#include "unsorted/145902fc0.h"
#include "unsorted/145ed6bb0.h"

__regs_t sub_141cd6860(struct class_1463dbf88 *a1)
{
    uint128_t xmm0;
    uint64_t v1, v2, v3, v4, v7;
    uint8_t v5;
    int32_t v6;
    struct s_141cd6860_33 *v8;

    v1 = sub_145268610();
    if ((uint32_t)v1 > 3) {
        return __regs(  v1,   xmm0);
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_140660a70)(  &xmm0);
    if ((uint8_t)v2 == 0) {
        return __regs(  v2,   xmm0);
    }
    v3 = ((int32_t (*)(FD_ANYARGS))sub_140555560)(  &xmm0);
    if ((uint8_t)v3 == 0) {
        return __regs(  v3,   xmm0);
    }
    v1 = ((int32_t (*)(FD_ANYARGS))sub_145902fc0)((uint32_t)v1,   &xmm0);
    if ((uint32_t)v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    v4 = *(uint64_u *)&g_1499aa6b8;
    if (v4 == 0) {
        return __regs(  v1,   xmm0);
    }
    v1 = sub_140005970((v4 & 0xffffffffffffff00) | *(uint8_t *)(sub_1403744e0(v4) + 233));
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    v5 = a1->f0x760_8;
    if (v5 == 0) {
        v6 = a1->f0xa8_32;
        if (v6 == 0) {
            return __regs(  v5,   xmm0);
        }
        v7 = 0;
        v1 = v5;
        do {
            v8 = *(ptr_u *)((void *)a1 + v7 + 144);
            if (v8 == NULL) goto continue_b13;
            v1 = sub_145ed6bb0(v8->f0x5a_8, v8->f0x5c_8);
            if ((uint8_t)v1 != 0 && v8->f0x28_8 == 0) {
                v1 = ((uint64_t (*)(FD_ANYARGS))sub_14323e750)(v8,   &xmm0);
            }
        continue_b13:
            v7 = v7 + 8;
        } while ((uint64_t)((int64_t)v6 << 3) != v7);
    } else {
        if (v5 == 1) {
            return __tailcall(sub_14189b8a0(a1, 2));
        }
        v1 = v5;
    }
    return __regs(  v1,   xmm0);
}
