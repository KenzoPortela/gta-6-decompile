#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d96cc0.h"
#include "unsorted/140053760.h"
#include "unsorted/140057af0.h"
#include "unsorted/140134770.h"
#include "unsorted/140eec590.h"
#include "unsorted/1439df650.h"

int8_t sub_144d96cc0(struct s_144d96cc0_0 *a1)
{
    uint64_t r14;
    uint64_t r13;
    uint64_t rbp;
    uint8_t v1, v3, v8, v10, v12, v19, v21, v28, v30, v33;
    uint64_t v2, v4, v6, v9, v11, v13, v14, v15, v16, v18, v20, v22, v23, v24, v25, v27, v29, v31, v32,
        v34, v35;
    void *v5;
    struct s_144d96cc0_32 *v7;
    struct s_144d96cc0_33 *v17;
    struct s_144d96cc0_34 *v26;
    uint8_t local_52;
    uint8_t local_51;

    if (a1->f0x3c_32 == 0) {
        v1 = 1;
    } else {
        v2 = 0;
        v3 = 1;
        v4 = 0;
        do {
            v5 = (void *)sub_140eed560(*(uint32_u *)(a1->f0x40_64 + v2));
            if (v5 == NULL) {
                v6 = (uint64_t)v5;
                break;
            }
            v7 = (struct s_144d96cc0_32 *)sub_1439df650(v5, 0);
            if (v7 == NULL) {
                v8 = (uint8_t)(uint64_t)a1;
            } else {
                v9 = v7->f0x20_64;
                local_51 = v3;
                if (v9 == 0) {
                    v10 = 1;
                } else {
                    v10 = sub_140134770(v9, 0) != 0;
                }
                v11 = v7->f0x28_64;
                if (v11 == 0) {
                    v12 = 1;
                } else {
                    v12 = sub_140134770(v11, 0) != 0;
                }
                v13 = v7->f0x0_64;
                local_52 = v12;
                if (v13 == 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v13, 0) != 0);
                }
                v14 = v7->f0x18_64;
                if (v14 == 0) {
                    v8 = 1;
                } else {
                    v8 = sub_140134770(v14, 0) != 0;
                }
                v15 = v7->f0x10_64;
                if (v15 == 0) {
                    r14 = (r14 & 0xffffffffffffff00) | 1;
                } else {
                    r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v15, 0) != 0);
                }
                v16 = v7->f0x8_64;
                if (v16 == 0) {
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                } else {
                    r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v16, 0) != 0);
                }
                v3 = v10 & v3 & v12 & (uint8_t)rbp & v8 & (uint8_t)r14 & (uint8_t)r13;
            }
            v17 = (struct s_144d96cc0_33 *)sub_1439df650(v5, 1);
            if (v17 != NULL) {
                v18 = v17->f0x20_64;
                local_51 = v3;
                if (v18 == 0) {
                    v19 = 1;
                } else {
                    v19 = sub_140134770(v18, 0) != 0;
                }
                v20 = v17->f0x28_64;
                if (v20 == 0) {
                    v21 = 1;
                } else {
                    v21 = sub_140134770(v20, 0) != 0;
                }
                v22 = v17->f0x0_64;
                local_52 = v21;
                if (v22 == 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v22, 0) != 0);
                }
                v23 = v17->f0x18_64;
                if (v23 == 0) {
                    v8 = 1;
                } else {
                    v8 = sub_140134770(v23, 0) != 0;
                }
                v24 = v17->f0x10_64;
                if (v24 == 0) {
                    r14 = (r14 & 0xffffffffffffff00) | 1;
                } else {
                    r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v24, 0) != 0);
                }
                v25 = v17->f0x8_64;
                if (v25 == 0) {
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                } else {
                    r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v25, 0) != 0);
                }
                v3 = v19 & v3 & v21 & (uint8_t)rbp & v8 & (uint8_t)r14 & (uint8_t)r13;
            }
            v26 = (struct s_144d96cc0_34 *)sub_1439df650(v5, 2);
            if (v26 == NULL) goto continue_b45;
            v27 = v26->f0x20_64;
            local_51 = v3;
            if (v27 == 0) {
                v28 = 1;
            } else {
                v28 = sub_140134770(v27, 0) != 0;
            }
            v29 = v26->f0x28_64;
            if (v29 == 0) {
                v30 = 1;
            } else {
                v30 = sub_140134770(v29, 0) != 0;
            }
            v31 = v26->f0x0_64;
            local_52 = v30;
            if (v31 == 0) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v31, 0) != 0);
            }
            v32 = v26->f0x18_64;
            if (v32 == 0) {
                v33 = 1;
            } else {
                v33 = sub_140134770(v32, 0) != 0;
            }
            v34 = v26->f0x10_64;
            if (v34 == 0) {
                r14 = (r14 & 0xffffffffffffff00) | 1;
            } else {
                r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v34, 0) != 0);
            }
            v35 = v26->f0x8_64;
            if (v35 == 0) {
                r13 = (r13 & 0xffffffffffffff00) | 1;
            } else {
                r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v35, 0) != 0);
            }
            v3 = v28 & v3 & v30 & (uint8_t)rbp & v33 & (uint8_t)r14 & (uint8_t)r13;
        continue_b45:
            v4 = v4 + 1;
            v6 = a1->f0x3c_32;
            v2 = v2 + 144;
        } while (v4 < v6);
        v1 = (v5 != NULL) & v3;
    }
    return v1;
}
