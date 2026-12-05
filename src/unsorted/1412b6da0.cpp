#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412b6da0.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401a3710.h"
#include "unsorted/140229980.h"
#include "unsorted/14041cd20.h"
#include "unsorted/140688af0.h"
#include "unsorted/140ee66a0.h"
#include "unsorted/140f66a80.h"
#include "unsorted/141073360.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144fd18b0.h"

void sub_1412b6da0(struct s_1412b6db0_1 *a1)
{
    sub_1412b6db0(((struct s_140688af0_0 *)(*(uint64_u *)&g_148d7aad0)), a1); return;
}

void sub_1412b6db0(struct s_1412b6db0_0 *a1, struct s_1412b6db0_1 *a2)
{
    uint32_t v1, v2;
    struct s_1412b6db0_36 *v3, *v42;
    uint64_t v4, v7, v9, v16, v22, v24, v26, v27, v29, v30, v32, v33, v34, v36, v39, v40, v43, v44, v47,
        v49, v56;
    struct s_1412b6db0_37 *v5, *v6, *v45, *v46;
    void *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v17, *v18, *v48, *v50, *v51, *v52, *v53, *v54, *v55,
        *v57, *v58;
    struct s_1412b6db0_32 *v19;
    struct s_1412b6db0_33 *v20;
    struct s_1412b6db0_34 *v21;
    uint16_t v23, v25, v28, v31, v35, v37, v38;
    struct s_1412b6db0_35 *v41;
    uint8_t local_38[6];

    v1 = (*(uint32_u *)&g_1499fecf8 + 15) >> 4;
    v2 = (*(uint32_u *)&g_1499fecfc + 15) >> 4;
    if (a1->f0x108_8 == 0) {
        v3 = (struct s_1412b6db0_36 *)a1->f0x0_64;
        v4 = v3->f0xc70_64 + (uint64_t)((*(uint32_u *)(v3->f0xc68_64 + ((uint64_t)a1->f0x88_8 << 2)) >> 15) & 0x1ff) * 24;
        a2->f0x12298_64 = v4;
        v5 = ((struct s_140032520_39 *)(*(ptr_u *)(v3->f0xc60_64 + ((uint64_t)*(uint8_t *)(v4 + 5) << 3))));
        v6 = (struct s_1412b6db0_37 *)a2->f0x10_64;
        if (v6 != v5) {
            if (v5 == NULL || v6 == NULL) {
                v7 = 0x700002f0ff;
            } else {
                v8 = (void *)v6->f0xe8_64;
                if (v8 == NULL) {
                    v9 = 4113;
                } else {
                    v10 = (void *)v5->f0xe8_64;
                    if (v10 == NULL) {
                        v9 = 4113;
                    } else if (*(uint64_u *)v8 != *(uint64_u *)v10) {
                        v9 = 4113;
                    } else if (v5->f0x108_8 != v6->f0x108_8) {
                        v9 = 4113;
                    } else {
                        v9 = 0;
                    }
                }
                v11 = (void *)v6->f0xf0_64;
                if (v11 == NULL) {
                    v9 = v9 | 0x2022;
                } else {
                    v12 = (void *)v5->f0xf0_64;
                    if (v12 == NULL) {
                        v9 = v9 | 0x2022;
                    } else if (*(uint64_u *)v11 != *(uint64_u *)v12) {
                        v9 = v9 | 0x2022;
                    } else if (v5->f0x109_8 != v6->f0x109_8) {
                        v9 = v9 | 0x2022;
                    }
                }
                v13 = (void *)v6->f0xf8_64;
                if (v13 == NULL) {
                    v9 = v9 | 0x4044;
                } else {
                    v14 = (void *)v5->f0xf8_64;
                    if (v14 == NULL) {
                        v9 = v9 | 0x4044;
                    } else if (*(uint64_u *)v13 != *(uint64_u *)v14) {
                        v9 = v9 | 0x4044;
                    } else if (v5->f0x10a_8 != v6->f0x10a_8) {
                        v9 = v9 | 0x4044;
                    }
                }
                v15 = (void *)v6->f0x100_64;
                if (v15 == NULL) {
                    v16 = v9 | 0x8088;
                    v7 = v16 | 0x20000;
                } else {
                    v17 = (void *)v5->f0x100_64;
                    if (v17 == NULL) {
                        v9 = v9 | 0x8088;
                    } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                        v9 = v9 | 0x8088;
                    } else if (v5->f0x10b_8 != v6->f0x10b_8) {
                        v9 = v9 | 0x8088;
                    }
                    v7 = v9 | 0x20000;
                }
            }
            a2->f0x10_64 = (uint64_t)v5;
            a2->f0x20_64 = a2->f0x20_64 | v7;
        }
        a2->f0x121a4_8 = 1;
        sub_140056a20(a2, (v2 * v1 + 63) >> 6, 1, 1);
        if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(a2) != 0) {
            v18 = (void *)a2->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v18 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(a2, __noarg, __noarg); return;
                }
                sub_140037a50(v18, 0, 1);
            }
        }
    } else {
        v19 = ((struct class_1463def08 *)(*(ptr_u *)&g_148fdc570));
        if (v19->f0x248_64 != 0) {
            if (v19->f0x8_32 != 0) {
                v20 = (struct s_1412b6db0_33 *)v19->f0x270_64;
                if (v20 != NULL) {
                    v21 = (struct s_1412b6db0_34 *)v20->f0x8_64;
                    if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_38[4] = v20->f0x16_16;
                        *(uint32_u *)local_38 = v20->f0x12_32;
                        a2->f0x121a4_8 = 1;
                        sub_144dbce00(a2, 1, v21, ((struct s_140037f30_1 *)(local_38)), 261);
                        v19 = ((struct class_1463def08 *)(*(ptr_u *)&g_148fdc570));
                    }
                }
                v22 = ((uint64_t)(((struct class_1463def08 *)(v19))->sub_140f67a40()));
                v23 = a1->f0x7c_16;
                if (v23 != 0) {
                    v24 = (uint64_t)a2 + ((uint64_t)((uint32_t)v23 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v24 != v22) {
                        *(uint64_u *)v24 = v22;
                        a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v23 & 3));
                    }
                }
                v25 = a1->f0x68_16;
                if (v25 != 0) {
                    v26 = v19->f0x2e0_64;
                    v27 = (uint64_t)a2 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v27 != v26) {
                        *(uint64_u *)v27 = v26;
                        a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
                    }
                }
                v28 = a1->f0x7e_16;
                if (v28 != 0) {
                    v29 = v19->f0x270_64;
                    v30 = (uint64_t)a2 + ((uint64_t)((uint32_t)v28 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v30 != v29) {
                        *(uint64_u *)v30 = v29;
                        a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v28 & 3));
                    }
                }
                v31 = a1->f0x80_16;
                if (v31 != 0) {
                    v32 = v19->f0x290_64;
                    v33 = (uint64_t)a2 + ((uint64_t)((uint32_t)v31 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v33 != v32) {
                        *(uint64_u *)v33 = v32;
                        a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v31 & 3));
                    }
                }
                v34 = ((uint64_t)(((struct class_1463def08 *)(v19))->sub_140ee6a20()));
                v35 = a1->f0x82_16;
                if (v35 != 0) {
                    v36 = (uint64_t)a2 + ((uint64_t)((uint32_t)v35 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v36 != v34) {
                        *(uint64_u *)v36 = v34;
                        a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v35 & 3));
                    }
                }
            }
        }
        sub_140688af0(a1);
        sub_140f66b90();
        v37 = a1->f0xa2_16;
        if (v37 != 0) {
            sub_144da8e20(a2, v37, sub_144e3d460(a2, v37, ((char *)((void *)a1)) + 184, 80));
            *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)v37 >> 2) << 1) + 0x70c0) = 0;
        }
        v38 = a1->f0x70_16;
        if (v38 != 0) {
            v39 = a1->f0x40_64;
            v40 = (uint64_t)a2 + ((uint64_t)((uint32_t)v38 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v40 != v39) {
                *(uint64_u *)v40 = v39;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v38 & 3));
            }
        }
        v41 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
        v42 = (struct s_1412b6db0_36 *)a1->f0x0_64;
        v43 = sub_144fd1a30(v41->f0x8_32, ((struct class_1461e0498 *)(v41->f0x248_64)));
        v44 = v42->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v42->f0xc68_64 + ((uint64_t)a1->f0x86_8 << 2)) >> 15) & 0x1ff) + (uint8_t)v43) * 24;
        a2->f0x12298_64 = v44;
        v45 = ((struct s_140032520_39 *)(*(ptr_u *)(v42->f0xc60_64 + ((uint64_t)*(uint8_t *)(v44 + 5) << 3))));
        v46 = (struct s_1412b6db0_37 *)a2->f0x10_64;
        if (v46 != v45) {
            if (v45 == NULL || v46 == NULL) {
                v47 = 0x700002f0ff;
            } else {
                v48 = (void *)v46->f0xe8_64;
                if (v48 == NULL) {
                    v49 = 4113;
                } else {
                    v50 = (void *)v45->f0xe8_64;
                    if (v50 == NULL) {
                        v49 = 4113;
                    } else if (*(uint64_u *)v48 != *(uint64_u *)v50) {
                        v49 = 4113;
                    } else if (v45->f0x108_8 != v46->f0x108_8) {
                        v49 = 4113;
                    } else {
                        v49 = 0;
                    }
                }
                v51 = (void *)v46->f0xf0_64;
                if (v51 == NULL) {
                    v49 = v49 | 0x2022;
                } else {
                    v52 = (void *)v45->f0xf0_64;
                    if (v52 == NULL) {
                        v49 = v49 | 0x2022;
                    } else if (*(uint64_u *)v51 != *(uint64_u *)v52) {
                        v49 = v49 | 0x2022;
                    } else if (v45->f0x109_8 != v46->f0x109_8) {
                        v49 = v49 | 0x2022;
                    }
                }
                v53 = (void *)v46->f0xf8_64;
                if (v53 == NULL) {
                    v49 = v49 | 0x4044;
                } else {
                    v54 = (void *)v45->f0xf8_64;
                    if (v54 == NULL) {
                        v49 = v49 | 0x4044;
                    } else if (*(uint64_u *)v53 != *(uint64_u *)v54) {
                        v49 = v49 | 0x4044;
                    } else if (v45->f0x10a_8 != v46->f0x10a_8) {
                        v49 = v49 | 0x4044;
                    }
                }
                v55 = (void *)v46->f0x100_64;
                if (v55 == NULL) {
                    v56 = v49 | 0x8088;
                    v47 = v56 | 0x20000;
                } else {
                    v57 = (void *)v45->f0x100_64;
                    if (v57 == NULL) {
                        v49 = v49 | 0x8088;
                    } else if (*(uint64_u *)v55 != *(uint64_u *)v57) {
                        v49 = v49 | 0x8088;
                    } else if (v45->f0x10b_8 != v46->f0x10b_8) {
                        v49 = v49 | 0x8088;
                    }
                    v47 = v49 | 0x20000;
                }
            }
            a2->f0x10_64 = (uint64_t)v45;
            a2->f0x20_64 = a2->f0x20_64 | v47;
        }
        a2->f0x121a4_8 = 1;
        sub_140056a20(a2, v1, v2, 1);
        if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(a2) != 0) {
            v58 = (void *)a2->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v58 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(a2, __noarg, __noarg); return;
                }
                sub_140037a50(v58, 0, 1);
            }
        }
    }
    return;
}
