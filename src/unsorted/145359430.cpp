#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145359430.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14012d480.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/140661620.h"
#include "unsorted/140661a20.h"
#include "unsorted/142e669e0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/14531da30.h"
#include "unsorted/145359720.h"

void class_1466851e0::vf53(struct s_14012e780_1 *a2, uint32_t a3)
{
    struct s_145359430_32 *v1;
    uint64_t v2, v7, v8;
    struct s_145359430_33 *v3;
    struct s_145359430_34 *v4, *v6;
    struct s_145359430_36 *v5;
    void *v9;
    uint8_t v10, v11, v12, v13, v14, v15, v16, v19;
    struct s_145359430_35 *v17;
    struct s_140661980_0 *v18;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = (struct s_145359430_32 *)sub_144dd0bd0(this->f0x110_32);
    v2 = ((uint64_t)(sub_145359720(((struct s_14023e560_33 *)(this->f0x8_64)), ((struct s_14023cbc0_0 *)(this->f0x48_64)), 0)));
    if (this->f0x315_8 == 1 && (this->f0x316_8 & 1) == 0) {
        this->vt->vf89(this, a2, a3);
        v2 = (uint32_t)v2;
    }
    if (a3 == 0) {
        if (v1 == NULL) {
            return;
        }
        v3 = (struct s_145359430_33 *)this->f0x8_64;
        v4 = (struct s_145359430_34 *)this->f0x48_64;
        if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v3)), v4, 9) != 0) {
            *(ptr_u *)local_50 = &local_58;
            *(ptr_u *)&local_50[8] = (void *)sub_142e776f0;
            *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
            local_58 = (uint64_t)v1;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_140242550(local_50);
            v3 = (struct s_145359430_33 *)this->f0x8_64;
            v4 = (struct s_145359430_34 *)this->f0x48_64;
        }
        if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v3)), v4, 1) != 0) {
            v1->f0xe8_8 = v1->f0xe8_8 | 8;
        }
        if ((uint8_t)v2 != 0) {
            if ((uint8_t)sub_1406619b0(((struct s_14023dde0_0 *)(this))) == 0) {
                if ((uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(this))) == 0 || a2->f0x50_8 == 0) {
                    sub_14531dd40(v1, 1, 0, 0);
                }
                if ((uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(this))) == 0 && v1->f0x30_8 == 3) {
                    v5 = (struct s_145359430_36 *)sub_1450f21c0(v1->f0x9c_32);
                    if (v5 != NULL) {
                        v5->f0x15_8 = v5->f0x15_8 | 4;
                    }
                }
            }
        }
        sub_140661db0(v1->f0x9c_32, *(uint8_t *)(this->f0x8_64 + 90));
        v6 = (struct s_145359430_34 *)this->f0x48_64;
        if ((uint8_t)sub_1450fe3e0(v6) == 0) {
            if ((uint8_t)sub_145228e20(((struct s_14023d040_32 *)(v6->f0x8_64)), v6->f0x48_32) == 0) {
                return;
            }
        }
        v7 = sub_144d9fa40(v1->f0x9c_32);
        if (v7 == 0) {
            return;
        }
        v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v9 = (void *)(v7 + v8);
        v10 = *(uint8_t *)(((char *)(v9)) + 24);
        if (v10 == 30) {
            v11 = *(uint8_t *)(((char *)(v9)) + 25);
            if (v11 != 30) {
                v12 = v11;
            } else {
                v13 = *(uint8_t *)(((char *)(v9)) + 26);
                if (v13 != 30) {
                    v12 = v13;
                } else {
                    v14 = *(uint8_t *)(((char *)(v9)) + 27);
                    if (v14 != 30) {
                        v12 = v14;
                    } else {
                        v15 = *(uint8_t *)(((char *)(v9)) + 28);
                        if (v15 != 30) {
                            v12 = v15;
                        } else {
                            v16 = *(uint8_t *)(((char *)(v9)) + 29);
                            if (v16 == 30) {
                                return;
                            }
                            v12 = v16;
                        }
                    }
                }
            }
        } else {
            v12 = v10;
        }
        v17 = ((struct s_140143360_34 *)(*(ptr_u *)(v7 + ((uint64_t)v12 << 3) + 160)));
        if (v17 != NULL) {
            v17->f0xe3_8 = v17->f0xe3_8 | 0x20;
        }
    } else if (((uint8_t)v2 & (a3 == 5) & (v1 != NULL)) == 1) {
        v18 = (struct s_140661980_0 *)sub_1403ddb40(v1->f0x9c_32);
        if (v18 != NULL) {
            sub_140661980(v18, 4, 1);
            sub_140661980(v18, 1, 1);
            sub_140661980(v18, 6, 1); return;
        }
    } else if (a3 == 8) {
        v19 = this->f0x315_8;
        this->f0x398_8 = this->f0x399_8;
        this->f0x399_8 = 0;
        if (v19 == 1) {
            this->f0x316_8 = 1;
        }
        this->f0x315_8 = 0;
    }
    return;
}
