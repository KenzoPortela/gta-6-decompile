#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142551500.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140093420.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1406c54f0.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/1411111c0.h"
#include "unsorted/141885dd0.h"
#include "unsorted/141d72320.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142513000.h"
#include "unsorted/1425158c0.h"
#include "unsorted/14253cb80.h"
#include "unsorted/142549d80.h"
#include "unsorted/1425517b0.h"
#include "unsorted/142c7a1a0.h"
#include "unsorted/142dc6710.h"
#include "unsorted/144990860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/145b58870.h"

void sub_142551500(uint32_t a1)
{
    struct s_142551500_32 *v1;
    uint64_t v2;

    sub_1425158c0(a1);
    if (a1 == 8) {
        sub_142551630();
        sub_14253cf80();
        sub_142551760();
        sub_145b58870(); return;
    }
    if (a1 != 1) {
        return;
    }
    sub_1425515b0();
    sub_142549d80();
    sub_142dc6710();
    sub_1425515f0();
    sub_142c7a1a0();
    sub_144990860();
    v1 = *(ptr_u *)&g_1476472d0;
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        if (v2 != 0) {
            v1->f0x8_64 = 0;
            v1->f0x10_64 = 0;
            v1->f0x18_64 = 0;
            sub_140093420(sub_144fc99c0(0, 5), v2);
        }
        sub_144d9c130(v1, 40);
    }
    *(uint64_u *)&g_1476472d0 = 0;
    return;
}

void sub_1425515b0(void)
{
    struct s_1421b9400_0 *v1;

    v1 = *(ptr_u *)&g_147647430;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        sub_144d9c130(v1, 56);
    }
    *(uint64_u *)&g_147647430 = 0;
    return;
}

void sub_1425515f0(void)
{
    struct s_142513f40_0 *v1;

    v1 = *(ptr_u *)&g_147647d90;
    if (v1 != NULL) {
        sub_142513f40(v1);
        sub_144d9c130(v1, 64);
    }
    *(uint64_u *)&g_147647d90 = 0;
    return;
}

void sub_142551630(void)
{
    uint64_t v1, v6, v9, v11, v13;
    struct s_140e0cdc0_0 *v2;
    struct s_142551630_32 *v3;
    uint32_t v4, v5, v7, v8, v10;
    bool v12;

    if (*(uint32_u *)&g_1476472bc != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(*(uint64_u *)&g_1476472c0 + (v1 << 3));
            if (v2 == NULL) goto continue_b7;
            sub_140e0cdc0(v2);
            v3 = *(ptr_u *)&g_14abbe940;
            v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v6 = v3->f0x20_64;
            v7 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v9 = v7 & 0x1ffff;
            v10 = v7 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0x1ffff) | v10;
                v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v9) + 0x100000000);
                v12 = v6 == v11;
                if (v6 != v11) {
                    v6 = v12 ? v6 : v11;
                } else {
                    break;
                }
            }
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        continue_b7:
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_1476472bc);
    }
    *(uint32_u *)&g_1476472bc = 0;
    v13 = *(uint64_u *)&g_1476472c0;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)&g_1476472c0 = 0;
    *(uint32_u *)&g_1476472b8 = 0;
    return;
}

void sub_142551760(void)
{
    sub_142551770(); return;
}

void sub_142551770(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1425517b0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141885dd0(local_20);
    return;
}
