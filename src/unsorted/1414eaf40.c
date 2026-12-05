#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414eaf40.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14006b940.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140317110.h"
#include "unsorted/140341590.h"
#include "unsorted/140465670.h"
#include "unsorted/1404fe0a0.h"
#include "unsorted/140e07f40.h"
#include "unsorted/140f345e0.h"
#include "unsorted/141f72800.h"
#include "unsorted/14243dcd0.h"

int8_t sub_1414eaf40(void)
{
    sub_1414eaf60(*(uint64_u *)&g_14aab7e28 + 112);
    return 1;
}

void sub_1414eaf60(struct s_1414eaf60_0 *a1)
{
    uint32_t v1, v2, v4, v5, v8, v14, v26, v28, v30;
    bool v3, v27, v32, v36;
    void *v6, *v7, *v9, *v10, *v15, *v17;
    uint64_t v11, v12, v13, v16, v18, v22, v24, v25;
    v256_t v19, v20, v21;
    struct s_1404fe9a0_0 *v23;
    int64_t v29, v31, v33, v34, v35;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147596400;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147596400;
            v3 = v1 == v2;
            *(uint32_u *)&g_147596400 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147596464;
            if (v4 == 0) {
                v5 = 0;
                *(uint32_u *)&g_147596464 = v5;
                sub_140465670(&g_147596400); return;
            }
            v6 = NULL;
            do {
                v7 = (void *)g_1475964c0 + (uint64_t)v6;
                v8 = *(uint32_u *)v7;
                if ((int32_t)v8 < 1 || v8 >= *(uint32_u *)&g_14abbef40) goto continue_b29;
                v9 = (void *)g_147596470 + (uint64_t)v6;
                v10 = (void *)g_1475964a8 + (uint64_t)v6;
                if (*(uint32_u *)v10 != 0x9480336d) {
                    if (a1->f0x114_32 != 0 && *(uint32_u *)&g_149f13f40 >= a1->f0xaf68_32) {
                        v11 = sub_14243dcd0(a1, v9);
                        a1->f0x7580_8 = 255;
                        if ((uint8_t)v11 != 0) goto L_b28;
                    }
                    sub_140e07f40(a1, v9);
                    v12 = sub_140f35580(*(uint32_u *)v10);
                } else {
                    ((void (*)(FD_ANYARGS))sub_141f72800)(a1, v9,   &v13);
                    v12 = (v13 & 0xffffffffffffff00) | 255;
                }
                a1->f0x7580_8 = v12;
            L_b28:
                *(uint32_u *)v7 = 0xffffffff;
            continue_b29:
                v6 = v6 + 112;
            } while ((uint64_t)v4 * 112 != (uint64_t)v6);
            v14 = *(uint32_u *)&g_147596464;
            if (v14 == 0) {
                v5 = 0;
                *(uint32_u *)&g_147596464 = v5;
                sub_140465670(&g_147596400); return;
            }
            v15 = (void *)g_147596470;
            v5 = 0;
            v16 = 0;
            do {
                v17 = v15 + 80;
                if (*(uint32_u *)v17 == -1) goto continue_b36;
                v18 = v5;
                if (v16 != v18) {
                    v19 = *(v256_u *)v15;
                    v20 = *(v256_u *)(v15 + 32);
                    v21 = *(v256_u *)(v15 + 64);
                    v22 = v18 * 112;
                    *(v256_u *)(g_1475964c0 + v22) = *(v256_u *)v17;
                    *(v256_u *)(g_1475964b0 + v22) = v21;
                    *(v256_u *)(g_147596490 + v22) = v20;
                    *(v256_u *)(g_147596470 + v22) = v19;
                }
                v5 = v5 + 1;
            continue_b36:
                v16 = v16 + 1;
                v15 = v15 + 112;
            } while (v14 != v16);
            if (v14 >= v5) {
                *(uint32_u *)&g_147596464 = v5;
                sub_140465670(&g_147596400); return;
            }
            v23 = (void *)g_147596470 + (uint64_t)v14 * 112;
            v24 = (uint64_t)v5 * 112 + (uint64_t)v14 * 0xffffffffffffff90;
            do {
                sub_1404fe9a0(v23);
                v23 = (void *)v23 + 112;
                v24 = v24 - 112;
            } while (v24 != 0);
            *(uint32_u *)&g_147596464 = v5;
            sub_140465670(&g_147596400); return;
        }
        v25 = v1;
        v26 = *(uint32_u *)&g_147596400;
        v27 = v1 == v26;
        *(uint32_u *)&g_147596400 = v27 ? v1 + 0x10000 : v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_147596410 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = *(uint64_u *)&g_147596410;
            v30 = v28;
            for (;;) {
                if (v29 < 4294967296) {
                    pause();
                    v29 = *(uint64_u *)&g_147596410;
                } else {
                    v31 = *(uint64_u *)&g_147596410;
                    v32 = v29 == v31;
                    *(uint64_u *)&g_147596410 = v32 ? v29 + -4294967296 : v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = *(uint64_u *)&g_147596410;
        do {
            local_38 = v34;
            for (; v34 <= 4294967295; v34 = local_38) {
                if ((uint8_t)sub_140006180(&g_147596410, 1, &local_38) != 0) goto L_b17;
            }
            v35 = *(uint64_u *)&g_147596410;
            v36 = v34 == v35;
            *(uint64_u *)&g_147596410 = v36 ? v34 + -4294967296 : v35;
            v34 = v36 ? v34 : v35;
        } while (local_38 != (uint64_t)v34);
    L_b17:
        v1 = v25;
    }
}
