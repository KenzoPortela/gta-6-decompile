#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444530d0.h"
#include "unsorted/14048ec90.h"
#include "unsorted/14159fee0.h"
#include "unsorted/141a5ea90.h"
#include "unsorted/14390b4a0.h"
#include "unsorted/144da4020.h"
#include "unsorted/1452a5b60.h"

int32_t sub_1444530d0(struct s_1444530d0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v7;
    struct s_14048fef0_0 *v4;
    struct s_141a5ea90_0 *v6;
    uint64_t v8;
    uint8_t local_28[12];

    *(ptr_u *)local_28 = (void *)a1 + 0x20e18;
    *(uint32_u *)&local_28[8] = 0;
    v1 = a1->f0x20e1c_32;
    v2 = v1 - 1;
    v3 = ((uint32_t)*(uint8_t *)&g_14a95df10 - 1) | 8;
    if (v1 != 1) {
        v4 = (struct s_14048fef0_0 *)sub_1452a8440();
        if (v4 != NULL) {
            sub_14048fef0(v4, sub_14159fee0, v2 < v3 ? v2 : v3);
            sub_144da4020(v4, local_28);
            sub_14159fef0(local_28);
            sub_14048fec0(v4);
            v5 = a1->f0x20e1c_32;
            a1->f0x20e1c_32 = 0;
            return v5;
        }
    }
    v6 = (struct s_141a5ea90_0 *)a1->f0x20e20_64;
    v7 = a1->f0x20e1c_32;
    if (v7 == 0) {
        v5 = a1->f0x20e1c_32;
        a1->f0x20e1c_32 = 0;
        return v5;
    }
    v8 = (uint64_t)v7 * 112;
    for (;;) {
        sub_141a5ea90(v6);
        if (v8 == 112) {
            v5 = a1->f0x20e1c_32;
            a1->f0x20e1c_32 = 0;
            return v5;
        }
        v6 = (void *)v6 + 112;
        v8 = v8 - 112;
    }
}
