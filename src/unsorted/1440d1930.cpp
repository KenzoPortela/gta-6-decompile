#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d1930.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006ba10.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140127220.h"
#include "unsorted/1401773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140547ce0.h"
#include "unsorted/140651480.h"
#include "unsorted/14074f8a0.h"
#include "unsorted/1407926a0.h"
#include "unsorted/140844220.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/1412854e0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14143f0e0.h"
#include "unsorted/1416a6520.h"
#include "unsorted/141773ce0.h"
#include "unsorted/141a5c740.h"
#include "unsorted/141a88f90.h"
#include "unsorted/141d45d40.h"
#include "unsorted/141dfbd80.h"
#include "unsorted/141fec1c0.h"
#include "unsorted/1424484b0.h"
#include "unsorted/1424e2ce0.h"
#include "unsorted/1426f89e0.h"
#include "unsorted/1426f8f00.h"
#include "unsorted/143041660.h"
#include "unsorted/143340310.h"
#include "unsorted/143d1c620.h"
#include "unsorted/14402ad20.h"
#include "unsorted/14402ad40.h"
#include "unsorted/1440cbf60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f662d0.h"
#include "unsorted/144fc3a80.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fdb170.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14530eff0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145edac00.h"

struct class_1465a4660 *class_1465a4660::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1465a4660_vtbl *)((void *)&g_1465a4660));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 56;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    this->f0x30_64 = 16;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465a4660::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    void *v4;
    struct s_14143f0e0_0 *v8;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 4) + (v2 << 7);
            v4 = ((char *)((void *)this)) + v3 + 56;
            v5 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 144;
                v5 = v5 - 144;
            } while (v5 != 0);
        }
    } else {
        v6 = a2;
        v7 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v8 = ((struct s_14143f0e0_0 *)(((char *)((void *)this)) + v7 + 176));
        v9 = (v6 << 4) + (v6 << 7) - v7;
        do {
            *(uint32_u *)(((char *)((void *)v8)) - 80) = 0;
            *(v256_u *)(((char *)((void *)v8)) - 112) = v256(0, 0, 0, 0);
            *(ptr_u *)(((char *)((void *)v8)) - 120) = (void *)&g_1465a4250;
            *(uint128_u *)(((char *)((void *)v8)) - 72) = 0;
            *(uint32_u *)(((char *)((void *)v8)) - 56) = 0x1ffff;
            *(uint128_u *)(((char *)((void *)v8)) - 24) = 0;
            *(uint32_u *)(((char *)((void *)v8)) - 8) = 0;
            *(uint128_u *)(((char *)((void *)v8)) - 52) = 0;
            *(uint64_u *)(((char *)((void *)v8)) - 36) = 0;
            sub_14143f0e0(v8);
            v8 = ((struct s_14143f0e0_0 *)(((char *)((void *)v8)) + 144));
            v9 = v9 - 144;
        } while (v9 != 0);
    }
    this->f0x34_32 = a2;
    return;
}

void sub_1440d1a90(struct s_1440d1a90_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 56;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    a1->f0x30_64 = 16;
    return;
}

struct class_1465a4280 *class_1465a4280::vf0(uint32_t a2)
{
    struct s_1440d1ae0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_1440d4020(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf00));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465a4280::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_1440d3ee0(this); return;
}

void class_1465a4280::vf5()
{
    uint32_t v1, v2, v6, v9, v10, v12, v13;
    void *v3, *v11;
    struct s_1440d1bc0_32 *v4;
    uint64_t v5, v7;
    struct s_1440d1bc0_33 *v8;
    struct s_140792c10_1 *v14;

    if (this->f0x2478_8 != 1) {
        return;
    }
    v1 = this->f0x14_32;
    if (v1 == this->f0x94c_32) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x918_64;
        if (v1 == 0) {
            VTCALL(v3, 2)(((char *)((void *)this)) + 2328, v1);
        } else {
            VTCALL(v3, 1)(((char *)((void *)this)) + 2328, v1);
        }
        v2 = this->f0x14_32;
    }
    if (v2 == 0) {
        this->f0x2478_8 = 0;
        return;
    }
    v4 = ((struct s_1440d1bc0_32 *)(((char *)((void *)this)) + 2432));
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)((void *)v4)) - 2344);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b19;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b19;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) goto continue_b19;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL || *(uint64_u *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32 + 224) == 0) goto continue_b19;
        sub_141773ce0(((struct s_1401b6170_1 *)(v4)), ((struct s_1401b6170_1 *)(((char *)((void *)v4)) - 2360)));
        v12 = *(uint32_u *)(((char *)((void *)v4)) - 2320);
        if (v4->f0x28_32 != v12) {
            v4->f0x28_32 = v12;
        }
        v13 = *(uint32_u *)(((char *)((void *)v4)) - 2296);
        if (v13 != v4->f0x40_32) {
            v4->f0x40_32 = v13;
        }
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v4)) - 2280)));
        v4->f0x48_64 = *(uint64_u *)(((char *)((void *)v4)) - 2288);
        sub_140792c10(((char *)((void *)v4)) + 80, v14);
        v4->f0x5c_8 = *(uint8_t *)(((char *)((void *)v4)) - 2268);
        v4->f0x58_32 = *(uint32_u *)(((char *)((void *)v4)) - 2272);
        v2 = this->f0x14_32;
    continue_b19:
        v5 = v5 + 1;
        v4 = ((struct s_1440d1bc0_32 *)(((char *)((void *)v4)) + 144));
    } while (v5 < v2);
    this->f0x2478_8 = 0;
    return;
}

void class_1465a4280::vf6()
{
    struct class_1465a4280 *self = this;
    int32_t v1, v3, v4, v7;
    uint32_t v2, v8, v9, v14, v15, v16, v20, v21, v23, v26, v27, v29, v31, v32, v37, v41, v44, v46, v48,
        v50, v51, v56, v57, v58, v60, v63, v64, v69, v73, v74, v75, v79, v80, v81, v84, v86, v87, v88,
        v101, v105;
    uint64_t v5, v11, v12, v17, v18, v22, v28, v40, v45, v47, v61, v66, v67, v70, v76, v78, v93, v94,
        v96, v100;
    struct s_1440d1d20_32 *v6;
    void *v10, *v33, *v34, *v52, *v53, *v68, *v97, *v98, *v104, *v106;
    struct s_1440d1d20_33 *v13;
    struct s_1440d1d20_34 *v19;
    uint8_t v24, v35, v42, v54, v82;
    struct s_1440d1d20_36 *v25;
    struct s_1440d1d20_37 *v30;
    struct s_1440d1d20_38 *v36;
    int64_t v38, v39;
    struct s_1440d1d20_39 *v43;
    struct s_1440d1d20_40 *v49;
    struct s_1440d1d20_41 *v55;
    uint16_t v59, v102, v103;
    struct s_1440d1d20_42 *v62;
    struct s_1440d1d20_43 *v65;
    struct s_1440d1d20_45 *v71;
    struct s_1440d1d20_44 *v72;
    struct s_1440d1d20_50 *v77;
    struct s_1440d1d20_49 *v83;
    uint128_t v85;
    struct s_1440d1d20_46 *v89, *v90, *v91;
    struct s_1440d1d20_47 *v92;
    bool v95;
    struct s_1440d1d20_48 *v99;
    uint8_t local_118[64];
    uint8_t local_d4[28];
    uint8_t local_b8[48];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    *(uint32_u *)&local_b8[40] = 16;
    v1 = self->f0x94c_32;
    *(uint32_u *)&local_b8[44] = v1;
    if (v1 >= 1) {
        memset(local_88, 0, (int64_t)v1);
    }
    v2 = self->f0x14_32;
    *(ptr_u *)&local_118[56] = self;
    v3 = v2 - 1;
    if (v3 < 0) {
        v4 = v1;
    } else {
        *(ptr_u *)&local_d4[20] = ((char *)((void *)self)) + 24;
        *(ptr_u *)&local_b8[32] = ((char *)((void *)self)) + 2448;
        v5 = (uint32_t)v3;
        do {
            v6 = ((struct s_143d1c620_0 *)(*(ptr_u *)&local_118[56]));
            *(uint64_u *)&local_118[48] = v5;
            *(uint64_u *)&local_118[40] = v5 * 9;
            v7 = v6->f0x94c_32;
            if (v7 >= 1) {
                v8 = *(uint32_u *)(*(uint64_u *)&local_d4[20] + (*(uint64_u *)&local_118[40] << 4) + 64);
                v9 = v8 & 0x1ffff;
                v10 = *(ptr_u *)&local_b8[32];
                v11 = 0;
                do {
                    if (v9 == 0x1ffff) {
                        v12 = 0;
                    } else {
                        v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                        if (v13 == NULL) {
                            v12 = 0;
                        } else {
                            v14 = v13->f0x30_32;
                            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v9 << 2));
                            v12 = (((v15 & v14) ^ v14) | (((v15 >> 17) & 0x3ff) ^ (v8 >> 22))) != 0 ? 0 : v13->f0x8_32 * v9 + v13->f0x0_64;
                        }
                    }
                    v16 = *(uint32_u *)v10;
                    v17 = (uint64_t)v16 & 0x1ffff;
                    if (v17 == 0x1ffff) {
                        v18 = 0;
                    } else {
                        v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                        if (v19 == NULL) {
                            v18 = 0;
                        } else {
                            v20 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                            v21 = v19->f0x30_32;
                            v18 = (((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v21) ^ v21)) != 0 ? 0 : v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64;
                        }
                    }
                    if (v12 == v18) {
                        *(uint8_t *)(local_118 + v11 + 144) = 1;
                        goto continue_b28;
                    }
                    v11 = v11 + 1;
                    v10 = ((char *)(v10)) + 144;
                } while ((uint64_t)v7 != v11);
            }
            v22 = *(uint64_u *)(*(uint64_u *)&local_118[56] + 8) & 0xfffffffffffffff0;
            if (v22 == 0) {
                v23 = 0x1ffff;
            } else {
                v24 = *(uint8_t *)(v22 + 48);
                v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
                v26 = (uint32_t)((v22 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                v23 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
            }
            v27 = *(uint32_u *)(*(uint64_u *)&local_d4[20] + (*(uint64_u *)&local_118[40] << 4) + 64);
            v28 = (uint64_t)v27 & 0x1ffff;
            if (v28 == 0x1ffff) {
                v29 = 0x1ffff;
            } else {
                v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                if (v30 == NULL) {
                    v29 = 0x1ffff;
                } else {
                    v31 = *(uint32_u *)(v30->f0x28_64 + (v28 << 2));
                    if (((v31 >> 17) & 0x3ff) != v27 >> 22) {
                        v29 = 0x1ffff;
                    } else {
                        v32 = v30->f0x30_32;
                        if ((v31 & v32) != v32) {
                            v29 = 0x1ffff;
                        } else {
                            v33 = (void *)v30->f0x0_64;
                            if (v33 == NULL) {
                                v29 = 0x1ffff;
                            } else {
                                v34 = ((char *)(v33)) + (uint32_t)v28 * v30->f0x8_32;
                                v35 = *(uint8_t *)(((char *)(v34)) + 48);
                                v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
                                v37 = (uint32_t)(((uint64_t)v34 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                                v29 = (((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
                            }
                        }
                    }
                }
            }
            *(uint32_u *)local_d4 = v23;
            *(uint32_u *)&local_d4[4] = v29;
            *(ptr_u *)local_b8 = local_d4;
            *(ptr_u *)&local_b8[8] = (void *)sub_1440d2610;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
        continue_b28:
            v38 = *(uint64_u *)&local_118[48];
            v5 = v38 - 1;
        } while (v38 > 0);
        self = ((struct class_1465a4280 *)(*(ptr_u *)&local_118[56]));
        v4 = self->f0x94c_32;
    }
    if (v4 < 1) {
        return;
    }
    *(ptr_u *)&local_118[48] = ((char *)((void *)self)) + 2384;
    *(ptr_u *)&local_118[40] = ((char *)((void *)self)) + 4720;
    v39 = 0;
    do {
        if (*(uint8_t *)(local_118 + v39 + 144) != 0) goto continue_b83;
        v40 = self->f0x8_64 & 0xfffffffffffffff0;
        if (v40 == 0) {
            v41 = 0x1ffff;
        } else {
            v42 = *(uint8_t *)(v40 + 48);
            v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v42 << 3))));
            v44 = (uint32_t)((v40 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
            v41 = (((uint32_t)v42 & 0x1f) << 17) | v44 | ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) << 5) & 0xffc00000);
        }
        v45 = *(uint64_u *)&local_118[48] + v39 * 144;
        v46 = *(uint32_u *)(v45 + 64);
        v47 = (uint64_t)v46 & 0x1ffff;
        if (v47 == 0x1ffff) {
            v48 = 0x1ffff;
        } else {
            v49 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3))));
            if (v49 == NULL) {
                v48 = 0x1ffff;
            } else {
                v50 = *(uint32_u *)(v49->f0x28_64 + (v47 << 2));
                if (((v50 >> 17) & 0x3ff) != v46 >> 22) {
                    v48 = 0x1ffff;
                } else {
                    v51 = v49->f0x30_32;
                    if ((v50 & v51) != v51) {
                        v48 = 0x1ffff;
                    } else {
                        v52 = (void *)v49->f0x0_64;
                        if (v52 == NULL) {
                            v48 = 0x1ffff;
                        } else {
                            v53 = ((char *)(v52)) + (uint32_t)v47 * v49->f0x8_32;
                            v54 = *(uint8_t *)(((char *)(v53)) + 48);
                            v55 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v54 << 3))));
                            v56 = (uint32_t)(((uint64_t)v53 - v55->f0x0_64) / v55->f0x8_32) & 0x1ffff;
                            v48 = (((uint32_t)v54 & 0x1f) << 17) | v56 | ((*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        v57 = *(uint32_u *)(v45 + 88);
        v58 = *(uint32_u *)(v45 + 112);
        v59 = *(uint16_u *)(v45 + 70);
        *(uint32_u *)local_d4 = v41;
        *(uint32_u *)&local_d4[4] = v48;
        *(uint32_u *)&local_d4[8] = v57;
        *(uint32_u *)&local_d4[12] = v58;
        *(uint16_u *)&local_d4[16] = v59;
        *(ptr_u *)local_b8 = local_d4;
        *(ptr_u *)&local_b8[8] = (void *)sub_1440d2720;
        *(ptr_u *)&local_b8[16] = (void *)sub_1424484b0;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
        v60 = v48 & 0x1ffff;
        if (v60 == 0x1ffff) {
            v61 = 0;
        } else {
            v62 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
            if (v62 == NULL) {
                v61 = 0;
            } else {
                v63 = v62->f0x30_32;
                v64 = *(uint32_u *)(v62->f0x28_64 + ((uint64_t)v60 << 2));
                v61 = (((v48 >> 22) ^ ((v64 >> 17) & 0x3ff)) | ((v64 & v63) ^ v63)) != 0 ? 0 : v60 * v62->f0x8_32 + v62->f0x0_64;
            }
        }
        v65 = (struct s_1440d1d20_43 *)sub_1440d2870(self, ((void *)(v61)));
        v66 = self->f0x126c_32;
        v67 = v66 * 144 + *(uint64_u *)&local_118[40];
        if ((uint64_t)v65 == v67) goto continue_b83;
        v68 = ((char *)((void *)v65)) + 144;
        if ((uint64_t)v68 != v67) {
            do {
                v69 = v65->f0xd0_32;
                v70 = (uint64_t)v69 & 0x1ffff;
                if (v70 == 0x1ffff) {
                    v71 = NULL;
                } else {
                    v72 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3))));
                    if (v72 == NULL) {
                        v71 = NULL;
                    } else {
                        v73 = *(uint32_u *)(v72->f0x28_64 + (v70 << 2));
                        v74 = v72->f0x30_32;
                        v71 = (struct s_1440d1d20_45 *)((((v69 >> 22) ^ ((v73 >> 17) & 0x3ff)) | ((v73 & v74) ^ v74)) != 0 ? 0 : v72->f0x8_32 * (uint32_t)v70 + v72->f0x0_64);
                    }
                }
                v75 = v65->f0x40_32;
                v76 = (uint64_t)v75 & 0x1ffff;
                if (v76 != 0x1ffff) {
                    v77 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v75 >> 17) & 0x1f) << 3))));
                    if (v77 == NULL) {
                        v78 = 0;
                    } else {
                        v79 = *(uint32_u *)(v77->f0x28_64 + (v76 << 2));
                        v80 = v77->f0x30_32;
                        v78 = (((v75 >> 22) ^ ((v79 >> 17) & 0x3ff)) | ((v79 & v80) ^ v80)) != 0 ? 0 : v77->f0x8_32 * (uint32_t)v76 + v77->f0x0_64;
                    }
                } else {
                    v78 = 0;
                }
                if (v78 != (uint64_t)v71) {
                    if (v71 == NULL) {
                        v81 = 0x1ffff;
                    } else {
                        v82 = v71->f0x30_8;
                        v83 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v82 << 3))));
                        v84 = (uint32_t)(((uint64_t)v71 - v83->f0x0_64) / v83->f0x8_32) & 0x1ffff;
                        v81 = (((uint32_t)v82 & 0x1f) << 17) | v84 | ((*(uint32_u *)(v83->f0x28_64 + ((uint64_t)v84 << 2)) << 5) & 0xffc00000);
                    }
                    v65->f0x40_32 = v81;
                }
                v85 = v65->f0x44_32;
                v86 = v65->f0xd4_32;
                local_78 = v86;
                local_68 = v85;
                if ((uint8_t)sub_144fdb170(&local_68, &local_78) != 0) {
                    v65->f0x44_32 = v86;
                }
                v87 = v65->f0xe8_32;
                if (v65->f0x58_32 != v87) {
                    v65->f0x58_32 = v87;
                }
                v88 = v65->f0x100_32;
                if (v88 != v65->f0x70_32) {
                    v65->f0x70_32 = v88;
                }
                v89 = (struct s_1440d1d20_46 *)v65->f0x80_64;
                v65->f0x78_64 = v65->f0x108_64;
                v90 = (struct s_1440d1d20_46 *)v65->f0x110_64;
                if (v89 == v90) goto continue_b72;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v91 = (struct s_1440d1d20_46 *)v65->f0x80_64;
                if (v91 != NULL) {
                    sub_1452dfd90(v91, ((char *)((void *)v65)) + 128);
                }
                v65->f0x80_64 = (uint64_t)v90;
                if (v90 != NULL) {
                    v92 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                    v93 = v92->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v93 != -2) goto continue_1440d23c5;
                        __trap("bp");
                    continue_1440d23c5:
                        v94 = v92->f0x20_64;
                        v95 = v93 == v94;
                        v92->f0x20_64 = v95 ? *(uint32_u *)(v92->f0x0_64 + v92->f0x8_32 * (uint32_t)v93) | (v93 & 0xffffffff00000000) : v94;
                        if (v93 != v94) {
                            v93 = v95 ? v93 : v94;
                        } else {
                            break;
                        }
                    }
                    v92->f0x10_32 = v92->f0x10_32 + 1;
                    v96 = v92->f0x28_64 + ((uint32_t)v93 >> 3);
                    *(uint8_t *)v96 = *(uint8_t *)v96 | (uint8_t)((uint32_t)1 << ((uint8_t)v93 & 7));
                    v97 = (void *)v92->f0x0_64;
                    if (v97 == NULL) {
                        __trap("bp");
                    }
                    v98 = ((char *)(v97)) + v92->f0x8_32 * (uint32_t)v93;
                    if (v92->f0x18_64 != 0) {
                        sub_14004c030(v92, v98);
                    }
                    sub_1450cb0c0(((struct s_140123730_33 *)(v98)), ((char *)((void *)v65)) + 128, v90->f0x8_16);
                    v99 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                    v100 = v99->f0x0_64;
                    v101 = v99->f0x8_32;
                    v102 = ((uint64_t)v98 - v100) / v101;
                    v103 = v90->f0x8_16;
                    if (v103 != 0xffff) {
                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v99->f0x28_64 + ((uint32_t)v103 >> 3)) >> ((uint32_t)v103 & 7)) & 1 ? v100 + v101 * v103 : 0) + 8) = v102;
                    }
                    v90->f0x8_16 = v102;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                self = ((struct class_1465a4280 *)(*(ptr_u *)&local_118[56]));
            continue_b72:
                v68 = ((char *)(v68)) + 144;
                v65->f0x8c_8 = v65->f0x11c_8;
                v65->f0x88_32 = v65->f0x118_32;
                v65 = ((struct s_1440d1d20_43 *)(((char *)((void *)v65)) + 144));
            } while ((uint64_t)v68 != v67);
            v66 = self->f0x126c_32;
        }
        v104 = *(ptr_u *)&local_118[40];
        v105 = (uint32_t)v66 - 1;
        self->f0x126c_32 = v105;
        v106 = ((char *)(v104)) + (uint64_t)v105 * 144;
        VCALL(v106, 0)(v106, 0);
    continue_b83:
        v39 = v39 + 1;
    } while (v39 < (int32_t)self->f0x94c_32);
    return;
}

void sub_1440d2610(struct s_1440d2610_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2, v8, v12, v13;
    struct s_1440d2610_32 *v3;
    void *v6;
    struct s_1440d2610_33 *v9;
    struct s_1440d3df0_0 *v14;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
        v12 = v9->f0x0_64;
        if (v12 != 0) {
            v13 = (uint32_t)v8 * v9->f0x8_32;
            v14 = (struct s_1440d3df0_0 *)sub_140548400(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
            if (v14 != NULL) {
                sub_1440d3df0(v14, ((void *)(v12 + v13)), 0); return;
            }
        }
    }
    return;
}

void sub_1440d2720(struct s_1440d2720_0 *a1)
{
    uint32_t v1, v4, v5, v8, v11, v12;
    uint64_t v2, v7, v9, v14;
    struct s_1440d2720_32 *v3;
    void *v6, *v13;
    struct s_1440d2720_33 *v10;
    struct s_1440d2b10_0 *v15;
    struct s_1440d29d0_0 *v16;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = a1->f0x4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22 && (v12 = v10->f0x30_32, (v11 & v12) == v12)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    v14 = (uint32_t)v9 * v10->f0x8_32;
                    v15 = (struct s_1440d2b10_0 *)sub_140548400(*(uint32_u *)(((char *)(v6)) + v7 + 156));
                    if (v15 == NULL) {
                        return;
                    }
                    sub_1440d2940(v15, ((struct s_1400016d0_33 *)(((char *)(v13)) + v14)), a1->f0x8_32, a1->f0xc_32); return;
                }
            }
        }
    }
    v16 = (struct s_1440d29d0_0 *)sub_140548400(*(uint32_u *)(((char *)(v6)) + v7 + 156));
    if (v16 != NULL) {
        sub_1440d29d0(v16, a1->f0x10_16, a1->f0x8_32, a1->f0xc_32); return;
    }
    return;
}

void *sub_1440d2870(struct s_1440d2870_0 *a1, void *a2)
{
    uint32_t v1, v5, v9, v10;
    void *v2;
    uint64_t v3, v4, v6, v7;
    struct s_1440d2870_32 *v8;

    v1 = a1->f0x126c_32;
    v2 = ((char *)((void *)a1)) + 4720;
    if (v1 == 0) {
        return v2;
    }
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v4 = v3;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + 64);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v10 = v8->f0x30_32;
                v7 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64;
            }
        }
        if (v7 == (uint64_t)a2) {
            return v2;
        }
        v2 = ((char *)(v2)) + 144;
        v4 = v4 - 144;
    } while (v4 != 0);
    return ((char *)((void *)a1)) + v3 + 4720;
}

void sub_1440d2940(struct s_1440d2b10_0 *a1, struct s_1440d2b10_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t local_24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_24 = a3;
    sub_1440d2b10(a1, a2, &local_24, a4);
    return;
}

void sub_1440d29d0(struct s_1440d29d0_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v7, v10, v11;
    void *v2, *v3, *v4;
    uint128_t v5, v6;
    uint64_t v8;
    struct s_1440d29d0_34 *v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x1b74_32;
    a1->f0x1b74_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 144;
    *(uint32_u *)(((char *)(v2)) + 7072) = 0;
    *(v256_u *)(((char *)(v2)) + 7040) = v256(0, 0, 0, 0);
    *(ptr_u *)(((char *)(v2)) + 7032) = (void *)&g_1465a4250;
    *(uint128_u *)(((char *)(v2)) + 7080) = 0;
    v3 = ((char *)(v2)) + 7096;
    *(uint32_u *)v3 = 0x1ffff;
    v4 = ((char *)(v2)) + 7100;
    *(uint128_u *)v4 = 0;
    *(uint32_u *)(((char *)(v2)) + 7116) = 0;
    *(uint32_u *)(((char *)(v2)) + 7120) = a3;
    *(uint128_u *)(((char *)(v2)) + 7128) = 0;
    *(uint32_u *)(((char *)(v2)) + 7144) = a4;
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)(v2)) + 7152)));
    v5 = *(uint32_u *)v4;
    v6 = insert128(0, a2, 16, 16);
    local_58 = v6;
    local_48 = v5;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) != 0) {
        sub_14402ad40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 408))), a1); return;
    }
    *(uint32_u *)v4 = v6;
    v7 = *(uint32_u *)v3;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        sub_14402ad40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 408))), a1); return;
    }
    v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        sub_14402ad40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 408))), a1); return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11) && v9->f0x0_64 != 0) {
        *(uint32_u *)v3 = 0x1ffff;
    }
    sub_14402ad40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 408))), a1); return;
}

uint64_t sub_1440d2b10(struct s_1440d2b10_0 *a1, struct s_1440d2b10_1 *a2, void *a3, uint32_t a4)
{
    uint64_t rax;
    uint8_t v1, v32, v33, v36;
    void *v2, *v8, *v10, *v13, *v21, *v30, *v31, *v42, *v44, *v48, *v49, *v51, *v55, *v57, *v59, *v62,
        *v64;
    uint64_t v3, v4, v5, v14, v20, v23, v25, v26, v27, v29, v35, v43, v46, v47, v50, v52, v54;
    struct s_1440d2b10_32 *v6;
    uint32_t v7, v9, v12, v15, v18, v38, v39, v40, v41, v45, v56, v58, v61, v63;
    struct s_140792c10_1 *v11;
    struct s_1440d2b10_33 *v16;
    struct s_1440d2b10_34 *v17, *v22;
    struct s_1440d2b10_36 *v19;
    struct s_1440d2b10_35 *v24;
    bool v28;
    struct class_1462b03e0 *v34;
    struct s_1440d2b10_38 *v37;
    struct s_1440d2b10_0 *v53;
    struct s_140792c10_1 *v60;
    struct class_1462b03e0 *v65;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[107];
    uint8_t local_1b8[116];
    uint8_t local_140[24];
    uint8_t local_128[32];
    uint8_t local_f8[68];
    uint8_t local_b0[21];

    v1 = a2 == NULL;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((v2 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v3 = ((uint64_t)(sub_1440d2870(a1, a2)));
    v4 = a1->f0x126c_32;
    v5 = (uint64_t)a1 + v4 * 144 + 4720;
    if (v3 != v5) {
        v6 = (struct s_1440d2b10_32 *)(v3 + 144);
        if ((uint64_t)v6 != v5) {
            do {
                sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)v6)) - 96)), ((struct s_1401b6170_1 *)(((char *)((void *)v6)) + 48)));
                v7 = v6->f0x58_32;
                v8 = ((char *)((void *)v6)) - 56;
                if (*(uint32_u *)v8 != v7) {
                    *(uint32_u *)v8 = v7;
                }
                v9 = v6->f0x70_32;
                v10 = ((char *)((void *)v6)) - 32;
                if (v9 != *(uint32_u *)v10) {
                    *(uint32_u *)v10 = v9;
                }
                v11 = (struct s_140792c10_1 *)v6->f0x80_64;
                *(uint64_u *)(((char *)((void *)v6)) - 24) = v6->f0x78_64;
                sub_140792c10(((char *)((void *)v6)) - 16, v11);
                *(uint8_t *)(((char *)((void *)v6)) - 4) = v6->f0x8c_8;
                *(uint32_u *)(((char *)((void *)v6)) - 8) = v6->f0x88_32;
                v6 = ((struct s_1440d2b10_32 *)(((char *)((void *)v6)) + 144));
            } while ((uint64_t)v6 != v5);
            v4 = a1->f0x126c_32;
        }
        v12 = (uint32_t)v4 - 1;
        a1->f0x126c_32 = v12;
        v13 = ((char *)((void *)a1)) + 4720 + (uint64_t)v12 * 144;
        VCALL(v13, 0)(v13, 0);
    }
    v14 = sub_1440d3300(a1, a2);
    if (v14 != 0) {
        return v14;
    }
    v15 = a2->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v15) == 0) {
        v16 = NULL;
    } else {
        v16 = (struct s_1440d2b10_33 *)sub_144de6230(v15);
        if (v16 != v2) {
            sub_14031ebd0(((struct class_1462e6510 *)(a2)), 0);
        }
    }
    v14 = sub_144f662d0(((struct s_1400016d0_33 *)(v2)));
    if ((uint8_t)v14 != 0) {
        return v14;
    }
    v14 = sub_144f662d0(a2);
    if ((uint8_t)v14 != 0) {
        return v14;
    }
    v17 = (struct s_1440d2b10_34 *)sub_1403ddb40(a2->f0x9c_32);
    if (v17 == NULL) {
        *(uint8_t *)a3 = *(uint8_t *)a3 | 4;
        v18 = a2->f0x9c_32;
        if ((uint8_t)sub_144fc3a80(v18) == 0) {
            v19 = (struct s_1440d2b10_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 23, 0, 1, 5);
            if (v19 != NULL) {
                v20 = v19->f0x70_64;
                v21 = (void *)(((uint64_t)v19 + 31) & 0xfffffffffffffff0);
                if (v20 != 0) {
                    ((fn_t)v20)(v21);
                }
                if (v21 != NULL) {
                    *(ptr_u *)(((char *)(v21)) + 8) = a2;
                }
                v19->f0x60_64 = (uint64_t)sub_1440d33d0;
                v19->f0x68_64 = (uint64_t)sub_1408d04c0;
                v19->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v22 = (struct s_1440d2b10_34 *)sub_1403ddb40(v18);
            sub_1403dd960(((struct class_14650fd50 *)(v22)), 4, 1);
        }
    } else if ((v17->f0x10_8 & 0x10) == 0) {
        *(uint8_t *)a3 = *(uint8_t *)a3 | 4;
        sub_1403dd960(((struct class_14650fd50 *)(v17)), 4, 1);
    }
    if ((uint8_t)sub_144e72540(a2->f0x9c_32) != 0) {
        *(uint8_t *)a3 = *(uint8_t *)a3 | 1;
    }
    if (a1->f0x14_32 >= 16) {
        sub_1440d3410(a1, 0, 1);
    }
    *(uint8_t *)&local_228[106] = 0;
    *(ptr_u *)local_228 = v2;
    *(uint64_u *)&local_228[8] = 0xffffffff00000000;
    *(uint64_u *)&local_228[48] = 0;
    *(uint64_u *)&local_228[56] = 0x3f80000000000000;
    *(uint64_u *)&local_228[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_228[64] = 0;
    *(uint64_u *)&local_228[80] = 0;
    *(uint64_u *)&local_228[88] = 0x3f80000000000000;
    *(uint16_u *)&local_228[104] = 0;
    *(uint64_u *)&local_228[96] = 8;
    *(uint64_u *)&local_228[32] = 0;
    *(uint64_u *)&local_228[40] = 0x3f000000;
    if (v16 != v2) {
        v14 = sub_1412854e0(((uint64_t)(a2)), local_228);
        if ((uint8_t)v14 == 0) {
            return v14;
        }
    }
    *(ptr_u *)local_128 = local_1b8;
    *(ptr_u *)&local_128[8] = (void *)sub_1440d36c0;
    *(ptr_u *)&local_128[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_1b8 = a2;
    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
    ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_128,   &v23);
    if (a2->f0x30_8 == 3 && (a2->f0xed_8 & 1) == 0) {
        v23 = ((uint64_t)(sub_141314150(a2)));
        if (v23 != 0) {
            v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v25 = v24->f0x20_64;
            for (;;) {
                if ((uint32_t)v25 == 0x1fffe) break;
                v26 = (uint64_t)(uint32_t)v25 << 2;
                v27 = v24->f0x20_64;
                v28 = v25 == v27;
                v24->f0x20_64 = v28 ? (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000) : v27;
                if (v25 == v27) {
                    v24->f0x10_32 = v24->f0x10_32 + 1;
                    v29 = v24->f0x28_64 + v26;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | v24->f0x30_32;
                    v30 = (void *)v24->f0x0_64;
                    if (v30 == NULL) break;
                    v31 = ((char *)(v30)) + v24->f0x8_32 * (uint32_t)v25;
                    if (v24->f0x18_64 != 0) {
                        sub_14004c030(v24, v31);
                    }
                    ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v31))->ctor(((void *)(v23)));
                    ((int8_t (*)(FD_ANYARGS))sub_141a88f90)(a2, v31,   &v23);
                    goto L_b46;
                }
                v25 = v28 ? v25 : v27;
            }
            __trap("bp");
        }
    }
L_b46:
    if ((a2->f0xed_8 & 1) != 0) {
        if (v16 != NULL) {
            v32 = v16->f0x30_8;
            if (v32 != 3) {
                v33 = v32;
            } else {
                sub_143041660(v16, a2, v2, 0);
                v33 = v16->f0x30_8;
            }
            if (!(((uint32_t)28 >> ((uint32_t)v33 & 0x1f)) & 1)) goto L_b53;
        }
        if ((*(uint8_t *)a3 & 2) == 0) {
            v34 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_128))->ctor(a2, v16, ((struct s_1400016d0_33 *)(v2)), 0, 0);
            v34->vt->vf1(v34, local_128, 0);
            class_146209880__dtor((struct class_146209880 *)local_128);
        }
    }
L_b53:
    if ((uint8_t)sub_14530eff0(a2, 39) != 0) {
        *(uint8_t *)a3 = *(uint8_t *)a3 | 1;
    }
    v35 = sub_144eb3780(*(uint32_u *)(((char *)(v2)) + 156));
    if (v35 != 0) {
        sub_14402ad20(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 376))), v35);
    }
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[40] = 0;
    *(ptr_u *)local_1b8 = (void *)&g_1465a4250;
    *(uint128_u *)&local_1b8[48] = 0;
    *(uint32_u *)&local_1b8[68] = 0;
    v36 = a2->f0x30_8;
    v37 = ((struct s_1440d2b10_38 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3))));
    v38 = (uint32_t)(((uint64_t)a2 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1b8[64] = (((uint32_t)v36 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint32_u *)&local_1b8[112] = 0;
    *(uint128_u *)&local_1b8[96] = 0;
    sub_14143f0e0(((struct s_14143f0e0_0 *)(local_140)));
    v39 = *(uint32_u *)a3;
    if (*(uint32_u *)&local_1b8[88] != v39) {
        *(uint32_u *)&local_1b8[88] = v39;
    }
    if (a4 != 0) {
        v40 = a4;
    } else {
        v40 = (uint32_t)sub_144fd53c0();
    }
    if (*(uint32_u *)&local_1b8[112] != v40) {
        *(uint32_u *)&local_1b8[112] = v40;
    }
    v41 = a1->f0x14_32;
    v42 = ((char *)((void *)a1)) + 24;
    local_238 = (uint64_t)a3;
    if (v41 == 0) {
        v43 = v41;
        v44 = v42;
    } else {
        v45 = *(uint32_u *)&local_1b8[64];
        local_230 = v41;
        v46 = ((uint64_t)v41 << 4) + ((uint64_t)v41 << 7);
        v47 = 0;
        for (;;) {
            v48 = ((char *)((void *)a1)) + v47;
            if ((uint8_t)sub_1440cc100(v45, v40, *(uint32_u *)(((char *)(v48)) + 88), *(uint32_u *)(((char *)(v48)) + 136)) != 0) {
                v44 = ((char *)(v42)) + v47;
                break;
            }
            v47 = v47 + 144;
            if (v46 == v47) {
                v44 = ((char *)(v42)) + v46;
                break;
            }
        }
        v43 = local_230;
        a3 = (void *)local_238;
    }
    v49 = ((char *)(v42)) + v43 * 144;
    if (v49 == v44) {
        a1->f0x14_32 = (uint32_t)v43 + 1;
        ((struct class_1465a4250 *)((struct class_1465a4250 *)v49))->ctor(((struct s_1440cc250_0 *)(local_1b8)));
    } else {
        v50 = (uint64_t)((uint32_t)(((uint64_t)v44 - (uint64_t)v42) >> 4) * 0x38e38e39) * 144;
        v51 = ((char *)(v42)) + v50;
        ((struct class_1465a4250 *)((struct class_1465a4250 *)v49))->ctor(((struct s_1440cc250_0 *)(((char *)(v42)) + (uint64_t)(uint32_t)(v43 - 1) * 144)));
        if ((uint64_t)v49 - 144 != (uint64_t)v51) {
            v52 = (v43 << 4) + (v43 << 7);
            v53 = a1;
            v54 = v50 + 144;
            do {
                v55 = ((char *)((void *)v53)) + v52;
                sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v55)) - 72)), ((struct s_1401b6170_1 *)(((char *)(v55)) - 216)));
                v56 = *(uint32_u *)(((char *)(v55)) - 176);
                v57 = ((char *)(v55)) - 32;
                if (*(uint32_u *)v57 != v56) {
                    *(uint32_u *)v57 = v56;
                }
                v58 = *(uint32_u *)(((char *)(v55)) - 152);
                v59 = ((char *)(v55)) - 8;
                if (v58 != *(uint32_u *)v59) {
                    *(uint32_u *)v59 = v58;
                }
                v60 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v55)) - 136)));
                *(uint64_u *)v55 = *(uint64_u *)(((char *)(v55)) - 144);
                sub_140792c10(((char *)(v55)) + 8, v60);
                v54 = v54 + 144;
                *(uint8_t *)(((char *)(v55)) + 20) = *(uint8_t *)(((char *)(v55)) - 124);
                *(uint32_u *)(((char *)(v55)) + 16) = *(uint32_u *)(((char *)(v55)) - 128);
                v53 = ((struct class_1465a4280 *)(((char *)((void *)v53)) - 144));
            } while (v52 != v54);
        }
        a1->f0x14_32 = a1->f0x14_32 + 1;
        ((struct class_1465a4250 *)((struct class_1465a4250 *)local_128))->ctor(((struct s_1440cc250_0 *)(local_1b8)));
        sub_141773ce0(((struct s_1401b6170_1 *)(((char *)(v51)) + 48)), ((struct s_1401b6170_1 *)(local_f8)));
        v61 = *(uint32_u *)&local_f8[40];
        v62 = ((char *)(v51)) + 88;
        if (*(uint32_u *)v62 != v61) {
            *(uint32_u *)v62 = v61;
        }
        v63 = *(uint32_u *)&local_f8[64];
        a3 = (void *)local_238;
        v64 = ((char *)(v51)) + 112;
        if (v63 != *(uint32_u *)v64) {
            *(uint32_u *)v64 = v63;
        }
        *(uint64_u *)(((char *)(v51)) + 120) = *(uint64_u *)local_b0;
        if ((void *)v51 != local_128) {
            sub_140792c10(((char *)(v51)) + 128, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_b0[8])));
        }
        *(uint8_t *)(((char *)(v51)) + 140) = *(uint8_t *)&local_b0[20];
        *(uint32_u *)(((char *)(v51)) + 136) = *(uint32_u *)&local_b0[16];
        *(ptr_u *)local_128 = (void *)&g_1465a4250;
        sub_1416a6520(((struct s_14143f0e0_0 *)(local_b0)));
    }
    a1->f0x2478_8 = 1;
    v65 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14622f410 *)((struct class_14622f410 *)local_128))->ctor(((struct s_14003d350_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2, *(uint32_u *)a3);
    v65->vt->vf1(v65, local_128, 0);
    class_146209880__dtor((struct class_146209880 *)local_128);
    *(ptr_u *)local_1b8 = (void *)&g_1465a4250;
    v14 = sub_1416a6520(((struct s_14143f0e0_0 *)(local_140)));
    return v14;
}

uint64_t sub_1440d3300(struct s_1440d3300_0 *a1, void *a2)
{
    uint32_t v1, v4, v8, v9;
    uint64_t v2, v3, v5, v6;
    struct s_1440d3300_32 *v7;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 88);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                    v9 = v7->f0x30_32;
                    v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
                }
            }
            if (v6 == (uint64_t)a2) {
                return (uint64_t)a1 + 24 + v3;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
        v2 = 0;
    }
    return v2;
}

void sub_1440d33d0(struct s_1440d33d0_0 *a1)
{
    struct s_1403dd960_0 *v1;

    v1 = (struct s_1403dd960_0 *)sub_1403ddb40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1403dd960(v1, 4, 1); return;
}

void sub_1440d3410(struct s_1440d3410_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v4, v13, v14, v16;
    void *v2, *v11, *v18, *v20, *v23;
    uint32_t v3, v7, v8, v9, v17, v19, v22, v24, v27;
    struct s_1440d3410_34 *v5;
    struct s_1440d3410_33 *v6;
    struct class_1462b03e0 *v10;
    struct s_1403dd960_0 *v12;
    struct s_1440d3410_36 *v15;
    struct s_140792c10_1 *v21;
    uint8_t v25;
    struct s_1440d3410_37 *v26;
    uint8_t local_115;
    uint32_t local_114;
    uint8_t local_110[32];

    v1 = a2;
    a1->f0x2478_8 = 1;
    local_115 = a3;
    v2 = ((char *)((void *)a1)) + v1 * 144;
    v3 = *(uint32_u *)(((char *)(v2)) + 88);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_1440d3410_34 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    v9 = *(uint32_u *)(((char *)(v2)) + 112);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v11 = ((char *)((void *)a1)) + 24;
    ((struct class_14622f880 *)((struct class_14622f880 *)local_110))->ctor(((struct s_14003d350_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v5, v9);
    v10->vt->vf1(v10, local_110, 0);
    class_146209880__dtor((struct class_146209880 *)local_110);
    if (((uint8_t)v9 & 4) != 0) {
        v12 = (struct s_1403dd960_0 *)sub_1403ddb40(v5->f0x9c_32);
        if (v12 != NULL) {
            sub_1403dd960(v12, 4, 0);
        }
    }
    v13 = a1->f0x14_32;
    if ((uint64_t)v2 + 168 != v13 * 144 + (uint64_t)v11) {
        v14 = (v1 << 4) + (v1 << 7);
        v15 = ((struct s_1440d3410_36 *)(((char *)((void *)a1)) + v14 + 152));
        v16 = (v13 << 4) + (v13 << 7) - v14 - 144;
        do {
            sub_141773ce0(((struct s_1401b6170_1 *)(((char *)((void *)v15)) - 80)), ((struct s_1401b6170_1 *)(((char *)((void *)v15)) + 64)));
            v17 = v15->f0x68_32;
            v18 = ((char *)((void *)v15)) - 40;
            if (*(uint32_u *)v18 != v17) {
                *(uint32_u *)v18 = v17;
            }
            v19 = v15->f0x80_32;
            v20 = ((char *)((void *)v15)) - 16;
            if (v19 != *(uint32_u *)v20) {
                *(uint32_u *)v20 = v19;
            }
            v21 = (struct s_140792c10_1 *)v15->f0x90_64;
            *(uint64_u *)(((char *)((void *)v15)) - 8) = v15->f0x88_64;
            sub_140792c10(v15, v21);
            v15->f0xc_8 = v15->f0x9c_8;
            v15->f0x8_32 = v15->f0x98_32;
            v15 = ((struct s_1440d3410_36 *)(((char *)((void *)v15)) + 144));
            v16 = v16 - 144;
        } while (v16 != 0);
        v13 = a1->f0x14_32;
    }
    v22 = (uint32_t)v13 - 1;
    a1->f0x14_32 = v22;
    v23 = ((char *)(v11)) + (uint64_t)v22 * 144;
    VCALL(v23, 0)(v23, 0);
    if (v5 == NULL) {
        v24 = 0x1ffff;
    } else {
        v25 = v5->f0x30_8;
        v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
        v27 = (uint32_t)(((uint64_t)v5 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        v24 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
    }
    local_114 = v24;
    *(ptr_u *)local_110 = &local_114;
    *(ptr_u *)&local_110[8] = (void *)sub_1440d3730;
    *(ptr_u *)&local_110[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_110[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_110)));
    if (local_115 != 0) {
        sub_1440d3810(a1->f0x8_64, v5);
    }
    return;
}

void sub_1440d36c0(void *a1)
{
    uint64_t r9;
    struct s_1440d36c0_33 *v1;
    uint32_t v2;

    sub_141fec1c0(((void *)(*(uint64_u *)a1)), 0, 4, r9);
    v1 = (struct s_1440d36c0_33 *)sub_1450da490(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (!((v2 >> 27) & 1)) {
            v1->f0x10_32 = v2 | 0x8000000;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 27); return;
            }
        }
    }
    return;
}

void sub_1440d3730(void *a1)
{
    uint32_t v1, v4, v5, v9;
    uint64_t v2;
    struct s_1440d3730_32 *v3;
    void *v6, *v7;
    struct s_1440d3730_33 *v8;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    sub_14031ebd0(((struct class_1462e6510 *)(v7)), 4096);
    sub_141fec1c0(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 12, __noarg);
    v8 = (struct s_1440d3730_33 *)sub_1450da490(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        if ((v9 >> 27) & 1) {
            v8->f0x10_32 = v9 & 0xf7ffffff;
            if ((v8->f0x28_64 | v8->f0x18_64) != 0) {
                ((fn_t)v8->f0x30_64)(((char *)((void *)v8)) + 24, 27); return;
            }
        }
    }
    return;
}

void sub_1440d3810(uint64_t a1, struct s_1440d3810_1 *a2)
{
    uint64_t v1, v4, v9, v10, v22, v30;
    struct s_1440d3810_32 *v2;
    uint32_t v3;
    struct s_1440d3810_35 *v5;
    struct s_1440d3810_37 *v6;
    uint16_t v7, v8, v21;
    uint128_t v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57;
    struct s_1440d3810_39 *v15;
    struct s_1440d3810_41 *v16;
    uint8_t local_198[16];
    uint8_t local_180[8];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[69];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 != 4) {
        return;
    }
    v1 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) != 2) {
        return;
    }
    v2 = (struct s_1440d3810_32 *)sub_144e25990(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    sub_144e25ab0(((struct class_146208640 *)(v2->f0x18_64)), ((struct s_1402c5990_0 *)(local_180)), (uint32_t)*(int16_u *)*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248));
    v3 = *(uint32_u *)local_180;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        return;
    }
    v5 = ((struct s_1440d3810_35 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x10_8 == 6) {
        v7 = *(uint16_u *)&local_180[4];
        if (v7 != 0xfffe) {
            v8 = (uint16_t)sub_1403dc2f0(v5, v7);
            if (v8 == 0xffff || v8 >= v6->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3)) == 0) {
                return;
            }
        }
    }
    v9 = *(uint64_u *)local_180;
    *(uint128_t *)local_198 = 0;
    *(uint128_t *)local_178 = 0;
    if ((uint8_t)sub_1424e2ce0(v9, local_198, local_178) == 0) {
        return;
    }
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
        v11 = 0;
        v12 = 0x3f800000;
        v13 = 0x3f80000000000000;
        v14 = u128(0x3f800000, 0x0);
    } else {
        v15 = ((struct s_1440d3810_39 *)(*(ptr_u *)v10));
        if (v15 == NULL) {
            v11 = 0;
            v12 = 0x3f800000;
            v13 = 0x3f80000000000000;
            v14 = u128(0x3f800000, 0x0);
        } else {
            v16 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
            if (v16 != NULL) {
                if ((((uint16_t)(v9 >> 32) == 0xfffe) | (v16->f0x10_8 != 6)) != 0) {
                    v17 = 0x3f800000;
                    v18 = 0x3f80000000000000;
                    v19 = u128(0x3f800000, 0x0);
                    v20 = 0;
                } else {
                    v21 = (uint16_t)sub_1403dc2f0(v15, (uint16_t)(uint32_t)(v9 >> 32));
                    if (v21 != 0xffff) {
                        if (v21 >= v16->f0x9a_16) {
                            v17 = 0x3f800000;
                            v18 = 0x3f80000000000000;
                            v19 = u128(0x3f800000, 0x0);
                            v20 = 0;
                        } else {
                            v22 = v16->f0x78_64 + ((uint32_t)v21 << 6);
                            v17 = *(uint128_t *)v22;
                            v18 = *(uint128_t *)(v22 + 16);
                            v19 = *(uint128_t *)(v22 + 32);
                            v20 = *(uint128_t *)(v22 + 48);
                        }
                    } else {
                        v17 = 0x3f800000;
                        v18 = 0x3f80000000000000;
                        v19 = u128(0x3f800000, 0x0);
                        v20 = 0;
                    }
                }
            } else {
                v17 = 0x3f800000;
                v18 = 0x3f80000000000000;
                v19 = u128(0x3f800000, 0x0);
                v20 = 0;
            }
            v23 = *(uint128_t *)(((char *)((void *)v15)) + 128);
            v24 = *(uint128_t *)(((char *)((void *)v15)) + 80);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
            v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
            v29 = v_fround_rtz32x4(v_fmul32x4(v26, v28));
            v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
            v31 = ((uint128_t)v30 << 64) | v30;
            v32 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v31, 0, 1, 2, 4);
            v33 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 96), 4, 5, 6, 3);
            v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
            v39 = rcpps(v38);
            v40 = v_select32x4(v_fcmp_oeq32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
            v41 = v_fmul32x4(v17, v40);
            v42 = v_fmul32x4(v18, v40);
            v43 = v_fmul32x4(v40, v19);
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v42;
            v46 = (uint32_t)v43;
            v47 = (uint32_t)v20;
            v48 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 112), 4, 5, 6, 3);
            v49 = v_fmuladd32x4(v48, v_shuffle32x4(v20, v20, 2, 2, 2, 2), v_fmuladd32x4(v37, v_shuffle32x4(v20, v20, 1, 1, 1, 1), v_fmuladd32x4(v24, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v32)));
            v50 = v_shuffle32x4(v49, v31, 0, 1, 2, 4);
            v51 = v_fround_rtz32x4(v_fmul32x4(v50, v28));
            v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v11 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            v12 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v24)));
            v13 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
        }
    }
    v53 = *(uint32_u *)local_198;
    v54 = *(uint32_u *)&local_198[4];
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v56 = *(uint32_u *)&local_198[8];
    *(uint128_t *)local_198 = v_fmuladd32x4(v14, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v11))));
    local_168 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_168, local_108);
    *(uint32_u *)&local_198[8] = *(uint32_u *)&local_108[8];
    local_158 = *(uint128_t *)local_198;
    sub_145edac00(((struct s_145edac00_0 *)(local_108)), &local_158);
    *(float_u *)&local_108[32] = f32_max_x86(*(float_u *)local_178, *(float_u *)&local_178[4]) * 1.5f;
    *(uint32_u *)&local_108[40] = 0x3f400000;
    *(uint8_t *)&local_108[68] = 1;
    *(uint32_u *)&local_108[64] = 0;
    sub_143342f00(((struct s_143342f00_0 *)(local_108)));
    v57 = *(uint128_t *)&local_108[16];
    *(ptr_u *)local_128 = local_148;
    *(ptr_u *)&local_128[8] = (void *)sub_1440d3d90;
    *(ptr_u *)local_148 = a2;
    *(ptr_u *)&local_128[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
    *(uint128_t *)&local_148[16] = v57;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
    return;
}

void sub_1440d3d90(void *a1)
{
    struct class_1462e6510 *v1;
    uint128_t local_18;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)(((char *)(a1)) + 16);
    ((struct class_1462e6510 *)(v1))->class_14633e180__vf76_off1(&local_18, 0, 0, 1, 0, 1, 0, 0, 0, 1);
    return;
}

void sub_1440d3df0(struct s_1440d3df0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v4, v8, v9;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_1440d3df0_32 *v7;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 88;
    v3 = 0;
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        if (v6 == (uint64_t)a2) {
            sub_1440d3410(a1, (uint32_t)v3, a3); return;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 144;
    } while (v1 != v3);
    return;
}

void sub_1440d3ee0(struct s_1440d3ee0_0 *a1)
{
    void *v1, *v10, *v11, *v13;
    uint64_t v2, v4, v14;
    uint32_t v3, v6, v7, v8, v9, v12;
    struct s_1440d3ee0_32 *v5;

    if (a1->f0x14_32 == 0) {
        a1->f0x14_32 = 0;
        return;
    }
    v1 = ((char *)((void *)a1)) + 112;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(v1)) - 24);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b11;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) goto continue_b11;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        v7 = (v6 >> 17) & 0x3ff;
        if (v7 != v3 >> 22) goto continue_b11;
        v8 = v5->f0x30_32;
        v9 = v6 & v8;
        if (v9 != v8) goto continue_b11;
        v10 = (void *)v5->f0x0_64;
        if (v10 == NULL) goto continue_b11;
        v11 = ((char *)(v10)) + (uint32_t)v4 * v5->f0x8_32;
        if ((*(uint8_t *)v1 & 1) != 0) {
            VCALL(v11, 79)(v11, v8, v9, v7);
            sub_14031ebd0(((struct class_1462e6510 *)(v11)), 4224);
        } else {
            sub_14031ebd0(((struct class_1462e6510 *)(v11)), 4096);
            sub_141fec1c0(v11, (__clobbered_rdx & 0xffffffffffffff00) | 1, 4, __noarg);
            sub_1440d3810(a1->f0x8_64, ((struct s_140051d40_34 *)(v11)));
        }
    continue_b11:
        v12 = a1->f0x14_32;
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 144;
    } while (v2 < v12);
    if (v12 != 0) {
        v13 = ((char *)((void *)a1)) + 24;
        v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 7);
        do {
            VCALL(v13, 0)(v13, 0);
            v13 = ((char *)(v13)) + 144;
            v14 = v14 - 144;
        } while (v14 != 0);
    }
    a1->f0x14_32 = 0;
    return;
}

void sub_1440d4020(struct s_1440d4020_0 *a1)
{
    uint32_t v1, v4, v7, v10;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v6, v9, v12;

    v1 = a1->f0x1b74_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 7032;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    a1->f0x1b70_64 = 16;
    v4 = a1->f0x126c_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)a1)) + 4720;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
        do {
            VCALL(v5, 0)(v5, 0);
            v5 = ((char *)(v5)) + 144;
            v6 = v6 - 144;
        } while (v6 != 0);
    }
    a1->f0x1268_64 = 16;
    a1->f0x918_64 = (uint64_t)&g_1465a4660;
    v7 = a1->f0x94c_32;
    if (v7 != 0) {
        v8 = ((char *)((void *)a1)) + 2384;
        v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 7);
        do {
            VCALL(v8, 0)(v8, 0);
            v8 = ((char *)(v8)) + 144;
            v9 = v9 - 144;
        } while (v9 != 0);
    }
    a1->f0x948_64 = 16;
    v10 = a1->f0x14_32;
    if (v10 != 0) {
        v11 = ((char *)((void *)a1)) + 24;
        v12 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 7);
        do {
            VCALL(v11, 0)(v11, 0);
            v11 = ((char *)(v11)) + 144;
            v12 = v12 - 144;
        } while (v12 != 0);
    }
    a1->f0x10_64 = 16;
    return;
}

void sub_1440d4140(struct s_1440d3ee0_0 *a1)
{
    sub_1440d3ee0(a1); return;
}

void sub_1440d4150(struct s_1440d3df0_0 *a1, struct s_1440d4150_1 *a2, uint16_t a3)
{
    if (!((a3 >> 12) & 1)) {
        if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
            sub_1440d3df0(a1, a2, 1); return;
        }
    }
    return;
}

int8_t sub_1440d4170(uint32_t a1, uint32_t a2)
{
    return (a1 | a2) == 0;
}

void sub_1440d4180(struct s_1440d2b10_0 *a1, struct s_1440d2b10_1 *a2, uint32_t a3)
{
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_1c = a3;
    sub_1440d4200(a1, a2, &local_1c);
    return;
}

void sub_1440d4200(struct s_1440d2b10_0 *a1, struct s_1440d2b10_1 *a2, void *a3)
{
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = *(uint32_u *)a3;
    sub_1440d2b10(a1, a2, &local_1c, 0);
    return;
}
