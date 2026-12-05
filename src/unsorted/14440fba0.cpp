#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440fba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140013a90.h"
#include "unsorted/140057650.h"
#include "unsorted/140096e60.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140502de0.h"
#include "unsorted/1420e6440.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145453850.h"

int32_t class_14660e5d0::vf4(struct s_140096f50_41 *a2)
{
    struct s_14440fba0_32 *v1;
    void *v2, *v11, *v13, *v14, *v23, *v24, *v33;
    struct s_14440fba0_33 *v3, *v27;
    uint32_t v4, v5, v10, v19, v21, v22, v25, v26, v31, v35;
    struct s_14440ff70_2 *v6;
    uint64_t v7, v12, v17, v18, v30, v32;
    struct s_14440fba0_34 *v8, *v9;
    uint8_t v15;
    struct s_14440fba0_35 *v16, *v28;
    struct s_14440fba0_36 *v20;
    int32_t v29;
    struct s_14440fba0_37 *v34;
    struct s_14440fba0_38 *v36;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = (struct s_14440fba0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x14_32;
    if (v4 == 0) {
        v5 = this->f0x18_32;
        if (v5 == 0) {
            local_50 = 0;
            v6 = NULL;
            v7 = 0;
        } else {
            v8 = (struct s_14440fba0_34 *)sub_140504440(((void *)(v3->f0x0_64)), v3->f0x8_32, v5);
            if (v8 == NULL) {
                local_50 = 0;
                v6 = NULL;
                v7 = 0;
            } else if ((uint8_t)VCALL(v8, 40)(v8, __noarg, v5)   == 0) {
                local_50 = 0;
                v6 = NULL;
                v7 = 0;
            } else {
                if ((uint8_t)VCALL(v8, 50)(v8)   == 0) {
                    return 0;
                }
                v9 = (uint8_t)VCALL(v8, 1)(v8, 0x62a60362)   == 0 ? NULL : v8;
                v10 = v9->f0x1c_32;
                if (v10 == 0) {
                    return 0;
                }
                v11 = (void *)v9->f0x20_64;
                *(ptr_u *)local_48 = v9;
                local_50 = 0;
                v12 = 0;
                for (;;) {
                    v13 = *(ptr_u *)(((char *)(v11)) + v12);
                    if (VCALL(v13, 11)(v13)   != 0) break;
                    v12 = v12 + 8;
                    if ((uint64_t)v10 << 3 == v12) {
                        return 0;
                    }
                }
                v6 = ((struct s_140384c90_32 *)(*(ptr_u *)local_48));
                v7 = 0;
            }
        }
    } else {
        v14 = (void *)sub_140504440(((void *)(v3->f0x0_64)), v3->f0x8_32, v4);
        if (v14 == NULL) {
            local_50 = 0;
            v6 = NULL;
            v7 = 0;
        } else {
            if ((uint8_t)VCALL(v14, 50)(v14, __noarg, v4)   == 0) {
                return 0;
            }
            v7 = VCALL(v14, 11)(v14);
            local_50 = v7;
            if (v7 == 0) {
                return 0;
            }
            v6 = NULL;
        }
    }
    v15 = this->f0x1c_8;
    *(uint32_u *)local_48 = 0;
    if (v15 != 1) {
        v16 = NULL;
    } else {
        v16 = (struct s_14440fba0_35 *)sub_145453850(v1);
        if (v16 != NULL) {
            if (v16->f0x1d8_8 == 0) {
                *(uint32_u *)local_48 = 0;
                v17 = 0;
                v18 = 16;
                do {
                    if (v17 >= v16->f0x28_16) goto continue_b34;
                    v19 = *(uint32_u *)(v16->f0x20_64 + v18);
                    if (v19 == 0x1ffff) goto continue_b34;
                    v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v21 = v19 & 0x1ffff;
                    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                    if ((~v22 & v20->f0x30_32) != 0 || (v22 & 0x7fe0000) != (v19 & 0xfffe0000)) goto continue_b34;
                    v23 = (void *)v20->f0x0_64;
                    if (v23 == NULL) goto continue_b34;
                    v24 = ((char *)(v23)) + v21 * v20->f0x8_32;
                    if (v24 == v1) goto continue_b34;
                    v25 = *(uint32_u *)(((char *)(v24)) + 156);
                    if ((uint8_t)sub_144db7b20(v25) == 0) {
                        if ((uint8_t)sub_14440ff70(v25, v7, v6) == 0) {
                            if ((int32_t)this->f0x20_32 >= 0) goto continue_b34;
                            return 0;
                        }
                        *(uint32_u *)local_48 = *(uint32_u *)local_48 + 1;
                    }
                continue_b34:
                    v17 = v17 + 1;
                    v18 = v18 + 24;
                } while (v18 != 208);
            }
        }
    }
    v26 = this->f0x10_32;
    if (v26 != 0x3b25d227) {
        v27 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
        v28 = (struct s_14440fba0_35 *)sub_140504440(((void *)(v27->f0x0_64)), v27->f0x8_32, v26);
        if (v28 == NULL) {
            v29 = *(uint32_u *)local_48;
            return ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(v29 >= (int32_t)this->f0x20_32);
        }
        v30 = VCALL(v28, 50)(v28, __noarg, v26);
        v29 = *(uint32_u *)local_48;
        if ((uint8_t)v30 == 0) {
            return 0;
        }
        if ((uint8_t)VCALL(v28, 1)(v28, 0x62a60362)   != 0) {
            v31 = v28->f0x1c_32;
            if (v31 == 0) {
                v16 = v28;
                return ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(v29 >= (int32_t)this->f0x20_32);
            }
            v16 = (struct s_14440fba0_35 *)v28->f0x20_64;
            v32 = 0;
            do {
                v33 = *(ptr_u *)(((char *)((void *)v16)) + v32);
                v34 = (struct s_14440fba0_37 *)VCALL(v33, 10)(v33);
                if ((((void *)v34 == v1) | (v34 == NULL)) != 0) goto continue_b50;
                v35 = v34->f0x9c_32;
                if ((uint8_t)sub_144db7b20(v35) == 0) {
                    if ((uint8_t)sub_14440ff70(v35, v7, v6) == 0) {
                        if ((int32_t)this->f0x20_32 < 0) {
                            return 0;
                        }
                    } else {
                        v29 = v29 + 1;
                    }
                }
            continue_b50:
                v32 = v32 + 8;
            } while ((uint64_t)v31 << 3 != v32);
            return ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(v29 >= (int32_t)this->f0x20_32);
        }
        v36 = (struct s_14440fba0_38 *)VCALL(v28, 10)(v28);
        if (v36 == NULL) {
            v16 = v28;
            return ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(v29 >= (int32_t)this->f0x20_32);
        }
        if ((uint8_t)sub_14440ff70(v36->f0x9c_32, v7, v6) == 0) {
            if ((int32_t)this->f0x20_32 > -1) {
                v16 = v28;
                return ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(v29 >= (int32_t)this->f0x20_32);
            }
            return 0;
        }
        v16 = v28;
    } else {
        if ((uint8_t)sub_14440ff70(v1->f0x9c_32, v7, v6) == 0) {
            if ((int32_t)this->f0x20_32 > -1) {
                v29 = *(uint32_u *)local_48;
                return ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(v29 >= (int32_t)this->f0x20_32);
            }
            return 0;
        }
        v29 = *(uint32_u *)local_48;
    }
    v29 = v29 + 1;
    return ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(v29 >= (int32_t)this->f0x20_32);
}

struct class_14659e650 *class_14660e5d0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d092c8));
}

int32_t sub_14440ff70(uint32_t a1, uint64_t a2, struct s_14440ff70_2 *a3)
{
    struct s_14440ff70_32 *v1;
    uint64_t v2, v6;
    uint32_t v3, v4;
    void *v5, *v7;

    v1 = (struct s_14440ff70_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x898_64;
    if (((v2 == 0) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    if (a2 == 0) {
        v3 = (a2 & 0xffffffffffffff00) | 1;
        if (a3 == NULL) {
            return v3;
        }
        v4 = a3->f0x1c_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)a3->f0x20_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v5)) + v6);
            if (v2 == VCALL(v7, 11)(v7)) {
                return v3;
            }
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    } else if (v2 == a2) {
        return (a2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
