#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d159c0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140300240.h"
#include "unsorted/140643e70.h"
#include "unsorted/140692440.h"
#include "unsorted/140ddd730.h"
#include "unsorted/1413fe190.h"
#include "unsorted/142750b40.h"
#include "unsorted/1432eb460.h"
#include "unsorted/1432eb490.h"
#include "unsorted/1432ebad0.h"
#include "unsorted/1432ebb00.h"
#include "unsorted/1437cfbc0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e68240.h"

void class_14650f240::class_146543760__vf30_off1(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v5, v20;
    void *v2, *v4, *v6, *v21;
    struct s_144e68240_0 *v3;
    uint8_t v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28;
    struct s_140ddd730_0 *v9;
    struct s_1413fe190_0 *v29;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[40];
    uint8_t local_68[40];

    if ((uint8_t)this->vf30(a2, a3) == 0) {
        return;
    }
    v1 = this->f0x8_64;
    this->f0x298_32 = 0;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    sub_1406933e0(&local_a8, *(uint64_u *)(*(uint64_u *)(((char *)(v2)) + 32) + 96));
    sub_142750ee0(((struct s_1400016d0_33 *)(v2)), local_a8, ((char *)((void *)this)) + 664);
    v3 = (struct s_144e68240_0 *)sub_144e68150(*(uint32_u *)(((char *)(v2)) + 156));
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)this->f0x30_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v6 = ((char *)(v4)) + v5;
    v7 = *(uint8_t *)(((char *)(v6)) + 24);
    if (v7 != 30) {
        v8 = v7;
        v9 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v8 << 3) + 160)));
    } else {
        v10 = *(uint8_t *)(((char *)(v6)) + 25);
        if (v10 != 30) {
            v11 = v10;
            v9 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v11 << 3) + 160)));
        } else {
            v12 = *(uint8_t *)(((char *)(v6)) + 26);
            if (v12 != 30) {
                v13 = v12;
                v9 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v13 << 3) + 160)));
            } else {
                v14 = *(uint8_t *)(((char *)(v6)) + 27);
                if (v14 != 30) {
                    v15 = v14;
                    v9 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v15 << 3) + 160)));
                } else {
                    v16 = *(uint8_t *)(((char *)(v6)) + 28);
                    if (v16 != 30) {
                        v17 = v16;
                        v9 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v17 << 3) + 160)));
                    } else {
                        v18 = *(uint8_t *)(((char *)(v6)) + 29);
                        if (v18 != 30) {
                            v19 = v18;
                            v9 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v19 << 3) + 160)));
                        } else {
                            v9 = NULL;
                        }
                    }
                }
            }
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_73();
    if ((uint8_t)sub_144e68240(v3, ((struct s_144e68240_1 *)(local_68))) != 0) {
        do {
            sub_1432eb490(((void *)(*(uint64_u *)&local_68[32])), &local_ac);
            sub_140ddd730(v9, local_ac, 8);
        } while ((uint8_t)sub_144e68240(v3, ((struct s_144e68240_1 *)(local_68))) != 0);
    }
    v20 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
    v21 = ((char *)(v4)) + v20;
    v22 = *(uint8_t *)(((char *)(v21)) + 24);
    if (v22 != 30) {
        v23 = v22;
    } else {
        v24 = *(uint8_t *)(((char *)(v21)) + 25);
        if (v24 != 30) {
            v23 = v24;
        } else {
            v25 = *(uint8_t *)(((char *)(v21)) + 26);
            if (v25 != 30) {
                v23 = v25;
            } else {
                v26 = *(uint8_t *)(((char *)(v21)) + 27);
                if (v26 != 30) {
                    v23 = v26;
                } else {
                    v27 = *(uint8_t *)(((char *)(v21)) + 28);
                    if (v27 != 30) {
                        v23 = v27;
                    } else {
                        v28 = *(uint8_t *)(((char *)(v21)) + 29);
                        if (v28 == 30) {
                            return;
                        }
                        v23 = v28;
                    }
                }
            }
        }
    }
    v29 = ((struct s_1413fe190_0 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v23 << 3) + 160)));
    if (v29 != NULL) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a0))->ctor_80();
        if ((uint8_t)sub_144e68240(v3, ((struct s_144e68240_1 *)(local_a0))) != 0) {
            do {
                sub_1432ebb00(((void *)(*(uint64_u *)&local_a0[32])), &local_b0);
                sub_1413fe190(v29, local_b0);
            } while ((uint8_t)sub_144e68240(v3, ((struct s_144e68240_1 *)(local_a0))) != 0);
        }
    }
    return;
}
