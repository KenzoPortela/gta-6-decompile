#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142de5730.h"
#include "unsorted/140001000.h"
#include "unsorted/1405e2810.h"
#include "unsorted/140668d50.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/1412482b0.h"
#include "unsorted/141248390.h"
#include "unsorted/141857a20.h"
#include "unsorted/141a5d150.h"
#include "unsorted/142de6450.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1451ac320.h"

void class_14637ca10::vf33(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint32_t v1, v6, v8, v9, v12, v16;
    struct s_142de5730_32 *v2;
    uint16_t v3;
    void *v4, *v10, *v11;
    uint64_t v5, v13, v15, v17, v18, v20, v21;
    struct s_142de5730_34 *v7;
    uint8_t v14, v19;
    uint8_t local_4c[6];
    uint32_t local_44;

    if (a3 == 0xd1c65c02) {
        this->vt->vf73(this, &local_44);
        v1 = local_44;
        if (((a2 == NULL) | (v1 == 0)) == 0) {
            v2 = (struct s_142de5730_32 *)this->f0x10_64;
            if (v2 != NULL) {
                v3 = v2->f0xf8_16;
                v4 = (void *)v2->f0xf0_64;
                if (sub_1406e5ea0(v4, v3, a2, 0) != 0) {
                    if (v3 == 0) goto L_b32;
                    v5 = 0;
                    do {
                        v6 = *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v5) + 16);
                        if (v6 == 0x1ffff) goto continue_b21;
                        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v8 = v6 & 0x1ffff;
                        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                        if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b21;
                        v10 = (void *)v7->f0x0_64;
                        if (v10 == NULL) goto continue_b21;
                        v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
                        v12 = *(uint32_u *)(((char *)(v11)) + 156);
                        if ((uint8_t)sub_144da28f0(v12) == 0) {
                            *(uint32_u *)local_4c = 0x9099abe4;
                            *(uint8_t *)&local_4c[4] = v11 == a2;
                            *(uint8_t *)&local_4c[5] = 0;
                        } else {
                            v13 = sub_1451ac320(v12);
                            v14 = 1;
                            if ((uint8_t)v13 == 0) {
                                if ((uint32_t)sub_140668f90(((struct s_1400b2cf0_1 *)(sub_140669080(((struct s_1400016d0_33 *)(v11)), 0, 0)))) != 4) {
                                    v15 = ((uint64_t)(sub_145073c10()));
                                    if (v15 == 0) {
                                        v14 = 0;
                                    } else {
                                        v14 = (uint8_t)sub_144f92d40(((void *)(v15)), 0, 0);
                                    }
                                }
                            }
                            *(uint32_u *)local_4c = 0x9099abe4;
                            *(uint8_t *)&local_4c[4] = (v14 ^ 1) & (v11 == a2);
                            *(uint8_t *)&local_4c[5] = 1;
                        }
                        sub_142de6450(local_44, ((struct s_140063cc0_0 *)(local_4c)), v11);
                    continue_b21:
                        v5 = v5 + 8;
                    } while ((uint32_t)v3 << 3 != v5);
                    goto L_b32;
                }
            }
            v16 = a2->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v16) == 0) {
                *(uint32_u *)local_4c = 0x9099abe4;
                *(uint16_u *)&local_4c[4] = 1;
                v17 = v1;
                v18 = (uint64_t)local_4c;
            } else {
                if ((uint8_t)sub_1451ac320(v16) != 0) {
                    v19 = 0;
                } else if ((uint32_t)sub_140668f90(((struct s_1400b2cf0_1 *)(sub_140669080(a2, 0, 0)))) == 4) {
                    v19 = 0;
                } else {
                    v20 = ((uint64_t)(sub_145073c10()));
                    if (v20 == 0) {
                        v19 = 1;
                    } else {
                        v21 = sub_144f92d40(((void *)(v20)), 0, 0);
                        v19 = (uint8_t)v21 ^ 1;
                    }
                }
                v17 = local_44;
                *(uint32_u *)local_4c = 0x9099abe4;
                *(uint8_t *)&local_4c[4] = v19;
                *(uint8_t *)&local_4c[5] = 1;
                v18 = (uint64_t)local_4c;
            }
            sub_142de6450(v17, ((struct s_140063cc0_0 *)(v18)), a2);
        }
    L_b32:
        if (this->f0x68_32 == 0) {
            sub_141248390(((struct class_14637e0e0 *)(this)), a2, a3);
            return;
        }
        sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
    } else if (a3 != 0x33202f8f) {
        return;
    }
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, a3);
    return;
}
