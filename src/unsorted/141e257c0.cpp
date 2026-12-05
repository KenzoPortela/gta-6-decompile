#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e257c0.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140104070.h"
#include "unsorted/140176120.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140746c80.h"
#include "unsorted/140e78c00.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb0f10.h"
#include "unsorted/14512a480.h"
#include "unsorted/145647140.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/14581fe40.h"
#include "unsorted/145895b30.h"
#include "unsorted/1458f0e90.h"
#include "unsorted/145b232b0.h"
#include "unsorted/145db19d0.h"

uint64_t sub_141e257c0(uint32_t a1, void *a2, struct s_141e257c0_2 *a3)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v11, v18, v19, v20, v23, v32;
    uint8_t v2, v12, v13, v16, v28;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    void *v14, *v26;
    struct class_14654d478 *v15;
    uint32_t v17, v21, v22, v24, v25, v29, v30, v31, v33, v34;
    struct class_14654d478 *v27;
    uint32_t local_1188;
    uint32_t local_1180;
    uint32_t local_1178;
    uint64_t local_1170;
    uint64_t local_1160;
    uint8_t local_1060[4132];

    __chkstk();
    v1 = sub_144fb0f10();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1 <= 3) {
        if ((uint8_t)sub_14581fe40(a2) != 0) {
            v1 = sub_145b232b0(((char *)(a2)) + 8, ((struct s_14323ad10_1 *)(a3)));
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            return sub_143dbd390(a1);
        }
        ((struct class_14654d438 *)((struct class_14654d438 *)&local_1160))->ctor(((struct s_1458f0e90_1 *)(g_1498482b8 + (uint64_t)a1 * 336)));
        local_1160 = (uint64_t)&g_14654d478;
        memcpy(local_1060, a2, 4104);
        v2 = *(uint8_t *)&g_149848830;
        *(uint128_u *)&local_1060[4104] = *(uint128_u *)a3;
        *(uint64_u *)&local_1060[4120] = a3->f0x10_64;
        *(uint32_u *)&local_1060[4128] = 0;
        if (v2 == 2) {
            v3 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
            v4 = 5;
            v5 = 362;
            v6 = 0xc95574d4;
        } else {
            v7 = sub_14512a480(0);
            v8 = sub_14512a480(1);
            v9 = *(uint64_u *)&g_149848848;
            v10 = *(uint64_u *)&g_149848868;
            if (((v9 != 0) & (uint8_t)v7) != 1) {
                v11 = v10;
            } else {
                sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
                sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848838)), &local_1160);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
                v11 = *(uint64_u *)&g_149848868;
            }
            v12 = (v11 != 0) & (uint8_t)v8;
            if (v12 != 1) {
                v1 = (v11 & 0xffffffffffffff00) | v12;
            } else {
                sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
                sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848858)), &local_1160);
                v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)))));
            }
            if (*(uint32_u *)&g_149848834 != -1) {
                v13 = (uint8_t)v7 | (v9 == 0);
                if (v13 == 0) {
                    v14 = *(ptr_u *)&g_149848828;
                    if (v14 != NULL) {
                        v15 = (struct class_14654d478 *)sub_140104070(v14, 4392);
                        if (v15 != NULL) {
                            v16 = 1;
                            goto L_b29;
                        }
                    }
                    v15 = (struct class_14654d478 *)sub_144f97130(4392);
                    if (v15 == NULL) {
                        v17 = *(uint32_u *)&g_1498481e4;
                        local_1170 = 4392;
                        local_1180 = 83;
                        local_1188 = 0xc52ca8ea;
                        v18 = (uint64_t)&g_146dd5b58;
                        v19 = 4;
                        v20 = 406;
                        local_1178 = v17;
                        v1 = sub_1402675a0(v18, v19, __noarg, v20, local_1188, local_1180);
                        return v1;
                    }
                    v16 = 0;
                L_b29:
                    ((struct class_14654d438 *)((struct class_14654d438 *)v15))->ctor_2(((struct s_145db19d0_1 *)(&local_1160)));
                    v15->vt = ((struct class_14654d478_vtbl *)((void *)&g_14654d478));
                    memcpy(((char *)((void *)v15)) + 256, local_1060, 4132);
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v21 = *(uint32_u *)&g_149848834;
                    v22 = *(uint32_u *)&g_149a43524;
                    if (v22 == *(uint32_u *)&g_149a43520) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v22 > 1 ? v22 >> 1 : 1) + v22);
                    }
                    v23 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                    *(ptr_u *)v23 = v15;
                    *(uint32_u *)(v23 + 8) = v21;
                    *(uint8_t *)(v23 + 12) = v16;
                    v24 = *(uint32_u *)&g_149a4352c;
                    v25 = *(uint32_u *)&g_149a43520;
                    *(uint32_u *)&g_149a4352c = v24 + (uint64_t)-(v24 + 1 >= v25 ? v25 : 0) + 1;
                    *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                    v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)))));
                } else {
                    v16 = v13;
                }
                if (((uint8_t)v8 | (v10 == 0)) != 0) {
                    return v1;
                }
                v26 = *(ptr_u *)&g_149848828;
                if (v26 != NULL) {
                    v27 = (struct class_14654d478 *)sub_140104070(v26, 4392);
                    if (v27 != NULL) {
                        v28 = 1;
                        goto L_b33;
                    }
                }
                v27 = (struct class_14654d478 *)sub_144f97130(4392);
                if (v27 == NULL) {
                    v29 = *(uint32_u *)&g_1498481e4;
                    local_1170 = 4392;
                    local_1180 = 83;
                    local_1188 = 0xeb968b3f;
                    v18 = (uint64_t)&g_146dd5b58;
                    v19 = 4;
                    v20 = 421;
                    local_1178 = v29;
                    v1 = sub_1402675a0(v18, v19, __noarg, v20, local_1188, local_1180);
                    return v1;
                }
                v28 = 0;
            L_b33:
                ((struct class_14654d438 *)((struct class_14654d438 *)v27))->ctor_2(((struct s_145db19d0_1 *)(&local_1160)));
                v27->vt = ((struct class_14654d478_vtbl *)((void *)&g_14654d478));
                memcpy(((char *)((void *)v27)) + 256, local_1060, 4132);
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v30 = *(uint32_u *)&g_149848834;
                v31 = *(uint32_u *)&g_149a4353c;
                if (v31 == *(uint32_u *)&g_149a43538) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v31 > 1 ? v31 >> 1 : 1) + v31);
                }
                v32 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                *(ptr_u *)v32 = v27;
                *(uint32_u *)(v32 + 8) = v30;
                *(uint8_t *)(v32 + 12) = v28;
                v33 = *(uint32_u *)&g_149a43544;
                v34 = *(uint32_u *)&g_149a43538;
                *(uint32_u *)&g_149a43544 = v33 + (uint64_t)-(v33 + 1 >= v34 ? v34 : 0) + 1;
                *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)))));
                return v1;
            }
            v3 = (struct s_1457d1ec0_0 *)&g_146cb4828;
            v4 = 1;
            v5 = 400;
            v6 = 0xeb46f5a0;
        }
        v1 = sub_1457d1ec0(v3, v4, v5, v6);
        return v1;
    }
    local_1178 = a1;
    local_1180 = 2;
    local_1188 = 0x1691f68d;
    v18 = (uint64_t)&g_146c31b38;
    v19 = 1;
    v20 = 2243;
    v1 = sub_1402675a0(v18, v19, __noarg, v20, local_1188, local_1180);
    return v1;
}
