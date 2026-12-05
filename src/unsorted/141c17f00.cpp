#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c17f00.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140051860.h"
#include "unsorted/140065fd0.h"
#include "unsorted/140066080.h"
#include "unsorted/140066170.h"
#include "unsorted/1400709b0.h"
#include "unsorted/1400709f0.h"
#include "unsorted/140070a30.h"
#include "unsorted/1401292b0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1407ecf30.h"
#include "unsorted/14088a550.h"
#include "unsorted/14148d350.h"
#include "unsorted/141564b30.h"
#include "unsorted/141626510.h"
#include "unsorted/14167c140.h"
#include "unsorted/141cc36e0.h"
#include "unsorted/141d109b0.h"
#include "unsorted/1420994f0.h"
#include "unsorted/142099620.h"
#include "unsorted/1420996b0.h"
#include "unsorted/143dddad0.h"
#include "unsorted/143de05b0.h"
#include "unsorted/143debbd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e70390.h"
#include "unsorted/144ed0c30.h"
#include "unsorted/144f676f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1452ffc50.h"

void sub_141c17f00(struct s_141c17f00_0 *a1, struct s_141c17f00_1 *a2)
{
    uint32_t v1;
    struct class_14654fd20 *v2, *v3;
    uint64_t v4, v5;
    uint8_t local_c8[8];
    uint8_t local_a0[8];
    uint8_t local_98[32];
    uint8_t local_78[97];

    sub_140644b10(((struct s_140005030_32 *)(local_a0)), a1->f0x378_32);
    sub_140644ef0();
    a1->f0x380_64 = (uint64_t)a2;
    v1 = *(uint32_u *)&g_146c6a19c;
    *(uint32_u *)&g_146c6a19c = v1 + 1;
    a1->f0x348_32 = v1;
    *(uint32_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0;
    *(uint128_u *)&local_98[16] = 0;
    ((struct class_14654fca0 *)((struct class_14654fca0 *)a1))->vf1(a2->f0x10_32, ((struct s_141c18340_2 *)(local_98)));
    v2 = (struct class_14654fd20 *)a1->f0x388_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    v3 = (struct class_14654fd20 *)sub_144f97130(0x3020);
    if (v3 == NULL) {
        a1->f0x388_64 = 0;
        *(uint32_u *)local_c8 = 0;
        v4 = (uint64_t)local_78;
        v3 = NULL;
    } else {
        v3->vt = ((struct class_14654fd20_vtbl *)((void *)&g_1465604f0));
        ((struct class_14654fd20 *)(v3))->ctor(a1, ((char *)((void *)v3)) + 160, 128, ((uint64_t)(((char *)((void *)v3)) + 1184)), 1280, ((uint64_t)(((char *)((void *)v3)) + 0x2ca0)), 16);
        v3->vt = ((struct class_14654fd20_vtbl *)((void *)&g_146560430));
        sub_144ed0c30(v3);
        a1->f0x388_64 = (uint64_t)v3;
        *(uint32_u *)local_c8 = 0;
        v4 = (uint64_t)local_78;
    }
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(uint16_u *)(v4 + 32) = 0;
    *(v256_u *)(v4 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 + 64) = v256(0, 0, 0, 0);
    *(uint8_t *)(v4 + 96) = 1;
    sub_140066080(a1, v3, ((struct s_140066080_2 *)(v4)), 1, *(uint64_u *)local_c8);
    sub_141c18200(((struct s_141c18200_0 *)(a1)));
    if (*(uint8_t *)&local_78[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_78)), ((void *)(__noarg)));
    }
    v5 = *(uint64_u *)&local_98[16];
    if (v5 != 0) {
        sub_141626580(((void *)(v5)));
        sub_144d9c130(v5);
    }
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_a0)));
    return;
}

struct class_14654fd20 *class_14654fd20::ctor(void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a8;
    v2 = a7;
    v3 = a5;
    v4 = a6;
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x14_32 = 0;
    this->vt = ((struct class_14654fd20_vtbl *)((void *)&g_14654fd20));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = (uint64_t)a3;
    v5 = v1 * 56;
    this->f0x30_64 = v3;
    this->f0x38_64 = v2;
    this->f0x40_64 = v2;
    v6 = v4 << 3;
    this->f0x48_64 = v2 - 56;
    this->f0x50_64 = v2;
    this->f0x58_64 = v2 + v5;
    v7 = (uint64_t)a4 << 3;
    this->f0x60_32 = 0;
    this->f0x68_64 = v3;
    this->f0x70_64 = v3;
    this->f0x78_64 = v3 + v6;
    this->f0x80_64 = (uint64_t)a3;
    this->f0x88_64 = (uint64_t)a3 + v7;
    this->f0x90_64 = (uint64_t)a3;
    this->f0x98_8 = 0;
    sub_144f67770(this);
    memset(((void *)(this->f0x80_64)), 0, v7);
    memset(((void *)(this->f0x68_64)), 0, v6);
    memset(((void *)(this->f0x40_64)), 0, v5);
    sub_1400709b0(((void *)(this->f0x80_64)), 0);
    sub_1400709b0(((void *)(this->f0x68_64)), 0);
    local_28 = 64;
    sub_140070a30(&local_30, &local_28, 56, 0);
    sub_1400709f0(((void *)(this->f0x40_64)), 0, local_30);
    return this;
}

int8_t sub_141c18200(struct s_141c18200_0 *a1)
{
    struct s_141c18200_33 *v1, *v6;
    struct s_140051860_0 *v2;
    uint32_t v3, v8;
    uint64_t v4, v5, v7, v9;
    uint8_t v10;
    bool v11;
    uint8_t local_40[16];

    v1 = (struct s_141c18200_33 *)a1->f0x270_64;
    v2 = ((struct class_14654fd20 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
    v3 = v1->f0x144_32;
    if (v3 != 0) {
        v4 = v3;
        v5 = 0;
        do {
            if (v5 == (uint32_t)v4 - 1) {
                v6 = v1;
            } else {
                v7 = VCALL(v1, 1)(v1);
                v6 = ((struct s_141c18200_33 *)(*(ptr_u *)(v1->f0x148_64 + (uint64_t)*(uint16_u *)(v7 + (v5 << 1)) * 24 + 24)));
            }
            if ((uint8_t)sub_143dec370(((struct s_14003dfb0_32 *)(v6))) != 0) {
                if ((uint8_t)sub_14148d6d0(v6->f0x110_32) == 0) {
                    sub_143dde7d0(((struct s_143dde7d0_0 *)(v6)));
                }
                sub_144e70390(((struct s_140003fc0_0 *)(local_40)), v6->f0xc0_32, v6);
                sub_140051860(v2, local_40, 0, 0, 0, 0);
                sub_143dec3c0(((struct s_14003dfb0_32 *)(v6)));
            }
            v8 = v6->f0xbc_32;
            if (v8 != -1) {
                sub_144e70390(((struct s_140003fc0_0 *)(local_40)), v8, v6);
                sub_140051860(v2, local_40, 0, 0, 0, 0);
            }
            v4 = v1->f0x144_32;
            v5 = v5 + 1;
        } while (v5 < v4);
    }
    ((void (*)(FD_ANYARGS))sub_143dec270)(a1, v2,   &v9);
    v10 = a1->f0x344_8;
    v11 = v10 == 1;
    a1->f0x344_8 = v11 ? 2 : v10;
    return v11 ? (v9 & 0xffffffffffffff00) | 1 : (v9 & 0xffffffffffffff00) | v10;
}

void class_14654fca0::vf1(uint32_t a2, struct s_141c18340_2 *a3)
{
    struct class_14654fca0 *self = this;
    struct s_141c18340_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v10, v13, v16, v17, v20, v21, v22, v25, v26, v27, v28, v29, v35, v36,
        v37, v38, v40, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v56, v59, v62, v63, v66, v67,
        v68, v71, v72, v73;
    uint64_t v7, v8, v12, v18, v19, v23, v24, v33, v34, v39, v41, v48, v54, v55, v58, v64, v65, v69, v70;
    void *v9, *v15, *v30, *v42, *v61;
    uint8_t v11, v14, v31, v57, v60;
    struct s_1420994f0_0 *v32;

    self->f0x34c_32 = 1;
    *(uint8_t *)&g_1498c1851 = 1;
    self->sub_143dea720();
    v1 = (struct s_141c18340_32 *)sub_1452ffc50(a2);
    if (v1 == NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1878)));
        v2 = *(uint32_u *)&g_1498c1840;
        if (v2 == 0) {
            self->f0x348_32 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
        }
        v3 = self->f0x348_32;
        if (v3 == 0) {
            self->f0x348_32 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
        }
        v4 = v2 - 1;
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = *(uint64_u *)&g_1498c1848;
        v8 = ((v6 >> 16) ^ v6) & v4;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint32_u *)v9;
        if (((v10 == v3) | (v10 == 0)) != 0) {
            v11 = v10 != 0;
        } else {
            for (;;) {
                v8 = (uint32_t)(((v8 << 4) + (v7 + 16) - v7) >> 4) & v4;
                v12 = v8 << 4;
                v9 = (void *)(v7 + v12);
                v13 = *(uint32_u *)v9;
                v14 = v13 != 0;
                if ((v14 & (v13 != v3)) == 0) {
                    v11 = v14;
                    break;
                }
            }
        }
        if (v11 == 0) {
            self->f0x348_32 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
        }
        v15 = (void *)(v7 + ((uint64_t)((uint32_t)(((uint64_t)v9 - v7 + 16) >> 4) & v4) << 4));
        v16 = *(uint32_u *)v15;
        if (v16 != 0) {
            v17 = v16;
            v18 = v2;
            for (;;) {
                v19 = (uint32_t)v18;
                v20 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
                v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                v22 = v18 - 1;
                v23 = ((uint64_t)(((v21 >> 16) ^ v21) & v22) << 4) + v7;
                if ((uint64_t)v9 < v23) {
                    v24 = v19;
                } else {
                    v24 = 0;
                }
                if ((uint64_t)v15 >= v23) {
                    v19 = 0;
                }
                if ((uint32_t)(((v24 << 4) + (uint64_t)v9 - v23) >> 4) < (uint32_t)(((v19 << 4) + (uint64_t)v15 - v23) >> 4)) {
                    *(uint128_u *)v9 = *(uint128_u *)v15;
                    v25 = *(uint32_u *)&g_1498c1840;
                    v7 = *(uint64_u *)&g_1498c1848;
                    v26 = v25 - 1;
                    v18 = v25;
                    v9 = v15;
                } else {
                    v26 = v22;
                }
                v15 = (void *)(v7 + ((uint64_t)((uint32_t)(((uint64_t)v15 - v7 + 16) >> 4) & v26) << 4));
                v27 = *(uint32_u *)v15;
                if (v27 == 0) break;
                v17 = v27;
            }
        }
    } else {
        v28 = ror32(v1->f0x24_32, 12);
        v29 = v1->f0x10_32;
        if (v28 != v29) {
            if (*(uint64_u *)&g_1498c1810 == 0) {
                *(ptr_u *)&g_1498c1810 = ((char *)((void *)sub_141d109b0)) - (v28 ^ v29);
            }
        }
        if ((uint8_t)sub_143debbd0(((struct s_143debbd0_0 *)(v1)), a3) != 0) {
            self->f0x270_64 = (uint64_t)v1;
            self->f0x278_64 = (uint64_t)v1;
            self->f0x2b8_32 = v29;
            sub_141cc36e0(((struct s_140050480_35 *)(v1)));
            v30 = *(ptr_u *)&g_146c32280;
            VCALL(v30, 4)(v30, self->f0x270_64);
            v31 = self->f0x344_8;
            self->f0x344_8 = self->f0x344_8 == v31 ? 1 : v31;
            self->f0x340_32 = 0;
            self->f0x2d0_64 = 0;
            self->f0x350_8 = 0;
            if (self->f0x2a8_64 == 0) {
                v32 = (struct s_1420994f0_0 *)sub_144f97130(8280);
                if (v32 != NULL) {
                    sub_1420994f0(v32);
                }
                self->f0x2a8_64 = (uint64_t)v32;
            }
            self->sub_14167c140();
            self->sub_142099620();
            self->f0x2e0_32 = a3->f0x0_32;
            self->f0x2e8_64 = a3->f0x8_64;
            v33 = self->f0x2f0_64;
            if (v33 != 0) {
                sub_141626580(((void *)(v33)));
                v34 = self->f0x2f0_64;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint128_u *)&self->f0x2f0_64 = 0;
            }
            self->f0x2f0_64 = a3->f0x10_64;
            self->f0x2f8_64 = a3->f0x18_64;
            *(uint128_u *)&a3->f0x10_64 = 0;
            if (self->f0x348_32 == 0) {
                return;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1878)));
            v35 = self->f0x348_32;
            v36 = ((v35 >> 16) ^ v35) * 0x85ebca6b;
            v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
            for (;;) {
                v38 = *(uint32_u *)&g_1498c1840;
                if (v38 == 0) goto continue_b22;
                v39 = *(uint64_u *)&g_1498c1848;
                v40 = v38 - 1;
                v41 = ((v37 >> 16) ^ v37) & v40;
                v42 = (void *)(v39 + (v41 << 4));
                v43 = *(uint32_u *)v42;
                if (v43 != v35) {
                    v44 = v43;
                    while (v44 != 0) {
                        v41 = (uint32_t)(((uint64_t)v42 - v39 + 16) >> 4) & v40;
                        v42 = (void *)(v39 + (v41 << 4));
                        v45 = *(uint32_u *)v42;
                        if (v45 == v35) goto L_b69;
                        v44 = v45;
                    }
                    v46 = *(uint32_u *)&g_1498c1844;
                    if (v46 == v38 * 75 / 100) goto continue_b22;
                    *(uint32_u *)v42 = v35;
                    *(uint32_u *)&g_1498c1844 = v46 + 1;
                    v47 = ((uint64_t)v42 - v39) >> 4;
                    for (;;) {
                        if (v38 == v47) {
                            v48 = v38;
                            break;
                        }
                        v48 = v47;
                        if (*(uint32_u *)(v39 + (v48 << 4)) != 0) break;
                        v47 = v47 + 1;
                    }
                    *(ptr_u *)(v39 + ((uint64_t)(uint32_t)v48 << 4) + 8) = self;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
                }
            L_b69:
                if (v38 == (uint32_t)v41) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
                }
                for (;;) {
                    if (*(uint32_u *)(v39 + ((uint64_t)(uint32_t)v41 << 4)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
                    }
                    if (v40 != (uint32_t)v41) {
                        v41 = (uint32_t)(v41 + 1);
                    } else {
                        break;
                    }
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
            continue_b22:
                sub_1420996b0(v38 << 1);
            }
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1878)));
        v49 = *(uint32_u *)&g_1498c1840;
        if (v49 == 0) {
            self->f0x348_32 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
        }
        v50 = self->f0x348_32;
        if (v50 == 0) {
            self->f0x348_32 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
        }
        v51 = v49 - 1;
        v52 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
        v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
        v54 = *(uint64_u *)&g_1498c1848;
        v55 = ((v53 >> 16) ^ v53) & v51;
        v9 = (void *)(v54 + (v55 << 4));
        v56 = *(uint32_u *)v9;
        if (((v56 == v50) | (v56 == 0)) != 0) {
            v57 = v56 != 0;
        } else {
            for (;;) {
                v55 = (uint32_t)(((v55 << 4) + (v54 + 16) - v54) >> 4) & v51;
                v58 = v55 << 4;
                v9 = (void *)(v54 + v58);
                v59 = *(uint32_u *)v9;
                v60 = v59 != 0;
                if ((v60 & (v59 != v50)) == 0) {
                    v57 = v60;
                    break;
                }
            }
        }
        if (v57 == 0) {
            self->f0x348_32 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
        }
        v61 = (void *)(v54 + ((uint64_t)((uint32_t)(((uint64_t)v9 - v54 + 16) >> 4) & v51) << 4));
        v62 = *(uint32_u *)v61;
        if (v62 != 0) {
            v63 = v62;
            v64 = v49;
            for (;;) {
                v65 = (uint32_t)v64;
                v66 = ((v63 >> 16) ^ v63) * 0x85ebca6b;
                v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
                v68 = v64 - 1;
                v69 = ((uint64_t)(((v67 >> 16) ^ v67) & v68) << 4) + v54;
                if ((uint64_t)v9 < v69) {
                    v70 = v65;
                } else {
                    v70 = 0;
                }
                if ((uint64_t)v61 >= v69) {
                    v65 = 0;
                }
                if ((uint32_t)(((v70 << 4) + (uint64_t)v9 - v69) >> 4) < (uint32_t)(((v65 << 4) + (uint64_t)v61 - v69) >> 4)) {
                    *(uint128_u *)v9 = *(uint128_u *)v61;
                    v71 = *(uint32_u *)&g_1498c1840;
                    v54 = *(uint64_u *)&g_1498c1848;
                    v72 = v71 - 1;
                    v64 = v71;
                    v9 = v61;
                } else {
                    v72 = v68;
                }
                v61 = (void *)(v54 + ((uint64_t)((uint32_t)(((uint64_t)v61 - v54 + 16) >> 4) & v72) << 4));
                v73 = *(uint32_u *)v61;
                if (v73 == 0) break;
                v63 = v73;
            }
        }
    }
    *(uint32_u *)v9 = 0;
    *(uint32_u *)&g_1498c1844 = *(uint32_u *)&g_1498c1844 - 1;
    self->f0x348_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
}
