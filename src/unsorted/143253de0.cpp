#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143253de0.h"
#include "unsorted/140001000.h"
#include "unsorted/140037b90.h"
#include "unsorted/140046660.h"
#include "unsorted/140057650.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1400751c0.h"
#include "unsorted/140075230.h"
#include "unsorted/140075a10.h"
#include "unsorted/14008eee0.h"
#include "unsorted/14011ca90.h"
#include "unsorted/14011cb40.h"
#include "unsorted/14011f640.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1401a5220.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140229980.h"
#include "unsorted/140291a00.h"
#include "unsorted/1402ab5e0.h"
#include "unsorted/14034f7f0.h"
#include "unsorted/1403aa8b0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403e2320.h"
#include "unsorted/1404876a0.h"
#include "unsorted/1406a8720.h"
#include "unsorted/1406a8870.h"
#include "unsorted/1407a05e0.h"
#include "unsorted/1407a2820.h"
#include "unsorted/1407e8bf0.h"
#include "unsorted/14087d240.h"
#include "unsorted/14087d730.h"
#include "unsorted/1409f6e70.h"
#include "unsorted/140a6dfa0.h"
#include "unsorted/140aee420.h"
#include "unsorted/140af53e0.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/140b479d0.h"
#include "unsorted/140b622c0.h"
#include "unsorted/140bfaea0.h"
#include "unsorted/140bfb0b0.h"
#include "unsorted/140c99be0.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/140cba630.h"
#include "unsorted/140cce4b0.h"
#include "unsorted/140cde4f0.h"
#include "unsorted/140cde840.h"
#include "unsorted/140d02b40.h"
#include "unsorted/140e4b750.h"
#include "unsorted/140ecfff0.h"
#include "unsorted/140f2bd80.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/140f7c7b0.h"
#include "unsorted/140fbeab0.h"
#include "unsorted/141063fe0.h"
#include "unsorted/141078350.h"
#include "unsorted/14107cbb0.h"
#include "unsorted/1410e0c50.h"
#include "unsorted/141354aa0.h"
#include "unsorted/1413d46b0.h"
#include "unsorted/141518420.h"
#include "unsorted/1415dd550.h"
#include "unsorted/1416ef290.h"
#include "unsorted/141760d20.h"
#include "unsorted/141b78840.h"
#include "unsorted/141c80d30.h"
#include "unsorted/141c99740.h"
#include "unsorted/141dbc480.h"
#include "unsorted/141dc7750.h"
#include "unsorted/141e363c0.h"
#include "unsorted/14200a0d0.h"
#include "unsorted/14200a2e0.h"
#include "unsorted/14200ae00.h"
#include "unsorted/14200d790.h"
#include "unsorted/1421f8400.h"
#include "unsorted/14236d6e0.h"
#include "unsorted/142493550.h"
#include "unsorted/143250400.h"
#include "unsorted/143257fe0.h"
#include "unsorted/143258110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144faf600.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529c130.h"
#include "unsorted/145765f60.h"
#include "unsorted/1458f4f90.h"
#include "unsorted/145ad0110.h"
#include "unsorted/145b7a4c0.h"
#include "unsorted/145ed7960.h"
#include "unsorted/145ed79d0.h"

void sub_143253de0(void)
{
    int32_t v1, v5;
    uint64_t v2, v6;
    void *v3;
    int64_t v4;

    v1 = *(uint32_u *)&g_148018568;
    if (v1 < 1) {
        if (*(uint16_u *)&g_148018562 != 0) {
            v2 = *(uint64_u *)&g_148018558;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = *(ptr_u *)&g_148018558;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
        if (v6 != 0) {
            sub_144d9c130(v6);
            v5 = *(uint32_u *)&g_148018568;
            v3 = *(ptr_u *)&g_148018558;
        }
        v4 = v4 + 1;
    } while (v4 < v5);
    if (*(uint16_u *)&g_148018562 != 0) {
        v2 = *(uint64_u *)&g_148018558;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_143253e50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14801d594 = 0;
    v1 = *(uint64_u *)&g_14801d5a0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14801d5b0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14801d590 = 8;
    *(uint64_u *)&g_14801d5a0 = 0;
    return;
}

void sub_143253ea0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14801d834 = 0;
    v1 = *(uint64_u *)&g_14801d840;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14801d850)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14801d830 = 8;
    *(uint64_u *)&g_14801d840 = 0;
    return;
}

void sub_143253ef0(void)
{
    *(uint64_u *)&g_148405170 = 128;
    return;
}

void sub_143253f00(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_148405580;
    v2 = *(uint32_u *)&g_14840557c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_14840557c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 32;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148405578 = 0;
    *(uint64_u *)&g_148405580 = 0;
    return;
}

void sub_143253f60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484055bc = 0;
    v1 = *(uint64_u *)&g_1484055c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484055b8 = 0;
    *(uint64_u *)&g_1484055c0 = 0;
    return;
}

void sub_143253fa0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484055cc = 0;
    v1 = *(uint64_u *)&g_1484055d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484055c8 = 0;
    *(uint64_u *)&g_1484055d0 = 0;
    return;
}

void sub_143253fe0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14840562a != 0) {
        v1 = *(uint64_u *)&g_148405620;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143254000(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_148405630))->dtor(); return;
}

void sub_143254010(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_148405eb2 != 0) {
        v1 = *(uint64_u *)&g_148405ea8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143254030(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_148405eb8))->dtor(); return;
}

void sub_143254040(void)
{
    sub_144e3af50(&g_148406240); return;
}

void sub_143254050(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840634c = 0;
    v1 = *(uint64_u *)&g_148406350;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406348 = 0;
    *(uint64_u *)&g_148406350 = 0;
    return;
}

void sub_143254090(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840635c = 0;
    v1 = *(uint64_u *)&g_148406360;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406358 = 0;
    *(uint64_u *)&g_148406360 = 0;
    return;
}

void sub_1432540d0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_148406404 = 0;
    v1 = *(uint64_u *)&g_148406408;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406400 = 0;
    *(uint64_u *)&g_148406408 = 0;
    *(uint32_u *)&g_1484063f4 = 0;
    v2 = *(uint64_u *)&g_1484063f8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1484063f0 = 0;
    *(uint64_u *)&g_1484063f8 = 0;
    return;
}

void sub_143254140(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840643c = 0;
    v1 = *(uint64_u *)&g_148406440;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406438 = 0;
    *(uint64_u *)&g_148406440 = 0;
    return;
}

void sub_143254180(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840644c = 0;
    v1 = *(uint64_u *)&g_148406450;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406448 = 0;
    *(uint64_u *)&g_148406450 = 0;
    return;
}

void sub_1432541c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840645c = 0;
    v1 = *(uint64_u *)&g_148406460;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406458 = 0;
    *(uint64_u *)&g_148406460 = 0;
    return;
}

void sub_143254200(void)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(&g_148406468)));
    v1 = *(uint64_u *)&g_148406470;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148406470 = 0;
    return;
}

void sub_143254240(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148406484 = 0;
    v1 = *(uint64_u *)&g_148406488;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406480 = 0;
    *(uint64_u *)&g_148406488 = 0;
    return;
}

void sub_143254280(void)
{
    *(uint64_u *)&g_148406490 = 256;
    return;
}

void sub_143254290(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_14840a4e4 = 0;
    v1 = *(uint64_u *)&g_14840a4e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14840a4e0 = 0;
    *(uint64_u *)&g_14840a4e8 = 0;
    *(uint32_u *)&g_14840a4d4 = 0;
    v2 = *(uint64_u *)&g_14840a4d8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14840a4d0 = 0;
    *(uint64_u *)&g_14840a4d8 = 0;
    return;
}

void sub_143254300(void)
{
    uint32_t v1;
    struct s_143258110_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14840a4f4;
    if (v1 != 0) {
        v2 = (struct s_143258110_0 *)&g_14840a500;
        v3 = (uint64_t)v1 * 1120;
        do {
            sub_143258110(v2);
            v2 = ((struct s_143258110_0 *)(((char *)((void *)v2)) + 1120));
            v3 = v3 - 1120;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_14840a4f0 = 8;
    return;
}

void sub_143254350(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840c804 = 0;
    v1 = *(uint64_u *)&g_14840c808;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14840c800 = 0;
    *(uint64_u *)&g_14840c808 = 0;
    return;
}

void sub_143254390(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840c814 = 0;
    v1 = *(uint64_u *)&g_14840c818;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14840c810 = 0;
    *(uint64_u *)&g_14840c818 = 0;
    return;
}

void sub_1432543d0(void)
{
    uint64_t v1, v2;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_14840d840)));
    v1 = *(uint64_u *)&g_14840d848;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14840d848 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(&g_14840d830)));
    v2 = *(uint64_u *)&g_14840d838;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14840d838 = 0;
    return;
}

void sub_143254430(void)
{
    uint64_t v1, v2;

    sub_143257fe0(((struct s_140003fc0_0 *)(&g_14840d860)));
    v1 = *(uint64_u *)&g_14840d868;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14840d868 = 0;
    sub_143257fe0(((struct s_140003fc0_0 *)(&g_14840d850)));
    v2 = *(uint64_u *)&g_14840d858;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14840d858 = 0;
    return;
}

void sub_143254490(void)
{
    uint64_t v1, v2;

    sub_145ed79d0(((struct s_140003fc0_0 *)(&g_14840d880)));
    v1 = *(uint64_u *)&g_14840d888;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14840d888 = 0;
    sub_145ed79d0(((struct s_140003fc0_0 *)(&g_14840d870)));
    v2 = *(uint64_u *)&g_14840d878;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14840d878 = 0;
    return;
}

void sub_1432544f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840d894 = 0;
    v1 = *(uint64_u *)&g_14840d898;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14840d890 = 0;
    *(uint64_u *)&g_14840d898 = 0;
    return;
}

void sub_143254530(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14840d938)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14840d930))); return;
}

void sub_143254550(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14840d940))); return;
}

void sub_143254560(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840dc6c = 0;
    v1 = *(uint64_u *)&g_14840dc70;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14840dc68 = 0;
    *(uint64_u *)&g_14840dc70 = 0;
    return;
}

void sub_1432545a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840dcac = 0;
    v1 = *(uint64_u *)&g_14840dcb0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14840dca8 = 0;
    *(uint64_u *)&g_14840dcb0 = 0;
    return;
}

void sub_1432545e0(void)
{
    *(uint64_u *)&g_148416e30 = 128;
    *(uint64_u *)&g_148416d28 = 128;
    *(uint64_u *)&g_148416920 = 128;
    *(uint64_u *)&g_148410910 = 384;
    *(uint64_u *)&g_148410500 = 128;
    *(uint64_u *)&g_1484100f8 = 128;
    *(uint64_u *)&g_14840fef0 = 128;
    *(uint64_u *)&g_14840fce8 = 128;
    *(uint64_u *)&g_14840f8e0 = 128;
    *(uint64_u *)&g_14840f4d8 = 128;
    *(uint64_u *)&g_14840dcd0 = 128;
    return;
}

void sub_143254640(void)
{
    *(uint64_u *)&g_1484203a0 = 128;
    *(uint64_u *)&g_148420298 = 128;
    *(uint64_u *)&g_14841fe90 = 128;
    *(uint64_u *)&g_148419e80 = 384;
    *(uint64_u *)&g_148419a70 = 128;
    *(uint64_u *)&g_148419668 = 128;
    *(uint64_u *)&g_148419460 = 128;
    *(uint64_u *)&g_148419258 = 128;
    *(uint64_u *)&g_148418e50 = 128;
    *(uint64_u *)&g_148418a48 = 128;
    *(uint64_u *)&g_148417240 = 128;
    return;
}

void sub_1432546a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148420884 = 0;
    v1 = *(uint64_u *)&g_148420888;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148420880 = 0;
    *(uint64_u *)&g_148420888 = 0;
    return;
}

void sub_1432546e0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148420894 = 0;
    v1 = *(uint64_u *)&g_148420898;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148420890 = 0;
    *(uint64_u *)&g_148420898 = 0;
    return;
}

void sub_143254720(void)
{
    void *v1;
    uint32_t v2, v3, v4;

    v1 = *(ptr_u *)&g_1484208a8;
    v2 = *(uint32_u *)&g_1484208a4;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0xfffffff) != 0) {
                *(uint32_u *)v1 = 0xfffffff;
                v4 = *(uint32_u *)&g_1484208a4 - 1;
                *(uint32_u *)&g_1484208a4 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 8;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_1484208a8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1484208a0 = 0;
    *(uint64_u *)&g_1484208a8 = 0;
    return;
}

uint128_t sub_143254790(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1484208b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1484208b0 = 0;
    return 0;
}

void sub_1432547c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148420a44 = 0;
    v1 = *(uint64_u *)&g_148420a48;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148420a40 = 0;
    *(uint64_u *)&g_148420a48 = 0;
    return;
}

void sub_143254800(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148420a54 = 0;
    v1 = *(uint64_u *)&g_148420a58;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148420a50 = 0;
    *(uint64_u *)&g_148420a58 = 0;
    return;
}

void sub_143254840(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_148420a70;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_t *)&g_148420a70 = 0;
    v2 = *(uint64_u *)&g_148420a60;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_t *)&g_148420a60 = 0;
    return;
}

void sub_143254890(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_148420a90;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_t *)&g_148420a90 = 0;
    v2 = *(uint64_u *)&g_148420a80;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_t *)&g_148420a80 = 0;
    return;
}

void sub_1432548e0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_148420bb4 == 1) {
        v1 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(g_148420bd1 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_143254910(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_148420bfa == 1) {
        v1 = 0xffffffffffffffd7;
        do {
            *(uint8_t *)(g_148420c24 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_143254940(void)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = *(uint16_u *)&g_148420c32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148420c28;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (*(uint16_u *)(((char *)(v4)) + 42) == 0) goto continue_b5;
        v5 = *(uint64_u *)(((char *)(v4)) + 32);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b5:
        v3 = v3 + 48;
    } while ((uint64_t)((uint32_t)v1 << 4) * 3 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_1432549a0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_148420e2a != 0) {
        v1 = *(uint64_u *)&g_148420e20;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int32_t sub_1432549c0(void)
{
    uint32_t v1;

    *(uint32_u *)&g_14847fb44 = 0;
    *(uint32_u *)&g_14847fb40 = 64;
    *(uint32_u *)&g_148457b34 = 0;
    *(uint32_u *)&g_148457b30 = 320;
    *(uint32_u *)&g_148449264 = 0;
    *(uint32_u *)&g_148449260 = 64;
    v1 = *(uint32_u *)&g_148421254;
    *(uint32_u *)&g_148421254 = 0;
    *(uint32_u *)&g_148421250 = 320;
    return v1;
}

void sub_143254a20(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_148492dd0))->dtor(); return;
}

void sub_143254a30(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_14849ac40))->dtor(); return;
}

void sub_143254a40(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14849ad30)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14849ad28))); return;
}

void sub_143254a60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14849bc8c = 0;
    v1 = *(uint64_u *)&g_14849bc90;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14849bc88 = 0;
    *(uint64_u *)&g_14849bc90 = 0;
    return;
}

void sub_143254aa0(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_14849c0ca != 0) {
        v1 = *(uint64_u *)&g_14849c0c0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14849c0ba != 0) {
        v2 = *(uint64_u *)&g_14849c0b0;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_143254af0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (*(uint16_u *)&g_14849c19a != 0) {
        v1 = *(uint64_u *)&g_14849c190;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14849c18a != 0) {
        v2 = *(uint64_u *)&g_14849c180;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14849c17a != 0) {
        v3 = *(uint64_u *)&g_14849c170;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14849c16a != 0) {
        v4 = *(uint64_u *)&g_14849c160;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14849c15a != 0) {
        v5 = *(uint64_u *)&g_14849c150;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14849c14a != 0) {
        v6 = *(uint64_u *)&g_14849c140;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14849c13a != 0) {
        v7 = *(uint64_u *)&g_14849c130;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14849c12a != 0) {
        v8 = *(uint64_u *)&g_14849c120;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_14849c11a != 0) {
        v9 = *(uint64_u *)&g_14849c110;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (*(uint16_u *)&g_14849c10a != 0) {
        v10 = *(uint64_u *)&g_14849c100;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&g_14849c0fa != 0) {
        v11 = *(uint64_u *)&g_14849c0f0;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (*(uint16_u *)&g_14849c0ea != 0) {
        v12 = *(uint64_u *)&g_14849c0e0;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_143254c50(void)
{
    uint64_t v1, v2;

    v1 = 960;
    do {
        if (*(uint16_u *)(g_14849c19a + v1) == 0) goto continue_b4;
        v2 = *(uint64_u *)(g_14849c190 + v1);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    continue_b4:
        v1 = v1 - 16;
    } while (v1 != 0);
    return;
}

void sub_143254c90(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (*(uint16_u *)&g_14849c61a != 0) {
        v1 = *(uint64_u *)&g_14849c610;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14849c60a != 0) {
        v2 = *(uint64_u *)&g_14849c600;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14849c5fa != 0) {
        v3 = *(uint64_u *)&g_14849c5f0;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14849c5ea != 0) {
        v4 = *(uint64_u *)&g_14849c5e0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14849c5da != 0) {
        v5 = *(uint64_u *)&g_14849c5d0;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14849c5ca != 0) {
        v6 = *(uint64_u *)&g_14849c5c0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14849c5ba != 0) {
        v7 = *(uint64_u *)&g_14849c5b0;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14849c5aa != 0) {
        v8 = *(uint64_u *)&g_14849c5a0;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_14849c59a != 0) {
        v9 = *(uint64_u *)&g_14849c590;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (*(uint16_u *)&g_14849c58a != 0) {
        v10 = *(uint64_u *)&g_14849c580;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&g_14849c57a != 0) {
        v11 = *(uint64_u *)&g_14849c570;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (*(uint16_u *)&g_14849c56a != 0) {
        v12 = *(uint64_u *)&g_14849c560;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_143254df0(void)
{
    uint64_t v1, v2;

    v1 = 960;
    do {
        if (*(uint16_u *)(g_14849c61a + v1) == 0) goto continue_b4;
        v2 = *(uint64_u *)(g_14849c610 + v1);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    continue_b4:
        v1 = v1 - 16;
    } while (v1 != 0);
    return;
}

void sub_143254e30(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (*(uint16_u *)&g_14849ca9a != 0) {
        v1 = *(uint64_u *)&g_14849ca90;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14849ca8a != 0) {
        v2 = *(uint64_u *)&g_14849ca80;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14849ca7a != 0) {
        v3 = *(uint64_u *)&g_14849ca70;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14849ca6a != 0) {
        v4 = *(uint64_u *)&g_14849ca60;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14849ca5a != 0) {
        v5 = *(uint64_u *)&g_14849ca50;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14849ca4a != 0) {
        v6 = *(uint64_u *)&g_14849ca40;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14849ca3a != 0) {
        v7 = *(uint64_u *)&g_14849ca30;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14849ca2a != 0) {
        v8 = *(uint64_u *)&g_14849ca20;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_14849ca1a != 0) {
        v9 = *(uint64_u *)&g_14849ca10;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (*(uint16_u *)&g_14849ca0a != 0) {
        v10 = *(uint64_u *)&g_14849ca00;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&g_14849c9fa != 0) {
        v11 = *(uint64_u *)&g_14849c9f0;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (*(uint16_u *)&g_14849c9ea != 0) {
        v12 = *(uint64_u *)&g_14849c9e0;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_143254f90(void)
{
    uint64_t v1, v2;

    v1 = 960;
    do {
        if (*(uint16_u *)(g_14849ca9a + v1) == 0) goto continue_b4;
        v2 = *(uint64_u *)(g_14849ca90 + v1);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    continue_b4:
        v1 = v1 - 16;
    } while (v1 != 0);
    return;
}

void sub_143254fd0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (*(uint16_u *)&g_14849fc4a != 0) {
        v1 = *(uint64_u *)&g_14849fc40;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14849fc3a != 0) {
        v2 = *(uint64_u *)&g_14849fc30;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14849fc2a != 0) {
        v3 = *(uint64_u *)&g_14849fc20;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14849fc1a != 0) {
        v4 = *(uint64_u *)&g_14849fc10;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14849fc0a != 0) {
        v5 = *(uint64_u *)&g_14849fc00;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14849fbfa != 0) {
        v6 = *(uint64_u *)&g_14849fbf0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14849fbea != 0) {
        v7 = *(uint64_u *)&g_14849fbe0;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14849fbda != 0) {
        v8 = *(uint64_u *)&g_14849fbd0;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_14849fbca != 0) {
        v9 = *(uint64_u *)&g_14849fbc0;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (*(uint16_u *)&g_14849fbba != 0) {
        v10 = *(uint64_u *)&g_14849fbb0;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&g_14849fbaa != 0) {
        v11 = *(uint64_u *)&g_14849fba0;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (*(uint16_u *)&g_14849fb9a != 0) {
        v12 = *(uint64_u *)&g_14849fb90;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_143255130(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (*(uint16_u *)&g_14849fd0a != 0) {
        v1 = *(uint64_u *)&g_14849fd00;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14849fcfa != 0) {
        v2 = *(uint64_u *)&g_14849fcf0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14849fcea != 0) {
        v3 = *(uint64_u *)&g_14849fce0;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14849fcda != 0) {
        v4 = *(uint64_u *)&g_14849fcd0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14849fcca != 0) {
        v5 = *(uint64_u *)&g_14849fcc0;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14849fcba != 0) {
        v6 = *(uint64_u *)&g_14849fcb0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14849fcaa != 0) {
        v7 = *(uint64_u *)&g_14849fca0;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14849fc9a != 0) {
        v8 = *(uint64_u *)&g_14849fc90;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_14849fc8a != 0) {
        v9 = *(uint64_u *)&g_14849fc80;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (*(uint16_u *)&g_14849fc7a != 0) {
        v10 = *(uint64_u *)&g_14849fc70;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&g_14849fc6a != 0) {
        v11 = *(uint64_u *)&g_14849fc60;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (*(uint16_u *)&g_14849fc5a != 0) {
        v12 = *(uint64_u *)&g_14849fc50;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_143255290(void)
{
    uint16_t v1, v6, v11, v16, v21, v26, v31, v36, v41, v46, v51, v56;
    void *v2, *v4, *v7, *v9, *v12, *v14, *v17, *v19, *v22, *v24, *v27, *v29, *v32, *v34, *v37, *v39, *v42,
        *v44, *v47, *v49, *v52, *v54, *v57, *v59;
    uint64_t v3, v5, v8, v10, v13, v15, v18, v20, v23, v25, v28, v30, v33, v35, v38, v40, v43, v45, v48,
        v50, v53, v55, v58, v60;

    v1 = *(uint16_u *)&g_14849fdca;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14849fdc0;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 10) == 0) goto continue_b5;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v6 = *(uint16_u *)&g_14849fdba;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14849fdb0;
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (*(uint16_u *)(((char *)(v9)) + 10) == 0) goto continue_b13;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b13:
            v8 = v8 + 16;
        } while ((uint32_t)v6 << 4 != v8);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    v11 = *(uint16_u *)&g_14849fdaa;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_14849fda0;
        v13 = 0;
        do {
            v14 = ((char *)(v12)) + v13;
            if (*(uint16_u *)(((char *)(v14)) + 10) == 0) goto continue_b21;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        continue_b21:
            v13 = v13 + 16;
        } while ((uint32_t)v11 << 4 != v13);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    v16 = *(uint16_u *)&g_14849fd9a;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_14849fd90;
        v18 = 0;
        do {
            v19 = ((char *)(v17)) + v18;
            if (*(uint16_u *)(((char *)(v19)) + 10) == 0) goto continue_b29;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
        continue_b29:
            v18 = v18 + 16;
        } while ((uint32_t)v16 << 4 != v18);
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
    }
    v21 = *(uint16_u *)&g_14849fd8a;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_14849fd80;
        v23 = 0;
        do {
            v24 = ((char *)(v22)) + v23;
            if (*(uint16_u *)(((char *)(v24)) + 10) == 0) goto continue_b37;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
        continue_b37:
            v23 = v23 + 16;
        } while ((uint32_t)v21 << 4 != v23);
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
    }
    v26 = *(uint16_u *)&g_14849fd7a;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_14849fd70;
        v28 = 0;
        do {
            v29 = ((char *)(v27)) + v28;
            if (*(uint16_u *)(((char *)(v29)) + 10) == 0) goto continue_b45;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
        continue_b45:
            v28 = v28 + 16;
        } while ((uint32_t)v26 << 4 != v28);
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
        }
    }
    v31 = *(uint16_u *)&g_14849fd6a;
    if (v31 != 0) {
        v32 = *(ptr_u *)&g_14849fd60;
        v33 = 0;
        do {
            v34 = ((char *)(v32)) + v33;
            if (*(uint16_u *)(((char *)(v34)) + 10) == 0) goto continue_b53;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
        continue_b53:
            v33 = v33 + 16;
        } while ((uint32_t)v31 << 4 != v33);
        if (v32 != NULL) {
            sub_144d9c130(((uint64_t)(v32)));
        }
    }
    v36 = *(uint16_u *)&g_14849fd5a;
    if (v36 != 0) {
        v37 = *(ptr_u *)&g_14849fd50;
        v38 = 0;
        do {
            v39 = ((char *)(v37)) + v38;
            if (*(uint16_u *)(((char *)(v39)) + 10) == 0) goto continue_b61;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
        continue_b61:
            v38 = v38 + 16;
        } while ((uint32_t)v36 << 4 != v38);
        if (v37 != NULL) {
            sub_144d9c130(((uint64_t)(v37)));
        }
    }
    v41 = *(uint16_u *)&g_14849fd4a;
    if (v41 != 0) {
        v42 = *(ptr_u *)&g_14849fd40;
        v43 = 0;
        do {
            v44 = ((char *)(v42)) + v43;
            if (*(uint16_u *)(((char *)(v44)) + 10) == 0) goto continue_b69;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
        continue_b69:
            v43 = v43 + 16;
        } while ((uint32_t)v41 << 4 != v43);
        if (v42 != NULL) {
            sub_144d9c130(((uint64_t)(v42)));
        }
    }
    v46 = *(uint16_u *)&g_14849fd3a;
    if (v46 != 0) {
        v47 = *(ptr_u *)&g_14849fd30;
        v48 = 0;
        do {
            v49 = ((char *)(v47)) + v48;
            if (*(uint16_u *)(((char *)(v49)) + 10) == 0) goto continue_b77;
            v50 = *(uint64_u *)v49;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
        continue_b77:
            v48 = v48 + 16;
        } while ((uint32_t)v46 << 4 != v48);
        if (v47 != NULL) {
            sub_144d9c130(((uint64_t)(v47)));
        }
    }
    v51 = *(uint16_u *)&g_14849fd2a;
    if (v51 != 0) {
        v52 = *(ptr_u *)&g_14849fd20;
        v53 = 0;
        do {
            v54 = ((char *)(v52)) + v53;
            if (*(uint16_u *)(((char *)(v54)) + 10) == 0) goto continue_b85;
            v55 = *(uint64_u *)v54;
            if (v55 != 0) {
                sub_144d9c130(v55);
            }
        continue_b85:
            v53 = v53 + 16;
        } while ((uint32_t)v51 << 4 != v53);
        if (v52 != NULL) {
            sub_144d9c130(((uint64_t)(v52)));
        }
    }
    v56 = *(uint16_u *)&g_14849fd1a;
    if (v56 == 0) {
        return;
    }
    v57 = *(ptr_u *)&g_14849fd10;
    v58 = 0;
    do {
        v59 = ((char *)(v57)) + v58;
        if (*(uint16_u *)(((char *)(v59)) + 10) == 0) goto continue_b93;
        v60 = *(uint64_u *)v59;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    continue_b93:
        v58 = v58 + 16;
    } while ((uint32_t)v56 << 4 != v58);
    if (v57 != NULL) {
        sub_144d9c130(((uint64_t)(v57))); return;
    }
    return;
}

float sub_1432555e0(float a1)
{
    return tanf(a1 * 0.017453292f);
}

void sub_1432555f0(void)
{
    uint64_t v1, v4, v6, v7, v8;
    void *v2, *v5;
    uint32_t v3;

    *(ptr_u *)&g_1484a3478 = (void *)&g_1463deea0;
    *(uint32_u *)&g_1484a3494 = 0;
    v1 = *(uint64_u *)&g_1484a3498;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484a3490 = 0;
    *(uint64_u *)&g_1484a3498 = 0;
    v2 = *(ptr_u *)&g_1484a3488;
    v3 = *(uint32_u *)&g_1484a3484;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = *(uint64_u *)(((char *)(v5)) + 432);
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v2 + 351 + v4) & 0xfffffffffffffff0);
            }
            v7 = *(uint64_u *)(((char *)(v5)) + 328);
            if (v7 != 0) {
                ((fn_t)v7)(((uint64_t)v2 + 247 + v4) & 0xfffffffffffffff0);
            }
            v8 = *(uint64_u *)(((char *)(v5)) + 224);
            if (v8 != 0) {
                ((fn_t)v8)(((uint64_t)v2 + 143 + v4) & 0xfffffffffffffff0);
            }
            v4 = v4 + 440;
        } while ((uint64_t)v3 * 440 != v4);
        v2 = *(ptr_u *)&g_1484a3488;
    }
    *(uint32_u *)&g_1484a3484 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_1484a3480 = 0;
    *(uint64_u *)&g_1484a3488 = 0;
    return;
}

void sub_143255700(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    *(uint32_u *)&g_1484a3594 = 0;
    v1 = *(uint64_u *)&g_1484a3598;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484a3590 = 0;
    *(uint64_u *)&g_1484a3598 = 0;
    *(uint32_u *)&g_1484a3584 = 0;
    v2 = *(uint64_u *)&g_1484a3588;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1484a3580 = 0;
    *(uint64_u *)&g_1484a3588 = 0;
    *(uint32_u *)&g_1484a3574 = 0;
    v3 = *(uint64_u *)&g_1484a3578;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1484a3570 = 0;
    *(uint64_u *)&g_1484a3578 = 0;
    *(uint32_u *)&g_1484a3564 = 0;
    v4 = *(uint64_u *)&g_1484a3568;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1484a3560 = 0;
    *(uint64_u *)&g_1484a3568 = 0;
    *(uint32_u *)&g_1484a3554 = 0;
    v5 = *(uint64_u *)&g_1484a3558;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_1484a3550 = 0;
    *(uint64_u *)&g_1484a3558 = 0;
    *(uint32_u *)&g_1484a3544 = 0;
    v6 = *(uint64_u *)&g_1484a3548;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_1484a3540 = 0;
    *(uint64_u *)&g_1484a3548 = 0;
    *(uint32_u *)&g_1484a3534 = 0;
    v7 = *(uint64_u *)&g_1484a3538;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_1484a3530 = 0;
    *(uint64_u *)&g_1484a3538 = 0;
    *(uint32_u *)&g_1484a3524 = 0;
    v8 = *(uint64_u *)&g_1484a3528;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_1484a3520 = 0;
    *(uint64_u *)&g_1484a3528 = 0;
    *(uint32_u *)&g_1484a3514 = 0;
    v9 = *(uint64_u *)&g_1484a3518;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_1484a3510 = 0;
    *(uint64_u *)&g_1484a3518 = 0;
    *(uint32_u *)&g_1484a3504 = 0;
    v10 = *(uint64_u *)&g_1484a3508;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&g_1484a3500 = 0;
    *(uint64_u *)&g_1484a3508 = 0;
    *(uint32_u *)&g_1484a34f4 = 0;
    v11 = *(uint64_u *)&g_1484a34f8;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&g_1484a34f0 = 0;
    *(uint64_u *)&g_1484a34f8 = 0;
    *(uint32_u *)&g_1484a34e4 = 0;
    v12 = *(uint64_u *)&g_1484a34e8;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&g_1484a34e0 = 0;
    *(uint64_u *)&g_1484a34e8 = 0;
    return;
}

int32_t sub_143255900(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_143255900_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1484a5a10;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_143255900_32 *)(*(ptr_u *)(*(uint64_u *)&g_1484a5a08 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_143255900_32 *)v4->f0x8_64;
                    sub_144d9c130(((uint64_t)(v4)));
                    v4 = v5;
                } while (v4 != NULL);
                v3 = *(uint32_u *)&g_1484a5a10;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = *(uint64_u *)&g_1484a5a08;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1484a5a08 = 0;
    *(uint32_u *)&g_1484a5a18 = 0;
    *(uint32_u *)&g_1484a5a10 = 0;
    return 0;
}

void sub_143255990(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    struct s_1450cb0e0_0 *v5;

    v1 = (void *)&g_1484acfa0;
    do {
        v2 = *(uint32_u *)(((char *)(v1)) - 388);
        if (v2 == 0) goto continue_b6;
        v3 = ((char *)(v1)) - 384;
        v4 = (uint64_t)v2 << 3;
        do {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    continue_b6:
        *(uint64_u *)(((char *)(v1)) - 392) = 25;
        v1 = ((char *)(v1)) - 752;
    } while ((uint64_t)v1 != 0x1484a5a20);
    return;
}

void sub_143255a00(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    struct s_1450cb0e0_0 *v5;

    v1 = (void *)&g_1484c1d00;
    do {
        v2 = *(uint32_u *)(((char *)(v1)) - 388);
        if (v2 == 0) goto continue_b6;
        v3 = ((char *)(v1)) - 384;
        v4 = (uint64_t)v2 << 3;
        do {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    continue_b6:
        *(uint64_u *)(((char *)(v1)) - 392) = 25;
        v1 = ((char *)(v1)) - 752;
    } while ((uint64_t)v1 != 0x1484be240);
    return;
}

void sub_143255a70(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    struct s_1450cb0e0_0 *v5;

    v1 = (void *)&g_1484c57c0;
    do {
        v2 = *(uint32_u *)(((char *)(v1)) - 388);
        if (v2 == 0) goto continue_b6;
        v3 = ((char *)(v1)) - 384;
        v4 = (uint64_t)v2 << 3;
        do {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    continue_b6:
        *(uint64_u *)(((char *)(v1)) - 392) = 25;
        v1 = ((char *)(v1)) - 752;
    } while ((uint64_t)v1 != 0x1484c1d00);
    return;
}

void sub_143255ae0(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_1484ce090)));
    v1 = *(uint64_u *)&g_1484ce098;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1484ce098 = 0;
    return;
}

void sub_143255b20(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_1484ce0d4 = 0;
    v1 = *(uint64_u *)&g_1484ce0d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce0d0 = 0;
    *(uint64_u *)&g_1484ce0d8 = 0;
    *(uint32_u *)&g_1484ce0c4 = 0;
    v2 = *(uint64_u *)&g_1484ce0c8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1484ce0c0 = 0;
    *(uint64_u *)&g_1484ce0c8 = 0;
    return;
}

void sub_143255b90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484ce0e4 = 0;
    v1 = *(uint64_u *)&g_1484ce0e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce0e0 = 0;
    *(uint64_u *)&g_1484ce0e8 = 0;
    return;
}

void sub_143255bd0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484ce0f4 = 0;
    v1 = *(uint64_u *)&g_1484ce0f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce0f0 = 0;
    *(uint64_u *)&g_1484ce0f8 = 0;
    return;
}

void sub_143255c10(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484ce104 = 0;
    v1 = *(uint64_u *)&g_1484ce108;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce100 = 0;
    *(uint64_u *)&g_1484ce108 = 0;
    return;
}

void sub_143255c50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484ce114 = 0;
    v1 = *(uint64_u *)&g_1484ce118;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce110 = 0;
    *(uint64_u *)&g_1484ce118 = 0;
    return;
}

uint128_t sub_143255c90(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1484ce120;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1484ce120 = 0;
    return 0;
}

uint128_t sub_143255cc0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1484ce130;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1484ce130 = 0;
    return 0;
}

void sub_143255cf0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_1484ce154 = 0;
    v1 = *(uint64_u *)&g_1484ce158;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce150 = 0;
    *(uint64_u *)&g_1484ce158 = 0;
    *(uint32_u *)&g_1484ce144 = 0;
    v2 = *(uint64_u *)&g_1484ce148;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1484ce140 = 0;
    *(uint64_u *)&g_1484ce148 = 0;
    return;
}

uint128_t sub_143255d60(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1484ce820;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1484ce820 = 0;
    return 0;
}

void sub_143255d90(void)
{
    sub_143257ce0(__noarg); return;
}

void sub_143255da0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484ce844 = 0;
    v1 = *(uint64_u *)&g_1484ce848;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce840 = 0;
    *(uint64_u *)&g_1484ce848 = 0;
    return;
}

void sub_143255de0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484ce854 = 0;
    v1 = *(uint64_u *)&g_1484ce858;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce850 = 0;
    *(uint64_u *)&g_1484ce858 = 0;
    return;
}

void sub_143255e20(void)
{
    *(uint64_u *)&g_1484d4c30 = 384;
    *(uint64_u *)&g_1484d4628 = 384;
    *(uint64_u *)&g_1484d4020 = 384;
    *(uint64_u *)&g_1484d3418 = 384;
    *(uint64_u *)&g_1484d2810 = 384;
    *(uint64_u *)&g_1484d2208 = 384;
    *(uint64_u *)&g_1484d2080 = 384;
    *(uint64_u *)&g_1484cf070 = 384;
    *(uint64_u *)&g_1484cea60 = 384;
    return;
}

void sub_143255e70(void)
{
    sub_143257c00(); return;
}

void sub_143255e80(void)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t v6, v8, v9;
    void *v7;

    sub_1403c9020(((struct s_140008d40_0 *)(&g_14999e4f0)));
    sub_144e3af50(&g_14999e4ec);
    sub_144e3af50(&g_14999e4e8);
    sub_140cb9ac0(((struct s_140005570_0 *)(&g_14999e4d8)));
    v1 = *(uint64_u *)&g_14999e4e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14999e4e0 = 0;
    *(uint32_u *)&g_14999e4a4 = 0;
    v2 = *(uint64_u *)&g_14999e4a8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14999e4a0 = 0;
    *(uint64_u *)&g_14999e4a8 = 0;
    *(uint32_u *)&g_14999e494 = 0;
    v3 = *(uint64_u *)&g_14999e498;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14999e490 = 0;
    *(uint64_u *)&g_14999e498 = 0;
    *(uint32_u *)&g_14999e484 = 0;
    v4 = *(uint64_u *)&g_14999e488;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_14999e480 = 0;
    *(uint64_u *)&g_14999e488 = 0;
    *(uint32_u *)&g_14999e474 = 0;
    v5 = *(uint64_u *)&g_14999e478;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14999e470 = 0;
    *(uint64_u *)&g_14999e478 = 0;
    v6 = *(uint32_u *)&g_14999b46c;
    if (v6 == 0) {
        *(uint32_u *)&g_14999b468 = 512;
        return;
    }
    v7 = (void *)&g_14999b470;
    v8 = v6;
    do {
        if (*(uint32_u *)v7 != 0) {
            *(uint32_u *)v7 = 0;
            v9 = *(uint32_u *)&g_14999b46c - 1;
            *(uint32_u *)&g_14999b46c = v9;
            v8 = v9;
        }
        v7 = ((char *)(v7)) + 24;
    } while (v8 != 0);
    *(uint32_u *)&g_14999b468 = 512;
    return;
}

void sub_143255fc0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14842085c = 0;
    v1 = *(uint64_u *)&g_148420860;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148420858 = 0;
    *(uint64_u *)&g_148420860 = 0;
    return;
}

void sub_143256000(void)
{
    *(ptr_u *)&g_1484db7d8 = (void *)&g_1461d17f0;
    sub_1458f4f90(((struct class_14618dfd0 *)(&g_1484db7d8))); return;
}

void sub_143256020(void)
{
    void *v1, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50,
        *v71, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88,
        *v89, *v90, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105,
        *v106, *v107, *v108;
    uint32_t v2, v53, v72, v91, v110, v128, v146;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v52, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v73, v92, v109,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163;

    v1 = *(ptr_u *)&g_1487ba1c0;
    v2 = *(uint32_u *)&g_1487ba1b8;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 40)));
                v5 = ((char *)(v4)) + 48;
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                *(uint64_u *)v5 = 0;
            }
            v7 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 88)));
                v8 = ((char *)(v4)) + 96;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint64_u *)v8 = 0;
            }
            v10 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 136)));
                v11 = ((char *)(v4)) + 144;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint64_u *)v11 = 0;
            }
            v13 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 184)));
                v14 = ((char *)(v4)) + 192;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint64_u *)v14 = 0;
            }
            v16 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 232)));
                v17 = ((char *)(v4)) + 240;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint64_u *)v17 = 0;
            }
            v19 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 280)));
                v20 = ((char *)(v4)) + 288;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint64_u *)v20 = 0;
            }
            v22 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 328)));
                v23 = ((char *)(v4)) + 336;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint64_u *)v23 = 0;
            }
            v25 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 376)));
                v26 = ((char *)(v4)) + 384;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint64_u *)v26 = 0;
            }
            v28 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 424)));
                v29 = ((char *)(v4)) + 432;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint64_u *)v29 = 0;
            }
            v31 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 472)));
                v32 = ((char *)(v4)) + 480;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint64_u *)v32 = 0;
            }
            v34 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 520)));
                v35 = ((char *)(v4)) + 528;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint64_u *)v35 = 0;
            }
            v37 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 568)));
                v38 = ((char *)(v4)) + 576;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint64_u *)v38 = 0;
            }
            v40 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 616)));
                v41 = ((char *)(v4)) + 624;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint64_u *)v41 = 0;
            }
            v43 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 664)));
                v44 = ((char *)(v4)) + 672;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint64_u *)v44 = 0;
            }
            v46 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 712)));
                v47 = ((char *)(v4)) + 720;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint64_u *)v47 = 0;
            }
            v49 = ((char *)(v4)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b66;
            *(uint8_t *)v49 = 128;
            sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v4)) + 760)));
            v50 = ((char *)(v4)) + 768;
            v51 = *(uint64_u *)v50;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint64_u *)v50 = 0;
        continue_b66:
            v3 = v3 + 784;
        } while ((uint64_t)v2 * 784 != v3);
        v1 = *(ptr_u *)&g_1487ba1c0;
    }
    *(uint32_u *)&g_1487ba1bc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1487ba1b8 = 0;
    *(uint64_u *)&g_1487ba1c0 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(&g_1487ba1a8)));
    v52 = *(uint64_u *)&g_1487ba1b0;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    *(uint64_u *)&g_1487ba1b0 = 0;
    v53 = *(uint32_u *)&g_1487b6640;
    if (v53 != 0) {
        v54 = 0;
        do {
            v55 = v54 + (uint64_t)g_1487b6650;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v54 + (uint64_t)g_1487b6651;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v54 + (uint64_t)g_1487b6652;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v54 + (uint64_t)g_1487b6653;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v54 + (uint64_t)g_1487b6654;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v54 + (uint64_t)g_1487b6655;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v54 + (uint64_t)g_1487b6656;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v54 + (uint64_t)g_1487b6657;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v54 + (uint64_t)g_1487b6658;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v54 + (uint64_t)g_1487b6659;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v54 + (uint64_t)g_1487b665a;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v54 + (uint64_t)g_1487b665b;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v54 + (uint64_t)g_1487b665c;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v54 + (uint64_t)g_1487b665d;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v54 + (uint64_t)g_1487b665e;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v54 + (uint64_t)g_1487b665f;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v54 = v54 + 6672;
        } while ((uint64_t)v53 * 6672 != v54);
    }
    *(uint64_u *)&g_1487b6640 = 2;
    *(uint64_u *)&g_1487b5be0 = 64;
    *(uint64_u *)&g_1487b53d8 = 64;
    *(uint64_u *)&g_1487b43d0 = 512;
    *(uint64_u *)&g_1487b33c8 = 512;
    v71 = *(ptr_u *)&g_1487b33a8;
    v72 = *(uint32_u *)&g_1487b33a0;
    if (v72 != 0) {
        v73 = 0;
        do {
            v74 = ((char *)(v71)) + v73;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v74)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v74)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v74)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v74)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v74)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v74)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v74)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v74)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v74)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v74)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v74)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = ((char *)(v74)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = ((char *)(v74)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v74)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v74)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v73 = v73 + 336;
        } while ((uint64_t)v72 * 336 != v73);
        v71 = *(ptr_u *)&g_1487b33a8;
    }
    *(uint32_u *)&g_1487b33a4 = 0;
    if (v71 != NULL) {
        sub_144d9c130(((uint64_t)(v71)));
    }
    *(uint32_u *)&g_1487b33a0 = 0;
    *(uint64_u *)&g_1487b33a8 = 0;
    v90 = *(ptr_u *)&g_1487b3398;
    v91 = *(uint32_u *)&g_1487b3390;
    if (v91 != 0) {
        v92 = 0;
        do {
            v93 = ((char *)(v90)) + v92;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = ((char *)(v93)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = ((char *)(v93)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = ((char *)(v93)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = ((char *)(v93)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = ((char *)(v93)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = ((char *)(v93)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = ((char *)(v93)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = ((char *)(v93)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = ((char *)(v93)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = ((char *)(v93)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = ((char *)(v93)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = ((char *)(v93)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = ((char *)(v93)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = ((char *)(v93)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = ((char *)(v93)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v92 = v92 + 4176;
        } while ((uint64_t)v91 * 4176 != v92);
        v90 = *(ptr_u *)&g_1487b3398;
    }
    *(uint32_u *)&g_1487b3394 = 0;
    if (v90 != NULL) {
        sub_144d9c130(((uint64_t)(v90)));
    }
    *(uint32_u *)&g_1487b3390 = 0;
    *(uint64_u *)&g_1487b3398 = 0;
    *(uint64_u *)&g_1487b3314 = 5;
    *(uint32_u *)&g_1487b2ad4 = 0;
    v109 = *(uint64_u *)&g_1487b2ad8;
    if (v109 != 0) {
        sub_144d9c130(v109);
    }
    *(uint32_u *)&g_1487b2ad0 = 0;
    *(uint64_u *)&g_1487b2ad8 = 0;
    *(uint64_u *)&g_1487b29b8 = 25;
    *(uint64_u *)&g_1487b09b0 = 1024;
    *(uint64_u *)&g_1487ae9a0 = 1024;
    v110 = *(uint32_u *)&g_1487ac190;
    if (v110 != 0) {
        v111 = 0;
        do {
            v112 = v111 + (uint64_t)g_1487ac1a0;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v111 + (uint64_t)g_1487ac1a1;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v111 + (uint64_t)g_1487ac1a2;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v111 + (uint64_t)g_1487ac1a3;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v111 + (uint64_t)g_1487ac1a4;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v111 + (uint64_t)g_1487ac1a5;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v111 + (uint64_t)g_1487ac1a6;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v111 + (uint64_t)g_1487ac1a7;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v111 + (uint64_t)g_1487ac1a8;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v111 + (uint64_t)g_1487ac1a9;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v111 + (uint64_t)g_1487ac1aa;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v111 + (uint64_t)g_1487ac1ab;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v111 + (uint64_t)g_1487ac1ac;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v111 + (uint64_t)g_1487ac1ad;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v111 + (uint64_t)g_1487ac1ae;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v111 + (uint64_t)g_1487ac1af;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v111 = v111 + 80;
        } while (((uint64_t)v110 << 4) + ((uint64_t)v110 << 6) != v111);
    }
    *(uint64_u *)&g_1487ac190 = 128;
    v128 = *(uint32_u *)&g_1487a3980;
    if (v128 != 0) {
        v129 = 0;
        do {
            v130 = v129 + (uint64_t)g_1487a3990;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v129 + (uint64_t)g_1487a3991;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v129 + (uint64_t)g_1487a3992;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v129 + (uint64_t)g_1487a3993;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = v129 + (uint64_t)g_1487a3994;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v129 + (uint64_t)g_1487a3995;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v129 + (uint64_t)g_1487a3996;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v129 + (uint64_t)g_1487a3997;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v129 + (uint64_t)g_1487a3998;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v129 + (uint64_t)g_1487a3999;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v129 + (uint64_t)g_1487a399a;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v129 + (uint64_t)g_1487a399b;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v129 + (uint64_t)g_1487a399c;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v129 + (uint64_t)g_1487a399d;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v129 + (uint64_t)g_1487a399e;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v129 + (uint64_t)g_1487a399f;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v129 = v129 + 272;
        } while ((uint64_t)v128 * 272 != v129);
    }
    *(uint64_u *)&g_1487a3980 = 128;
    v146 = *(uint32_u *)&g_1487a1170;
    if (v146 == 0) {
        *(uint64_u *)&g_1487a1170 = 128;
        return;
    }
    v147 = 0;
    do {
        v148 = v147 + (uint64_t)g_1487a1180;
        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
            *(uint8_t *)v148 = 128;
        }
        v149 = v147 + (uint64_t)g_1487a1181;
        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
            *(uint8_t *)v149 = 128;
        }
        v150 = v147 + (uint64_t)g_1487a1182;
        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
            *(uint8_t *)v150 = 128;
        }
        v151 = v147 + (uint64_t)g_1487a1183;
        if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
            *(uint8_t *)v151 = 128;
        }
        v152 = v147 + (uint64_t)g_1487a1184;
        if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
            *(uint8_t *)v152 = 128;
        }
        v153 = v147 + (uint64_t)g_1487a1185;
        if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
            *(uint8_t *)v153 = 128;
        }
        v154 = v147 + (uint64_t)g_1487a1186;
        if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
            *(uint8_t *)v154 = 128;
        }
        v155 = v147 + (uint64_t)g_1487a1187;
        if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
            *(uint8_t *)v155 = 128;
        }
        v156 = v147 + (uint64_t)g_1487a1188;
        if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
            *(uint8_t *)v156 = 128;
        }
        v157 = v147 + (uint64_t)g_1487a1189;
        if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
            *(uint8_t *)v157 = 128;
        }
        v158 = v147 + (uint64_t)g_1487a118a;
        if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
            *(uint8_t *)v158 = 128;
        }
        v159 = v147 + (uint64_t)g_1487a118b;
        if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
            *(uint8_t *)v159 = 128;
        }
        v160 = v147 + (uint64_t)g_1487a118c;
        if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
            *(uint8_t *)v160 = 128;
        }
        v161 = v147 + (uint64_t)g_1487a118d;
        if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
            *(uint8_t *)v161 = 128;
        }
        v162 = v147 + (uint64_t)g_1487a118e;
        if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
            *(uint8_t *)v162 = 128;
        }
        v163 = v147 + (uint64_t)g_1487a118f;
        if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
            *(uint8_t *)v163 = 128;
        }
        v147 = v147 + 80;
    } while (((uint64_t)v146 << 4) + ((uint64_t)v146 << 6) != v147);
    *(uint64_u *)&g_1487a1170 = 128;
    return;
}

void sub_143256c60(void)
{
    ((struct class_1463dd750 *)((struct class_1463dd750 *)&g_1484db8e8))->dtor(); return;
}

void sub_143256c70(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_1484dc9b4 = 0;
    v1 = *(uint64_u *)&g_1484dc9b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484dc9b0 = 0;
    *(uint64_u *)&g_1484dc9b8 = 0;
    *(uint32_u *)&g_1484dc9a4 = 0;
    v2 = *(uint64_u *)&g_1484dc9a8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1484dc9a0 = 0;
    *(uint64_u *)&g_1484dc9a8 = 0;
    *(uint32_u *)&g_1484dc994 = 0;
    v3 = *(uint64_u *)&g_1484dc998;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1484dc990 = 0;
    *(uint64_u *)&g_1484dc998 = 0;
    return;
}

void sub_143256d00(void)
{
    uint64_t v1, v2;

    sub_145ed7960(((struct s_145ed7960_0 *)(&g_148528220)));
    v1 = *(uint64_u *)&g_148528228;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148528220 = 0;
    *(uint64_u *)&g_148528228 = 0;
    sub_145ed7960(((struct s_145ed7960_0 *)(&g_1485281f0)));
    v2 = *(uint64_u *)&g_1485281f8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1485281f0 = 0;
    *(uint64_u *)&g_1485281f8 = 0;
    return;
}

void sub_143256d70(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_148528342;
    if (v1 != 0) {
        sub_145765f60(((void *)(*(uint64_u *)&g_148528338)), v1); return;
    }
    return;
}

void sub_143256d90(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_148528352;
    if (v1 != 0) {
        sub_145765f60(((void *)(*(uint64_u *)&g_148528348)), v1); return;
    }
    return;
}

void sub_143256db0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_148528378;
    v2 = *(uint32_u *)&g_148528374;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_148528374 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148528370 = 0;
    *(uint64_u *)&g_148528378 = 0;
    return;
}

void sub_143256e10(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485283a4 = 0;
    v1 = *(uint64_u *)&g_1485283a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485283a0 = 0;
    *(uint64_u *)&g_1485283a8 = 0;
    return;
}

void sub_143256e50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485283b4 = 0;
    v1 = *(uint64_u *)&g_1485283b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485283b0 = 0;
    *(uint64_u *)&g_1485283b8 = 0;
    return;
}

void sub_143256e90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485283c4 = 0;
    v1 = *(uint64_u *)&g_1485283c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485283c0 = 0;
    *(uint64_u *)&g_1485283c8 = 0;
    return;
}

void sub_143256ed0(void)
{
    if (*(uint8_t *)&g_148554a70 == 1) {
        sub_145ad0110(((void *)(*(uint64_u *)&g_148554a60)), 3); return;
    }
    return;
}

void sub_143256ef0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14855a2fa != 0) {
        v1 = *(uint64_u *)&g_14855a2f0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143256f10(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855a310)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855a308))); return;
}

void sub_143256f30(void)
{
    sub_143257710(((struct s_1409f6e80_1 *)(&g_14855f500))); return;
}

void sub_143256f40(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855f590)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855f588)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855f580))); return;
}

void sub_143256f70(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855f5a8)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855f5a0))); return;
}

void sub_143256f90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856041c = 0;
    v1 = *(uint64_u *)&g_148560420;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148560418 = 0;
    *(uint64_u *)&g_148560420 = 0;
    return;
}

void sub_143256fd0(void)
{
    sub_144fefc30(&g_148560550); return;
}

void sub_143256fe0(void)
{
    sub_1403c9020(((struct s_140008d40_0 *)(&g_148560578)));
    sub_1403c9020(((struct s_140008d40_0 *)(&g_148560560))); return;
}

void sub_143257000(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1485624b8;
    v2 = *(uint32_u *)&g_1485624b0;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 8720;
        } while ((uint64_t)v2 * 8720 != v3);
    }
    *(uint32_u *)&g_1485624b4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1485624b0 = 0;
    *(uint64_u *)&g_1485624b8 = 0;
    return;
}

void sub_143257140(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485624c4 = 0;
    v1 = *(uint64_u *)&g_1485624c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485624c0 = 0;
    *(uint64_u *)&g_1485624c8 = 0;
    return;
}

void sub_143257180(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485624d4 = 0;
    v1 = *(uint64_u *)&g_1485624d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485624d0 = 0;
    *(uint64_u *)&g_1485624d8 = 0;
    return;
}

void sub_1432571c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485624e4 = 0;
    v1 = *(uint64_u *)&g_1485624e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485624e0 = 0;
    *(uint64_u *)&g_1485624e8 = 0;
    return;
}

void sub_143257200(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485624f4 = 0;
    v1 = *(uint64_u *)&g_1485624f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485624f0 = 0;
    *(uint64_u *)&g_1485624f8 = 0;
    return;
}

void sub_143257240(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148562500)));
    v1 = *(uint64_u *)&g_148562508;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148562508 = 0;
    return;
}

void sub_143257280(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_148562518;
    v2 = *(uint32_u *)&g_148562510;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
    }
    *(uint32_u *)&g_148562514 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148562510 = 0;
    *(uint64_u *)&g_148562518 = 0;
    return;
}

void sub_1432573c0(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_148562528;
    v2 = *(uint32_u *)&g_148562520;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
    }
    *(uint32_u *)&g_148562524 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148562520 = 0;
    *(uint64_u *)&g_148562528 = 0;
    return;
}

void sub_143257500(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_148562538;
    v2 = *(uint32_u *)&g_148562530;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) != v3);
    }
    *(uint32_u *)&g_148562534 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148562530 = 0;
    *(uint64_u *)&g_148562538 = 0;
    return;
}

void sub_143257640(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148562540)));
    v1 = *(uint64_u *)&g_148562548;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148562548 = 0;
    return;
}

void sub_143257680(void)
{
    void *v1;
    uint32_t v2;
    struct s_14236ed60_0 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_148562598;
    v2 = *(uint32_u *)&g_148562594;
    if (v2 != 0) {
        v3 = ((struct s_1401f48c0_35 *)(((char *)(v1)) + 16));
        v4 = (uint64_t)v2 * 680;
        do {
            sub_14236ed60(v3);
            v3 = ((struct s_1401f48c0_35 *)(((char *)((void *)v3)) + 680));
            v4 = v4 - 680;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_148562598;
    }
    *(uint32_u *)&g_148562594 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148562590 = 0;
    *(uint64_u *)&g_148562598 = 0;
    return;
}

void sub_143257700(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_1485625c8))->dtor(); return;
}

void sub_143257710(struct s_143257710_0 *a1)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;

    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x8_64)));
    a1->f0x8_64 = 0;
    v1 = (struct class_146197d60 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_14529c130(v1);
    }
    a1->f0x0_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x18_64)));
    a1->f0x18_64 = 0;
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x10_64)));
    a1->f0x10_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x28_64)));
    a1->f0x28_64 = 0;
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x20_64)));
    a1->f0x20_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x38_64)));
    a1->f0x38_64 = 0;
    v2 = (struct class_146197d60 *)a1->f0x30_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
    }
    a1->f0x30_64 = 0;
    v3 = (struct class_146197d60 *)a1->f0x40_64;
    if (v3 != NULL) {
        sub_14529c130(v3);
    }
    a1->f0x40_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x50_64)));
    a1->f0x50_64 = 0;
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x48_64)));
    a1->f0x48_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x60_64)));
    a1->f0x60_64 = 0;
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x58_64)));
    a1->f0x58_64 = 0;
    return;
}

void class_1463dd750::dtor()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->vt = ((struct class_1463dd750_vtbl *)((void *)&g_1463dd750));
    sub_145b7a500(((struct s_141cc0aa0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        VCALL(v4, 0)(v4, 0);
        v3 = v3 + 160;
    } while ((uint64_t)((uint32_t)v1 << 5) * 5 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_1463dd750 *class_1463dd750::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *sub_143257890(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ade568));
}

void sub_1432578a0(void)
{
    struct s_1432578a0_32 *v1;

    v1 = (struct s_1432578a0_32 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->f0x8_16 = 0;
        v1->f0x0_64 = 0;
        v1->f0xc_8 = 255;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return;
}

void sub_1432578e0(uint64_t a1, struct s_1432578e0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_16 = 0;
        a2->f0x0_64 = 0;
        a2->f0xc_8 = 255;
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_14659e650 *sub_143257900(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ade4a0));
}

void sub_143257910(void)
{
    struct s_143257910_32 *v1;

    v1 = (struct s_143257910_32 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->f0x8_16 = 0;
        v1->f0x0_64 = 0;
        v1->f0xc_8 = 255;
    }
    return;
}

void sub_143257940(uint64_t a1, struct s_143257940_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_16 = 0;
        a2->f0x0_64 = 0;
        a2->f0xc_8 = 255;
    }
    return;
}

struct class_14659e650 *sub_143257960(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ade3e0));
}

struct class_14659e650 *sub_143257970(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ade2f8));
}

void sub_143257980(void)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_144d9c160(2240);
    if (v1 != 0) {
        *(uint64_u *)(v1 + 160) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v1 + 160))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v1 + 176) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v1 + 176))) + 8) = 0xff7fffffff7fffff;
        v2 = 0;
        do {
            v3 = (void *)(v1 + v2);
            *(uint64_u *)(((char *)(v3)) + 192) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v3)) + 200) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v3)) + 208) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v3)) + 216) = 0xff7fffffff7fffff;
            v2 = v2 + 32;
        } while (v2 != 2048);
    }
    return;
}

void sub_1432579e0(uint64_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    if (a2 != NULL) {
        *(uint64_u *)(((char *)(a2)) + 160) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(a2)) + 168) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(a2)) + 176) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(a2)) + 184) = 0xff7fffffff7fffff;
        v1 = 0;
        do {
            v2 = ((char *)(a2)) + v1;
            *(uint64_u *)(((char *)(v2)) + 192) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v2)) + 200) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v2)) + 208) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v2)) + 216) = 0xff7fffffff7fffff;
            v1 = v1 + 32;
        } while (v1 != 2048);
    }
    return;
}

struct class_14659e650 *sub_143257a30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ade148));
}

struct class_14659e650 *sub_143257a40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ade0a8));
}

void sub_143257a50(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(192);
    if (v1 != 0) {
        *(v256_u *)(v1 + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 48) = v256(0, 0, 0, 0);
    }
    return;
}

uint128_t sub_143257aa0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)(a2)) + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(a2)) + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(a2)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(a2)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(a2)) + 48) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_143257ad0(uint64_t a1, struct s_143257ad0_1 *a2)
{
    uint64_t v1, v2, v3;

    a2->f0xb4_32 = 0;
    v1 = a2->f0xb8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xb0_32 = 0;
    a2->f0xb8_64 = 0;
    a2->f0xa4_32 = 0;
    v2 = a2->f0xa8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0xa0_32 = 0;
    a2->f0xa8_64 = 0;
    a2->f0x94_32 = 0;
    v3 = a2->f0x98_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x90_32 = 0;
    a2->f0x98_64 = 0;
    return;
}

struct class_14659e650 *sub_143257b60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146addd98));
}

void sub_143257b70(void)
{
    sub_144d9c160(128); return;
}

struct class_14659e650 *sub_143257b80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146adda70));
}

struct class_14659e650 *sub_143257b90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146adda08));
}

void sub_143257ba0(void)
{
    struct s_143257ba0_32 *v1;

    v1 = (struct s_143257ba0_32 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x20_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return;
}

uint128_t sub_143257be0(uint128_t a1, struct s_143257be0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x20_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_143257c00(void)
{
    sub_143257c20();
    sub_144fefc30(&g_1492aca6c); return;
}

int32_t sub_143257c20(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;
    struct class_146197d60 *v4;
    struct class_146197d60 *v5;
    struct class_146197d60 *v6;

    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_1492acaa0));
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_1492acaa0 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_1492acaa8));
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_1492acaa8 = 0;
    }
    v3 = ((struct class_146197d60 *)(*(ptr_u *)&g_1492acab0));
    if (v3 != NULL) {
        sub_14529c130(v3);
        *(uint64_u *)&g_1492acab0 = 0;
    }
    v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_1492acab8));
    if (v4 != NULL) {
        sub_14529c130(v4);
        *(uint64_u *)&g_1492acab8 = 0;
    }
    v5 = ((struct class_146197d60 *)(*(ptr_u *)&g_1492aca38));
    if (v5 != NULL) {
        sub_14529c130(v5);
        *(uint64_u *)&g_1492aca38 = 0;
    }
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_1492aca40));
    if (v6 != NULL) {
        sub_14529c130(v6);
        *(uint64_u *)&g_1492aca40 = 0;
    }
    return sub_144fefc30(&g_1492aca6c);
}

uint128_t sub_143257ce0(uint128_t a1)
{
    uint64_t v1;

    if (*(uint32_u *)&g_1484ce838 != 0) {
        v1 = *(uint64_u *)&g_1484ce830;
        *(uint128_u *)&g_1484ce830 = 0;
        if (v1 != 0) {
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144d9c130)(v1)));
        }
        a1 = 0;
    }
    return a1;
}
