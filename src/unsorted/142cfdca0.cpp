#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cfdca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140032520.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140539a60.h"
#include "unsorted/1405e0460.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140fafb00.h"
#include "unsorted/141079be0.h"
#include "unsorted/141093060.h"
#include "unsorted/141187270.h"
#include "unsorted/1418e9030.h"
#include "unsorted/141923e80.h"
#include "unsorted/141b9b2e0.h"
#include "unsorted/141d46810.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142cbc240.h"
#include "unsorted/142cbc650.h"
#include "unsorted/142cbc860.h"
#include "unsorted/142cbcca0.h"
#include "unsorted/142cbcf70.h"
#include "unsorted/142ceef70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145538d80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b25510.h"
#include "unsorted/145b25590.h"
#include "unsorted/145b25610.h"
#include "unsorted/145b25690.h"
#include "unsorted/145b25710.h"
#include "unsorted/145b25790.h"
#include "unsorted/145b25810.h"
#include "unsorted/145b404b0.h"
#include "unsorted/145bc0850.h"
#include "unsorted/145d0a630.h"

void sub_142cfdca0(void)
{
    uint32_t v1, v2, v4, v8, v12, v13, v14, v16, v17, v18, v23, v24, v25;
    void *v3, *v7;
    uint64_t v5, v6, v9, v19, v20;
    struct s_142cfdca0_33 *v10;
    struct s_142cfdca0_32 *v11;
    struct s_142cfdca0_34 *v15;
    struct s_1418e9250_0 *v21;
    bool v22;

    v1 = *(uint32_u *)&g_147c2dfb4;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_147c2dfb8;
    v4 = v1;
    for (;;) {
        v5 = v2;
        v6 = v5 << 3;
        v7 = ((char *)(v3)) + v6;
        v8 = *(uint32_u *)v7;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v13 = v10->f0x30_32;
                v11 = (struct s_142cfdca0_32 *)((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v13) ^ v13)) != 0 ? 0 : v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64);
            }
        } else {
            v11 = NULL;
        }
        v14 = *(uint32_u *)(((char *)(v7)) + 4);
        if (v14 != 0x1ffff) {
            v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149977328));
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((v14 ^ v17) <= 0x1ffff && (v18 = v15->f0x30_32, (v17 & v18) == v18)) {
                v19 = v15->f0x0_64;
                if (((v11 != NULL) & (v19 != 0)) != 0) {
                    v20 = v16 * v15->f0x8_32;
                    v21 = (struct s_1418e9250_0 *)sub_144ef4370(v11->f0x9c_32);
                    v22 = v21 == NULL;
                    if (!v22) {
                        sub_1418e9250(v21, v19 + v20);
                        v3 = *(ptr_u *)&g_147c2dfb8;
                        v23 = *(uint32_u *)&g_147c2dfb4 - 1;
                        if (v23 != v2) {
                            *(uint64_u *)(((char *)(v3)) + v6) = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v23 << 3));
                            v5 = v23;
                        }
                        *(uint32_u *)&g_147c2dfb4 = v5;
                        v4 = v5;
                    }
                    v2 = v2 + v22;
                    goto L_b9;
                }
            }
        }
        v24 = v4 - 1;
        if (v24 == v2) {
            *(uint32_u *)&g_147c2dfb4 = v5;
            v4 = v5;
        } else {
            *(uint64_u *)v7 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v24 << 3));
            v25 = *(uint32_u *)&g_147c2dfb4 - 1;
            *(uint32_u *)&g_147c2dfb4 = v25;
            v4 = v25;
        }
    L_b9:
        if (v2 >= v4) break;
    }
    return;
}

struct class_146351ac8 *class_146351ac8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146351ac8::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146351ac8_vtbl *)((void *)&g_146351ac8));
    sub_142cbc270(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 256)));
    v1 = this->f0x108_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x108_64 = 0;
    sub_142cbc890(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 232)));
    v2 = this->f0xf0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xf0_64 = 0;
    sub_142ceef80(((void *)(this->f0xd8_64)), this->f0xe2_16);
    sub_142cbc660(((struct s_142cbc660_0 *)(((char *)((void *)this)) + 160)));
    sub_142cbccb0(((void *)(this->f0x90_64)), this->f0x9a_16);
    sub_142cbcf80(((void *)(this->f0x78_64)), this->f0x82_16);
    sub_142cbd110(((struct s_142cbd110_0 *)(((char *)((void *)this)) + 8))); return;
}

void sub_142cfdf30(void)
{
    struct class_146351ac8 *v1;
    struct s_142cfdf30_34 *v2;
    uint64_t v3, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v52, v55, v56, v68,
        v85;
    uint32_t v4, v10, v16, v22, v28, v34, v40, v47, v50, v67;
    struct s_142cfdf30_36 *v6;
    void *v7, *v13, *v19, *v25, *v31, *v37, *v43, *v48, *v49, *v53, *v66, *v69, *v70, *v71, *v72, *v73,
        *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84;
    struct s_142cfdf30_37 *v9;
    struct s_142cfdf30_38 *v12;
    struct s_142cfdf30_39 *v15;
    struct s_142cfdf30_40 *v18;
    struct s_142cfdf30_41 *v21;
    struct s_142cfdf30_42 *v24;
    struct s_142cfdf30_43 *v27;
    struct s_142cfdf30_44 *v30;
    struct s_142cfdf30_45 *v33;
    struct s_142cfdf30_46 *v36;
    struct s_142cfdf30_47 *v39;
    struct s_142cfdf30_48 *v42;
    struct s_142cfdf30_50 *v45;
    struct s_142cfdf30_51 *v46, *v62;
    struct s_142cfdf30_52 *v51;
    uint16_t v54, v57;
    struct s_1405e0460_1 *v58;
    int32_t v59, v61, v63, v65;
    bool v60, v64;
    uint64_t local_110;
    uint8_t local_108[128];
    uint8_t local_88[64];

    v1 = (struct class_146351ac8 *)sub_144f97130(376);
    if (v1 != NULL) {
        ((struct class_146351ac8 *)(v1))->ctor();
    }
    *(ptr_u *)&g_14abb6910 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4176;
    *(uint64_u *)v3 = 0x300000;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000277;
    v4 = v2->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        if (v4 == 1) {
            v6 = ((struct s_140061300_0 *)(((char *)((void *)v2)) + 96));
            break;
        }
        v7 = (void *)v2->f0x8_64;
        v8 = v5 + 192;
        if (*(uint32_u *)(((char *)(v7)) + v5 + 336) == 631) {
            v6 = ((struct s_140061300_0 *)(((char *)(v7)) + v8));
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v6->f0x94_32 != -1) {
        sub_145b25510(v6, *(uint64_u *)&g_14abb6910 + 8);
    }
    v9 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000278;
    v10 = v9->f0x4_32 + 1;
    v11 = 0xffffffffffffff40;
    for (;;) {
        if (v10 == 1) {
            v12 = ((struct s_140061300_0 *)(((char *)((void *)v9)) + 96));
            break;
        }
        v13 = (void *)v9->f0x8_64;
        v14 = v11 + 192;
        if (*(uint32_u *)(((char *)(v13)) + v11 + 336) == 632) {
            v12 = ((struct s_140061300_0 *)(((char *)(v13)) + v14));
            break;
        }
        v10 = v10 - 1;
        v11 = v14;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v12->f0x94_32 != -1) {
        sub_145b25590(v12, *(uint64_u *)&g_14abb6910 + 112);
    }
    v15 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000279;
    v16 = v15->f0x4_32 + 1;
    v17 = 0xffffffffffffff40;
    for (;;) {
        if (v16 == 1) {
            v18 = ((struct s_140061300_0 *)(((char *)((void *)v15)) + 96));
            break;
        }
        v19 = (void *)v15->f0x8_64;
        v20 = v17 + 192;
        if (*(uint32_u *)(((char *)(v19)) + v17 + 336) == 633) {
            v18 = ((struct s_140061300_0 *)(((char *)(v19)) + v20));
            break;
        }
        v16 = v16 - 1;
        v17 = v20;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v18->f0x94_32 != -1) {
        sub_145b25610(v18, *(uint64_u *)&g_14abb6910 + 136);
    }
    v21 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff0000027a;
    v22 = v21->f0x4_32 + 1;
    v23 = 0xffffffffffffff40;
    for (;;) {
        if (v22 == 1) {
            v24 = ((struct s_140061300_0 *)(((char *)((void *)v21)) + 96));
            break;
        }
        v25 = (void *)v21->f0x8_64;
        v26 = v23 + 192;
        if (*(uint32_u *)(((char *)(v25)) + v23 + 336) == 634) {
            v24 = ((struct s_140061300_0 *)(((char *)(v25)) + v26));
            break;
        }
        v22 = v22 - 1;
        v23 = v26;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v24->f0x94_32 != -1) {
        sub_145b25690(v24, *(uint64_u *)&g_14abb6910 + 160);
    }
    v27 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff0000027b;
    v28 = v27->f0x4_32 + 1;
    v29 = 0xffffffffffffff40;
    for (;;) {
        if (v28 == 1) {
            v30 = ((struct s_140061300_0 *)(((char *)((void *)v27)) + 96));
            break;
        }
        v31 = (void *)v27->f0x8_64;
        v32 = v29 + 192;
        if (*(uint32_u *)(((char *)(v31)) + v29 + 336) == 635) {
            v30 = ((struct s_140061300_0 *)(((char *)(v31)) + v32));
            break;
        }
        v28 = v28 - 1;
        v29 = v32;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v30->f0x94_32 != -1) {
        sub_145b25710(v30, *(uint64_u *)&g_14abb6910 + 208);
    }
    v33 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff0000027c;
    v34 = v33->f0x4_32 + 1;
    v35 = 0xffffffffffffff40;
    for (;;) {
        if (v34 == 1) {
            v36 = ((struct s_140061300_0 *)(((char *)((void *)v33)) + 96));
            break;
        }
        v37 = (void *)v33->f0x8_64;
        v38 = v35 + 192;
        if (*(uint32_u *)(((char *)(v37)) + v35 + 336) == 636) {
            v36 = ((struct s_140061300_0 *)(((char *)(v37)) + v38));
            break;
        }
        v34 = v34 - 1;
        v35 = v38;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v36->f0x94_32 != -1) {
        sub_145b25790(v36, *(uint64_u *)&g_14abb6910 + 232);
    }
    v39 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff0000027d;
    v40 = v39->f0x4_32 + 1;
    v41 = 0xffffffffffffff40;
    for (;;) {
        if (v40 == 1) {
            v42 = ((struct s_140061300_0 *)(((char *)((void *)v39)) + 96));
            break;
        }
        v43 = (void *)v39->f0x8_64;
        v44 = v41 + 192;
        if (*(uint32_u *)(((char *)(v43)) + v41 + 336) == 637) {
            v42 = ((struct s_140061300_0 *)(((char *)(v43)) + v44));
            break;
        }
        v40 = v40 - 1;
        v41 = v44;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v42->f0x94_32 != -1) {
        sub_145b25810(v42, *(uint64_u *)&g_14abb6910 + 256);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)local_108 = 0;
    *(uint32_u *)&local_108[8] = 0;
    *(uint64_u *)v3 = 0;
    *(uint128_u *)&local_108[16] = 0;
    sub_145538d80(((struct s_1405e0540_0 *)(local_108)), 1);
    v45 = ((struct s_140032520_42 *)(*(ptr_u *)&g_14abb6910));
    if (v45->f0x80_16 != 0) {
        v46 = ((struct s_1400682f0_33 *)(((char *)((void *)v45)) + 112));
        v47 = 0;
        do {
            v48 = (void *)v46->f0x8_64;
            local_110 = (uint64_t)v46;
            v49 = ((char *)(v48)) + (uint64_t)v47 * 40;
            if (*(uint16_u *)(((char *)(v49)) + 32) == 0) goto continue_b66;
            v50 = 0;
            v51 = ((struct s_1400682f0_33 *)(((char *)(v49)) + 16));
            do {
                v52 = v51->f0x8_64 + ((uint64_t)v50 << 5);
                v53 = (void *)(v52 + 24);
                v54 = *(uint16_u *)v53;
                if (v54 == 0) goto continue_b64;
                v55 = 0;
                v56 = 0;
                v57 = v54;
                do {
                    v58 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(v52 + 16) + v55)));
                    if (v58 != NULL) {
                        sub_1405e0460(((struct s_1405e0540_0 *)(local_108)), v58);
                        v57 = *(uint16_u *)v53;
                    }
                    v56 = v56 + 1;
                    v55 = v55 + 16;
                } while (v56 < v57);
            continue_b64:
                v59 = v50 + 1;
                v60 = v59 >= v51->f0x10_16;
                v51 = v60 ? NULL : v51;
                v61 = v60 ? 0 : v59;
                v50 = v61;
            } while (v50 != 0 || v51 != NULL);
        continue_b66:
            v62 = (struct s_142cfdf30_51 *)local_110;
            v63 = v47 + 1;
            v64 = v63 >= v62->f0x10_16;
            v65 = v64 ? 0 : v63;
            v46 = v64 ? NULL : v62;
            v47 = v65;
        } while (((v46 != NULL) | (v47 != 0)) != 0);
    }
    sub_141923e80(((struct s_1405e0540_0 *)(local_108)));
    v66 = *(ptr_u *)&local_108[24];
    v67 = *(uint32_u *)&local_108[16];
    if (v67 != 0) {
        v68 = 0;
        do {
            v69 = ((char *)(v66)) + v68;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v69)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v69)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v69)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v69)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v69)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v69)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v69)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v69)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v69)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v69)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v69)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v69)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v69)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v69)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v69)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v68 = v68 + 272;
        } while ((uint64_t)v67 * 272 != v68);
        v66 = *(ptr_u *)&local_108[24];
    }
    *(uint32_u *)&local_108[20] = 0;
    if (v66 != NULL) {
        sub_144d9c130(((uint64_t)(v66)));
    }
    *(uint32_u *)&local_108[16] = 0;
    *(uint64_u *)&local_108[24] = 0;
    if (*(uint16_u *)&local_108[10] != 0) {
        v85 = *(uint64_u *)local_108;
        if (v85 != 0) {
            sub_144d9c130(v85);
        }
    }
    ((struct class_1465fd810 *)((struct class_1465fd810 *)local_108))->ctor(1);
    sub_145d0a630(((struct class_146307100 *)(local_108)), *(uint64_u *)&g_14abb6910 + 160);
    ((struct class_1465fd810 *)((struct class_1465fd810 *)local_108))->dtor();
    return;
}

void sub_142cfe780(uint64_t a1)
{
    struct class_146351ac8 *v1;

    if (*(uint64_u *)&g_14abb6910 != 0) {
        sub_140fafb10((a1 & 0xffffffffffffff00) | 1);
        v1 = ((struct class_146351ac8 *)(*(ptr_u *)&g_14abb6910));
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_14abb6910 = 0;
    }
    return;
}

void sub_142cfe7c0(void)
{
    sub_142cfdca0(); return;
}

void sub_142cfe7d0(struct s_142cfe7d0_0 *a1)
{
    sub_141b9b2e0(((struct s_141b9b2e0_0 *)(a1->f0x8_64)), a1->f0x0_16); return;
}

void sub_142cfe7e0(struct s_142cfe7e0_0 *a1)
{
    a1->f0x3c_8 = a1->f0x3c_8 & 0xfd;
    return;
}

void sub_142cfe7f0(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149977328));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fd2b0));
    *(uint64_u *)&g_149977328 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_1499fd2b0 = 0;
    return;
}

int8_t sub_142cfe860(void)
{
    sub_142cfdf30();
    return 1;
}
