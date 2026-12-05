#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14132fc50.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a130.h"
#include "unsorted/140073c90.h"
#include "unsorted/140080b90.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14047cad0.h"
#include "unsorted/14047cb80.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/140a45890.h"
#include "unsorted/140d2bd10.h"
#include "unsorted/1410bf320.h"
#include "unsorted/1411ffb00.h"
#include "unsorted/1412eb4d0.h"
#include "unsorted/14132ff90.h"
#include "unsorted/1417896e0.h"
#include "unsorted/14182d400.h"
#include "unsorted/1418bc7d0.h"
#include "unsorted/1440b7020.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/1450d8ed0.h"

int32_t class_146609950::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t r15;
    struct s_14132fc50_32 *v1;
    struct s_14132ff90_0 *v2;
    struct s_14132fc50_33 *v3;
    uint32_t v4, v7, v11, v12, v13, v14, v15, v17, v18, v22, v24;
    struct s_14132fc50_34 *v5;
    uint64_t v6;
    struct s_1410bf490_2 *v8;
    struct s_14132fc50_37 *v9;
    struct s_14132fc50_38 *v10;
    struct s_14132fc50_39 *v16;
    struct s_14132fc50_35 *v19;
    bool v20;
    v256_t v21;
    struct s_14132fc50_36 *v23;
    uint8_t local_3d[1];
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (struct s_14132fc50_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14132ff90_0 *)sub_1450da490(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14132ff90(v2) == 0) {
        return 0;
    }
    if (this->f0x14_8 != 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_14132fc50_33 *)sub_1418bcb80(v2);
    if (v3 == NULL) {
        return (r15 & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
    }
    v4 = v3->f0xd0_32;
    if (v4 != 0) {
        v5 = (struct s_14132fc50_34 *)sub_1417896e0(v4);
        if (v5 != NULL) goto L_b10;
    }
    sub_1440b7020(((struct s_141aeec50_1 *)(v3)), &local_38, 0, v1);
    v6 = local_38;
    local_3c = 0x3fffff;
    sub_1400bf810(v6, &local_3c, 0);
    v7 = local_3c;
    if ((~v7 & 0x3fffff) == 0) {
        return 0;
    }
    v8 = (struct s_1410bf490_2 *)sub_144e929d0(v7);
    v9 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
    v10 = (struct s_14132fc50_38 *)sub_1410bf490(((struct s_1400ff550_0 *)(v9->f0x370_64)), v9->f0x378_16, v8, 0);
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x128_32;
    if (v11 == 0) {
        return 0;
    }
    v5 = (struct s_14132fc50_34 *)sub_1417896e0(v11);
    if (v5 == NULL) {
        return 0;
    }
L_b10:
    v12 = (uint32_t)sub_14047cad0(v5);
    if (v12 == 0) {
        v13 = v5->f0x114_32;
        if (v13 == 0) {
            return 0;
        }
        v14 = 0;
        v15 = v13;
        do {
            v16 = (struct s_14132fc50_39 *)sub_14047cb80(v5, v14);
            if (v16 == NULL) goto continue_b41;
            if ((uint32_t)VCALL(v16, 13)(v16)   == 128) {
                if (v16->f0x1c_8 != 0) {
                    v17 = 0;
                    goto L_b11;
                }
                v17 = (uint32_t)sub_14047ccb0(((struct s_140003730_35 *)(v16)));
                goto L_b11;
            }
            v15 = v5->f0x114_32;
        continue_b41:
            v18 = v14 + 1;
            v14 = v18;
        } while (v14 < v15);
        return 0;
    }
    v17 = v12;
L_b11:
    if (this->f0x40_8 == 1) {
        if ((uint8_t)sub_1412eb4d0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), local_3d, v17, 0) == 0) {
            return 0;
        }
    }
    v1 = (struct s_14132fc50_32 *)sub_140081790(v17);
    v19 = (struct s_14132fc50_35 *)sub_1411ffe60(v17);
    v20 = v19 == NULL;
    if (!v20 && this->f0x41_8 != 0 && (*(uint8_t *)(v19->f0x10_64 + 841) & 4) != 0) {
        if ((uint8_t)sub_14182f350(((struct s_1400b2bd0_32 *)(v1)), ((void *)(*(uint64_u *)&g_14ab56e38))) == 0) {
            return 0;
        }
    }
    v21 = *(v256_u *)(((char *)((void *)this)) + 28);
    v22 = this->f0x3c_32;
    if ((ne1_256(v21, v256(0, 0, 0, 0)) | (v22 != 0)) == 1 && !v20) {
        v23 = (struct s_14132fc50_36 *)v19->f0x10_64;
        if ((~v23->f0x348_32 & trunc32_256(v21)) == 0 && (~v23->f0x34c_32 & extract32_256(v21, 32)) == 0 && (~v23->f0x350_32 & extract32_256(v21, 64)) == 0 && (~v23->f0x354_32 & extract32_256(v21, 96)) == 0) {
            if ((~v23->f0x358_32 & extract32_256(v21, 128)) == 0 && (~v23->f0x35c_32 & extract32_256(v21, 160)) == 0 && (~v23->f0x360_32 & extract32_256(v21, 192)) == 0 && (~v23->f0x364_32 & extract32_256(v21, 224)) == 0 && (~v23->f0x368_32 & v22) == 0) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v24 = this->f0x18_32;
    if (v24 != 0) {
        if ((uint8_t)sub_140d2bd10(v19, v24) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    return (r15 & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
}
