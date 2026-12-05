#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa3e00.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140116260.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1407bf010.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/14133bbd0.h"
#include "unsorted/142564750.h"
#include "unsorted/142564d40.h"
#include "unsorted/1432efaa0.h"
#include "unsorted/144734c00.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/14526e340.h"
#include "unsorted/1454164a0.h"

void sub_144aa3e00(struct s_144aa3e00_0 *a1, struct s_144aa3e00_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v8, v9;
    struct s_144aa3e00_32 *v3;
    uint32_t v4, v16;
    struct s_144aa3e00_33 *v5;
    struct s_144aa3e00_34 *v6;
    struct s_144aa3e00_35 *v7;
    struct s_144aa3e00_36 *v10;
    struct s_144aa3e00_37 *v11;
    struct s_1454164a0_2 *v12;
    struct s_144aa3e00_38 *v13;
    struct s_1425647d0_3 *v14;
    struct s_144aa3e00_40 *v15;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa3e00_32 *)sub_14526e340(local_48);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144aa3e00_33 *)sub_1450ab0d0(v4);
    v6 = (struct s_144aa3e00_34 *)sub_1451cada0(v4);
    v7 = (struct s_144aa3e00_35 *)sub_1450e1520(v4);
    if (v6 == NULL || v5 == NULL || v7 == NULL) {
        return;
    }
    v8 = a2->f0x0_64;
    v9 = a2->f0x8_64;
    *(uint64_u *)local_48 = v8;
    *(uint64_u *)&local_48[8] = v9;
    if (v8 == 0) {
        return;
    }
    v10 = (struct s_144aa3e00_36 *)sub_14133bbd0(local_48);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_144aa3e00_37 *)sub_144eaa5a0(v10->f0x9c_32);
    if (v11 != NULL) {
        v12 = (struct s_1454164a0_2 *)sub_142564d40(v7->f0x17c_32, v7->f0x180_64, v11);
        v13 = (struct s_144aa3e00_38 *)v5->f0x10_64;
        v14 = (struct s_1425647d0_3 *)sub_140c59a70(v13->f0x60_32, v13->f0x68_64, v12);
        if (v14 != NULL) {
            v15 = *(ptr_u *)(v11->f0x28_64 + 40);
            v16 = (uint32_t)sub_1432efaa0(v15->f0x110_64, v15->f0x118_16, a3);
            if (v16 != -1) {
                sub_1425647d0(v6->f0x1470_64, v6->f0x1478_32, v3->f0x9c_32, v14, v16);
            }
        }
    }
    return;
}
