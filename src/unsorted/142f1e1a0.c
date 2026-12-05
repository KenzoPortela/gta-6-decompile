#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1e1a0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140057650.h"
#include "unsorted/140164010.h"
#include "unsorted/14055dce0.h"
#include "unsorted/1412db420.h"
#include "unsorted/1416aa870.h"
#include "unsorted/1417fb730.h"
#include "unsorted/144d9a260.h"

void sub_142f1e1a0(uint64_t a1, struct s_142f1e1b0_0 *a2)
{
    sub_142f1e1b0(a2); return;
}

void sub_142f1e1b0(struct s_142f1e1b0_0 *a1)
{
    uint16_t v1, v4, v7, v10, v13, v16, v19, v22, v27, v33, v37, v38, v41, v47, v50, v54, v63, v71, v74;
    uint64_t v2, v5, v9, v11, v15, v17, v18, v20, v24, v26, v29, v31, v32, v36, v40, v43, v44, v45, v46,
        v51, v52, v53, v56, v58, v59, v60, v61, v62, v65, v67, v68, v69, v70, v76;
    void *v3, *v8, *v14, *v23, *v25, *v28, *v30, *v39, *v42, *v55, *v57, *v64, *v66, *v75;
    struct s_142f1e1b0_32 *v6;
    struct s_142f1e1b0_33 *v12;
    struct s_142f1e780_0 *v21;
    struct s_142f1e1b0_34 *v34, *v35;
    struct s_142f1e1b0_35 *v48, *v49;
    struct s_142f1e1b0_36 *v72, *v73;

    v1 = a1->f0xf8_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0xf0_64 + v2 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 16;
        } while ((uint32_t)v1 << 4 != v2);
    }
    v4 = a1->f0x130_16;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x128_64 + (v5 << 4) + 8);
            if (v6 == NULL) goto continue_b14;
            v7 = v6->f0xa_16;
            if (v7 != 0) {
                v8 = (void *)v6->f0x0_64;
                v9 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v8 + v9 + 8));
                    v9 = v9 + 16;
                } while ((uint32_t)v7 << 4 != v9);
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
            }
            sub_144d9c130(v6);
        continue_b14:
            v5 = v5 + 1;
        } while (v5 != v4);
    }
    v10 = a1->f0x148_16;
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = *(ptr_u *)(a1->f0x140_64 + (v11 << 4) + 8);
            if (v12 == NULL) goto continue_b29;
            sub_140164010(v12->f0x30_64);
            v13 = v12->f0x2a_16;
            if (v13 != 0) {
                v14 = (void *)v12->f0x20_64;
                v15 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v14 + v15 + 8));
                    v15 = v15 + 16;
                } while ((uint32_t)v13 << 4 != v15);
                if (v14 != NULL) {
                    sub_144d9c130(v14);
                }
            }
            v16 = v12->f0x1a_16;
            if (v16 != 0) {
                v17 = v12->f0x10_64;
                v18 = 0;
                do {
                    sub_142f1e780(v17 + v18);
                    v18 = v18 + 120;
                } while ((uint64_t)v16 * 120 != v18);
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
            sub_144d9c130(v12);
        continue_b29:
            v11 = v11 + 1;
        } while (v11 != v10);
    }
    v19 = a1->f0x160_16;
    if (v19 != 0) {
        v20 = 0;
        do {
            v21 = *(ptr_u *)(a1->f0x158_64 + v20 + 8);
            if (v21 != NULL) {
                sub_142f1e780(v21);
                sub_144d9c130(v21);
            }
            v20 = v20 + 16;
        } while ((uint32_t)v19 << 4 != v20);
    }
    v22 = a1->f0x1a2_16;
    if (v22 != 0) {
        v23 = (void *)a1->f0x198_64;
        v24 = 0;
        do {
            v25 = v23 + v24;
            if (*(uint16_u *)(v25 + 10) == 0) goto continue_b40;
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
        continue_b40:
            v24 = v24 + 16;
        } while ((uint32_t)v22 << 4 != v24);
        if (v23 != NULL) {
            sub_144d9c130(v23);
        }
    }
    v27 = a1->f0x192_16;
    if (v27 != 0) {
        v28 = (void *)a1->f0x188_64;
        v29 = 0;
        do {
            v30 = v28 + v29;
            if (*(uint16_u *)(v30 + 10) == 0) goto continue_b48;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
        continue_b48:
            v29 = v29 + 16;
        } while ((uint32_t)v27 << 4 != v29);
        if (v28 != NULL) {
            sub_144d9c130(v28);
        }
    }
    if (a1->f0x182_16 != 0) {
        v32 = a1->f0x178_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    v33 = a1->f0x172_16;
    if (v33 != 0) {
        v34 = (struct s_142f1e1b0_34 *)a1->f0x168_64;
        v35 = v34;
        do {
            if (v35->f0x5a_16 != 0) {
                v36 = v35->f0x50_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            }
            v37 = v35->f0x32_16;
            if (v37 != 0) {
                sub_142f1e7c0(v35->f0x28_64, v37);
            }
            v38 = v35->f0x22_16;
            if (v38 != 0) {
                v39 = (void *)v35->f0x18_64;
                v40 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v39 + v40 + 8));
                    v40 = v40 + 16;
                } while ((uint32_t)v38 << 4 != v40);
                if (v39 != NULL) {
                    sub_144d9c130(v39);
                }
            }
            v41 = v35->f0xa_16;
            if (v41 == 0) goto continue_b71;
            v42 = (void *)v35->f0x0_64;
            v43 = 0;
            do {
                sub_14055dec0(*(uint64_u *)(v42 + v43 + 24));
                v43 = v43 + 32;
            } while ((uint32_t)v41 << 5 != v43);
            if (v42 != NULL) {
                sub_144d9c130(v42);
            }
        continue_b71:
            v35 = (void *)v35 + 136;
        } while ((uint64_t)v35 != ((uint32_t)v33 << 7) + ((uint64_t)v33 << 3) + (uint64_t)v34);
        if (v34 != NULL) {
            sub_144d9c130(v34);
        }
    }
    if (a1->f0x162_16 != 0) {
        v44 = a1->f0x158_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (a1->f0x14a_16 != 0) {
        v45 = a1->f0x140_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    if (a1->f0x132_16 != 0) {
        v46 = a1->f0x128_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    v47 = a1->f0x11a_16;
    if (v47 != 0) {
        v48 = (struct s_142f1e1b0_35 *)a1->f0x110_64;
        v49 = v48;
        do {
            v50 = v49->f0x12_16;
            if (v50 == 0) goto continue_b90;
            v51 = v49->f0x8_64;
            v52 = 0;
            do {
                sub_142f1e780(v51 + v52);
                v52 = v52 + 120;
            } while ((uint64_t)v50 * 120 != v52);
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
        continue_b90:
            v49 = (void *)v49 + 24;
        } while ((uint64_t)v49 != (uint64_t)v48 + (uint64_t)v47 * 24);
        if (v48 != NULL) {
            sub_144d9c130(v48);
        }
    }
    if (a1->f0xfa_16 != 0) {
        v53 = a1->f0xf0_64;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
    }
    v54 = a1->f0xe2_16;
    if (v54 != 0) {
        v55 = (void *)a1->f0xd8_64;
        v56 = 0;
        do {
            v57 = v55 + v56;
            if (*(uint16_u *)(v57 + 50) != 0) {
                v58 = *(uint64_u *)(v57 + 40);
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
            }
            if (*(uint16_u *)(v57 + 34) != 0) {
                v59 = *(uint64_u *)(v57 + 24);
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
            }
            if (*(uint16_u *)(v57 + 18) == 0) goto continue_b107;
            v60 = *(uint64_u *)(v57 + 8);
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
        continue_b107:
            v56 = v56 + 72;
        } while ((uint64_t)((uint32_t)v54 << 3) * 9 != v56);
        if (v55 != NULL) {
            sub_144d9c130(v55);
        }
    }
    if (a1->f0xc2_16 != 0) {
        v61 = a1->f0xb8_64;
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v62 = a1->f0xa0_64;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
    }
    v63 = a1->f0x92_16;
    if (v63 != 0) {
        v64 = (void *)a1->f0x88_64;
        v65 = 0;
        do {
            v66 = v64 + v65;
            if (*(uint16_u *)(v66 + 66) != 0) {
                v67 = *(uint64_u *)(v66 + 56);
                if (v67 != 0) {
                    sub_144d9c130(v67);
                }
            }
            if (*(uint16_u *)(v66 + 50) != 0) {
                v68 = *(uint64_u *)(v66 + 40);
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
            }
            if (*(uint16_u *)(v66 + 34) != 0) {
                v69 = *(uint64_u *)(v66 + 24);
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
            }
            if (*(uint16_u *)(v66 + 18) == 0) goto continue_b130;
            v70 = *(uint64_u *)(v66 + 8);
            if (v70 != 0) {
                sub_144d9c130(v70);
            }
        continue_b130:
            v65 = v65 + 80;
        } while ((uint64_t)((uint32_t)v63 << 4) * 5 != v65);
        if (v64 != NULL) {
            sub_144d9c130(v64);
        }
    }
    v71 = a1->f0x7a_16;
    if (v71 == 0) {
        return;
    }
    v72 = (struct s_142f1e1b0_36 *)a1->f0x70_64;
    v73 = v72;
    do {
        v74 = v73->f0x12_16;
        if (v74 == 0) goto continue_b140;
        v75 = (void *)v73->f0x8_64;
        v76 = 0;
        do {
            sub_140164010(*(uint64_u *)(v75 + v76 + 8));
            v76 = v76 + 24;
        } while ((uint64_t)((uint32_t)v74 << 3) * 3 != v76);
        if (v75 != NULL) {
            sub_144d9c130(v75);
        }
    continue_b140:
        v73 = (void *)v73 + 24;
    } while ((uint64_t)v73 != (uint64_t)v72 + (uint64_t)v71 * 24);
    if (v72 != NULL) {
        sub_144d9c130(v72); return;
    }
    return;
}

void sub_142f1e780(struct s_142f1e780_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x60_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    sub_140164010(a1->f0x50_64); return;
}

void sub_142f1e7c0(struct s_142f1e7c0_0 *a1, uint32_t a2)
{
    struct s_142f1e7c0_0 *v1;
    uint16_t v2, v5;
    void *v3;
    uint64_t v4, v6, v7;

    v1 = a1;
    do {
        sub_140164010(v1->f0x30_64);
        v2 = v1->f0x2a_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x20_64;
            v4 = 0;
            do {
                sub_140164010(*(uint64_u *)(v3 + v4 + 8));
                v4 = v4 + 16;
            } while ((uint32_t)v2 << 4 != v4);
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
        }
        v5 = v1->f0x1a_16;
        if (v5 == 0) goto continue_b11;
        v6 = v1->f0x10_64;
        v7 = 0;
        do {
            sub_142f1e780(v6 + v7);
            v7 = v7 + 120;
        } while ((uint64_t)v5 * 120 != v7);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b11:
        v1 = (void *)v1 + 56;
    } while ((uint64_t)v1 != (uint64_t)a2 * 56 + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

struct class_14659e650 *sub_142f1e880(void)
{
    return *(ptr_u *)&g_146a58830;
}

void sub_142f1e890(void)
{
    struct s_1417fb740_0 *v1;

    v1 = (struct s_1417fb740_0 *)sub_144d9c160(136);
    if (v1 != NULL) {
        sub_1417fb740(v1);
    }
    return;
}

void sub_142f1e8c0(uint64_t a1, struct s_142f1e8c0_1 *a2)
{
    uint64_t v1, v5, v8;
    uint16_t v2, v3, v6;
    void *v4, *v7;

    if (a2->f0x5a_16 != 0) {
        v1 = a2->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x32_16;
    if (v2 != 0) {
        sub_142f1e7c0(a2->f0x28_64, v2);
    }
    v3 = a2->f0x22_16;
    if (v3 != 0) {
        v4 = (void *)a2->f0x18_64;
        v5 = 0;
        do {
            sub_140164010(*(uint64_u *)(v4 + v5 + 8));
            v5 = v5 + 16;
        } while ((uint32_t)v3 << 4 != v5);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    v6 = a2->f0xa_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a2->f0x0_64;
    v8 = 0;
    do {
        sub_14055dec0(*(uint64_u *)(v7 + v8 + 24));
        v8 = v8 + 32;
    } while ((uint32_t)v6 << 5 != v8);
    if (v7 != NULL) {
        sub_144d9c130(v7); return;
    }
    return;
}
