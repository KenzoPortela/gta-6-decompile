#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac9540.h"
#include "unsorted/140057650.h"
#include "unsorted/14016d020.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/141956c40.h"
#include "unsorted/144d9a260.h"

void sub_142ac9540(void)
{
    struct s_142ac9c60_0 *v1;

    v1 = (struct s_142ac9c60_0 *)sub_144d9c160(720);
    if (v1 != NULL) {
        sub_142ac9c60(v1);
    }
    return;
}

void sub_142ac9570(uint64_t a1, struct s_142ac9c60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac9c60(a2); return;
}

void sub_142ac9580(uint64_t a1, struct s_142ac9580_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v13, *v15;
    uint32_t v2;
    uint64_t v4, v6, v8, v11, v14, v16;
    uint16_t v9;
    uint64_t local_48;

    sub_142ac96c0((void *)a2 + 384);
    sub_142ac96c0((void *)a2 + 48);
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_32;
    if (v2 != 0) {
        local_48 = (uint64_t)a2;
        v3 = v1;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b15;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v3 + 16 + (v4 << 6);
                *(uint32_u *)(v6 + 52) = 0;
                v7 = (void *)(v6 + 56);
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 + 48) = 0;
                *(uint64_u *)v7 = 0;
                v9 = *(uint16_u *)(v6 + 34);
                if (v9 == 0) goto continue_b15;
                v10 = *(ptr_u *)(v6 + 24);
                v11 = 0;
                do {
                    v12 = v10 + v11;
                    *(uint32_u *)(v12 + 28) = 0;
                    v13 = v12 + 32;
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    *(uint32_u *)(v12 + 24) = 0;
                    *(uint64_u *)v13 = 0;
                    *(uint32_u *)(v12 + 12) = 0;
                    v15 = v12 + 16;
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    *(uint32_u *)(v12 + 8) = 0;
                    *(uint64_u *)v15 = 0;
                    v11 = v11 + 40;
                } while ((uint64_t)v9 * 40 != v11);
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
            continue_b15:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 1040;
        } while ((uint64_t)v3 != (uint64_t)v2 * 1040 + (uint64_t)v1);
        v1 = (void *)a2->f0x28_64;
    }
    a2->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    return;
}

void sub_142ac96c0(struct s_142ac96c0_0 *a1)
{
    uint16_t v1, v4, v10, v13, v19, v22, v28, v31, v37, v40, v46, v49, v55, v60, v65, v70, v75, v80, v85,
        v90;
    struct s_142ac96c0_32 *v2, *v3;
    void *v5, *v7, *v8, *v14, *v16, *v17, *v23, *v25, *v26, *v32, *v34, *v35, *v41, *v43, *v44, *v50,
        *v52, *v53, *v56, *v58, *v61, *v63, *v66, *v68, *v71, *v73, *v76, *v78, *v81, *v83, *v86, *v88,
        *v91, *v93;
    uint64_t v6, v9, v15, v18, v24, v27, v33, v36, v42, v45, v51, v54, v57, v59, v62, v64, v67, v69, v72,
        v74, v77, v79, v82, v84, v87, v89, v92, v94;
    struct s_142ac96c0_33 *v11, *v12;
    struct s_142ac96c0_34 *v20, *v21;
    struct s_142ac96c0_35 *v29, *v30;
    struct s_142ac96c0_36 *v38, *v39;
    struct s_142ac96c0_37 *v47, *v48;

    v1 = a1->f0x14a_16;
    if (v1 != 0) {
        v2 = (struct s_142ac96c0_32 *)a1->f0x140_64;
        v3 = v2;
        do {
            v4 = v3->f0x1a_16;
            if (v4 == 0) goto continue_b9;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = v5 + v6;
                *(uint32_u *)(v7 + 12) = 0;
                v8 = v7 + 16;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 + 8) = 0;
                *(uint64_u *)v8 = 0;
                v6 = v6 + 24;
            } while ((uint64_t)((uint32_t)v4 << 3) * 3 != v6);
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
        continue_b9:
            v3 = (void *)v3 + 32;
        } while ((uint64_t)v3 != ((uint32_t)v1 << 5) + (uint64_t)v2);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v10 = a1->f0x132_16;
    if (v10 != 0) {
        v11 = (struct s_142ac96c0_33 *)a1->f0x128_64;
        v12 = v11;
        do {
            v13 = v12->f0x1a_16;
            if (v13 == 0) goto continue_b21;
            v14 = (void *)v12->f0x10_64;
            v15 = 0;
            do {
                v16 = v14 + v15;
                *(uint32_u *)(v16 + 12) = 0;
                v17 = v16 + 16;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(v16 + 8) = 0;
                *(uint64_u *)v17 = 0;
                v15 = v15 + 24;
            } while ((uint64_t)((uint32_t)v13 << 3) * 3 != v15);
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
        continue_b21:
            v12 = (void *)v12 + 32;
        } while ((uint64_t)v12 != ((uint32_t)v10 << 5) + (uint64_t)v11);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
    }
    v19 = a1->f0x11a_16;
    if (v19 != 0) {
        v20 = (struct s_142ac96c0_34 *)a1->f0x110_64;
        v21 = v20;
        do {
            v22 = v21->f0x1a_16;
            if (v22 == 0) goto continue_b33;
            v23 = (void *)v21->f0x10_64;
            v24 = 0;
            do {
                v25 = v23 + v24;
                *(uint32_u *)(v25 + 12) = 0;
                v26 = v25 + 16;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(v25 + 8) = 0;
                *(uint64_u *)v26 = 0;
                v24 = v24 + 24;
            } while ((uint64_t)((uint32_t)v22 << 3) * 3 != v24);
            if (v23 != NULL) {
                sub_144d9c130(v23);
            }
        continue_b33:
            v21 = (void *)v21 + 32;
        } while ((uint64_t)v21 != ((uint32_t)v19 << 5) + (uint64_t)v20);
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
    }
    v28 = a1->f0x102_16;
    if (v28 != 0) {
        v29 = (struct s_142ac96c0_35 *)a1->f0xf8_64;
        v30 = v29;
        do {
            v31 = v30->f0x1a_16;
            if (v31 == 0) goto continue_b45;
            v32 = (void *)v30->f0x10_64;
            v33 = 0;
            do {
                v34 = v32 + v33;
                *(uint32_u *)(v34 + 12) = 0;
                v35 = v34 + 16;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(v34 + 8) = 0;
                *(uint64_u *)v35 = 0;
                v33 = v33 + 24;
            } while ((uint64_t)((uint32_t)v31 << 3) * 3 != v33);
            if (v32 != NULL) {
                sub_144d9c130(v32);
            }
        continue_b45:
            v30 = (void *)v30 + 32;
        } while ((uint64_t)v30 != ((uint32_t)v28 << 5) + (uint64_t)v29);
        if (v29 != NULL) {
            sub_144d9c130(v29);
        }
    }
    v37 = a1->f0xea_16;
    if (v37 != 0) {
        v38 = (struct s_142ac96c0_36 *)a1->f0xe0_64;
        v39 = v38;
        do {
            v40 = v39->f0x1a_16;
            if (v40 == 0) goto continue_b57;
            v41 = (void *)v39->f0x10_64;
            v42 = 0;
            do {
                v43 = v41 + v42;
                *(uint32_u *)(v43 + 12) = 0;
                v44 = v43 + 16;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(v43 + 8) = 0;
                *(uint64_u *)v44 = 0;
                v42 = v42 + 24;
            } while ((uint64_t)((uint32_t)v40 << 3) * 3 != v42);
            if (v41 != NULL) {
                sub_144d9c130(v41);
            }
        continue_b57:
            v39 = (void *)v39 + 32;
        } while ((uint64_t)v39 != ((uint32_t)v37 << 5) + (uint64_t)v38);
        if (v38 != NULL) {
            sub_144d9c130(v38);
        }
    }
    v46 = a1->f0xd2_16;
    if (v46 != 0) {
        v47 = (struct s_142ac96c0_37 *)a1->f0xc8_64;
        v48 = v47;
        do {
            v49 = v48->f0x1a_16;
            if (v49 == 0) goto continue_b69;
            v50 = (void *)v48->f0x10_64;
            v51 = 0;
            do {
                v52 = v50 + v51;
                *(uint32_u *)(v52 + 12) = 0;
                v53 = v52 + 16;
                v54 = *(uint64_u *)v53;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)(v52 + 8) = 0;
                *(uint64_u *)v53 = 0;
                v51 = v51 + 24;
            } while ((uint64_t)((uint32_t)v49 << 3) * 3 != v51);
            if (v50 != NULL) {
                sub_144d9c130(v50);
            }
        continue_b69:
            v48 = (void *)v48 + 32;
        } while ((uint64_t)v48 != ((uint32_t)v46 << 5) + (uint64_t)v47);
        if (v47 != NULL) {
            sub_144d9c130(v47);
        }
    }
    v55 = a1->f0xba_16;
    if (v55 != 0) {
        v56 = (void *)a1->f0xb0_64;
        v57 = 0;
        do {
            v58 = v56 + v57;
            if (*(uint16_u *)(v58 + 26) == 0) goto continue_b77;
            v59 = *(uint64_u *)(v58 + 16);
            if (v59 != 0) {
                sub_144d9c130(v59);
            }
        continue_b77:
            v57 = v57 + 32;
        } while ((uint32_t)v55 << 5 != v57);
        if (v56 != NULL) {
            sub_144d9c130(v56);
        }
    }
    v60 = a1->f0xa2_16;
    if (v60 != 0) {
        v61 = (void *)a1->f0x98_64;
        v62 = 0;
        do {
            v63 = v61 + v62;
            if (*(uint16_u *)(v63 + 26) == 0) goto continue_b85;
            v64 = *(uint64_u *)(v63 + 16);
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
        continue_b85:
            v62 = v62 + 32;
        } while ((uint32_t)v60 << 5 != v62);
        if (v61 != NULL) {
            sub_144d9c130(v61);
        }
    }
    v65 = a1->f0x8a_16;
    if (v65 != 0) {
        v66 = (void *)a1->f0x80_64;
        v67 = 0;
        do {
            v68 = v66 + v67;
            if (*(uint16_u *)(v68 + 26) == 0) goto continue_b93;
            v69 = *(uint64_u *)(v68 + 16);
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
        continue_b93:
            v67 = v67 + 32;
        } while ((uint32_t)v65 << 5 != v67);
        if (v66 != NULL) {
            sub_144d9c130(v66);
        }
    }
    v70 = a1->f0x72_16;
    if (v70 != 0) {
        v71 = (void *)a1->f0x68_64;
        v72 = 0;
        do {
            v73 = v71 + v72;
            if (*(uint16_u *)(v73 + 26) == 0) goto continue_b101;
            v74 = *(uint64_u *)(v73 + 16);
            if (v74 != 0) {
                sub_144d9c130(v74);
            }
        continue_b101:
            v72 = v72 + 32;
        } while ((uint32_t)v70 << 5 != v72);
        if (v71 != NULL) {
            sub_144d9c130(v71);
        }
    }
    v75 = a1->f0x5a_16;
    if (v75 != 0) {
        v76 = (void *)a1->f0x50_64;
        v77 = 0;
        do {
            v78 = v76 + v77;
            if (*(uint16_u *)(v78 + 26) == 0) goto continue_b109;
            v79 = *(uint64_u *)(v78 + 16);
            if (v79 != 0) {
                sub_144d9c130(v79);
            }
        continue_b109:
            v77 = v77 + 32;
        } while ((uint32_t)v75 << 5 != v77);
        if (v76 != NULL) {
            sub_144d9c130(v76);
        }
    }
    v80 = a1->f0x42_16;
    if (v80 != 0) {
        v81 = (void *)a1->f0x38_64;
        v82 = 0;
        do {
            v83 = v81 + v82;
            if (*(uint16_u *)(v83 + 26) == 0) goto continue_b117;
            v84 = *(uint64_u *)(v83 + 16);
            if (v84 != 0) {
                sub_144d9c130(v84);
            }
        continue_b117:
            v82 = v82 + 32;
        } while ((uint32_t)v80 << 5 != v82);
        if (v81 != NULL) {
            sub_144d9c130(v81);
        }
    }
    v85 = a1->f0x2a_16;
    if (v85 != 0) {
        v86 = (void *)a1->f0x20_64;
        v87 = 0;
        do {
            v88 = v86 + v87;
            if (*(uint16_u *)(v88 + 26) == 0) goto continue_b125;
            v89 = *(uint64_u *)(v88 + 16);
            if (v89 != 0) {
                sub_144d9c130(v89);
            }
        continue_b125:
            v87 = v87 + 32;
        } while ((uint32_t)v85 << 5 != v87);
        if (v86 != NULL) {
            sub_144d9c130(v86);
        }
    }
    v90 = a1->f0x12_16;
    if (v90 == 0) {
        return;
    }
    v91 = (void *)a1->f0x8_64;
    v92 = 0;
    do {
        v93 = v91 + v92;
        if (*(uint16_u *)(v93 + 26) == 0) goto continue_b133;
        v94 = *(uint64_u *)(v93 + 16);
        if (v94 != 0) {
            sub_144d9c130(v94);
        }
    continue_b133:
        v92 = v92 + 32;
    } while ((uint32_t)v90 << 5 != v92);
    if (v91 != NULL) {
        sub_144d9c130(v91); return;
    }
    return;
}

struct s_142ac9c60_0 *sub_142ac9c60(struct s_142ac9c60_0 *a1)
{
    sub_140b85030(a1);
    a1->f0x18_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x78_8 = 1;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xa8_8 = 1;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xc0_8 = 1;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xd8_8 = 1;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    a1->f0xf0_8 = 1;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x108_8 = 1;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x120_8 = 1;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    a1->f0x138_8 = 1;
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0;
    a1->f0x150_8 = 1;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x168_8 = 1;
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    a1->f0x180_8 = 1;
    a1->f0x1a0_64 = 0;
    a1->f0x1a8_32 = 0;
    a1->f0x198_8 = 1;
    a1->f0x1b8_64 = 0;
    a1->f0x1c0_32 = 0;
    a1->f0x1b0_8 = 1;
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_32 = 0;
    a1->f0x1c8_8 = 1;
    a1->f0x1e8_64 = 0;
    a1->f0x1f0_32 = 0;
    a1->f0x1e0_8 = 1;
    a1->f0x200_64 = 0;
    a1->f0x208_32 = 0;
    a1->f0x1f8_8 = 1;
    a1->f0x218_64 = 0;
    a1->f0x220_32 = 0;
    a1->f0x210_8 = 1;
    a1->f0x230_64 = 0;
    a1->f0x238_32 = 0;
    a1->f0x228_8 = 1;
    a1->f0x248_64 = 0;
    a1->f0x250_32 = 0;
    a1->f0x240_8 = 1;
    a1->f0x260_64 = 0;
    a1->f0x268_32 = 0;
    a1->f0x258_8 = 1;
    a1->f0x278_64 = 0;
    a1->f0x280_32 = 0;
    a1->f0x270_8 = 1;
    a1->f0x290_64 = 0;
    a1->f0x298_32 = 0;
    a1->f0x288_8 = 1;
    a1->f0x2a8_64 = 0;
    a1->f0x2b0_32 = 0;
    a1->f0x2a0_8 = 1;
    a1->f0x2c0_64 = 0;
    a1->f0x2c8_32 = 0;
    a1->f0x2b8_8 = 1;
    return a1;
}

struct class_14659e650 *sub_142ac9e80(void)
{
    return *(ptr_u *)&g_1469a0908;
}

void sub_142ac9e90(void)
{
    struct s_142ac9ee0_0 *v1;

    v1 = (struct s_142ac9ee0_0 *)sub_144d9c160(336);
    if (v1 != NULL) {
        sub_142ac9ee0(v1);
    }
    return;
}

void sub_142ac9ec0(uint64_t a1, struct s_142ac9ee0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac9ee0(a2); return;
}

void sub_142ac9ed0(uint64_t a1, struct s_142ac96c0_0 *a2)
{
    sub_142ac96c0(a2); return;
}

struct s_142ac9ee0_0 *sub_142ac9ee0(struct s_142ac9ee0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x78_8 = 1;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xa8_8 = 1;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xc0_8 = 1;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xd8_8 = 1;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    a1->f0xf0_8 = 1;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x108_8 = 1;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x120_8 = 1;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    a1->f0x138_8 = 1;
    return a1;
}
