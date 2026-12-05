#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433a2990.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140019db0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140113370.h"
#include "unsorted/1401f17e0.h"
#include "unsorted/140229980.h"
#include "unsorted/1408738e0.h"
#include "unsorted/140d3bee0.h"
#include "unsorted/1411a8b30.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141d43540.h"
#include "unsorted/142475aa0.h"
#include "unsorted/1425cc460.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/145003f30.h"
#include "unsorted/1450b4730.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1433a2990(uint8_t a1)
{
    struct s_1433a2990_36 *v1, *v4, *v12, *v17, *v23, *v27, *v36, *v37, *v41;
    struct s_1433a2990_33 *v2;
    uint8_t v3, v33, v38, v40, v44, v45;
    struct s_1433a2990_37 *v5;
    uint16_t v6, v10, v16, v21, v26, v35, v48, v54;
    uint64_t v7, v8, v9, v13, v14, v15, v18, v19, v20, v22, v24, v25, v28, v29, v30, v32, v34, v46, v47,
        v49, v50, v52, v53;
    struct s_1433a2990_35 *v11;
    uint32_t v31, v51;
    struct s_1454793f0_0 *v39;
    void *v42;
    struct s_1433a2990_53 *v43;
    uint8_t local_768[1848];

    v1 = (struct s_1433a2990_36 *)sub_1450b4730();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (*(uint32_u *)&g_149e6fdb0 == 0) {
        return (uint64_t)v1;
    }
    if (a1 != 1) {
        v2 = *(ptr_u *)&g_149e6f0e8;
        if (a1 == 0) {
            v3 = 1;
            goto L_b14;
        }
    } else {
        if (*(uint8_t *)&g_149e6fec1 == 0 && *(uint8_t *)&g_149e6fe5a != 1) {
            return (uint64_t)v1;
        }
        v2 = *(ptr_u *)&g_149e6f0e8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v5 = (struct s_1433a2990_37 *)sub_1425cd3c0();
    v6 = *(uint16_u *)&g_149e6f178;
    if (v6 == 0) {
        v3 = 0;
    } else {
        v7 = (uint32_t)v6 >> 2;
        v8 = *(uint64_u *)(v5->f0x8_64 + 40);
        v9 = (uint64_t)v4 + (v7 << 3) + 64;
        if (*(uint64_u *)v9 == v8) {
            v3 = 0;
        } else {
            *(uint64_u *)v9 = v8;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v4, v6, 0);
            *(uint16_u *)((void *)v4 + (v7 << 1) + 0x6200) = 0;
            v3 = 0;
        }
    }
L_b14:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_149e6f104;
    v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v10 != 0) {
        v12 = (struct s_1433a2990_36 *)v11->f0x12a8_64;
        v13 = (uint32_t)v10 >> 2;
        v14 = *(uint64_u *)(*(uint64_u *)&g_149e6f048 + 40);
        v15 = (uint64_t)v12 + (v13 << 3) + 64;
        if (*(uint64_u *)v15 != v14) {
            *(uint64_u *)v15 = v14;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v12, v10, 0);
            *(uint16_u *)((void *)v12 + (v13 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint16_u *)&g_149e6f0f4;
    if (v16 != 0) {
        v17 = (struct s_1433a2990_36 *)v11->f0x12a8_64;
        v18 = (uint32_t)v16 >> 2;
        v19 = *(uint64_u *)(*(uint64_u *)&g_149e6efe8 + 40);
        v20 = (uint64_t)v17 + (v18 << 3) + 64;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v17->f0x20_64 = v17->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v17, v16, 0);
            *(uint16_u *)((void *)v17 + (v18 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(uint16_u *)&g_149e6f15c;
    if (v21 != 0) {
        v22 = v2->f0x28_64;
        v23 = (struct s_1433a2990_36 *)v11->f0x12a8_64;
        v24 = (uint32_t)v21 >> 2;
        v25 = (uint64_t)v23 + (v24 << 3) + 64;
        if (*(uint64_u *)v25 != v22) {
            *(uint64_u *)v25 = v22;
            v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v23, v21, 0);
            *(uint16_u *)((void *)v23 + (v24 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint16_u *)&g_149e6f158;
    if (v26 != 0) {
        v27 = (struct s_1433a2990_36 *)v11->f0x12a8_64;
        v28 = (uint32_t)v26 >> 2;
        v29 = (uint64_t)v27 + (v28 << 3) + 0x5540;
        if (*(uint64_u *)v29 != (uint64_t)&g_149e6f118) {
            *(ptr_u *)v29 = (void *)&g_149e6f118;
            v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v26 & 3));
            sub_144da8e20(v27, v26, 0);
            *(uint16_u *)((void *)v27 + (v28 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v31 = *(uint32_u *)v30;
    if (((uint8_t)v31 & 6) != 0) {
        v32 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v33 = *(uint32_u *)v30;
        } else {
            v33 = v31;
        }
        if ((v33 & 0x20) == 0) {
            v32 = 88;
        } else {
            v32 = 92;
        }
    }
    memcpy(local_768, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v32) * 1840, 1840);
    sub_145004200(local_768);
    v34 = *(uint32_u *)&g_149e6fc5c;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(uint16_u *)&g_149e6f15e;
    if (v35 != 0) {
        v36 = (struct s_1433a2990_36 *)v11->f0x12a8_64;
        sub_144d9dcc0(v36, v35, *(uint64_u *)&g_149e6fdb8, v34 * 152, 152, 0);
        sub_144d9dcb0(v36, v35, 0);
        *(uint16_u *)((void *)v36 + ((uint64_t)((uint32_t)v35 >> 2) << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = (struct s_1433a2990_36 *)v11->f0x12a8_64;
    v38 = *(uint8_t *)&g_14a9583d8;
    if (v37->f0x1236c_8 != v38) {
        v37->f0x1236c_8 = v38;
        v37->f0x12520_64 = ((uint32_t)(v37->f0x123ec_8 != v38) << 19) | (v37->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = (struct s_1433a2990_36 *)v11->f0x12a8_64;
    }
    if (v37->f0x12320_64 != 0) {
        v37->f0x12320_64 = 0;
        v37->f0x12522_8 = v37->f0x12522_8 | 0x80;
    }
    v39 = *(ptr_u *)g_149e6efd0;
    v40 = *(uint8_t *)(g_149e6efd0 + (a1 != 2 ? (uint64_t)(a1 == 0) + 15 : 17));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = (struct s_1433a2990_36 *)v11->f0x12a8_64;
    }
    sub_1454793f0(v39, v37, v40, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = (struct s_1433a2990_36 *)v11->f0x12a8_64;
    sub_14248d000(v41, *(uint64_u *)&g_149e6f088, 0, __noarg);
    if ((*(uint32_u *)v41->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v41) != 0) {
            v42 = (void *)v41->f0x12198_64;
            while ((*(uint32_u *)v42 & 0xe000000) != 0x2000000) {
                sub_140037a50(v42, 0, 1);
            }
            sub_140056cb0(v41, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1433a2990_36 *)v11->f0x12a8_64;
    v43 = (struct s_1433a2990_53 *)v1->f0x12748_64;
    if (v43 != NULL) {
        v44 = v43->f0xa_8;
        if ((v44 & 0xf) != 0) {
            if ((v44 & 1) != 0) {
                v45 = v1->f0x12750_8;
                if (v1->f0x1236c_8 != v45) {
                    v1->f0x1236c_8 = v45;
                    v46 = v1->f0x12520_64;
                    if (v1->f0x123ec_8 == v45) {
                        v47 = v46 & 0xfffffffffff7ffff;
                    } else {
                        v47 = v46 | 0x80000;
                    }
                    v1->f0x12520_64 = v47;
                }
            }
            if ((v44 & 2) != 0) {
                v48 = v1->f0x12752_16;
                if (v1->f0x1236e_16 != v48) {
                    v1->f0x1236e_16 = v48;
                    v49 = v1->f0x12520_64;
                    if (v1->f0x123ee_16 == v48) {
                        v50 = v49 & 0xffffffffffefffff;
                    } else {
                        v50 = v49 | 0x100000;
                    }
                    v1->f0x12520_64 = v50;
                }
            }
            if ((v44 & 8) != 0) {
                v51 = v1->f0x12758_32;
                if (v1->f0x12368_32 != v51) {
                    v1->f0x12368_32 = v51;
                    v52 = v1->f0x12520_64;
                    if (v1->f0x123e8_32 == v51) {
                        v53 = v52 & 0xfffffffffdffffff;
                    } else {
                        v53 = v52 | 0x2000000;
                    }
                    v1->f0x12520_64 = v53;
                }
            }
            if ((v44 & 4) != 0) {
                v54 = v1->f0x12754_16;
                if (v1->f0x12378_16 != v54) {
                    v1->f0x12378_16 = v54;
                    v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v1->f0x12748_64 = 0;
    if (v3 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = (struct s_1433a2990_36 *)v11->f0x12a8_64;
        }
        v1->f0x1237c_8 = 0;
    }
    return (uint64_t)v1;
}
