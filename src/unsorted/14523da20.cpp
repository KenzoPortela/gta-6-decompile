#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14523da20.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/1403b4d70.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14087d530.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/14523e420.h"
#include "unsorted/14523e460.h"
#include "unsorted/145647140.h"

void class_14633ab30::vf2(void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (v1 == 3) {
        sub_14523da40(this); return;
    }
    if (v1 == 4) {
        sub_14523dc00(this); return;
    }
    if (v1 == 2) {
        sub_14087d620(this); return;
    }
    return;
}

void sub_14523da40(struct class_14633ab30 *a1)
{
    int32_t v1, v4;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v14;
    struct s_14523da40_32 *v11;
    uint8_t v12;
    uint32_t v13;
    struct s_14523da40_33 *v15;
    uint8_t local_2868[40];
    uint8_t local_2840[8];
    uint8_t local_2818[2528];
    uint8_t local_1e38[8];
    uint8_t local_1e10[7648];

    __chkstk();
    if ((a1->f0x54_32 | a1->f0x24_32) == 0) {
        return;
    }
    *(uint64_u *)local_2840 = 64;
    *(uint64_u *)local_1e38 = 96;
    sub_14523dcc0(a1, ((struct s_140001550_33 *)(local_2840)), ((uint64_t)(local_1e38)));
    v1 = *(uint32_u *)&local_2840[4];
    if (v1 > 0) {
        v2 = (uint64_t)local_2818;
        v3 = v1;
        for (;;) {
            ((fn_t)*(uint64_u *)(v2 - 8))(v2 - 32, v2);
            if (v3 == 1) break;
            v2 = v2 + 40;
            v3 = v3 - 1;
        }
    }
    v4 = *(uint32_u *)&local_1e38[4];
    if (v4 > 0) {
        v5 = (uint64_t)local_1e10;
        v6 = v4;
        for (;;) {
            v7 = *(uint64_u *)(v5 - 8);
            if (v7 != (uint64_t)sub_1403b52d0) {
                if (v7 != (uint64_t)sub_1403b4dc0) {
                    v8 = v5 - 32;
                    ((fn_t)v7)(v8, v5);
                } else {
                    ((fn_t)*(uint64_u *)(v5 - 32))(*(uint64_u *)(v5 - 16), v5);
                }
            } else {
                v9 = *(uint64_u *)(v5 - 32);
                v10 = *(uint64_u *)(v5 - 16);
                if (v9 != (uint64_t)sub_14523dbb0) {
                    ((fn_t)v9)(v10, v5);
                } else {
                    sub_14523dbb0(((struct s_14523dbb0_0 *)(v10)), ((struct s_14523dbb0_1 *)(v5)));
                }
            }
            if (v6 == 1) break;
            v5 = v5 + 80;
            v6 = v6 - 1;
        }
    }
    v11 = (struct s_14523da40_32 *)a1->f0x10_64;
    if (v11 != NULL) {
        if (a1->f0x34_32 != 0) {
            v12 = 0;
        } else {
            v12 = a1->f0x64_32 == 0;
        }
        if (v12 == 0) {
            v11->f0x208_8 = 1;
        }
    }
    v13 = *(uint32_u *)&local_1e38[4];
    if (v13 == 0) {
        return;
    }
    v14 = 0;
    for (;;) {
        v15 = ((struct s_1400193b0_32 *)(*(ptr_u *)(local_2868 + v14 + 2656)));
        if (v15 != NULL) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v15->f0x30_64)));
        }
        v14 = v14 + 80;
        if (((uint64_t)v13 << 4) + ((uint64_t)v13 << 6) == v14) break;
    }
    return;
}

void sub_14523dbb0(struct s_14523dbb0_0 *a1, struct s_14523dbb0_1 *a2)
{
    float v1;
    uint32_t local_2c;

    v1 = a2->f0x20_f32;
    if (v1 >= a1->f0x800_f32) {
        sub_1403b4d70(((struct s_1400525e0_35 *)(a2->f0x8_64)), &local_2c);
        a1->f0x7fc_32 = local_2c;
        a1->f0x800_f32 = v1;
    }
    return;
}

void sub_14523dc00(struct class_14633ab30 *a1)
{
    uint32_t v1, v4, v6, v9;
    uint64_t v2, v3, v7, v8, v11, v13;
    void *v5, *v10, *v12;
    struct s_14523dc00_32 *v14;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = (void *)(a1->f0x38_64 + v2);
            if (*(uint32_u *)(((char *)(v5)) + 36) != -1) {
                ((fn_t)*(uint64_u *)(((char *)(v5)) + 24))(v5, ((char *)(v5)) + 32);
                v4 = a1->f0x34_32;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
            v2 = v2 + 40;
        }
    }
    a1->f0x34_32 = 0;
    v6 = a1->f0x64_32;
    if (v6 == 0) {
        a1->f0x64_32 = 0;
        return;
    }
    v7 = 0;
    v8 = 0;
    v9 = v6;
    do {
        v10 = (void *)(a1->f0x68_64 + v7);
        if (*(uint32_u *)(((char *)(v10)) + 72) != -1) {
            ((fn_t)*(uint64_u *)(((char *)(v10)) + 24))(v10, ((char *)(v10)) + 32);
            v9 = a1->f0x64_32;
        }
        v8 = v8 + 1;
        v11 = v9;
        v7 = v7 + 80;
    } while (v8 < v11);
    if (v9 == 0) {
        a1->f0x64_32 = 0;
        return;
    }
    v12 = (void *)a1->f0x68_64;
    v13 = 0;
    for (;;) {
        v14 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v12)) + v13 + 40)));
        if (v14 != NULL) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v14->f0x30_64)));
        }
        v13 = v13 + 80;
        if ((v11 << 4) + (v11 << 6) == v13) break;
    }
    a1->f0x64_32 = 0;
    return;
}

void sub_14523dcc0(struct class_14633ab30 *a1, struct s_14523dcc0_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v6, v11, v15, v16, v18, v23, v27, v29, v30, v41, v42, v44, v45, v57, v58, v60,
        v61, v68, v69, v72, v73;
    bool v2, v5, v28, v31;
    struct s_14523dcc0_32 *v7, *v32;
    uint64_t v8, v9, v10, v12, v14, v19, v20, v25, v34, v35, v52, v64;
    void *v13, *v17, *v21, *v22, *v24, *v33, *v37, *v46, *v48, *v62, *v63, *v74;
    struct s_14523dcc0_41 *v26;
    uint8_t v36, v66;
    struct s_14523dcc0_42 *v38;
    struct s_14523dcc0_43 *v39;
    v256_t v40, v56, v67;
    struct s_14523dcc0_46 *v43;
    struct s_14523dcc0_45 *v47;
    struct s_14523dcc0_34 *v49, *v54;
    float v50, v55;
    uint128_t v51, v70;
    struct s_14523dcc0_35 *v53;
    struct s_14523dcc0_37 *v59;
    struct s_14523dcc0_33 *v65;
    struct s_14523dcc0_39 *v71;
    struct s_14523dcc0_40 *v75;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[76];
    uint8_t local_d8[34];
    uint64_t local_b0;

    a1->f0x34_32 = 0;
    v1 = a1->f0x4c_32;
    v2 = v1 == 0;
    a1->f0x4c_32 = v2 ? 1 : v1;
    local_130 = a3;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            *(uint32_u *)local_128 = 0;
            for (;;) {
                if (*(uint32_u *)local_128 >= v3) break;
                *(uint32_u *)local_128 = *(uint32_u *)local_128 + 1;
            }
            v4 = a1->f0x4c_32;
            v5 = v4 == 0;
            a1->f0x4c_32 = v5 ? 1 : v4;
            if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        }
    }
    v6 = a1->f0x24_32;
    if (v6 != 0) {
        v7 = (struct s_14523dcc0_32 *)a1->f0x10_64;
        if (v7 != NULL) {
            *(ptr_u *)local_140 = ((char *)((void *)a1)) + 52;
            v8 = v7->f0x78_32;
            local_138 = (uint64_t)a2 + 8;
            *(ptr_u *)local_148 = ((char *)((void *)a2)) + 4;
            v9 = 40;
            v10 = 0;
            v11 = v6;
            do {
                *(uint8_t *)local_d8 = 0;
                v12 = a1->f0x28_64 + v9;
                v13 = (void *)(v12 - 8);
                if ((uint8_t)sub_14523e460(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + v8 * 48 + 128)), *(uint32_u *)v13, local_d8) == 0) goto continue_b5;
                if (*(uint8_t *)local_d8 != 1) goto continue_b5;
                v14 = *(uint64_u *)v13;
                *(v256_u *)local_128 = *(v256_u *)(v12 - 40);
                if (*(uint8_t *)v12 != 1) {
                    v15 = a1->f0x34_32;
                    if (v15 == a1->f0x30_32) {
                        v16 = (v15 > 1 ? v15 >> 1 : 1) + v15;
                        v17 = (void *)sub_144d9c140(8, ((uint64_t)v16 << 3) + ((uint64_t)v16 << 5));
                        v18 = *(uint32_u *)*(uint64_u *)local_140;
                        if (v18 != 0) {
                            memcpy(v17, ((void *)(a1->f0x38_64)), ((uint64_t)v18 << 3) + ((uint64_t)v18 << 5));
                        }
                        v19 = a1->f0x38_64;
                        if (v19 != 0) {
                            sub_144d9c130(v19);
                        }
                        a1->f0x38_64 = (uint64_t)v17;
                        a1->f0x30_32 = v16;
                        v20 = a1->f0x34_32;
                    } else {
                        v20 = v15;
                        v17 = (void *)a1->f0x38_64;
                    }
                    v21 = *(ptr_u *)local_140;
                } else {
                    v20 = a2->f0x4_32;
                    v21 = *(ptr_u *)local_148;
                    v17 = (void *)local_138;
                }
                *(uint32_u *)v21 = v20 + 1;
                v22 = ((char *)(v17)) + (uint64_t)(uint32_t)v20 * 40;
                *(v256_u *)v22 = *(v256_u *)local_128;
                *(uint64_u *)(((char *)(v22)) + 32) = v14;
                v11 = a1->f0x24_32;
            continue_b5:
                v10 = v10 + 1;
                v9 = v9 + 48;
            } while (v10 < v11);
        }
    }
    a1->f0x4c_32 = 0;
    v23 = a1->f0x64_32;
    if (v23 != 0) {
        v24 = (void *)a1->f0x68_64;
        v25 = 0;
        for (;;) {
            v26 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v24)) + v25 + 40)));
            if (v26 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v26->f0x30_64)));
            }
            v25 = v25 + 80;
            if (((uint64_t)v23 << 4) + ((uint64_t)v23 << 6) == v25) break;
        }
    }
    a1->f0x64_32 = 0;
    v27 = a1->f0x7c_32;
    v28 = v27 == 0;
    a1->f0x7c_32 = v28 ? 1 : v27;
    if ((uint32_t)(v28 ? 0 : (uint64_t)v27) == 1) {
        v29 = 8;
        for (;;) {
            *(uint32_u *)local_128 = 0;
            for (;;) {
                if (*(uint32_u *)local_128 >= v29) break;
                *(uint32_u *)local_128 = *(uint32_u *)local_128 + 1;
            }
            v30 = a1->f0x7c_32;
            v31 = v30 == 0;
            a1->f0x7c_32 = v31 ? 1 : v30;
            if ((uint32_t)(v31 ? 0 : (uint64_t)v30) != 1) break;
            v29 = shl32(v29, (uint8_t)(v29 < 1024));
        }
    }
    if (a1->f0x54_32 == 0) {
        a1->f0x7c_32 = 0;
        return;
    }
    v32 = (struct s_14523dcc0_32 *)a1->f0x10_64;
    if (v32 == NULL) {
        a1->f0x7c_32 = 0;
        return;
    }
    local_138 = (uint64_t)a1 + 96;
    v33 = ((char *)((void *)v32)) + (uint64_t)v32->f0x78_32 * 48 + 128;
    v34 = 0;
    do {
        v35 = a1->f0x58_64 + v34 * 48;
        v36 = *(uint8_t *)(v35 + 41);
        if (v36 != 0) {
            if (v36 != 2) {
                if (v36 != 1) goto continue_b15;
                v37 = (void *)(v35 + 32);
                sub_144da60a0(((struct s_144cd75c0_0 *)(local_d8)), v33, 26, *(uint32_u *)v37);
                if (*(uint8_t *)&local_d8[33] != 0) goto continue_b15;
                for (;;) {
                    v38 = ((struct s_14523dcc0_42 *)(*(ptr_u *)&local_d8[8]));
                    v39 = (struct s_14523dcc0_43 *)v38->f0x28_64;
                    if (v39 != NULL) {
                        v40 = *(v256_u *)v35;
                        *(uint32_u *)local_148 = *(uint32_u *)(v35 + 36);
                        v41 = *(uint32_u *)v37;
                        *(v256_u *)local_128 = v40;
                        *(uint32_u *)&local_128[32] = v41;
                        *(ptr_u *)&local_128[40] = v39;
                        *(uint32_u *)local_140 = v41;
                        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v39->f0x30_64 + 16))));
                        v42 = *(uint32_u *)local_148;
                        *(uint32_u *)&local_128[64] = v38->f0x20_32;
                        *(uint128_t *)&local_128[48] = *(uint128_u *)(((char *)((void *)v38)) + 16);
                        *(uint32_u *)&local_128[72] = v42;
                        if (*(uint8_t *)(v35 + 40) == 1) {
                            v43 = (struct s_14523dcc0_46 *)local_130;
                            v44 = v43->f0x4_32;
                            v43->f0x4_32 = v44 + 1;
                            v45 = *(uint32_u *)local_140;
                            v46 = ((char *)((void *)v43)) + (uint64_t)v44 * 80;
                            *(v256_u *)(((char *)(v46)) + 8) = *(v256_u *)local_128;
                            *(uint32_u *)(((char *)(v46)) + 40) = v45;
                            *(ptr_u *)(((char *)(v46)) + 48) = v39;
                            *(uint64_u *)&local_128[40] = 0;
                            *(uint32_u *)(((char *)(v46)) + 72) = *(uint32_u *)&local_128[64];
                            *(uint128_u *)(((char *)(v46)) + 56) = *(uint128_u *)&local_128[48];
                            *(uint32_u *)(((char *)(v46)) + 80) = v42;
                        } else {
                            sub_1403b54b0(((struct s_140003fc0_0 *)(local_138)), ((struct s_1403b54b0_1 *)(local_128)));
                            v47 = ((struct s_1400193b0_32 *)(*(ptr_u *)&local_128[40]));
                            if (v47 != NULL) {
                                sub_144dd1d70(((struct s_1403b4f50_33 *)(v47->f0x30_64)));
                            }
                        }
                    }
                    sub_144db7670(((struct s_144cd75c0_0 *)(local_d8)));
                    if (*(uint8_t *)&local_d8[33] == 1) goto continue_b15;
                }
            }
            v48 = (void *)(v35 + 32);
            sub_144da60a0(((struct s_144cd75c0_0 *)(local_d8)), v33, 26, *(uint32_u *)v48);
            if (*(uint8_t *)&local_d8[33] != 0) goto continue_b15;
            v49 = NULL;
            v50 = 1.0f;
            v51 = 0;
            v52 = 0x8000000000000000;
            do {
                v53 = ((struct s_14523dcc0_35 *)(*(ptr_u *)&local_d8[8]));
                v54 = (struct s_14523dcc0_34 *)v53->f0x28_64;
                if (v54 == NULL) goto continue_b30;
                if (v49 != NULL) {
                    if (v53->f0xf_8 != 26) {
                        v55 = 1.0f;
                    } else {
                        v55 = v53->f0x20_f32;
                    }
                    if (!(v55 > v50)) goto continue_b30;
                }
                v49 = v54;
                v50 = v53->f0x20_f32;
                v51 = v53->f0x10_64;
                v52 = v53->f0x18_64;
            continue_b30:
                sub_144db7670(((struct s_144cd75c0_0 *)(local_d8)));
            } while (*(uint8_t *)&local_d8[33] != 1);
            if (v49 == NULL) goto continue_b15;
            v56 = *(v256_u *)v35;
            v57 = *(uint32_u *)v48;
            v58 = *(uint32_u *)(v35 + 36);
            *(uint32_u *)local_148 = v57;
            *(v256_u *)local_128 = v56;
            *(uint32_u *)&local_128[32] = v57;
            *(ptr_u *)&local_128[40] = v49;
            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v49->f0x30_64 + 16))));
            *(uint128_t *)&local_128[48] = insert128(v51, v52, 64, 64);
            *(float_u *)&local_128[64] = v50;
            *(uint32_u *)&local_128[72] = v58;
            if (*(uint8_t *)(v35 + 40) == 1) {
                v59 = (struct s_14523dcc0_37 *)local_130;
                v60 = v59->f0x4_32;
                v59->f0x4_32 = v60 + 1;
                v61 = *(uint32_u *)local_148;
                v62 = ((char *)((void *)v59)) + (uint64_t)v60 * 80;
                *(v256_u *)(((char *)(v62)) + 8) = *(v256_u *)local_128;
                *(uint32_u *)(((char *)(v62)) + 40) = v61;
                *(ptr_u *)(((char *)(v62)) + 48) = v49;
                *(uint64_u *)&local_128[40] = 0;
                *(uint32_u *)(((char *)(v62)) + 72) = *(uint32_u *)&local_128[64];
                *(uint128_u *)(((char *)(v62)) + 56) = *(uint128_u *)&local_128[48];
                *(uint32_u *)(((char *)(v62)) + 80) = v58;
                goto continue_b15;
            }
        } else {
            *(uint64_u *)local_d8 = 0;
            *(uint64_u *)&local_d8[8] = 0x8000000000000000;
            local_b0 = 0;
            *(uint32_u *)&local_d8[16] = 0x3f800000;
            v63 = (void *)(v35 + 32);
            v64 = sub_14523e420(((struct s_14003bdc0_0 *)(v33)), *(uint32_u *)v63, &local_b0, ((struct s_140003340_34 *)(local_d8)));
            v65 = (struct s_14523dcc0_33 *)local_b0;
            if ((uint8_t)v64 != 0) {
                v66 = v65 != NULL;
            } else {
                v66 = 0;
            }
            if (v66 == 0) goto continue_b15;
            v67 = *(v256_u *)v35;
            v68 = *(uint32_u *)v63;
            v69 = *(uint32_u *)(v35 + 36);
            *(uint32_u *)local_148 = v68;
            *(v256_u *)local_128 = v67;
            *(uint32_u *)&local_128[32] = v68;
            *(ptr_u *)&local_128[40] = v65;
            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v65->f0x30_64 + 16))));
            v70 = *(uint128_u *)local_d8;
            *(uint32_u *)&local_128[64] = *(uint32_u *)&local_d8[16];
            *(uint128_t *)&local_128[48] = v70;
            *(uint32_u *)&local_128[72] = v69;
            if (*(uint8_t *)(v35 + 40) == 1) {
                v71 = (struct s_14523dcc0_39 *)local_130;
                v72 = v71->f0x4_32;
                v71->f0x4_32 = v72 + 1;
                v73 = *(uint32_u *)local_148;
                v74 = ((char *)((void *)v71)) + (uint64_t)v72 * 80;
                *(v256_u *)(((char *)(v74)) + 8) = *(v256_u *)local_128;
                *(uint32_u *)(((char *)(v74)) + 40) = v73;
                *(ptr_u *)(((char *)(v74)) + 48) = v65;
                *(uint128_u *)(((char *)(v74)) + 56) = *(uint128_u *)local_d8;
                *(uint32_u *)(((char *)(v74)) + 72) = *(uint32_u *)&local_d8[16];
                *(uint32_u *)(((char *)(v74)) + 80) = v69;
                goto continue_b15;
            }
        }
        sub_1403b54b0(((struct s_140003fc0_0 *)(local_138)), ((struct s_1403b54b0_1 *)(local_128)));
        v75 = ((struct s_1400193b0_32 *)(*(ptr_u *)&local_128[40]));
        if (v75 != NULL) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v75->f0x30_64)));
        }
    continue_b15:
        v34 = v34 + 1;
    } while (v34 < a1->f0x54_32);
    a1->f0x7c_32 = 0;
    return;
}
