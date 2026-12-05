#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd7ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_145bd7ec0(struct s_145bd7ec0_0 *a1)
{
    uint64_t v1, v59;
    uint8_t v2, v7, v8, v10, v11, v13, v14, v16, v17, v25, v26, v31, v32, v37, v38, v43, v44, v49, v50,
        v55, v56, v58, v61, v62;
    uint32_t v3, v4, v5, v6, v9, v12, v15, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v33,
        v34, v35, v36, v39, v40, v41, v42, v45, v46, v47, v48, v51, v52, v53, v54, v57, v60, v63;

    v1 = sub_145bd8540(a1->f0x40_32, a1->f0x44_32);
    v2 = a1->f0x48_32;
    v3 = a1->f0x4c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = a1->f0x50_32;
                v5 = a1->f0x54_32;
                v6 = (v2 & 1) == 0 ? (uint32_t)((uint32_t)v1 == 1) : v3;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v7 = v4;
                    v8 = v6;
                    v9 = v5;
                    v10 = a1->f0x58_32;
                    v11 = (v7 & 1) != 0 ? v9 : (uint32_t)v8;
                    v12 = a1->f0x5c_32;
                    goto L_b49;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v13 = v4;
                    v14 = v6;
                    v15 = v5;
                    v10 = a1->f0x58_32;
                    v11 = (v13 & 1) != 0 ? v15 : (uint32_t)v14;
                    v12 = a1->f0x5c_32;
                    goto L_b49;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v16 = v4;
                    v17 = v6;
                    v18 = v5;
                    v10 = a1->f0x58_32;
                    v11 = (v16 & 1) != 0 ? v18 : (uint32_t)v17;
                    v12 = a1->f0x5c_32;
                    goto L_b49;
                }
                sub_1455db994();
                v19 = a1->f0x5c_32;
                v20 = ((uint8_t)v4 & 1) == 0 ? (uint32_t)(uint8_t)v6 : v5;
                v21 = a1->f0x58_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v10 = v21;
                    v11 = v20;
                    v12 = v19;
                    goto L_b49;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v10 = v21;
                    v11 = v20;
                    v12 = v19;
                    goto L_b49;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v10 = v21;
                    v11 = v20;
                    v12 = v19;
                    goto L_b49;
                }
                sub_1455db994();
                v22 = a1->f0x60_32;
                v23 = ((uint8_t)v21 & 1) == 0 ? (uint32_t)(uint8_t)v20 : v19;
                v24 = a1->f0x64_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v25 = v22;
                    v26 = v23;
                    v27 = v24;
                    goto L_b50;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v25 = v22;
                    v26 = v23;
                    v27 = v24;
                    goto L_b50;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v25 = v22;
                    v26 = v23;
                    v27 = v24;
                    goto L_b50;
                }
                sub_1455db994();
                v28 = a1->f0x68_32;
                v29 = ((uint8_t)v22 & 1) == 0 ? (uint32_t)(uint8_t)v23 : v24;
                v30 = a1->f0x6c_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v31 = v28;
                    v32 = v29;
                    v33 = v30;
                    goto L_b51;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v31 = v28;
                    v32 = v29;
                    v33 = v30;
                    goto L_b51;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v31 = v28;
                    v32 = v29;
                    v33 = v30;
                    goto L_b51;
                }
                sub_1455db994();
                v34 = a1->f0x70_32;
                v35 = ((uint8_t)v28 & 1) == 0 ? (uint32_t)(uint8_t)v29 : v30;
                v36 = a1->f0x74_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v37 = v34;
                    v38 = v35;
                    v39 = v36;
                    goto L_b52;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v37 = v34;
                    v38 = v35;
                    v39 = v36;
                    goto L_b52;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v37 = v34;
                    v38 = v35;
                    v39 = v36;
                    goto L_b52;
                }
                sub_1455db994();
                v40 = a1->f0x78_32;
                v41 = ((uint8_t)v34 & 1) == 0 ? (uint32_t)(uint8_t)v35 : v36;
                v42 = a1->f0x7c_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v43 = v40;
                    v44 = v41;
                    v45 = v42;
                    goto L_b53;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v43 = v40;
                    v44 = v41;
                    v45 = v42;
                    goto L_b53;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v43 = v40;
                    v44 = v41;
                    v45 = v42;
                    goto L_b53;
                }
                sub_1455db994();
                v46 = a1->f0x80_32;
                v47 = ((uint8_t)v40 & 1) == 0 ? (uint32_t)(uint8_t)v41 : v42;
                v48 = a1->f0x84_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v49 = v46;
                    v50 = v47;
                    v51 = v48;
                    goto L_b54;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v49 = v46;
                    v50 = v47;
                    v51 = v48;
                    goto L_b54;
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v49 = v46;
                    v50 = v47;
                    v51 = v48;
                    goto L_b54;
                }
                sub_1455db994();
                v52 = a1->f0x8c_32;
                v53 = ((uint8_t)v46 & 1) == 0 ? (uint32_t)(uint8_t)v47 : v48;
                v54 = a1->f0x88_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v55 = v54;
                    v56 = v53;
                    v57 = v52;
                    v58 = (v55 & 1) != 0 ? v57 : (uint32_t)v56;
                    v59 = a1->f0x90_64;
                    v60 = ((uint8_t)v59 & 1) != 0 ? (uint32_t)(v59 >> 32) : (uint32_t)v58;
                    return ((uint64_t)v60 & 0xffffffffffffff00) | ((uint8_t)v60 & 1);
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v55 = v54;
                    v56 = v53;
                    v57 = v52;
                    v58 = (v55 & 1) != 0 ? v57 : (uint32_t)v56;
                    v59 = a1->f0x90_64;
                    v60 = ((uint8_t)v59 & 1) != 0 ? (uint32_t)(v59 >> 32) : (uint32_t)v58;
                    return ((uint64_t)v60 & 0xffffffffffffff00) | ((uint8_t)v60 & 1);
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v55 = v54;
                    v56 = v53;
                    v57 = v52;
                    v58 = (v55 & 1) != 0 ? v57 : (uint32_t)v56;
                    v59 = a1->f0x90_64;
                    v60 = ((uint8_t)v59 & 1) != 0 ? (uint32_t)(v59 >> 32) : (uint32_t)v58;
                    return ((uint64_t)v60 & 0xffffffffffffff00) | ((uint8_t)v60 & 1);
                }
                sub_1455db994();
                v59 = a1->f0x90_64;
                v58 = ((uint8_t)v54 & 1) == 0 ? (uint32_t)(uint8_t)v53 : v52;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v60 = ((uint8_t)v59 & 1) != 0 ? (uint32_t)(v59 >> 32) : (uint32_t)v58;
                    return ((uint64_t)v60 & 0xffffffffffffff00) | ((uint8_t)v60 & 1);
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v60 = ((uint8_t)v59 & 1) != 0 ? (uint32_t)(v59 >> 32) : (uint32_t)v58;
                    return ((uint64_t)v60 & 0xffffffffffffff00) | ((uint8_t)v60 & 1);
                }
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v60 = ((uint8_t)v59 & 1) != 0 ? (uint32_t)(v59 >> 32) : (uint32_t)v58;
                    return ((uint64_t)v60 & 0xffffffffffffff00) | ((uint8_t)v60 & 1);
                }
                sub_1455db994();
                v60 = ((uint8_t)v59 & 1) != 0 ? (uint32_t)(v59 >> 32) : (uint32_t)v58;
                return ((uint64_t)v60 & 0xffffffffffffff00) | ((uint8_t)v60 & 1);
            }
        }
        v61 = a1->f0x50_32;
        v62 = (v2 & 1) == 0 ? (uint32_t)((uint32_t)v1 == 1) : v3;
        v63 = a1->f0x54_32;
        v10 = a1->f0x58_32;
        v11 = (v61 & 1) != 0 ? v63 : (uint32_t)v62;
        v12 = a1->f0x5c_32;
    L_b49:
        v25 = a1->f0x60_32;
        v26 = (v10 & 1) != 0 ? v12 : (uint32_t)v11;
        v27 = a1->f0x64_32;
    L_b50:
        v31 = a1->f0x68_32;
        v32 = (v25 & 1) != 0 ? v27 : (uint32_t)v26;
        v33 = a1->f0x6c_32;
    L_b51:
        v37 = a1->f0x70_32;
        v38 = (v31 & 1) != 0 ? v33 : (uint32_t)v32;
        v39 = a1->f0x74_32;
    L_b52:
        v43 = a1->f0x78_32;
        v44 = (v37 & 1) != 0 ? v39 : (uint32_t)v38;
        v45 = a1->f0x7c_32;
    L_b53:
        v49 = a1->f0x80_32;
        v50 = (v43 & 1) != 0 ? v45 : (uint32_t)v44;
        v51 = a1->f0x84_32;
    L_b54:
        v55 = a1->f0x88_32;
        v56 = (v49 & 1) != 0 ? v51 : (uint32_t)v50;
        v57 = a1->f0x8c_32;
        v58 = (v55 & 1) != 0 ? v57 : (uint32_t)v56;
        v59 = a1->f0x90_64;
        v60 = ((uint8_t)v59 & 1) != 0 ? (uint32_t)(v59 >> 32) : (uint32_t)v58;
        return ((uint64_t)v60 & 0xffffffffffffff00) | ((uint8_t)v60 & 1);
    }
    if ((a1->f0x50_8 & 1) == 0) {
        v58 = (v2 & 1) == 0 ? (uint32_t)((uint32_t)v1 == 1) : v3;
    } else {
        v58 = a1->f0x54_32;
    }
    if ((a1->f0x58_8 & 1) != 0) {
        v58 = a1->f0x5c_32;
    }
    if ((a1->f0x60_8 & 1) != 0) {
        v58 = a1->f0x64_32;
    }
    if ((a1->f0x68_8 & 1) != 0) {
        v58 = a1->f0x6c_32;
    }
    if ((a1->f0x70_8 & 1) != 0) {
        v58 = a1->f0x74_32;
    }
    if ((a1->f0x78_8 & 1) != 0) {
        v58 = a1->f0x7c_32;
    }
    if ((a1->f0x80_8 & 1) != 0) {
        v58 = a1->f0x84_32;
    }
    if ((a1->f0x88_8 & 1) != 0) {
        v58 = a1->f0x8c_32;
    }
    v59 = a1->f0x90_64;
    v60 = ((uint8_t)v59 & 1) != 0 ? (uint32_t)(v59 >> 32) : (uint32_t)v58;
    return ((uint64_t)v60 & 0xffffffffffffff00) | ((uint8_t)v60 & 1);
}

int32_t sub_145bd8540(uint64_t a1, uint64_t a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    return -(int32_t)(((uint32_t)a1 & 1) == 0) | ((uint32_t)a2 & 1);
}
