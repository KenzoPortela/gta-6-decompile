#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441d5070.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140104070.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1403013f0.h"
#include "unsorted/1404e0f50.h"
#include "unsorted/14089ffb0.h"
#include "unsorted/1411069c0.h"
#include "unsorted/141287830.h"
#include "unsorted/141499910.h"
#include "unsorted/141611cd0.h"
#include "unsorted/1417cb3c0.h"
#include "unsorted/141ba1440.h"
#include "unsorted/141ba2cb0.h"
#include "unsorted/141dd92d0.h"
#include "unsorted/141de8eb0.h"
#include "unsorted/1420b6be0.h"
#include "unsorted/1441ce210.h"
#include "unsorted/1441d3e90.h"
#include "unsorted/1441d4170.h"
#include "unsorted/1441d4360.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/14512a480.h"
#include "unsorted/14551d210.h"
#include "unsorted/14571d500.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145895b30.h"
#include "unsorted/145b7c880.h"
#include "unsorted/145df04c0.h"
#include "unsorted/145f05070.h"

uint64_t sub_1441d5070(struct s_1441d5070_0 *a1, uint64_t a2, uint16_t a3, uint32_t a4)
{
    uint64_t v1, v4, v7, v8, v14, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v35,
        v36, v38, v40, v41, v42, v45, v46, v52, v53, v54, v57, v65;
    uint8_t v2, v16, v33, v37, v43, v47, v50, v62;
    void *v3, *v48, *v60;
    struct s_1441d5070_32 *v5, *v6;
    uint32_t v9, v10, v11, v12, v13, v15, v18, v19, v51, v55, v56, v58, v59, v63, v64, v66, v67;
    struct s_1441d5070_33 *v29;
    struct s_1441d5070_34 *v34;
    struct s_1441d5070_35 *v39;
    struct s_1441d5070_36 *v44;
    struct class_1465b59e0 *v49;
    struct class_1465b59e0 *v61;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_e8;
    uint64_t local_e0;
    uint32_t local_c4;
    uint8_t local_c0[41];
    uint8_t local_90[80];

    a1->f0x1ec8_32 = a4;
    v1 = sub_14551d210(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1e08_8, a1->f0x1e09_8);
    if (a1->f0x1ee8_32 == 1) {
        sub_1441d57f0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 7912)));
    }
    if (a1->f0x1f2c_32 == 1) {
        sub_143da14e0(((char *)((void *)a1)) + 7980);
    }
    sub_145df04c0(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 7992)));
    v2 = a1->f0x1f89_8 & 0x20;
    local_c4 = a4;
    if (v2 != 0) {
        v3 = ((char *)((void *)a1)) + 7960;
        sub_1441d5a10(((struct s_140301520_0 *)(v3)));
        sub_141499b90(((struct s_140301520_0 *)(v3)));
    } else if ((uint8_t)sub_1450aae20(a1->f0x1eac_32) != 0) {
        sub_1441d3e90(((struct s_14110a560_0 *)(((char *)((void *)a1)) + 7776)), __noarg, __noarg);
    }
    if (a1->f0x20_64 != 0) {
        sub_1441d5a20(a1);
        a1->f0x20_64 = 0;
    }
    v4 = a1->f0x18_64;
    while (v4 != 0) {
        v5 = (struct s_1441d5070_32 *)a1->f0x8_64;
        if (v5 != NULL) {
            a1->f0x8_64 = v5->f0x98_64;
            v5->f0x98_64 = 0;
            v6 = (struct s_1441d5070_32 *)a1->f0x8_64;
            *(uint64_u *)(v6 == NULL ? (uint64_t)a1 + 16 : (uint64_t)v6 + 160) = 0;
            a1->f0x18_64 = v4 - 1;
        }
        sub_14110a4e0(a1, ((struct s_14110a450_32 *)(v5)));
        v4 = a1->f0x18_64;
    }
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        sub_14110a4e0(a1, ((struct s_14110a450_32 *)(v7)));
        a1->f0x0_64 = 0;
    }
    if (a1->f0x1e04_32 != -1) {
        sub_141287830(a1);
        sub_1441d4170(a1->f0x1e04_32);
        a1->f0x1e04_32 = 0xffffffff;
    }
    v8 = a1->f0x1ed8_64;
    if (v8 != 0) {
        a1->f0x18de_16 = a3;
        sub_145f05070(((struct s_140005030_32 *)(v8)), (uint32_t)a2, a3);
        a1->f0x1ed8_64 = 0;
    }
    if ((uint8_t)v1 != 0) {
        a1->f0x1e08_16 = 1805;
    }
    v9 = (uint32_t)sub_144e4ba80();
    v10 = a1->f0x1df8_32;
    v11 = a1->f0x1dd0_32;
    v12 = a1->f0x1dc4_32;
    v13 = a1->f0x1dfc_32;
    v14 = sub_144db6ef0(a1->f0x74_32);
    v15 = a1->f0x1e58_32;
    v16 = a1->f0x1e54_8;
    v17 = ((uint64_t)(sub_141de8eb0(a1)));
    v18 = local_c4;
    sub_141ba2cb0(v17, v11, v12 + (uint32_t)v14, v10 == 0 ? v10 : (v9 <= v10 ? 0 : v9 - v10), v13 == 0 ? v13 : (v9 <= v13 ? 0 : v9 - v13), a3, v18, v16, v15);
    v19 = a1->f0x18d8_32;
    ((struct class_1465b5230 *)((struct class_1465b5230 *)local_90))->ctor(a1->f0x1e10_64);
    *(ptr_u *)local_90 = (void *)&g_1465b59e0;
    *(uint32_u *)&local_90[72] = v19;
    *(uint32_u *)&local_90[76] = v18;
    sub_141611cd0(a1);
    if (*(uint8_t *)&g_149a3cc68 == 2) {
        v20 = (uint64_t)&g_146dd5b58;
        v21 = 5;
        v22 = 362;
        v23 = 0xc95574d4;
    } else {
        v24 = sub_14512a480(0);
        v25 = sub_14512a480(1);
        v26 = *(uint64_u *)&g_149a3cc80;
        v27 = *(uint64_u *)&g_149a3cca0;
        if (((v26 != 0) & (uint8_t)v24) != 1) {
            v28 = v27;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a3cc40)));
            v29 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149a3cc70));
            *(ptr_u *)&local_c0[8] = v29;
            *(ptr_u *)&local_c0[16] = (void *)&g_149a3cc70;
            *(uint64_u *)&local_c0[24] = 0;
            *(ptr_u *)&local_c0[32] = (void *)&g_149a3cc70;
            v30 = *(uint64_u *)&g_149a3cc88;
            *(uint8_t *)&local_c0[40] = 255;
            *(ptr_u *)&g_149a3cc88 = local_c0;
            *(uint64_u *)local_c0 = v30;
            if (v29 != NULL) {
                do {
                    v31 = v29->f0x0_64;
                    v32 = v29->f0x8_64;
                    if (v31 == 0) {
                        ((fn_t)v32)(local_90);
                    } else {
                        ((fn_t)v32)(v31, local_90);
                    }
                    v33 = *(uint8_t *)&local_c0[40];
                    if ((v33 & 1) == 0) {
                        *(uint8_t *)&local_c0[40] = v33 | 1;
                        v29 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_c0[8]));
                    } else {
                        v34 = ((struct s_1441d5070_34 *)(*(ptr_u *)&local_c0[8]));
                        if (v34 == NULL) {
                            v35 = *(uint64_u *)&local_c0[16];
                            if (((((uint8_t)v35 & 1) == 0) | (v35 < 2)) != 0) {
                                v29 = NULL;
                                continue;
                            }
                            v36 = v35 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_c0[16] = v36;
                            v29 = ((struct s_140007b80_0 *)(*(ptr_u *)v36));
                        } else {
                            v29 = (struct s_1441d5070_33 *)v34->f0x10_64;
                        }
                        *(ptr_u *)&local_c0[8] = v29;
                    }
                } while ((uint64_t)v29 != *(uint64_u *)&local_c0[24]);
                v30 = *(uint64_u *)*(uint64_u *)&g_149a3cc88;
            }
            *(uint64_u *)&g_149a3cc88 = v30;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3cc40)));
            v28 = *(uint64_u *)&g_149a3cca0;
        }
        v37 = (v28 != 0) & (uint8_t)v25;
        if (v37 != 1) {
            v38 = (v28 & 0xffffffffffffff00) | v37;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a3cc40)));
            v39 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149a3cc90));
            *(ptr_u *)&local_c0[8] = v39;
            *(ptr_u *)&local_c0[16] = (void *)&g_149a3cc90;
            *(uint64_u *)&local_c0[24] = 0;
            *(ptr_u *)&local_c0[32] = (void *)&g_149a3cc90;
            v40 = *(uint64_u *)&g_149a3cca8;
            *(uint8_t *)&local_c0[40] = 255;
            *(ptr_u *)&g_149a3cca8 = local_c0;
            *(uint64_u *)local_c0 = v40;
            if (v39 != NULL) {
                do {
                    v41 = v39->f0x0_64;
                    v42 = v39->f0x8_64;
                    if (v41 == 0) {
                        ((fn_t)v42)(local_90);
                    } else {
                        ((fn_t)v42)(v41, local_90);
                    }
                    v43 = *(uint8_t *)&local_c0[40];
                    if ((v43 & 1) == 0) {
                        *(uint8_t *)&local_c0[40] = v43 | 1;
                        v39 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_c0[8]));
                    } else {
                        v44 = ((struct s_1441d5070_36 *)(*(ptr_u *)&local_c0[8]));
                        if (v44 == NULL) {
                            v45 = *(uint64_u *)&local_c0[16];
                            if (((((uint8_t)v45 & 1) == 0) | (v45 < 2)) != 0) {
                                v39 = NULL;
                                continue;
                            }
                            v46 = v45 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_c0[16] = v46;
                            v39 = ((struct s_140007b80_0 *)(*(ptr_u *)v46));
                        } else {
                            v39 = (struct s_1441d5070_35 *)v44->f0x10_64;
                        }
                        *(ptr_u *)&local_c0[8] = v39;
                    }
                } while ((uint64_t)v39 != *(uint64_u *)&local_c0[24]);
                v40 = *(uint64_u *)*(uint64_u *)&g_149a3cca8;
            }
            *(uint64_u *)&g_149a3cca8 = v40;
            v38 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3cc40)))));
        }
        if (*(uint32_u *)&g_149a3cc6c != -1) {
            v47 = (uint8_t)v24 | (v26 == 0);
            if (v47 == 0) {
                v48 = *(ptr_u *)&g_149a3cc60;
                if (v48 != NULL) {
                    v49 = (struct class_1465b59e0 *)sub_140104070(v48, 80);
                    if (v49 != NULL) {
                        v50 = 1;
                        goto L_b77;
                    }
                }
                v49 = (struct class_1465b59e0 *)sub_144f97130(80);
                if (v49 == NULL) {
                    v51 = *(uint32_u *)&g_149a36c9c;
                    local_e0 = 80;
                    local_f0 = 83;
                    local_f8 = 0xc52ca8ea;
                    v52 = (uint64_t)&g_146dd5b58;
                    v53 = 4;
                    v54 = 406;
                    goto L_b70;
                }
                v50 = 0;
            L_b77:
                ((struct class_1465b5218 *)((struct class_1465b5218 *)v49))->ctor(*(uint64_u *)&local_90[16]);
                v49->f0x40_64 = (uint64_t)v49;
                v49->vt = ((struct class_1465b59e0_vtbl *)((void *)&g_1465b59e0));
                v49->f0x48_64 = *(uint64_u *)&local_90[72];
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v55 = *(uint32_u *)&g_149a3cc6c;
                v56 = *(uint32_u *)&g_149a43524;
                if (v56 == *(uint32_u *)&g_149a43520) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v56 > 1 ? v56 >> 1 : 1) + v56);
                }
                v57 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                *(ptr_u *)v57 = v49;
                *(uint32_u *)(v57 + 8) = v55;
                *(uint8_t *)(v57 + 12) = v50;
                v58 = *(uint32_u *)&g_149a4352c;
                v59 = *(uint32_u *)&g_149a43520;
                *(uint32_u *)&g_149a4352c = v58 + (uint64_t)-(v58 + 1 >= v59 ? v59 : 0) + 1;
                *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                v38 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)))));
            } else {
                v50 = v47;
            }
            if (((uint8_t)v25 | (v27 == 0)) != 0) {
                return v38;
            }
            v60 = *(ptr_u *)&g_149a3cc60;
            if (v60 != NULL) {
                v61 = (struct class_1465b59e0 *)sub_140104070(v60, 80);
                if (v61 != NULL) {
                    v62 = 1;
                    goto L_b81;
                }
            }
            v61 = (struct class_1465b59e0 *)sub_144f97130(80);
            if (v61 == NULL) {
                v51 = *(uint32_u *)&g_149a36c9c;
                local_e0 = 80;
                local_f0 = 83;
                local_f8 = 0xeb968b3f;
                v52 = (uint64_t)&g_146dd5b58;
                v53 = 4;
                v54 = 421;
                goto L_b70;
            }
            v62 = 0;
        L_b81:
            ((struct class_1465b5218 *)((struct class_1465b5218 *)v61))->ctor(*(uint64_u *)&local_90[16]);
            v61->f0x40_64 = (uint64_t)v61;
            v61->vt = ((struct class_1465b59e0_vtbl *)((void *)&g_1465b59e0));
            v61->f0x48_64 = *(uint64_u *)&local_90[72];
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v63 = *(uint32_u *)&g_149a3cc6c;
            v64 = *(uint32_u *)&g_149a4353c;
            if (v64 == *(uint32_u *)&g_149a43538) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v64 > 1 ? v64 >> 1 : 1) + v64);
            }
            v65 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
            *(ptr_u *)v65 = v61;
            *(uint32_u *)(v65 + 8) = v63;
            *(uint8_t *)(v65 + 12) = v62;
            v66 = *(uint32_u *)&g_149a43544;
            v67 = *(uint32_u *)&g_149a43538;
            *(uint32_u *)&g_149a43544 = v66 + (uint64_t)-(v66 + 1 >= v67 ? v67 : 0) + 1;
            *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
            v38 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)))));
            return v38;
        }
        v20 = (uint64_t)&g_146cb4828;
        v21 = 1;
        v22 = 400;
        v23 = 0xeb46f5a0;
    }
    v38 = sub_1457d1ec0(((struct s_1400554e0_0 *)(v20)), v21, v22, v23);
    return v38;
L_b70:
    local_e8 = v51;
    v38 = sub_1402675a0(v52, v53, __noarg, v54, local_f8, local_f0);
    return v38;
}

void sub_1441d57f0(struct s_1441d57f0_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a3ccc0)));
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d120)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d268)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d3b0)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d4f8)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d640)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d788)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3d8d0)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3da18)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3db60)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3dca8)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3ddf0)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3df38)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e080)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e1c8)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e310)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e458)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e5a0)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e6e8)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e830)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3e978)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3eac0)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3ec08)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3ed50)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3ee98)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3efe0)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f128)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f270)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f3b8)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f500)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f648)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f790)), a1);
    sub_1441d5b30(((struct s_1441d5b30_0 *)(&g_149a3f8d8)), a1);
    if (a1 != NULL && a1->f0x0_32 == 1) {
        sub_1441d4360(a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0))); return;
}

void sub_1441d5a10(struct s_1441d5a10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1441d5b00(v1); return;
    }
    return;
}

void sub_1441d5a20(struct s_1441d5a20_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_14110a4e0(a1, ((struct s_14110a450_32 *)(v1)));
        a1->f0x20_64 = 0;
    }
    return;
}

struct class_1465b5230 *class_1465b5230::ctor(uint64_t a2)
{
    ((struct class_1465b5218 *)((struct class_1465b5218 *)this))->ctor(a2);
    this->vt = ((struct class_1465b5230_vtbl *)((void *)&g_1465b5230));
    this->f0x40_64 = (uint64_t)this;
    return this;
}

struct class_1465b59e0 *class_1465b59e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5218 *)((struct class_1465b5218 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1465b59e0__vf2(void)
{
    return *(uint32_u *)&g_149a36c9c;
}

struct class_1465b5230 *class_1465b5230::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5218 *)((struct class_1465b5218 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1465b5230__vf2(void)
{
    return *(uint32_u *)&g_149a36c64;
}

void sub_1441d5b00(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 416;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1417cb3c0(((struct s_1402671c0_32 *)(a1)), 4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1441d5b30(struct s_1441d5b30_0 *a1, struct s_1441d5b30_1 *a2)
{
    void *v1;
    struct s_1441d5b30_32 *v2, *v3, *v4, *v7;
    struct s_1441d5b30_33 *v5, *v6;
    struct s_1441d5b30_34 *v8;
    uint32_t v9;

    v1 = ((char *)((void *)a1)) + 264;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1441d5b30_32 *)a1->f0x128_64;
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    do {
        if (v2->f0x0_64 != (uint64_t)a2) goto continue_1441d5c55;
        *(uint128_u *)v2 = 0;
        v3 = (struct s_1441d5b30_32 *)a1->f0x128_64;
        if (v3 == v2) {
            a1->f0x128_64 = v3->f0x10_64;
            v2->f0x10_64 = 0;
            v4 = (struct s_1441d5b30_32 *)a1->f0x128_64;
            if (v4 == NULL) {
                a1->f0x130_64 = 0;
            } else {
                v4->f0x18_64 = 0;
            }
        } else {
            v5 = (struct s_1441d5b30_33 *)a1->f0x130_64;
            if ((void *)v5 == v2) {
                a1->f0x130_64 = v5->f0x18_64;
                v2->f0x18_64 = 0;
                v6 = (struct s_1441d5b30_33 *)a1->f0x130_64;
                if (v6 != NULL) {
                    v6->f0x10_64 = 0;
                }
            } else {
                v7 = (struct s_1441d5b30_32 *)v2->f0x10_64;
                *(ptr_u *)(v2->f0x18_64 + 16) = v7;
                v7->f0x18_64 = v2->f0x18_64;
                *(uint128_u *)&v2->f0x10_64 = 0;
            }
        }
        a1->f0x138_64 = a1->f0x138_64 - 1;
        v8 = ((struct s_1441d5b30_34 *)(*(ptr_u *)&g_149a3d108));
        if (v8 == NULL) {
            *(ptr_u *)&g_149a3d108 = v2;
            *(ptr_u *)&g_149a3d100 = v2;
        } else {
            v8->f0x10_64 = (uint64_t)v2;
            v2->f0x18_64 = (uint64_t)v8;
            *(ptr_u *)&g_149a3d108 = v2;
            if (*(uint64_u *)&g_149a3d100 == 0) {
                *(ptr_u *)&g_149a3d100 = v2;
            }
        }
        *(uint64_u *)&g_149a3d110 = *(uint64_u *)&g_149a3d110 + 1;
        a2->f0x4_32 = 0xffffffff;
        v9 = a2->f0x0_32;
        a2->f0x0_32 = v9 == 1 ? 4 : v9;
    continue_1441d5c55:
        v2 = (struct s_1441d5b30_32 *)v2->f0x10_64;
    } while (v2 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
