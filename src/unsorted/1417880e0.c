#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417880e0.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1403311d0.h"
#include "unsorted/14085fee0.h"
#include "unsorted/1412dd070.h"
#include "unsorted/141934090.h"
#include "unsorted/141af5b20.h"
#include "unsorted/142106740.h"
#include "unsorted/14461b510.h"
#include "unsorted/144621690.h"
#include "unsorted/144621d10.h"
#include "unsorted/14462f100.h"
#include "unsorted/145897390.h"
#include "unsorted/1458fff20.h"
#include "unsorted/145e69f60.h"

void sub_1417880e0(struct s_1417880e0_0 *a1, struct s_1417880e0_1 *a2)
{
    uint32_t v1;
    struct s_1417880e0_32 *v2;
    uint64_t v3;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (v1 > 17) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_1417880e0_32 *)sub_145897390(a1->f0x9c_32);
        break;
    case 1:
        v2 = (struct s_1417880e0_32 *)sub_144630990(a1->f0x9c_32);
        break;
    case 2:
        v2 = (struct s_1417880e0_32 *)sub_141934c30(a1->f0x9c_32);
        break;
    case 3:
        v2 = (struct s_1417880e0_32 *)sub_145e69f60(a1->f0x9c_32);
        break;
    case 4:
        v2 = (struct s_1417880e0_32 *)sub_144630270(a1->f0x9c_32);
        break;
    case 5:
        v2 = (struct s_1417880e0_32 *)sub_1446307f0(a1->f0x9c_32);
        break;
    case 6:
        v2 = (struct s_1417880e0_32 *)sub_1446300a0(a1->f0x9c_32);
        break;
    case 7:
        v2 = (struct s_1417880e0_32 *)sub_14462fec0(a1->f0x9c_32);
        break;
    case 8:
        v2 = (struct s_1417880e0_32 *)sub_144621b00(a1->f0x9c_32);
        break;
    case 9:
        v2 = (struct s_1417880e0_32 *)sub_141b084f0(a1->f0x9c_32);
        break;
    case 10:
        v2 = (struct s_1417880e0_32 *)sub_142106740(a1->f0x9c_32);
        break;
    case 11:
        v2 = (struct s_1417880e0_32 *)sub_144630610(a1->f0x9c_32);
        break;
    case 12:
        v2 = (struct s_1417880e0_32 *)sub_144630420(a1->f0x9c_32);
        break;
    case 13:
        v2 = (struct s_1417880e0_32 *)sub_1458fff60(a1->f0x9c_32);
        break;
    case 14:
        v2 = (struct s_1417880e0_32 *)sub_144622fb0(a1->f0x9c_32);
        break;
    case 15:
        v2 = (struct s_1417880e0_32 *)sub_144620630(a1->f0x9c_32);
        break;
    case 16:
        v2 = (struct s_1417880e0_32 *)sub_144630b40(a1->f0x9c_32);
        break;
    case 17:
        v2 = (struct s_1417880e0_32 *)sub_140860090(a1->f0x9c_32);
        break;
    default:
        __unreachable();
    }
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        sub_1412dd870(v2, a2);
        v2->f0x8_64 = v3;
    }
    return;
}
