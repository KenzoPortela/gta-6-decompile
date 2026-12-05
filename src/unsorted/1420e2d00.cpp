#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e2d00.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140263e20.h"
#include "unsorted/140438fa0.h"
#include "unsorted/1409af340.h"
#include "unsorted/141147520.h"
#include "unsorted/141bab4e0.h"
#include "unsorted/14467c050.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144ffa820.h"
#include "unsorted/1452340d0.h"
#include "unsorted/145311e60.h"
#include "unsorted/145311e70.h"
#include "unsorted/145311f50.h"

int32_t class_146615b30::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_1420e2d00_32 *v1;
    uint32_t v2, v5, v7, v8;
    struct s_1420e2d00_33 *v3;
    uint64_t v4, v13, v15;
    struct s_1420e2d00_34 *v6;
    void *v9, *v10, *v11;
    struct s_1420e2d00_35 *v12;
    struct s_141147520_0 *v14;
    struct s_1420e2d00_36 *v16, *v17;

    v1 = (struct s_1420e2d00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1420e2d00_33 *)sub_144edb7b0(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v3 = (struct s_1420e2d00_33 *)v3->f0x1888_64;
            if (v3 == NULL) {
                v4 = 0;
            } else {
                v5 = v3->f0x2ae0_32;
                if (v5 == 0x1ffff) {
                    v4 = 0;
                } else {
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v7 = v5 & 0x1ffff;
                    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                    if ((~v8 & v6->f0x30_32) != 0) {
                        v3 = (struct s_1420e2d00_33 *)(uint64_t)v7;
                        v4 = 0;
                    } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                        v3 = (struct s_1420e2d00_33 *)(uint64_t)v7;
                        v4 = 0;
                    } else {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 != NULL) {
                            v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                            v11 = ((char *)(v10)) + 156;
                            v3 = (struct s_1420e2d00_33 *)sub_145311f50(*(uint32_u *)v11);
                            if (v3 == NULL) {
                                v4 = 0;
                            } else {
                                v12 = (struct s_1420e2d00_35 *)sub_145311e70(v3);
                                v3 = (struct s_1420e2d00_33 *)sub_145311e60(v12);
                                if ((uint8_t)(uint64_t)v3 == 0) {
                                    v4 = 0;
                                } else {
                                    v13 = sub_144ffa820(v12->f0x10_32, v12->f0x48_32);
                                    v4 = (rsi & 0xffffffffffffff00) | 1;
                                    if ((uint8_t)v13 == 0) {
                                        v3 = NULL;
                                    } else {
                                        v14 = (struct s_141147520_0 *)sub_144f200a0(v12->f0x48_32);
                                        if (v14 == NULL) {
                                            v3 = NULL;
                                        } else if ((uint8_t)sub_140263e20(((struct s_1400016d0_33 *)(v10)), v14) == 0) {
                                            v3 = NULL;
                                        } else {
                                            if ((uint8_t)sub_14467c050(((struct s_1400016d0_33 *)(v10)), v14) != 0) {
                                                if ((uint8_t)sub_141147520(v14, 0) != 0) goto L_b20;
                                            }
                                            v15 = sub_144da10f0(*(uint32_u *)v11);
                                            if (v15 == 0) {
                                                v3 = NULL;
                                                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
                                            }
                                            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v15 + 288)), 82) == -1) {
                                                v3 = NULL;
                                                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
                                            }
                                        L_b20:
                                            v16 = (struct s_1420e2d00_36 *)sub_145234a80(v14, 0, 0);
                                            if (v16 == NULL) {
                                                v3 = (struct s_1420e2d00_33 *)(((uint64_t)v16 & 0xffffffffffffff00) | 1);
                                            } else {
                                                v17 = (struct s_1420e2d00_36 *)sub_141bab4e0(v16->f0x9c_32, *(uint32_u *)&g_14a950660);
                                                if ((uint8_t)(uint64_t)v17 == 0) {
                                                    v3 = NULL;
                                                } else {
                                                    v3 = (struct s_1420e2d00_33 *)(((uint64_t)v17 & 0xffffffffffffff00) | 1);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v3 = (struct s_1420e2d00_33 *)(uint64_t)v7;
                            v4 = 0;
                        }
                    }
                }
            }
        }
        v2 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
    }
    return v2;
}
