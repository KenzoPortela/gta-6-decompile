#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454680c0.h"
#include "unsorted/140164010.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140ac40a0.h"
#include "unsorted/140ac40d0.h"
#include "unsorted/140ac4150.h"
#include "unsorted/140ac41e0.h"
#include "unsorted/140ac4280.h"
#include "unsorted/1413db070.h"
#include "unsorted/1423ce560.h"
#include "unsorted/144d9a260.h"

void class_14655c888::dtor()
{
    uint64_t v1, v3, v5, v7, v8, v9, v10, v13, v15, v16, v18, v19, v21, v22, v23, v24, v25, v27, v28,
        v31, v33, v34, v37, v39, v40, v41;
    struct class_14655cac0 *v2;
    uint16_t v4, v11, v14, v17, v20, v26, v29, v35;
    void *v6, *v12, *v30, *v32, *v36, *v38;

    this->vt = ((struct class_14655c888_vtbl *)((void *)&g_14655c888));
    if (this->f0xc8_16 != 0) {
        v1 = 0;
        do {
            v2 = ((struct class_14655cac0 *)(*(ptr_u *)(this->f0xc0_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b7;
            v3 = (uint64_t)v2->vt->vf0_deleting_dtor;
            if (v3 != (uint64_t)class_14655c560__deleting_dtor) {
                ((fn_t)v3)(v2, 1);
            } else {
                v2->vt = ((struct class_14655cac0_vtbl *)((void *)&g_14655cac0));
                v4 = v2->f0x30_16;
                if (v4 != 0) {
                    v5 = 0;
                    for (;;) {
                        v6 = *(ptr_u *)(v2->f0x28_64 + (v5 << 3));
                        if (v6 != NULL) {
                            VCALL(v6, 0)(v6, 1);
                        }
                        v5 = v5 + 1;
                        if (v4 == v5) break;
                    }
                }
                v7 = v2->f0x28_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                sub_144d9c130(((uint64_t)(v2)));
            }
        continue_b7:
            v1 = v1 + 1;
        } while (v1 < this->f0xc8_16);
    }
    if (this->f0x21a_16 != 0) {
        v8 = this->f0x210_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x202_16 != 0) {
        v9 = this->f0x1f8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x1f2_16 != 0) {
        v10 = this->f0x1e8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v11 = this->f0x1e2_16;
    if (v11 != 0) {
        v12 = (void *)this->f0x1d8_64;
        v13 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v12)) + v13))));
            v13 = v13 + 16;
        } while ((uint32_t)v11 << 4 != v13);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    v14 = this->f0x1d2_16;
    if (v14 != 0) {
        v15 = this->f0x1c8_64;
        v16 = 8;
        for (;;) {
            sub_1403c9020(((struct s_140008d40_0 *)(v15 + v16)));
            if ((uint64_t)((uint32_t)v14 << 3) * 0xfffffffffffffffd + v16 != -16) {
                v16 = v16 + 24;
            } else {
                break;
            }
        }
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    v17 = this->f0x1c2_16;
    if (v17 != 0) {
        v18 = this->f0x1b8_64;
        v19 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v18 + v19)));
            v19 = v19 + 96;
        } while ((uint64_t)((uint32_t)v17 << 5) * 3 != v19);
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    v20 = this->f0x1b2_16;
    if (v20 != 0) {
        v21 = this->f0x1a8_64;
        v22 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v21 + v22)));
            v22 = v22 + 16;
        } while ((uint32_t)v20 << 4 != v22);
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    sub_140ac41e0(((struct s_140ac41e0_0 *)(((char *)((void *)this)) + 376)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 360)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 344)));
    if (this->f0x12a_16 != 0) {
        v23 = this->f0x120_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (this->f0x11a_16 != 0) {
        v24 = this->f0x110_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (this->f0x10a_16 != 0) {
        v25 = this->f0x100_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    v26 = this->f0xfa_16;
    if (v26 != 0) {
        v27 = this->f0xf0_64;
        v28 = 0;
        do {
            sub_140ac40d0(((struct s_140ac40d0_0 *)(v27 + v28)));
            v28 = v28 + 40;
        } while ((uint64_t)((uint32_t)v26 << 3) * 5 != v28);
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    v29 = this->f0xea_16;
    if (v29 != 0) {
        v30 = (void *)this->f0xe0_64;
        v31 = 0;
        do {
            v32 = ((char *)(v30)) + v31;
            if (*(uint16_u *)(((char *)(v32)) + 82) != 0) {
                v33 = *(uint64_u *)(((char *)(v32)) + 72);
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            }
            if (*(uint16_u *)(((char *)(v32)) + 66) == 0) goto continue_b32;
            v34 = *(uint64_u *)(((char *)(v32)) + 56);
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
        continue_b32:
            v31 = v31 + 88;
        } while ((uint64_t)v29 * 88 != v31);
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
        }
    }
    v35 = this->f0xda_16;
    if (v35 != 0) {
        v36 = (void *)this->f0xd0_64;
        v37 = 0;
        do {
            v38 = ((char *)(v36)) + v37;
            if (*(uint16_u *)(((char *)(v38)) + 106) != 0) {
                v39 = *(uint64_u *)(((char *)(v38)) + 96);
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
            }
            if (*(uint16_u *)(((char *)(v38)) + 90) == 0) goto continue_b45;
            v40 = *(uint64_u *)(((char *)(v38)) + 80);
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
        continue_b45:
            v37 = v37 + 112;
        } while ((uint64_t)v35 * 112 != v37);
        if (v36 != NULL) {
            sub_144d9c130(((uint64_t)(v36)));
        }
    }
    if (this->f0xca_16 != 0) {
        v41 = this->f0xc0_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    ((struct class_1461ce4c8 *)((struct class_1461ce4c8 *)this))->dtor(); return;
}
