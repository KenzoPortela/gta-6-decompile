#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141517720.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140d9ebd0.h"
#include "unsorted/141754cc0.h"
#include "unsorted/14185d5d0.h"
#include "unsorted/143c32db0.h"
#include "unsorted/143c32e50.h"
#include "unsorted/143c32fc0.h"
#include "unsorted/143c33100.h"
#include "unsorted/143c33160.h"
#include "unsorted/143c33190.h"
#include "unsorted/143c33220.h"
#include "unsorted/143c33350.h"
#include "unsorted/143c33380.h"
#include "unsorted/143c333b0.h"
#include "unsorted/143c333d0.h"
#include "unsorted/143c335c0.h"
#include "unsorted/143c33680.h"
#include "unsorted/143c33800.h"
#include "unsorted/143c33840.h"
#include "unsorted/143c33870.h"
#include "unsorted/143c338a0.h"
#include "unsorted/143c338d0.h"
#include "unsorted/143c33900.h"
#include "unsorted/143c33930.h"
#include "unsorted/143c33960.h"
#include "unsorted/143c33a70.h"
#include "unsorted/143c33b80.h"
#include "unsorted/143c33bf0.h"
#include "unsorted/143c33c60.h"
#include "unsorted/143c33de0.h"
#include "unsorted/143c33e50.h"
#include "unsorted/143c33ec0.h"
#include "unsorted/143c33f50.h"
#include "unsorted/143c33fc0.h"
#include "unsorted/143c34030.h"
#include "unsorted/143c340a0.h"
#include "unsorted/143c34110.h"

int32_t sub_141517720(struct s_143c32e50_1 *a1, struct s_141517720_1 *a2, struct s_141517720_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38;
    struct s_141517720_37 *v3;
    uint32_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40;
    struct s_141517720_42 *v6;
    struct s_141517720_38 *v9;
    struct s_141517720_40 *v12;
    struct s_141517720_41 *v15;
    struct s_141517720_43 *v18;
    struct s_141517720_34 *v21;
    struct s_141517720_39 *v24;
    struct s_141517720_36 *v27;
    struct s_141517720_33 *v30;
    struct s_141517720_44 *v33;
    struct s_141517720_32 *v36;
    struct s_141517720_35 *v39;

    v1 = a5;
    if (a4 > 49) {
        return sub_141754cc0(a2, a3, a4);
    }
    switch ((uint64_t)a4) {
    case 0:
        return sub_143c32db0(a1, a2->f0x9c_32, a3);
    case 1:
        return sub_143c32e50(a2->f0x9c_32, a1, a3);
    case 2:
        v2 = a3->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        return sub_143c33100(a1, (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000));
    case 3:
        return sub_14185d5d0(a1, a2->f0x9c_32, a3);
    case 4:
        v5 = a3->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        return sub_143c33160(a1, (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000));
    case 5:
        v8 = a3->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        return sub_143c33190(a1, (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000));
    case 6:
        v11 = a2->f0x30_8;
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
        v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        return sub_143c33220(a1, (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000), a3);
    case 7:
        v14 = a3->f0x30_8;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)(((uint64_t)a3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        return sub_143c33350(a1, (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000));
    case 8:
        v17 = a3->f0x30_8;
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
        v19 = (uint32_t)(((uint64_t)a3 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        return sub_143c33380(a1, (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000));
    case 9:
        return sub_143c333b0(a2, a3);
    case 10:
        v20 = a3->f0x30_8;
        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
        v22 = (uint32_t)(((uint64_t)a3 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        return sub_143c333d0(a2, a1, (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000));
    case 11:
        v23 = a3->f0x30_8;
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
        v25 = (uint32_t)(((uint64_t)a3 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        return sub_143c335c0(a2, (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000));
    case 12:
        v26 = a3->f0x30_8;
        v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3));
        v28 = (uint32_t)(((uint64_t)a3 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        return sub_143c33680(a2, a1, (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000));
    case 13:
        v29 = a3->f0x30_8;
        v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3));
        v31 = (uint32_t)(((uint64_t)a3 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
        return sub_140d9ebd0(a1, (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000));
    case 14:
        return sub_143c33800(a3, v1);
    case 15:
        return sub_143c33840(a2, a3);
    case 16:
        return sub_143c33870(a2->f0x9c_32, a3);
    case 17:
        return sub_143c338a0(a2->f0x9c_32, a3);
    case 18:
        return sub_143c338d0(a3, v1);
    case 19:
        return sub_143c33900(a2->f0x9c_32, a3);
    case 20:
        v32 = a3->f0x30_8;
        v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3));
        v34 = (uint32_t)(((uint64_t)a3 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
        return sub_143c32fc0(a2->f0x9c_32, a1, (((uint32_t)v32 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000));
    case 21:
        v35 = a3->f0x30_8;
        v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3));
        v37 = (uint32_t)(((uint64_t)a3 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
        return sub_143c33930(a1, (((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000));
    case 22:
        v38 = a3->f0x30_8;
        v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3));
        v40 = (uint32_t)(((uint64_t)a3 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
        return sub_143c33960(a1, a2, (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000));
    case 23:
        return sub_143c33a70(a2, a3, v1);
    case 24:
        return sub_1400818b0(a3->f0x9c_32);
    case 25:
        return sub_143c33b80(a1, a3);
    case 26:
        return sub_143c33bf0(a1, a3);
    case 27:
        return sub_143c33c60(a2->f0x9c_32, a1, a3);
    case 28:
        return sub_143c33ec0(a1, a3);
    case 29: case 31: case 33: case 35: case 37: case 38: case 39: case 41: case 42: case 43: case 45: case 46: case 47: case 48:
        break;
    case 30:
        return sub_143c33de0(a1, a3);
    case 32:
        return sub_143c33f50(a1, a3);
    case 34:
        return sub_143c33fc0(a1, a3);
    case 36:
        return sub_143c34110(a1, a3);
    case 40:
        return sub_143c33e50(a1, a3);
    case 44:
        return sub_143c34030(a1, a3);
    case 49:
        return sub_143c340a0(a1, a3);
    default:
        __unreachable();
    }
    return sub_141754cc0(a2, a3, a4);
}
