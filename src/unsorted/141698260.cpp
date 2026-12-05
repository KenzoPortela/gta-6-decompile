#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141698260.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1403731f0.h"
#include "unsorted/140468c00.h"
#include "unsorted/1405eb640.h"
#include "unsorted/1405ec130.h"
#include "unsorted/140a790c0.h"
#include "unsorted/141240160.h"
#include "unsorted/1432eb440.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e682e0.h"
#include "unsorted/1452930d0.h"
#include "unsorted/145293110.h"
#include "unsorted/1455bdc10.h"

void sub_141698260(uint64_t a1, struct s_141698460_1 *a2)
{
    struct s_141698260_32 *v1;
    uint32_t v2, v6, v7, v11, v18, v19, v20, v21, v22, v26;
    struct s_141698260_33 *v3;
    void *v4, *v5, *v8, *v9, *v14, *v15, *v23;
    uint64_t v10, v16, v17, v24, v25, v27;
    struct s_141698260_34 *v12;
    int32_t v13;
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint64_t local_460;

    local_460 = 256;
    *(uint128_t *)local_488 = 0;
    v1 = (struct s_141698260_32 *)sub_1403744e0(((void *)(a1)));
    v2 = v1->f0x4_32;
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (((v3 == NULL) | (v2 == 0)) == 0) {
        v4 = (void *)v1->f0x8_64;
        v5 = v4;
        do {
            if (v3 != NULL) {
                v6 = *(uint32_u *)v5;
                if (v6 == 0) goto continue_b22;
                if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                    v7 = v3->f0x14_32;
                    if (v7 == 0) goto continue_b22;
                    v8 = (void *)v3->f0x18_64;
                    v9 = *(ptr_u *)&g_14ab83ec0;
                    v10 = 0;
                    for (;;) {
                        v11 = *(uint32_u *)(((char *)(v8)) + v10);
                        v12 = ((struct s_140049890_34 *)(((char *)(v9)) + v11));
                        if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v6) break;
                        v10 = v10 + 4;
                        if ((uint64_t)v7 << 2 == v10) goto continue_b22;
                    }
                } else {
                    v13 = v3->f0x14_32 - 1;
                    if (v13 < 0) goto continue_b22;
                    v14 = (void *)v3->f0x18_64;
                    v15 = *(ptr_u *)&g_14ab83ec0;
                    v16 = 0;
                    v17 = (uint32_t)v13;
                    for (;;) {
                        v18 = (uint32_t)(v16 + v17) >> 1;
                        v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2));
                        v12 = ((struct s_140049890_34 *)(((char *)(v15)) + v19));
                        v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                        if (v20 == v6) break;
                        if (v20 > v6) {
                            v17 = v18 - 1;
                        } else {
                            v16 = v18 + 1;
                        }
                        if ((int32_t)v16 > (int32_t)v17) goto continue_b22;
                    }
                }
                if (v12 != NULL && v12->f0x19_8 == 1) {
                    sub_141698460(((struct class_1463e2310 *)(v12)), a2, ((struct s_140005030_32 *)(&local_460)), ((uint64_t)(local_488)));
                    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                }
            }
        continue_b22:
            v5 = ((char *)(v5)) + 4;
        } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v2 << 2));
        v21 = *(uint32_u *)&local_488[4];
        v22 = v21;
        while (v22 != 0) {
            v23 = *(ptr_u *)&local_488[8];
            *(uint128_t *)local_478 = 0;
            v24 = 0;
            do {
                sub_141698460(((struct class_1463e2310 *)(*(uint64_u *)(((char *)(v23)) + v24))), a2, ((struct s_140005030_32 *)(&local_460)), ((uint64_t)(local_478)));
                v24 = v24 + 8;
            } while ((uint64_t)v22 << 3 != v24);
            sub_141240160(((struct s_140058f30_0 *)(local_488)), ((struct s_140058f30_0 *)(local_478)));
            *(uint32_u *)&local_478[4] = 0;
            v25 = *(uint64_u *)&local_478[8];
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            v26 = *(uint32_u *)&local_488[4];
            v22 = v26;
        }
    }
    *(uint32_u *)&local_488[4] = 0;
    v27 = *(uint64_u *)&local_488[8];
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    return;
}

void sub_141698460(struct s_141698460_0 *a1, struct s_141698460_1 *a2, struct s_141698460_2 *a3, uint64_t a4)
{
    struct s_141698460_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v12, v19, v20, v21, v22, v25, v26, v29, v32, v33, v39, v40, v44, v51,
        v52, v53;
    struct s_141698460_37 *v3;
    struct s_141698460_38 *v6;
    void *v9, *v10, *v15, *v16, *v24, *v27, *v31, *v41, *v42, *v47, *v48;
    uint64_t v11, v17, v18, v23, v28, v30, v34, v43, v49, v50;
    struct s_141698460_39 *v13;
    int32_t v14, v35, v46;
    int64_t v36;
    struct s_141698460_34 *v37;
    struct s_141698460_35 *v38;
    struct s_141698460_36 *v45;
    uint8_t local_d4[12];
    uint8_t local_c4[12];
    uint32_t local_b4;
    uint8_t local_b0[40];
    uint8_t local_78[40];

    sub_140019da0(*(uint32_u *)(a1->f0x10_64 + 12), &local_b4);
    if ((uint8_t)sub_1405ec130(a3, local_b4) != 0) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_118();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_78))) == 0) {
        v1 = (struct s_141698460_32 *)a1->f0x10_64;
        *(uint64_u *)&local_c4[4] = a4;
        sub_140019da0(v1->f0xc_32, local_b0);
        v2 = a3->f0x4_32;
        a3->f0x4_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v2 << 2) + 8) = *(uint32_u *)local_b0;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_103();
        v3 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_c4[4]));
        for (;;) {
        continue_b27:
            if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_b0))) == 0) break;
            v4 = (uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_b0[32])));
            if (v4 != 5) {
                if (v4 == 2) {
                    sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), local_d4);
                    v5 = a3->f0x4_32;
                    a3->f0x4_32 = v5 + 1;
                    *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v5 << 2) + 8) = *(uint32_u *)local_d4;
                    continue;
                }
                if (v4 != 0) continue;
            }
            sub_140468c00(((void *)(*(uint64_u *)&local_b0[32])), local_c4);
            v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
            if (v6 == NULL) continue;
            v7 = *(uint32_u *)local_c4;
            if (v7 == 0) continue;
            if (v6->f0x20_8 != 1 || v6->f0x21_8 == 1) {
                v8 = v6->f0x14_32;
                if (v8 == 0) continue;
                v9 = (void *)v6->f0x18_64;
                v10 = *(ptr_u *)&g_14ab83ec0;
                v11 = 0;
                for (;;) {
                    v12 = *(uint32_u *)(((char *)(v9)) + v11);
                    v13 = ((struct class_1463e2310 *)(((char *)(v10)) + v12));
                    if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v7) break;
                    v11 = v11 + 4;
                    if ((uint64_t)v8 << 2 == v11) goto continue_b27;
                }
            } else {
                v14 = v6->f0x14_32 - 1;
                if (v14 < 0) continue;
                v15 = (void *)v6->f0x18_64;
                v16 = *(ptr_u *)&g_14ab83ec0;
                v17 = 0;
                v18 = (uint32_t)v14;
                for (;;) {
                    v19 = (uint32_t)(v17 + v18) >> 1;
                    v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                    v13 = ((struct class_1463e2310 *)(((char *)(v16)) + v20));
                    v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                    if (v21 == v7) break;
                    if (v21 > v7) {
                        v18 = v19 - 1;
                    } else {
                        v17 = v19 + 1;
                    }
                    if ((int32_t)v17 > (int32_t)v18) goto continue_b27;
                }
            }
            if (v13 == NULL || v13->f0x19_8 != 1) continue;
            if ((uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_b0[32]))) == 0) {
                sub_141698460(v13, a2, a3, *(uint64_u *)&local_c4[4]);
            } else {
                v22 = v3->f0x4_32;
                if (v22 != v3->f0x0_32) {
                    v23 = v22;
                    v24 = (void *)v3->f0x8_64;
                } else {
                    v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                    v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
                    v26 = v3->f0x4_32;
                    if (v26 != 0) {
                        v27 = (void *)v3->f0x8_64;
                        *(ptr_u *)&local_d4[4] = v24;
                        memcpy(v24, v27, (uint64_t)v26 << 3);
                        v24 = *(ptr_u *)&local_d4[4];
                    }
                    v28 = v3->f0x8_64;
                    if (v28 != 0) {
                        *(ptr_u *)&local_d4[4] = v24;
                        sub_144d9c130(v28);
                        v24 = *(ptr_u *)&local_d4[4];
                    }
                    v3->f0x8_64 = (uint64_t)v24;
                    v3->f0x0_32 = v25;
                    v23 = v3->f0x4_32;
                }
                v3->f0x4_32 = v23 + 1;
                *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 3)) = v13;
            }
        }
        v29 = a2->f0x4_32;
        if (v29 != a2->f0x0_32) {
            v30 = v29;
            v31 = (void *)a2->f0x8_64;
        } else {
            v32 = (v29 > 1 ? v29 >> 1 : 1) + v29;
            v31 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
            v33 = a2->f0x4_32;
            if (v33 != 0) {
                memcpy(v31, ((void *)(a2->f0x8_64)), (uint64_t)v33 << 3);
            }
            v34 = a2->f0x8_64;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            a2->f0x8_64 = (uint64_t)v31;
            a2->f0x0_32 = v32;
            v30 = a2->f0x4_32;
        }
        a2->f0x4_32 = v30 + 1;
        *(ptr_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v30 << 3)) = a1;
    } else {
        v35 = *(uint32_u *)(((char *)(sub_1432eb440(((void *)(*(uint64_u *)&local_78[32]))))) + 4) - 1;
        if (v35 < 0) {
            return;
        }
        v36 = (uint32_t)v35;
        for (;;) {
            v37 = (struct s_141698460_34 *)sub_1432eb440(((void *)(*(uint64_u *)&local_78[32])));
            v38 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
            if (v38 == NULL) goto continue_b24;
            v39 = *(uint32_u *)(v37->f0x8_64 + (v36 << 2));
            if (v39 == 0) goto continue_b24;
            if (v38->f0x20_8 != 1 || v38->f0x21_8 == 1) {
                v40 = v38->f0x14_32;
                if (v40 == 0) goto continue_b24;
                v41 = (void *)v38->f0x18_64;
                v42 = *(ptr_u *)&g_14ab83ec0;
                v43 = 0;
                for (;;) {
                    v44 = *(uint32_u *)(((char *)(v41)) + v43);
                    v45 = ((struct class_1463e2310 *)(((char *)(v42)) + v44));
                    if (*(uint32_u *)((v44 != 0 ? (uint64_t)v45 : (uint64_t)v44) + 32) == v39) break;
                    v43 = v43 + 4;
                    if ((uint64_t)v40 << 2 == v43) goto continue_b24;
                }
            } else {
                v46 = v38->f0x14_32 - 1;
                if (v46 < 0) goto continue_b24;
                v47 = (void *)v38->f0x18_64;
                v48 = *(ptr_u *)&g_14ab83ec0;
                v49 = 0;
                v50 = (uint32_t)v46;
                for (;;) {
                    v51 = (uint32_t)(v49 + v50) >> 1;
                    v52 = *(uint32_u *)(((char *)(v47)) + ((uint64_t)v51 << 2));
                    v45 = ((struct class_1463e2310 *)(((char *)(v48)) + v52));
                    v53 = *(uint32_u *)((v52 != 0 ? (uint64_t)v45 : (uint64_t)v52) + 32);
                    if (v53 == v39) break;
                    if (v53 > v39) {
                        v50 = v51 - 1;
                    } else {
                        v49 = v51 + 1;
                    }
                    if ((int32_t)v49 > (int32_t)v50) goto continue_b24;
                }
            }
            if (v45 != NULL && v45->f0x19_8 == 1) {
                sub_141698460(v45, a2, a3, a4);
            }
        continue_b24:
            if (v36 > 0) {
                v36 = v36 - 1;
            } else {
                break;
            }
        }
    }
    return;
}
