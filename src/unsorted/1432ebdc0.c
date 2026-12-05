#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ebdc0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14010a3c0.h"
#include "unsorted/14036b6d0.h"
#include "unsorted/144d9a260.h"

void sub_1432ebdc0(void *a1, struct s_1432ebdc0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v18, v21, v22;
    int32_t v8;
    uint64_t v17, v19, v23;
    void *v20;
    uint32_t local_44;

    if (*(uint64_u *)&g_148566280 == 0) {
        return;
    }
    v1 = *(uint32_u *)a1;
    if (v1 != 0) {
        v2 = v1;
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(a1 + 4);
        if (v4 != 0) {
            v2 = v4;
            v3 = 32;
        } else {
            v5 = *(uint32_u *)(a1 + 8);
            if (v5 != 0) {
                v2 = v5;
                v3 = 64;
            } else {
                v6 = *(uint32_u *)(a1 + 12);
                if (v6 != 0) {
                    v2 = v6;
                    v3 = 96;
                } else {
                    v7 = *(uint32_u *)(a1 + 16);
                    if (v7 == 0) {
                        return;
                    }
                    v2 = v7;
                    v3 = 128;
                }
            }
        }
    }
    v8 = v3 - clz32(-v2 & v2);
    if (v8 < -31) {
        return;
    }
    v9 = *(uint32_u *)(a1 + 16);
    if (v9 != 0) {
        v10 = v9;
        v11 = 159;
    } else {
        v12 = *(uint32_u *)(a1 + 12);
        if (v12 != 0) {
            v10 = v12;
            v11 = 127;
        } else {
            v13 = *(uint32_u *)(a1 + 8);
            if (v13 != 0) {
                v10 = v13;
                v11 = 95;
            } else {
                v14 = *(uint32_u *)(a1 + 4);
                if ((v14 | v1) == 0) {
                    return;
                }
                v10 = v14 == 0 ? v1 : v14;
                v11 = ((uint32_t)(v14 != 0) << 5) | 0x1f;
            }
        }
    }
    v15 = v8 + 31;
    v16 = v11 - clz32(v10);
    if (v15 > v16) {
        return;
    }
    v17 = v15;
    for (;;) {
        if (!((*(uint32_u *)(a1 + ((uint64_t)((uint32_t)v17 >> 5) << 2)) >> ((uint32_t)v17 & 0x1f)) & 1)) goto continue_b22;
        sub_14036b6d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148566280 + 16) + 24), &local_44, (uint32_t)v17);
        v18 = a2->f0x4_32;
        if (v18 != a2->f0x0_32) {
            v19 = v18;
            v20 = (void *)a2->f0x8_64;
        } else {
            v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
            v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
            v22 = a2->f0x4_32;
            if (v22 != 0) {
                memcpy(v20, a2->f0x8_64, (uint64_t)v22 << 2);
            }
            v23 = a2->f0x8_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            a2->f0x8_64 = (uint64_t)v20;
            a2->f0x0_32 = v21;
            v19 = a2->f0x4_32;
        }
        a2->f0x4_32 = v19 + 1;
        *(uint32_u *)(v20 + ((uint64_t)(uint32_t)v19 << 2)) = local_44;
    continue_b22:
        if ((int32_t)v17 < (int32_t)v16) {
            v17 = (uint32_t)(v17 + 1);
        } else {
            break;
        }
    }
    return;
}
