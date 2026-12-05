#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145285190.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140289570.h"
#include "unsorted/140450610.h"
#include "unsorted/1410f3750.h"
#include "unsorted/144db5e10.h"
#include "unsorted/14501c6b0.h"

int32_t sub_145285190(struct s_145285190_0 *a1)
{
    uint64_t rbx;
    struct s_145285190_32 *v1;
    uint8_t v2, v4, v5;
    uint64_t v3;
    uint32_t v6, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v25, v26;
    void *v7, *v14, *v18;
    struct s_145285190_33 *v8;
    uint128_t v15, v19;
    struct s_145285190_35 *v24;
    struct s_145285190_36 *v27;
    uint8_t local_44[4];

    v1 = (struct s_145285190_32 *)sub_144db6340(a1->f0x9c_32);
    v2 = v1->f0x6b2_8;
    v3 = (rbx & 0xffffffffffffff00) | 2;
    v4 = v2 & 6;
    if (v4 == 0) {
        return v3;
    }
    v5 = v2 >> 1;
    if (v4 == 4) {
        v6 = v1->f0x6b8_32;
        if (v6 != 0) {
            v7 = (void *)v1 + 1724;
            do {
                v8 = (struct s_145285190_33 *)sub_140450610(*(uint32_u *)v7);
                if (v8 == NULL) goto L_b17;
                v9 = v8->f0x20_32;
                if (v9 == 0) goto L_b17;
                v10 = *(uint32_u *)(*(uint64_u *)&g_146c42960 + 104);
                v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = (v12 >> 16) ^ v12;
                v14 = (void *)v8->f0x28_64;
                v15 = (uint8_t)v13 & 0x7f;
                v16 = v13 >> 7;
                for (;;) {
                    v17 = v16 & (v9 - 1);
                    v18 = v14 + (uint64_t)v17 * 144;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v18 + ((uint64_t)v22 << 3) + 16) != v10) goto continue_145285291;
                            v23 = (v17 << 4) | v22;
                            if (v23 == -1) goto L_b17;
                            v24 = *(ptr_u *)(v8->f0x18_64 + ((uint64_t)*(uint32_u *)(v14 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3));
                            if (v24 == NULL) goto L_b17;
                            v25 = v24->f0x50_32;
                            if (v25 == 0) goto L_b17;
                            v5 = (uint8_t)sub_140289570(a1, v25, local_44) != 0 ? 1 : (uint32_t)v5;
                            goto L_b17;
                        continue_145285291:
                            v26 = (v21 - 1) & v21;
                            v21 = v26;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
            L_b17:
                v7 = v7 + 4;
            } while ((uint64_t)v7 != (uint64_t)v1 + ((uint64_t)v6 << 2) + 1724);
        }
    }
    if ((v5 & 1) == 0) {
        return v3;
    }
    v27 = (struct s_145285190_36 *)sub_14501d0a0(a1->f0x9c_32);
    if (v27 != NULL) {
        v3 = (rbx & 0xffffffffffffff00) | 3;
        if (v27->f0x6d4_8 != 0) {
            return v3;
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}
