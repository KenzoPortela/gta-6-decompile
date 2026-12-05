#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b48380.h"
#include "unsorted/140004380.h"
#include "unsorted/140141730.h"
#include "unsorted/140148d10.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1412ec180.h"
#include "unsorted/1413ec8b0.h"
#include "unsorted/141549b40.h"
#include "unsorted/141b8e670.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1456e7ce0.h"
#include "unsorted/145b1c2f0.h"
#include "unsorted/145b97b20.h"
#include "unsorted/140063cd0.h"

void sub_145b48380(void)
{
    struct s_145b48380_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7, v8;
    struct s_141c86590_16 *v9;
    struct s_141b8e670_1 *v10;
    struct s_141b8e670_1 *v11;
    uint8_t local_d9[1];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = ((struct s_140141730_0 *)(*(ptr_u *)&g_149844898));
    v2 = v1->f0x628_32;
    v3 = (void *)v1->f0x630_64;
    v4 = ((uint64_t)(sub_141549b40(v2, v3, 0xa80859e0)));
    v5 = ((uint64_t)(sub_141549b40(v2, v3, 0xce520be7)));
    v6 = ((uint64_t)(sub_141549b40(v2, v3, 0xb198ec07)));
    v7 = ((uint64_t)(sub_141549b40(v2, v3, 0x198352b0)));
    v8 = ((uint64_t)(sub_141549b40(v2, v3, 0xb8d56eb)));
    *(uint64_u *)local_78 = 0;
    *(ptr_u *)&local_78[8] = (void *)sub_1456e7ce0;
    *(uint128_u *)&local_78[16] = 0;
    sub_141c86590(local_78, 0xd5c26ce5, 0);
    sub_1413ec8b0(((void *)(v7)), 1);
    *(uint64_u *)local_98 = 0;
    *(ptr_u *)&local_98[8] = (void *)sub_145b1c2f0;
    *(uint128_u *)&local_98[16] = 0;
    v9 = (struct s_141c86590_16 *)sub_141c86590(local_98, 0x8b2d60ef, 0);
    sub_1413ec8b0(((void *)(v8)), 1);
    sub_1413ec8b0(((void *)(v6)), 1);
    sub_1413ec8b0(((void *)(v5)), 1);
    sub_1413ec8b0(((void *)(v7)), 1);
    sub_1412ec180(17, 0, 0);
    *(uint64_u *)local_b8 = 0;
    *(ptr_u *)&local_b8[8] = (void *)sub_145b97b20;
    *(uint128_u *)&local_b8[16] = 0;
    v10 = (struct s_141b8e670_1 *)sub_141c86590(local_b8, 0xa599b5cb, 0);
    sub_1413ec8b0(((void *)(v4)), 1);
    sub_1413ec8b0(v9, 1);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(22, 0, 1);
    ((struct class_146186300 *)(v1))->sub_141b8e670(v10);
    *(ptr_u *)local_d8 = local_d9;
    *(ptr_u *)&local_d8[8] = (void *)sub_1421b8f60;
    *(ptr_u *)&local_d8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    v11 = (struct s_141b8e670_1 *)sub_141c86590(local_d8, 0x36cc186c, 0);
    sub_1413ec8b0(v10, 1);
    sub_1413ec8b0(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0x5fdc36d5), 1);
    sub_1412ec180(17, 0, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v11);
    return;
}
