#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145553840.h"
#include "unsorted/140004b40.h"
#include "unsorted/140054850.h"
#include "unsorted/141e01270.h"
#include "unsorted/141e3e020.h"
#include "unsorted/141e3e870.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7770.h"
#include "unsorted/145c46000.h"
#include "unsorted/145c460c0.h"

void sub_145553840(struct s_145553840_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v11, v14, v15, v16, v17, v20, v25;
    void *v2, *v9, *v13, *v18, *v19, *v22, *v23, *v24;
    uint64_t v6, v7, v8, v12, v21;

    sub_140004b40(&g_1478b11b8);
    v1 = a1->f0x370_32;
    v2 = (void *)a1->f0x378_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1296;
    v7 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            v9 = v2 + v8;
            v10 = *(uint32_u *)(v9 + 68);
            if (v10 != 0) {
                if ((uint8_t)sub_144db7770(v10) != 0) {
                    v11 = a1->f0x394_32;
                    if (v11 != a1->f0x390_32) {
                        v12 = v11;
                    } else {
                        sub_140054850((void *)a1 + 912, (v11 < 2 ? 1 : v11 >> 1) + v11);
                        v12 = a1->f0x394_32;
                    }
                    v13 = (void *)a1->f0x398_64;
                    a1->f0x394_32 = v12 + 1;
                    *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = *(uint32_u *)v9;
                }
            }
            if (v4 == v3) {
                v14 = v3;
            } else {
                v14 = v4 + 1;
                for (;;) {
                    if (v14 >= v3) {
                        if (v14 == v3) {
                            v14 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 1296 + (v14 & 0xf)))) break;
                    v14 = v14 + 1;
                }
            }
            v8 = (uint64_t)(v14 >> 4) * 1296 + (v14 & 0xf) * 80 + 16;
            if (v8 == v6 + 16) break;
            v4 = v14;
        }
    }
    v15 = a1->f0x384_32;
    v16 = a1->f0x394_32;
    if ((v15 | v16) == 0) {
        sub_144d9dab0(&g_1478b11b8); return;
    }
    if (v16 == 0) {
        v17 = v15;
    } else {
        v18 = (void *)a1->f0x398_64;
        do {
            v19 = (void *)a1->f0x378_64;
            v20 = (uint32_t)sub_145c46000(a1->f0x370_32, v19, *(uint32_u *)v18);
            if (v20 == -1) goto continue_b24;
            sub_141e3e020(a1, v19 + (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf) * 80 + 32);
            v21 = sub_145c46000(a1->f0x370_32, a1->f0x378_64, *(uint32_u *)v18);
            if ((uint32_t)v21 != -1) {
                sub_145c460c0((void *)a1 + 880, (uint32_t)v21);
            }
        continue_b24:
            v18 = v18 + 4;
        } while ((uint64_t)v18 != ((uint64_t)a1->f0x394_32 << 2) + a1->f0x398_64);
        v17 = a1->f0x384_32;
    }
    a1->f0x394_32 = 0;
    if (v17 == 0) {
        a1->f0x384_32 = 0;
        sub_144d9dab0(&g_1478b11b8); return;
    }
    v22 = (void *)a1->f0x388_64;
    v23 = v22;
    do {
        v24 = (void *)a1->f0x378_64;
        v25 = (uint32_t)sub_145c46000(a1->f0x370_32, v24, *(uint32_u *)v22);
        if (v25 != -1) {
            sub_141e3e870(a1, v24 + (uint64_t)(v25 >> 4) * 1296 + (v25 & 0xf) * 80 + 32);
            v17 = a1->f0x384_32;
            v23 = (void *)a1->f0x388_64;
        }
        v22 = v22 + 4;
    } while ((uint64_t)v22 != (uint64_t)v23 + ((uint64_t)v17 << 2));
    a1->f0x384_32 = 0;
    sub_144d9dab0(&g_1478b11b8); return;
}
