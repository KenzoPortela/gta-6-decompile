#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415588a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1404bf860.h"
#include "unsorted/14151fda0.h"
#include "unsorted/14200ffd0.h"
#include "unsorted/144d9a260.h"

int32_t class_1463ea000::vf4()
{
    uint64_t v1;
    uint64_t local_50;
    uint8_t local_48[32];
    uint8_t local_28[32];

    if ((uint8_t)sub_141558920(((char *)((void *)this)) + 40, *(uint32_u *)(this->f0x10_64 + 12)) == 0) {
        v1 = 0;
    } else {
        *(ptr_u *)local_28 = &local_50;
        local_50 = (uint64_t)this;
        *(ptr_u *)&local_28[8] = (void *)sub_14200ffd0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v1 = sub_141558950(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), ((struct s_1400095e0_32 *)(this->f0x10_64 + 24)), ((struct s_140007b80_0 *)(local_28)), ((struct s_140007b80_0 *)(local_48)));
    }
    return v1;
}

int32_t sub_141558920(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0) {
        v1 = 0;
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v1 = ((uint64_t)(sub_140081790(a2)));
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    }
    *(uint64_u *)a1 = v1;
    return v2;
}

int32_t sub_141558950(struct s_141558950_0 *a1, struct s_141558950_1 *a2, struct s_141558950_2 *a3, struct s_141558950_3 *a4)
{
    uint64_t rbp;
    uint32_t v1, v2, v4, v10, v11, v15, v19, v20, v21, v28, v31, v32;
    void *v3, *v7, *v8, *v13, *v14, *v30, *v33;
    uint64_t v5, v6, v12, v18, v22, v23, v24, v25, v26, v27, v29, v34;
    struct s_141558950_32 *v9;
    struct s_141558950_33 *v16;
    int32_t v17;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (a1->f0x0_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x8_64)), (uint64_t)v4 << 3);
        }
        v5 = a1->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v1;
        v2 = a2->f0x4_32;
    }
    if (v2 == 0) {
        v6 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v7 = (void *)a2->f0x8_64;
        v8 = v7;
        v6 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v9 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
            v10 = *(uint32_u *)v8;
            if (((v10 == 0) | (v9 == NULL)) != 0) {
                v6 = 0;
            } else {
                if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
                    v11 = v9->f0x14_32;
                    if (v11 == 0) {
                        v6 = 0;
                        goto continue_b33;
                    }
                    v12 = v9->f0x18_64;
                    v13 = *(ptr_u *)&g_14ab83ec0;
                    v14 = NULL;
                    for (;;) {
                        v15 = *(uint32_u *)(((char *)(v14)) + v12);
                        v16 = ((struct s_140049890_34 *)(((char *)(v13)) + v15));
                        if (*(uint32_u *)((v15 != 0 ? (uint64_t)v16 : (uint64_t)v15) + 32) == v10) break;
                        v14 = ((char *)(v14)) + 4;
                        if ((uint64_t)v11 << 2 == (uint64_t)v14) {
                            v6 = 0;
                            goto continue_b33;
                        }
                    }
                } else {
                    v17 = v9->f0x14_32 - 1;
                    if (v17 < 0) {
                        v6 = 0;
                        goto continue_b33;
                    }
                    v13 = (void *)v9->f0x18_64;
                    v14 = *(ptr_u *)&g_14ab83ec0;
                    v12 = 0;
                    v18 = (uint32_t)v17;
                    for (;;) {
                        v19 = (uint32_t)(v12 + v18) >> 1;
                        v20 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v19 << 2));
                        v16 = ((struct s_140049890_34 *)(((char *)(v14)) + v20));
                        v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v16 : (uint64_t)v20) + 32);
                        if (v21 == v10) break;
                        if (v21 > v10) {
                            v18 = v19 - 1;
                        } else {
                            v12 = v19 + 1;
                        }
                        if ((int32_t)v12 > (int32_t)v18) {
                            v6 = 0;
                            goto continue_b33;
                        }
                    }
                }
                if (v16 == NULL) {
                    v6 = 0;
                } else if (v16->f0x19_8 != 1) {
                    v6 = 0;
                } else {
                    local_48 = (uint64_t)v16;
                    v22 = a3->f0x8_64;
                    if (v22 != 0) {
                        v23 = a3->f0x0_64;
                        if (v23 == 0) {
                            v24 = ((fn_t)v22)(&local_48, v12, v13, v14);
                        } else {
                            v24 = ((fn_t)v22)(v23, &local_48, v13, v14);
                        }
                        if ((uint8_t)v24 == 0) {
                            v6 = 0;
                            goto continue_b33;
                        }
                    }
                    v25 = a4->f0x8_64;
                    if (v25 != 0) {
                        v26 = a4->f0x0_64;
                        if (v26 == 0) {
                            v27 = ((fn_t)v25)(&local_48);
                        } else {
                            v27 = ((fn_t)v25)(v26, &local_48);
                        }
                        if ((uint8_t)v27 == 0) goto continue_b33;
                    }
                    v28 = a1->f0x4_32;
                    if (v28 != a1->f0x0_32) {
                        v29 = v28;
                        v30 = (void *)a1->f0x8_64;
                    } else {
                        v31 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                        v30 = (void *)sub_144d9c140(8, (uint64_t)v31 << 3);
                        v32 = a1->f0x4_32;
                        if (v32 != 0) {
                            v33 = (void *)a1->f0x8_64;
                            local_50 = (uint64_t)v30;
                            memcpy(v30, v33, (uint64_t)v32 << 3);
                            v30 = (void *)local_50;
                        }
                        v34 = a1->f0x8_64;
                        if (v34 != 0) {
                            local_50 = (uint64_t)v30;
                            sub_144d9c130(v34);
                            v30 = (void *)local_50;
                        }
                        a1->f0x8_64 = (uint64_t)v30;
                        a1->f0x0_32 = v31;
                        v29 = a1->f0x4_32;
                    }
                    a1->f0x4_32 = v29 + 1;
                    *(uint64_u *)(((char *)(v30)) + ((uint64_t)(uint32_t)v29 << 3)) = local_48;
                }
            }
        continue_b33:
            v8 = ((char *)(v8)) + 4;
        } while ((uint64_t)v8 != (uint64_t)v7 + ((uint64_t)v2 << 2));
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}
