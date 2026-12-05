#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a1f8b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140073760.h"
#include "unsorted/140074070.h"
#include "unsorted/1400fb0d0.h"
#include "unsorted/1400fb180.h"
#include "unsorted/1400fb230.h"
#include "unsorted/141993f70.h"
#include "unsorted/144edcc30.h"
#include "unsorted/144f97140.h"
#include "unsorted/144f97310.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1455db8cc.h"

int32_t class_146326f60::vf6(void *a2)
{
    struct s_141a1fa30_1 *v1;
    uint32_t v2, v3, v6, v9, v10, v13, v17, v19;
    void *v4, *v11;
    uint8_t v5, v12;
    uint64_t v7, v8, v14, v15, v16, v18;
    uint8_t local_50[17];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v2 = 2;
    } else {
        sub_141a1fa30(((struct s_140073760_0 *)(local_50)), v1, this->f0x30_8);
        v3 = this->f0x24_32;
        if (v3 != 0) {
            v4 = (void *)this->f0x28_64;
            v5 = *(uint8_t *)&local_50[16];
            v6 = *(uint32_u *)local_50;
            v7 = *(uint64_u *)&local_50[8];
            v8 = 0;
            do {
                v9 = *(uint32_u *)(((char *)(v4)) + v8);
                if (v5 == 2) {
                    if (v6 == v9) {
                        return 0;
                    }
                    if ((uint8_t)sub_141a1faa0(v7, v9) != 0) {
                        return 0;
                    }
                } else if (v5 == 1) {
                    if (v6 == v9) goto continue_b24;
                    if ((uint8_t)sub_141a1faa0(v7, v9) != 0) {
                        return 0;
                    }
                } else if (v5 == 0 && v6 == v9) {
                    return 0;
                }
            continue_b24:
                v8 = v8 + 4;
            } while ((uint64_t)v3 << 2 != v8);
        }
        v10 = this->f0x14_32;
        if (v10 == 0) {
            return 1;
        }
        v11 = (void *)this->f0x18_64;
        v12 = *(uint8_t *)&local_50[16];
        v13 = *(uint32_u *)local_50;
        if (v12 == 0) {
            v14 = 0;
            for (;;) {
                if (v13 == *(uint32_u *)(((char *)(v11)) + v14)) {
                    return 1;
                }
                v14 = v14 + 4;
                if ((uint64_t)v10 << 2 == v14) {
                    return 0;
                }
            }
        }
        v15 = *(uint64_u *)&local_50[8];
        if (v12 == 2) {
            v16 = 0;
            for (;;) {
                v17 = *(uint32_u *)(((char *)(v11)) + v16);
                if (v13 == v17) {
                    return 1;
                }
                if ((uint8_t)sub_141a1faa0(v15, v17) != 0) {
                    return 1;
                }
                v16 = v16 + 4;
                if ((uint64_t)v10 << 2 == v16) {
                    return 0;
                }
            }
        }
        if (v12 == 1) {
            v18 = 0;
            for (;;) {
                v19 = *(uint32_u *)(((char *)(v11)) + v18);
                if (v13 != v19) {
                    if ((uint8_t)sub_141a1faa0(v15, v19) != 0) {
                        return 1;
                    }
                }
                v18 = v18 + 4;
                if ((uint64_t)v10 << 2 == v18) {
                    return 0;
                }
            }
        }
        v2 = 0;
    }
    return v2;
}

void sub_141a1fa30(struct s_141a1fa30_0 *a1, struct s_141a1fa30_1 *a2, uint8_t a3)
{
    sub_141a1fa60(a1, a2);
    a1->f0x8_64 = ((uint64_t)(sub_1450ab0d0(a2->f0x9c_32)));
    a1->f0x10_8 = a3;
    return;
}

void sub_141a1fa60(void *a1, struct s_140074070_0 *a2)
{
    struct s_141a1fa60_32 *v1;
    void *v2;

    v1 = (struct s_141a1fa60_32 *)sub_144edcc30(a2, 0);
    if (v1 == NULL) {
        v2 = (void *)&g_146722c90;
    } else {
        v2 = (void *)(v1->f0x10_64 + 44);
    }
    *(uint32_u *)a1 = *(uint32_u *)v2;
    return;
}

int32_t sub_141a1faa0(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_141a1faa0_38 *v2;
    uint64_t v3, v4, v7, v8, v9;
    struct s_141a1faa0_35 *v5;
    struct s_141a1faa0_36 *v6;
    uint8_t local_210[16];
    uint8_t local_200[31];
    uint8_t local_1e1[89];
    uint8_t local_160[31];
    uint8_t local_141[89];
    uint8_t local_c0[31];
    uint8_t local_a1[89];

    if (a1 == 0) {
        v1 = 0;
    } else {
        *(uint32_u *)local_210 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_210[4] = 0xffffffff;
            if (v2->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_210[4] = 0xffffffff;
        }
        *(uint64_u *)&local_210[8] = 0xffffffff;
        sub_144f97310(((struct s_1400fb0d0_1 *)(local_200)), a1, ((struct s_141322e40_0 *)(local_210)), 0);
        sub_1400fb230(((struct s_1400fb230_0 *)(local_200)), ((struct s_1400fb230_1 *)(local_160)));
        v3 = *(uint64_u *)&local_1e1[81];
        if (v3 != 0) {
            ((fn_t)v3)((uint64_t)local_1e1 & 0xfffffffffffffff0);
        }
        sub_1400fb180(((struct s_1400fb180_0 *)(local_160)), ((struct s_1400fb0d0_1 *)(local_200)));
        sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_160)), ((struct s_1400fb0d0_1 *)(local_c0)));
        for (;;) {
            v4 = sub_144f97150(((struct s_144f971b0_0 *)(local_200)), ((struct s_144f971b0_0 *)(local_c0)));
            v1 = v4;
            if ((uint8_t)v4 == 0) break;
            v5 = ((struct s_141a1faa0_35 *)(*(ptr_u *)(sub_144f97140(((struct s_1400fb0d0_1 *)(local_200))) + 120)));
            if (v5 == NULL) goto continue_141a1fb91;
            v6 = (struct s_141a1faa0_36 *)v5->f0x28_64;
            if (v6 != NULL && *(uint32_u *)(v6->f0x10_64 + 44) == a2) break;
        continue_141a1fb91:
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_200)));
        }
        v7 = *(uint64_u *)&local_a1[81];
        if (v7 != 0) {
            ((fn_t)v7)((uint64_t)local_a1 & 0xfffffffffffffff0);
        }
        v8 = *(uint64_u *)&local_1e1[81];
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)local_1e1 & 0xfffffffffffffff0);
        }
        v9 = *(uint64_u *)&local_141[81];
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)local_141 & 0xfffffffffffffff0);
        }
    }
    return v1;
}
