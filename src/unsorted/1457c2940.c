#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c2940.h"
#include "unsorted/140006c10.h"
#include "unsorted/1417b6650.h"

uint64_t sub_1457c2940(void *a1, void *a2, void *a3)
{
    int64_t v1;
    struct s_1457c2940_32 *v2, *v3, *v6, *v9, *v11, *v14, *v20, *v22, *v24, *v25, *v29, *v32, *v36, *v39,
        *v43, *v44, *v47, *v49;
    uint32_t v4, v5, v7, v16, v17, v21, v26, v27, v30, v37, v38, v40, v45, v46, v48;
    uint64_t v8, v10, v12, v15, v18, v23, v33;
    void *v13, *v19, *v28, *v31, *v35, *v41;
    struct s_1457c2940_33 *v34;
    struct s_1457c2940_34 *v42;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 3;
    if (v1 < 41) {
        v2 = *(ptr_u *)a1;
        v3 = *(ptr_u *)a2;
        v4 = v3->f0xc_32;
        if ((uint8_t)sub_1417b6650(v4, v2->f0xc_32) != 0) {
            *(ptr_u *)a2 = v2;
            *(ptr_u *)a1 = v3;
            v3 = *(ptr_u *)a2;
            v5 = v3->f0xc_32;
        } else {
            v5 = v4;
        }
        v6 = *(ptr_u *)a3;
        v7 = v6->f0xc_32;
        v8 = sub_1417b6650(v7, v5);
        if ((uint8_t)v8 != 0) {
            *(ptr_u *)a3 = v3;
            *(ptr_u *)a2 = v6;
            v9 = *(ptr_u *)a1;
            v8 = sub_1417b6650(v7, v9->f0xc_32);
            if ((uint8_t)v8 != 0) {
                *(ptr_u *)a2 = v9;
                *(ptr_u *)a1 = v6;
                v8 = (uint64_t)a2;
            }
        }
    } else {
        v10 = v1 + 1;
        v11 = *(ptr_u *)a1;
        v12 = v10 & 0xfffffffffffffff8;
        v13 = a1 + v12;
        v14 = *(ptr_u *)v13;
        v15 = v10 >> 3;
        v16 = v14->f0xc_32;
        if ((uint8_t)sub_1417b6650(v16, v11->f0xc_32) != 0) {
            *(ptr_u *)v13 = v11;
            *(ptr_u *)a1 = v14;
            v14 = *(ptr_u *)v13;
            v17 = v14->f0xc_32;
        } else {
            v17 = v16;
        }
        v18 = v15 << 4;
        v19 = a1 + v18;
        v20 = *(ptr_u *)v19;
        v21 = v20->f0xc_32;
        if ((uint8_t)sub_1417b6650(v21, v17) != 0) {
            *(ptr_u *)v19 = v14;
            *(ptr_u *)v13 = v20;
            v22 = *(ptr_u *)a1;
            if ((uint8_t)sub_1417b6650(v21, v22->f0xc_32) != 0) {
                *(ptr_u *)v13 = v22;
                *(ptr_u *)a1 = v20;
            }
        }
        v23 = -v15;
        v24 = *(ptr_u *)a2;
        v25 = *(ptr_u *)(a2 - v12);
        v26 = v24->f0xc_32;
        if ((uint8_t)sub_1417b6650(v26, v25->f0xc_32) != 0) {
            *(ptr_u *)a2 = v25;
            *(ptr_u *)(a2 + (v23 << 3)) = v24;
            v24 = *(ptr_u *)a2;
            v27 = v24->f0xc_32;
        } else {
            v27 = v26;
        }
        v28 = a2 + v12;
        v29 = *(ptr_u *)v28;
        v30 = v29->f0xc_32;
        if ((uint8_t)sub_1417b6650(v30, v27) != 0) {
            *(ptr_u *)v28 = v24;
            *(ptr_u *)a2 = v29;
            v31 = a2 + (v23 << 3);
            v32 = *(ptr_u *)v31;
            if ((uint8_t)sub_1417b6650(v30, v32->f0xc_32) != 0) {
                *(ptr_u *)a2 = v32;
                *(ptr_u *)v31 = v29;
            }
        }
        v33 = -(v15 << 1);
        v34 = *(ptr_u *)(a3 - v18);
        v35 = a3 + (v23 << 3);
        v36 = *(ptr_u *)v35;
        v37 = v36->f0xc_32;
        if ((uint8_t)sub_1417b6650(v37, v34->f0xc_32) != 0) {
            *(ptr_u *)v35 = v34;
            *(ptr_u *)(a3 + (v33 << 3)) = v36;
            v36 = *(ptr_u *)v35;
            v38 = v36->f0xc_32;
        } else {
            v38 = v37;
        }
        v39 = *(ptr_u *)a3;
        v40 = v39->f0xc_32;
        if ((uint8_t)sub_1417b6650(v40, v38) != 0) {
            *(ptr_u *)a3 = v36;
            *(ptr_u *)v35 = v39;
            v41 = a3 + (v33 << 3);
            v42 = *(ptr_u *)v41;
            if ((uint8_t)sub_1417b6650(v40, v42->f0xc_32) != 0) {
                *(ptr_u *)v35 = v42;
                *(ptr_u *)v41 = v39;
            }
        }
        v43 = *(ptr_u *)a2;
        v44 = *(ptr_u *)v13;
        v45 = v43->f0xc_32;
        if ((uint8_t)sub_1417b6650(v45, v44->f0xc_32) != 0) {
            *(ptr_u *)a2 = v44;
            *(ptr_u *)v13 = v43;
            v43 = *(ptr_u *)a2;
            v46 = v43->f0xc_32;
        } else {
            v46 = v45;
        }
        v47 = *(ptr_u *)v35;
        v48 = v47->f0xc_32;
        v8 = sub_1417b6650(v48, v46);
        if ((uint8_t)v8 != 0) {
            *(ptr_u *)v35 = v43;
            *(ptr_u *)a2 = v47;
            v49 = *(ptr_u *)v13;
            v8 = sub_1417b6650(v48, v49->f0xc_32);
            if ((uint8_t)v8 != 0) {
                *(ptr_u *)a2 = v49;
                *(ptr_u *)v13 = v47;
                v8 = (uint64_t)a2;
            }
        }
    }
    return v8;
}
