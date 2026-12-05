#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1f4a0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008d40.h"
#include "unsorted/140057650.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140f05120.h"
#include "unsorted/14133cec0.h"
#include "unsorted/141788d50.h"
#include "unsorted/141834350.h"
#include "unsorted/142c1d960.h"
#include "unsorted/142c1df60.h"
#include "unsorted/142c1e100.h"
#include "unsorted/142c1e1c0.h"
#include "unsorted/142c1e210.h"
#include "unsorted/142c1e260.h"
#include "unsorted/142c1e330.h"
#include "unsorted/142c1e6e0.h"
#include "unsorted/142c1ec00.h"
#include "unsorted/142c1ec60.h"
#include "unsorted/142c1ecb0.h"
#include "unsorted/142c1ed90.h"
#include "unsorted/142c1ee30.h"
#include "unsorted/142c1f040.h"
#include "unsorted/142c1f090.h"
#include "unsorted/142c1f100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145798840.h"
#include "unsorted/14579a1e0.h"
#include "unsorted/14579a270.h"
#include "unsorted/14579a2d0.h"
#include "unsorted/14579e940.h"
#include "unsorted/1457a20d0.h"
#include "unsorted/1457a2150.h"
#include "unsorted/1457a3370.h"
#include "unsorted/1457a9730.h"
#include "unsorted/145aab440.h"
#include "unsorted/145ec5130.h"

void sub_142c1f4a0(void)
{
    struct class_14634ce48 *v1;

    v1 = (struct class_14634ce48 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)v1))->ctor();
        v1->vt = ((struct class_14634ce48_vtbl *)((void *)&g_14634ce48));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return;
}

void sub_142c1f4e0(uint64_t a1, struct class_14634ce48 *a2)
{
    if (a2 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)a2))->ctor();
        a2->vt = ((struct class_14634ce48_vtbl *)((void *)&g_14634ce48));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_14634ce48 *class_14634ce48::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    this->vt = ((struct class_14634ce48_vtbl *)((void *)&g_14634ce48));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        v2 = this->f0x10_64;
        v3 = 24;
        for (;;) {
            ((struct class_14634aba8 *)((struct class_14634aba8 *)(v2 + v3)))->dtor();
            if (v3 - ((uint32_t)v1 << 6) != -40) {
                v3 = v3 + 64;
            } else {
                break;
            }
        }
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14634ce48__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e4540));
}

struct class_14659e650 *sub_142c1f5a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e4468));
}

void sub_142c1f5b0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(64);
    if (v1 != NULL) {
        sub_142c1f600(v1);
    }
    return;
}

void sub_142c1f5e0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c1f600(a2); return;
}

void sub_142c1f5f0(uint64_t a1, void *a2)
{
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)a2 + 24)))->dtor(); return;
}

void *sub_142c1f600(void *a1)
{
    *(uint64_u *)a1 = 0x4096b852c096b852;
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)a1 + 24)))->ctor();
    return a1;
}

struct class_14659e650 *sub_142c1f630(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e42b0));
}

void sub_142c1f640(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(8);
    if (v1 != NULL) {
        sub_14133cec0(v1);
    }
    return;
}

void sub_142c1f670(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14133cec0(a2); return;
}

struct class_14659e650 *sub_142c1f680(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3f80));
}

struct class_14659e650 *sub_142c1f690(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3e90));
}

struct class_14659e650 *sub_142c1f6a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3e30));
}

void sub_142c1f6b0(uint64_t a1, struct s_142c1f6c0_0 *a2)
{
    sub_142c1f6c0(a2); return;
}

void sub_142c1f6c0(struct s_142c1f6c0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

struct class_14659e650 *sub_142c1f700(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3d40));
}

void sub_142c1f710(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140f063b0(a2); return;
}

struct class_14659e650 *sub_142c1f720(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3ba0));
}

struct class_14659e650 *sub_142c1f730(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e39e8));
}

void sub_142c1f740(void)
{
    struct s_1401bd1f0_0 *v1;

    v1 = (struct s_1401bd1f0_0 *)sub_144d9c160(288);
    if (v1 != NULL) {
        sub_1401bd1f0(v1, 0, 0);
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        sub_145aab440(((struct s_145aab440_0 *)(((char *)((void *)v1)) + 32)));
    }
    return;
}

void sub_142c1f790(uint64_t a1, struct s_1401bd1f0_0 *a2)
{
    if (a2 != NULL) {
        sub_1401bd1f0(a2, 0, 0);
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
        sub_145aab440(((struct s_145aab440_0 *)(((char *)((void *)a2)) + 32))); return;
    }
    return;
}

void sub_142c1f7d0(uint64_t a1, struct s_142c1f7d0_1 *a2)
{
    uint64_t v1;

    sub_145ec5130(((struct s_145ec5130_0 *)(((char *)((void *)a2)) + 32)));
    a2->f0x14_32 = 0;
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_1403c9020(a2); return;
}

struct class_14659e650 *sub_142c1f810(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3878));
}

void sub_142c1f820(void)
{
    struct s_142c1fe10_0 *v1;

    v1 = (struct s_142c1fe10_0 *)sub_144d9c160(536);
    if (v1 != NULL) {
        sub_142c1fe10(v1);
    }
    return;
}

void sub_142c1f850(uint64_t a1, struct s_142c1fe10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c1fe10(a2); return;
}

void sub_142c1f860(uint64_t a1, struct s_142c1f860_1 *a2)
{
    uint16_t v1, v4, v9, v13, v16, v19, v23, v26, v29, v32, v35, v39, v42, v46, v49, v52, v55, v58, v61,
        v64;
    uint64_t v2, v3, v6, v8, v10, v11, v12, v14, v15, v17, v18, v22, v24, v25, v27, v28, v33, v34, v36,
        v37, v38, v40, v41, v43, v44, v45, v47, v48, v50, v51, v53, v54, v56, v57, v59, v60, v62, v63,
        v65, v66;
    void *v5, *v7, *v20;
    struct class_14634b128 *v21;
    struct s_142c1f860_32 *v30, *v31;

    v1 = a2->f0x212_16;
    if (v1 != 0) {
        v2 = a2->f0x208_64;
        v3 = 8;
        for (;;) {
            ((struct class_14634a6d8 *)((struct class_14634a6d8 *)(v2 + v3)))->dtor();
            if ((uint64_t)v1 * 0xffffffffffffffd8 + v3 != -32) {
                v3 = v3 + 40;
            } else {
                break;
            }
        }
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v4 = a2->f0x1fa_16;
    if (v4 != 0) {
        v5 = (void *)a2->f0x1f0_64;
        v6 = 0;
        do {
            v7 = ((char *)(v5)) + v6;
            *(ptr_u *)(((char *)(v7)) + 8) = (void *)&g_14634ce28;
            if (*(uint16_u *)(((char *)(v7)) + 34) == 0) goto continue_b10;
            v8 = *(uint64_u *)(((char *)(v7)) + 24);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b10:
            v6 = v6 + 40;
        } while ((uint64_t)v4 * 40 != v6);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v9 = a2->f0x1e2_16;
    if (v9 != 0) {
        v10 = a2->f0x1d8_64;
        v11 = 8;
        for (;;) {
            ((struct class_14634a4c8 *)((struct class_14634a4c8 *)(v10 + v11)))->dtor();
            if ((uint64_t)v9 * 0xffffffffffffffb8 + v11 != -64) {
                v11 = v11 + 72;
            } else {
                break;
            }
        }
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a2->f0x1ca_16 != 0) {
        v12 = a2->f0x1c0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    v13 = a2->f0x1b2_16;
    if (v13 != 0) {
        v14 = a2->f0x1a8_64;
        v15 = 8;
        for (;;) {
            ((struct class_14634a518 *)((struct class_14634a518 *)(v14 + v15)))->dtor();
            if ((uint64_t)v13 * 0xffffffffffffffd0 + v15 != -40) {
                v15 = v15 + 48;
            } else {
                break;
            }
        }
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    v16 = a2->f0x19a_16;
    if (v16 != 0) {
        v17 = a2->f0x190_64;
        v18 = 8;
        for (;;) {
            ((struct class_14634a4e8 *)((struct class_14634a4e8 *)(v17 + v18)))->dtor();
            if ((uint64_t)v16 * 0xffffffffffffffd8 + v18 != -32) {
                v18 = v18 + 40;
            } else {
                break;
            }
        }
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    v19 = a2->f0x182_16;
    if (v19 != 0) {
        v20 = (void *)a2->f0x178_64;
        v21 = ((struct class_14634b128 *)(((char *)(v20)) + 24));
        v22 = (uint64_t)v19 * 56;
        do {
            *(ptr_u *)(((char *)((void *)v21)) - 16) = (void *)&g_14634ce38;
            ((struct class_14634b128 *)(v21))->dtor();
            v21 = ((struct class_14634b128 *)(((char *)((void *)v21)) + 56));
            v22 = v22 - 56;
        } while (v22 != 0);
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
    }
    v23 = a2->f0x16a_16;
    if (v23 != 0) {
        v24 = a2->f0x160_64;
        v25 = 8;
        for (;;) {
            ((struct class_14634a4d8 *)((struct class_14634a4d8 *)(v24 + v25)))->dtor();
            if ((uint64_t)v23 * 0xffffffffffffff40 + v25 != -184) {
                v25 = v25 + 192;
            } else {
                break;
            }
        }
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    v26 = a2->f0x152_16;
    if (v26 != 0) {
        v27 = a2->f0x148_64;
        v28 = 8;
        for (;;) {
            ((struct class_14634a4c8 *)((struct class_14634a4c8 *)(v27 + v28)))->dtor();
            if ((uint64_t)v26 * 0xffffffffffffffb8 + v28 != -64) {
                v28 = v28 + 72;
            } else {
                break;
            }
        }
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    v29 = a2->f0x13a_16;
    if (v29 != 0) {
        v30 = (struct s_142c1f860_32 *)a2->f0x130_64;
        v31 = v30;
        do {
            v31->f0x8_64 = (uint64_t)&g_14634ce48;
            v32 = v31->f0x22_16;
            if (v32 == 0) goto continue_b53;
            v33 = v31->f0x18_64;
            v34 = 24;
            for (;;) {
                ((struct class_14634aba8 *)((struct class_14634aba8 *)(v33 + v34)))->dtor();
                if (v34 - ((uint32_t)v32 << 6) != -40) {
                    v34 = v34 + 64;
                } else {
                    break;
                }
            }
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
        continue_b53:
            v31 = ((struct s_142c1f860_32 *)(((char *)((void *)v31)) + 40));
        } while ((uint64_t)v31 != (uint64_t)v29 * 40 + (uint64_t)v30);
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
        }
    }
    v35 = a2->f0x122_16;
    if (v35 != 0) {
        v36 = a2->f0x118_64;
        v37 = 8;
        for (;;) {
            ((struct class_14634a6b8 *)((struct class_14634a6b8 *)(v36 + v37)))->dtor();
            if ((uint64_t)v35 * 0xffffffffffffffc8 + v37 != -48) {
                v37 = v37 + 56;
            } else {
                break;
            }
        }
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    if (a2->f0x10a_16 != 0) {
        v38 = a2->f0x100_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    v39 = a2->f0xf2_16;
    if (v39 != 0) {
        v40 = a2->f0xe8_64;
        v41 = 8;
        for (;;) {
            ((struct class_14634a680 *)((struct class_14634a680 *)(v40 + v41)))->dtor();
            if ((uint64_t)v39 * 0xffffffffffffffd8 + v41 != -32) {
                v41 = v41 + 40;
            } else {
                break;
            }
        }
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    v42 = a2->f0xda_16;
    if (v42 != 0) {
        v43 = a2->f0xd0_64;
        v44 = 8;
        for (;;) {
            ((struct class_14634a6a8 *)((struct class_14634a6a8 *)(v43 + v44)))->dtor();
            if ((uint64_t)v42 * 0xffffffffffffffd0 + v44 != -40) {
                v44 = v44 + 48;
            } else {
                break;
            }
        }
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    if (a2->f0xc2_16 != 0) {
        v45 = a2->f0xb8_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    v46 = a2->f0xaa_16;
    if (v46 != 0) {
        v47 = a2->f0xa0_64;
        v48 = 8;
        for (;;) {
            ((struct class_14634a698 *)((struct class_14634a698 *)(v47 + v48)))->dtor();
            if ((uint64_t)v46 * 0xffffffffffffffc8 + v48 != -48) {
                v48 = v48 + 56;
            } else {
                break;
            }
        }
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
    }
    v49 = a2->f0x92_16;
    if (v49 != 0) {
        v50 = a2->f0x88_64;
        v51 = 8;
        for (;;) {
            ((struct class_14634a680 *)((struct class_14634a680 *)(v50 + v51)))->dtor();
            if ((uint64_t)v49 * 0xffffffffffffffd8 + v51 != -32) {
                v51 = v51 + 40;
            } else {
                break;
            }
        }
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
    }
    v52 = a2->f0x7a_16;
    if (v52 != 0) {
        v53 = a2->f0x70_64;
        v54 = 8;
        for (;;) {
            ((struct class_14634a670 *)((struct class_14634a670 *)(v53 + v54)))->dtor();
            if (v54 - ((uint32_t)v52 << 6) != -56) {
                v54 = v54 + 64;
            } else {
                break;
            }
        }
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
    }
    v55 = a2->f0x62_16;
    if (v55 != 0) {
        v56 = a2->f0x58_64;
        v57 = 8;
        for (;;) {
            ((struct class_14634a508 *)((struct class_14634a508 *)(v56 + v57)))->dtor();
            if ((uint64_t)v55 * 0xffffffffffffffc8 + v57 != -48) {
                v57 = v57 + 56;
            } else {
                break;
            }
        }
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
    }
    v58 = a2->f0x4a_16;
    if (v58 != 0) {
        v59 = a2->f0x40_64;
        v60 = 8;
        for (;;) {
            ((struct class_14634a608 *)((struct class_14634a608 *)(v59 + v60)))->dtor();
            if ((uint64_t)v58 * 0xffffffffffffffb8 + v60 != -64) {
                v60 = v60 + 72;
            } else {
                break;
            }
        }
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    }
    v61 = a2->f0x32_16;
    if (v61 != 0) {
        v62 = a2->f0x28_64;
        v63 = 8;
        for (;;) {
            ((struct class_14634a4f8 *)((struct class_14634a4f8 *)(v62 + v63)))->dtor();
            if ((uint64_t)v61 * 0xffffffffffffffa0 + v63 != -88) {
                v63 = v63 + 96;
            } else {
                break;
            }
        }
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
    }
    v64 = a2->f0x1a_16;
    if (v64 == 0) {
        return;
    }
    v65 = a2->f0x10_64;
    v66 = 8;
    for (;;) {
        ((struct class_14634a4f8 *)((struct class_14634a4f8 *)(v65 + v66)))->dtor();
        if ((uint64_t)v64 * 0xffffffffffffffa0 + v66 != -88) {
            v66 = v66 + 96;
        } else {
            break;
        }
    }
    if (v65 != 0) {
        sub_144d9c130(v65); return;
    }
    return;
}

struct s_142c1fe10_0 *sub_142c1fe10(struct s_142c1fe10_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 1;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x50_8 = 1;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x68_8 = 1;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x80_8 = 1;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0x98_8 = 1;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xb0_8 = 1;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xc8_8 = 1;
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xe0_8 = 1;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0xf8_8 = 1;
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x110_8 = 1;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    a1->f0x128_8 = 1;
    a1->f0x148_64 = 0;
    a1->f0x150_32 = 0;
    a1->f0x140_8 = 1;
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    a1->f0x158_8 = 1;
    a1->f0x178_64 = 0;
    a1->f0x180_32 = 0;
    a1->f0x170_8 = 1;
    a1->f0x190_64 = 0;
    a1->f0x198_32 = 0;
    a1->f0x188_8 = 1;
    a1->f0x1a8_64 = 0;
    a1->f0x1b0_32 = 0;
    a1->f0x1a0_8 = 1;
    a1->f0x1c0_64 = 0;
    a1->f0x1c8_32 = 0;
    a1->f0x1b8_8 = 1;
    a1->f0x1d8_64 = 0;
    a1->f0x1e0_32 = 0;
    a1->f0x1d0_8 = 1;
    a1->f0x1f0_64 = 0;
    a1->f0x1f8_32 = 0;
    a1->f0x1e8_8 = 1;
    a1->f0x208_64 = 0;
    a1->f0x210_32 = 0;
    a1->f0x200_8 = 1;
    return a1;
}
