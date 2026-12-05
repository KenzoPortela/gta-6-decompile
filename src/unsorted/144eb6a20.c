#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eb6a20.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6bb0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb6f00.h"

int32_t sub_144eb6a20(struct s_144eb6c10_0 *a1, void *a2, struct s_144eb6a20_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4, v5, v7;
    uint32_t v3, v6, v10, v13;
    struct s_144eb6a20_32 *v8;
    uint16_t v9;
    bool v11;
    void *v12;
    uint32_t local_78;
    uint8_t local_74[20];
    uint32_t local_5c;
    uint128_t local_58;

    if ((uint8_t)sub_144eb5740(a3->f0x0_16, a3->f0x8_16) == 0) {
        return 0;
    }
    local_58 = *(uint128_t *)a2;
    sub_144eb6f00(a1, &local_58, &local_5c, 0, 34);
    v1 = local_5c;
    if (v1 == -1) {
        return 0;
    }
    v2 = sub_144eb6c10(a1);
    v3 = a3->f0x118_32;
    if ((int32_t)v2 <= v1) {
        return 0;
    }
    v4 = *(uint64_u *)&g_14a9e88c0;
    *(ptr_u *)&local_74[4] = a1;
    *(uint64_u *)&local_74[12] = v4;
    v5 = 0;
    do {
        v6 = *(uint32_u *)((void *)a1 + ((int64_t)v1 << 3) + (v5 << 3));
        local_78 = 0;
        *(uint32_u *)local_74 = v6;
        if ((uint8_t)sub_144eb6bb0(a3, local_74, (uint32_t)(uint16_t)((int16_t)v3 > 1 ? v3 : 1) - 1, &local_78) == 0) goto continue_144eb6ae0;
        v7 = (uint64_t)v6 & 0xffff;
        if (v7 == 0xffff || (uint32_t)v7 > 4799) goto continue_144eb6ae0;
        v8 = *(ptr_u *)(*(uint64_u *)&local_74[12] + (v7 << 3) + 3120);
        if (v8 == NULL) goto continue_144eb6ae0;
        v9 = v8->f0x8_16;
        v10 = v6 >> 16;
        v11 = v8->f0x48_16 != 0;
        if (v10 >= v9 || ((v9 != 0) | v11) == 0) goto continue_144eb6ae0;
        v12 = (void *)v8->f0x0_64;
        if (v12 != NULL && (*(uint8_t *)(v12 + (uint64_t)v10 * 52 + 12) & 0x10) == 0) {
            v13 = (uint32_t)sub_144eb5670(a3, *(uint64_u *)&local_74[4], local_78);
            return v13;
        }
    continue_144eb6ae0:
        v5 = v5 + 1;
    } while ((uint32_t)v2 - v1 != (uint32_t)v5);
    return 0;
}
