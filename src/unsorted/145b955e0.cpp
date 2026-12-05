#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b955e0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140196350.h"
#include "unsorted/14034b360.h"
#include "unsorted/141d8fbb0.h"
#include "unsorted/141daa430.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145892090.h"

void sub_145b955e0(struct s_145b955e0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4, v9, v12, v16;
    void *v2, *v10, *v13;
    uint32_t v5, v6, v7, v8, v17, v18, v22, v23;
    struct s_141daa430_0 *v11;
    struct s_145b955e0_32 *v14;
    struct s_145b955e0_33 *v15;
    struct s_145b955e0_34 *v19;
    struct s_145b955e0_35 *v20;
    struct class_146324a90 *v21;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    a1->f0x0_64 = 8;
    *(uint128_t *)local_58 = 0;
    if (a2 == 0) {
        return;
    }
    v1 = a2;
    sub_145892090(((struct s_140e39ba0_0 *)(local_58)), a2);
    v2 = *(ptr_u *)&local_58[8];
    memcpy(v2, a3, v1 << 3);
    local_60 = (uint64_t)a1 + 8;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = a1->f0x0_32;
        v6 = a1->f0x4_32;
        if (v6 == v5) {
            if (v2 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        if ((uint32_t)v3 == -1) {
            if (v2 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        if (v6 == 0) {
            v7 = 0;
            v8 = v5;
        } else {
            local_70 = v3;
            local_68 = (uint64_t)a1 + ((uint64_t)v6 << 3);
            v9 = 1;
            v10 = (void *)local_60;
            for (;;) {
                if ((uint32_t)v9 == 0) {
                    v9 = 0;
                } else {
                    v11 = ((struct s_141daa430_0 *)(*(ptr_u *)v10));
                    v12 = 0;
                    do {
                        v13 = ((char *)(v2)) + (v12 << 3);
                        v14 = ((struct s_145b955e0_32 *)(*(ptr_u *)v13));
                        if (v14 == NULL) goto continue_b24;
                        v15 = (struct s_145b955e0_33 *)v14->f0x18_64;
                        if (v15 == NULL) goto continue_b24;
                        v16 = VCALL(v15, 0)(v15, 0xd4084271);
                        v4 = (uint32_t)v1;
                        if ((uint8_t)v16 == 0) goto continue_b24;
                        if ((uint8_t)sub_141daa430(v11, ((struct s_141daa430_1 *)(v15))) == 0) goto continue_b24;
                        v17 = (uint32_t)v1 - 1;
                        if (v17 != (uint32_t)v12) {
                            *(uint64_u *)v13 = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v17 << 3));
                            v12 = v17;
                        }
                        v4 = (uint32_t)v12;
                        v3 = (uint32_t)local_70 + 1;
                        v1 = v4;
                        goto continue_b14;
                    continue_b24:
                        v12 = v12 + 1;
                        v9 = (uint32_t)v4;
                    } while (v12 < v9);
                }
                if ((uint64_t)v10 != local_68) {
                    v10 = ((char *)(v10)) + 8;
                } else {
                    break;
                }
            }
            if ((uint32_t)v4 == 0) {
                v3 = local_70;
                goto continue_b14;
            }
            v7 = a1->f0x4_32;
            v8 = a1->f0x0_32;
            v3 = local_70;
        }
        if (v7 == v8) goto continue_b14;
        v18 = -(uint32_t)v4;
        v4 = (uint32_t)v4 - 1;
        do {
            v19 = ((struct s_145b955e0_34 *)(*(ptr_u *)(((char *)(v2)) + (v4 << 3))));
            if (v19 != NULL) {
                v20 = (struct s_145b955e0_35 *)v19->f0x18_64;
                if (v20 != NULL) {
                    if ((uint8_t)VCALL(v20, 0)(v20, 0xd4084271)   != 0) {
                        v21 = (struct class_146324a90 *)sub_144f97130(48);
                        ((struct class_146324a90 *)(v21))->ctor();
                        sub_141daaac0(((struct s_140123730_33 *)(((char *)((void *)v21)) + 8)), ((struct s_140040120_33 *)(((char *)((void *)v20)) + 8)));
                        sub_141d8fbb0(((struct s_141d8fbb0_0 *)(((char *)((void *)v21)) + 24)), ((struct s_141d8fbb0_1 *)(((char *)((void *)v20)) + 24)));
                        v21->f0x28_64 = v20->f0x28_64;
                        v22 = a1->f0x4_32;
                        a1->f0x4_32 = v22 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v22 << 3) + 8) = v21;
                        v1 = (uint32_t)v4;
                        goto continue_b14;
                    }
                    v8 = a1->f0x0_32;
                }
            }
            if ((uint32_t)v4 == 0) {
                sub_144d9c130(((uint64_t)(v2))); return;
            }
            v23 = v18 + 1;
            v4 = v4 - 1;
            v18 = v23;
        } while (a1->f0x4_32 != v8);
        v4 = -v23;
        v1 = v4;
    continue_b14:
        if ((uint32_t)v4 == 0) {
            if (v2 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v2))); return;
        }
    }
}
