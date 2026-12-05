#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b7da60.h"
#include "unsorted/1411951d0.h"
#include "unsorted/141195260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fdafd0.h"

int8_t sub_142b7da60(void *a1, int64_t a2, uint64_t a3, struct s_142b7da60_3 *a4)
{
    int64_t v1, v2, v3, v4, v5, v6, v8, v25;
    uint64_t v7;
    void *v9, *v10, *v11, *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v22, *v23, *v24, *v26, *v27,
        *v29, *v30, *v31, *v32, *v33, *v36, *v37, *v38, *v39;
    v256_t v13, v20, v28, v34;
    uint8_t v35;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_50 = (uint64_t)a4;
    local_48 = a3;
    local_60 = a2;
    local_58 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
        v4 = a2;
    } else {
        v5 = a2;
        v6 = a2;
        do {
            v7 = v5 << 1;
            v8 = v7 + 2;
            v3 = v7 + 1;
            v9 = a1 + v3 * 120;
            v10 = a1 + v8 * 120;
            if ((uint8_t)sub_1411951d0(*(uint32_u *)(v9 + 48), ((uint64_t)v6 & 0xffffffffffffff00) | *(uint8_t *)(v9 + 70), *(uint32_u *)(v10 + 48), *(uint8_t *)(v10 + 70)) == 0) {
                v3 = v8;
            }
            v11 = a1 + v3 * 120;
            v12 = a1 + v5 * 120;
            sub_144fdafd0(v12, v11);
            v13 = *(v256_u *)(v11 + 40);
            *(v256_u *)(v12 + 24) = *(v256_u *)(v11 + 24);
            *(v256_u *)(v12 + 40) = v13;
            if (v3 == v5) goto continue_b7;
            *(uint32_u *)(v12 + 76) = 0;
            v14 = v12 + 88;
            v15 = v12 + 80;
            v16 = *(ptr_u *)v15;
            if (v14 != v16 && v16 != NULL) {
                sub_144d9c130(v16);
            }
            v17 = v12 + 72;
            *(ptr_u *)v15 = v14;
            *(uint32_u *)v17 = 3;
            sub_141195260(v17, v11 + 72);
        continue_b7:
            *(uint8_t *)(v12 + 112) = *(uint8_t *)(v11 + 112);
            v5 = v3;
            v6 = __clobbered_rdx;
        } while (v5 < v2);
        v4 = __clobbered_rdx;
    }
    if (((uint8_t)a3 & 1) == 0) {
        if (v3 == v2) {
            v18 = a1 + v2 * 120;
            v19 = a1 + v1 * 120;
            sub_144fdafd0(v18, v19);
            v20 = *(v256_u *)(v19 + 40);
            *(v256_u *)(v18 + 24) = *(v256_u *)(v19 + 24);
            *(v256_u *)(v18 + 40) = v20;
            if (v1 != v2) {
                *(uint32_u *)(v18 + 76) = 0;
                v21 = v18 + 72;
                v22 = v18 + 88;
                v23 = v18 + 80;
                v24 = *(ptr_u *)v23;
                if (v22 != v24 && v24 != NULL) {
                    sub_144d9c130(v24);
                }
                *(ptr_u *)v23 = v22;
                *(uint32_u *)v21 = 3;
                sub_141195260(v21, v19 + 72);
            }
            *(uint8_t *)(v18 + 112) = *(uint8_t *)(v19 + 112);
            v3 = v1;
            v4 = __clobbered_rdx;
        }
    }
    if (v3 > a2) {
        for (;;) {
            v25 = (v3 - 1) >> 1;
            v26 = a1 + v25 * 120;
            if ((uint8_t)sub_1411951d0(a4->f0x30_32, ((uint64_t)v4 & 0xffffffffffffff00) | a4->f0x46_8, *(uint32_u *)(v26 + 48), *(uint8_t *)(v26 + 70)) == 0) break;
            v27 = a1 + v3 * 120;
            sub_144fdafd0(v27, v26);
            v28 = *(v256_u *)(v26 + 40);
            *(v256_u *)(v27 + 24) = *(v256_u *)(v26 + 24);
            *(v256_u *)(v27 + 40) = v28;
            if (v25 == v3) goto continue_b24;
            *(uint32_u *)(v27 + 76) = 0;
            v29 = v27 + 88;
            v30 = v27 + 80;
            v31 = *(ptr_u *)v30;
            if (v29 != v31 && v31 != NULL) {
                sub_144d9c130(v31);
            }
            v32 = v27 + 72;
            *(ptr_u *)v30 = v29;
            *(uint32_u *)v32 = 3;
            sub_141195260(v32, v26 + 72);
        continue_b24:
            *(uint8_t *)(v27 + 112) = *(uint8_t *)(v26 + 112);
            if (v25 <= a2) goto L_b30;
            v3 = v25;
            v4 = __clobbered_rdx;
        }
    }
    v25 = v3;
L_b30:
    v33 = a1 + v25 * 120;
    sub_144fdafd0(v33, a4);
    v34 = *(v256_u *)((void *)a4 + 40);
    *(v256_u *)(v33 + 24) = *(v256_u *)((void *)a4 + 24);
    *(v256_u *)(v33 + 40) = v34;
    if (v33 == a4) {
        v35 = a4->f0x70_8;
        *(uint8_t *)(v33 + 112) = v35;
        return v35;
    }
    *(uint32_u *)(v33 + 76) = 0;
    v36 = v33 + 72;
    v37 = v33 + 88;
    v38 = v33 + 80;
    v39 = *(ptr_u *)v38;
    if (v37 != v39 && v39 != NULL) {
        sub_144d9c130(v39);
    }
    *(ptr_u *)v38 = v37;
    *(uint32_u *)v36 = 3;
    sub_141195260(v36, (void *)a4 + 72);
    v35 = a4->f0x70_8;
    *(uint8_t *)(v33 + 112) = v35;
    return v35;
}
