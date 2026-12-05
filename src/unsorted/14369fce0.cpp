#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14369fce0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1404dd290.h"
#include "unsorted/140bfe220.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/1412e0f50.h"
#include "unsorted/14255ca20.h"
#include "unsorted/14369a320.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1452da2d0.h"

void class_1464e6a70::vf46(void *a2)
{
    uint32_t v1, v5, v7, v8;
    uint64_t v2;
    struct s_14369fce0_34 *v3;
    struct s_14369fce0_35 *v4;
    struct s_14369fce0_36 *v6;
    void *v9;
    struct s_14369fce0_37 *v10;
    struct s_14369fce0_39 *v11;
    struct s_140bff3c0_0 *v12;
    uint8_t local_30[16];

    this->f0x980_8 = 0;
    if (*(uint32_u *)(*(uint64_u *)&g_14a9b3e18 + 6884) == 5) {
        return;
    }
    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = ((uint64_t)(sub_144f3a1d0(v1)));
    v3 = (struct s_14369fce0_34 *)sub_1450e1520(v1);
    if (((v3 == NULL) | (v2 == 0)) != 0) {
        return;
    }
    v4 = (struct s_14369fce0_35 *)v3->f0x88_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x18_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_14369fce0_37 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
    if (v10 == NULL) {
        return;
    }
    if (sub_1450ab140(v10, 0xffffffff, 0) == 0) {
        return;
    }
    if ((uint8_t)sub_1450aa9b0(v10) != 0) {
        return;
    }
    if ((uint8_t)sub_1412e22d0(((void *)(v10->f0x348_64))) != 0) {
        return;
    }
    if ((int32_t)sub_1452da2d0(v10, 0xffffffff) >= 1) {
        return;
    }
    sub_14255cc50(((struct s_140007b80_0 *)(local_30)), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    if (*(uint64_u *)local_30 != 0 && *(uint64_u *)&local_30[8] != 0) {
        v11 = ((struct s_1400b1780_35 *)(*(ptr_u *)(((char *)(sub_1404dd470(*(uint32_u *)(*(uint64_u *)a2 + 156)))) + 16)));
        v12 = (struct s_140bff3c0_0 *)sub_140c59a70(v11->f0x60_32, ((void *)(v11->f0x68_64)), ((struct s_1401eb240_34 *)(local_30)));
        if (v12 != NULL) {
            if ((int32_t)sub_140bff3c0(v12) >= 1) {
                this->f0x980_8 = 1;
            }
        }
    }
    return;
}
