#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df3de0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140104070.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140746c80.h"
#include "unsorted/140e78c00.h"
#include "unsorted/141e33d00.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14512a480.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145895b30.h"
#include "unsorted/1458f0e90.h"
#include "unsorted/145db19d0.h"
#include "unsorted/145efd980.h"
#include "unsorted/145efd990.h"

void sub_141df3de0(uint32_t a1)
{
    uint64_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v18, v19, v20, v23, v31;
    uint8_t v3, v13, v16, v28;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;
    void *v14, *v26;
    struct class_14654d468 *v15;
    uint32_t v17, v21, v22, v24, v25, v29, v30, v32, v33;
    struct class_14654d468 *v27;
    uint32_t local_178;
    uint32_t local_170;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[272];

    if (a1 >= 4) {
        return;
    }
    v1 = sub_145efd980(a1);
    local_150 = v1;
    sub_141e33d00();
    v2 = sub_145efd980(a1);
    local_158 = v2;
    if ((uint8_t)sub_145efd990(&local_158, &local_150) != 0) {
        return;
    }
    ((struct class_14654d438 *)((struct class_14654d438 *)local_148))->ctor(((struct s_1458f0e90_1 *)(g_1498482b8 + (uint64_t)a1 * 336)));
    v3 = *(uint8_t *)&g_149848830;
    *(ptr_u *)local_148 = (void *)&g_14654d468;
    *(uint64_u *)&local_148[256] = v1;
    *(uint64_u *)&local_148[264] = v2;
    if (v3 == 2) {
        v4 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v5 = 5;
        v6 = 362;
        v7 = 0xc95574d4;
    } else {
        v8 = sub_14512a480(0);
        v9 = sub_14512a480(1);
        v10 = *(uint64_u *)&g_149848848;
        v11 = *(uint64_u *)&g_149848868;
        if (((v10 != 0) & (uint8_t)v8) != 1) {
            v12 = v11;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
            sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848838)), local_148);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
            v12 = *(uint64_u *)&g_149848868;
        }
        if (((v12 != 0) & (uint8_t)v9) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
            sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848858)), local_148);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
        }
        if (*(uint32_u *)&g_149848834 != -1) {
            v13 = (uint8_t)v8 | (v10 == 0);
            if (v13 == 0) {
                v14 = *(ptr_u *)&g_149848828;
                if (v14 != NULL) {
                    v15 = (struct class_14654d468 *)sub_140104070(v14, 272);
                    if (v15 != NULL) {
                        v16 = 1;
                        goto L_b25;
                    }
                }
                v15 = (struct class_14654d468 *)sub_144f97130(272);
                if (v15 == NULL) {
                    v17 = *(uint32_u *)&g_14984821c;
                    local_160 = 272;
                    local_170 = 83;
                    local_178 = 0xc52ca8ea;
                    v18 = (uint64_t)&g_146dd5b58;
                    v19 = 4;
                    v20 = 406;
                    goto L_b19;
                }
                v16 = 0;
            L_b25:
                ((struct class_14654d438 *)((struct class_14654d438 *)v15))->ctor_2(((struct s_145db19d0_1 *)(local_148)));
                v15->vt = ((struct class_14654d468_vtbl *)((void *)&g_14654d468));
                *(uint128_u *)(((char *)((void *)v15)) + 256) = *(uint128_u *)&local_148[256];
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
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
            } else {
                v16 = v13;
            }
            if (((uint8_t)v9 | (v11 == 0)) != 0) {
                return;
            }
            v26 = *(ptr_u *)&g_149848828;
            if (v26 != NULL) {
                v27 = (struct class_14654d468 *)sub_140104070(v26, 272);
                if (v27 != NULL) {
                    v28 = 1;
                    goto L_b29;
                }
            }
            v27 = (struct class_14654d468 *)sub_144f97130(272);
            if (v27 == NULL) {
                v17 = *(uint32_u *)&g_14984821c;
                local_160 = 272;
                local_170 = 83;
                local_178 = 0xeb968b3f;
                v18 = (uint64_t)&g_146dd5b58;
                v19 = 4;
                v20 = 421;
                goto L_b19;
            }
            v28 = 0;
        L_b29:
            ((struct class_14654d438 *)((struct class_14654d438 *)v27))->ctor_2(((struct s_145db19d0_1 *)(local_148)));
            v27->vt = ((struct class_14654d468_vtbl *)((void *)&g_14654d468));
            *(uint128_u *)(((char *)((void *)v27)) + 256) = *(uint128_u *)&local_148[256];
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v29 = *(uint32_u *)&g_149848834;
            v30 = *(uint32_u *)&g_149a4353c;
            if (v30 == *(uint32_u *)&g_149a43538) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v30 > 1 ? v30 >> 1 : 1) + v30);
            }
            v31 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
            *(ptr_u *)v31 = v27;
            *(uint32_u *)(v31 + 8) = v29;
            *(uint8_t *)(v31 + 12) = v28;
            v32 = *(uint32_u *)&g_149a43544;
            v33 = *(uint32_u *)&g_149a43538;
            *(uint32_u *)&g_149a43544 = v32 + (uint64_t)-(v32 + 1 >= v33 ? v33 : 0) + 1;
            *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
            return;
        }
        v4 = (struct s_1457d1ec0_0 *)&g_146cb4828;
        v5 = 1;
        v6 = 400;
        v7 = 0xeb46f5a0;
    }
    sub_1457d1ec0(v4, v5, v6, v7);
    return;
L_b19:
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v18, v19, __noarg, v20, local_178, local_170, v17);
    return;
}
