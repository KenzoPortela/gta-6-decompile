#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c8bb0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140073030.h"
#include "unsorted/140428560.h"
#include "unsorted/1451c9480.h"

uint64_t sub_1431c8bb0(uint32_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t rax;
    uint8_t v1, v11, v12;
    struct s_1431c8bb0_32 *v2;
    uint32_t v3, v4, v5, v6, v10, v14, v21, v29, v30, v34, v43, v49;
    uint64_t v7, v8, v13, v17, v18, v19, v23, v25, v26, v27, v31, v32, v39, v40, v41, v45, v46, v47;
    struct s_1431c8bb0_33 *v9;
    uint16_t v15, v22, v36;
    void *v16, *v20, *v24, *v28, *v33, *v35, *v37, *v38, *v42, *v44, *v48;
    uint64_t local_20;

    v1 = a1 != 0;
    if (((a2 != 0) & v1) != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_1431c8bb0_32 *)sub_1451c9480(*(uint64_u *)&g_149dc5d28, a1, a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    local_20 = a3;
    v3 = a6;
    v4 = v2->f0x0_32;
    if (((v3 == 0) | (v4 == 0)) != 0) {
        v5 = v4;
    } else {
        v6 = v4 - 1;
        v7 = v2->f0x8_64;
        v8 = v6 & v3;
        v9 = (struct s_1431c8bb0_33 *)(v7 + (v8 << 5));
        v10 = *(uint32_u *)v9;
        v11 = v10 != 0;
        if (((v10 != v3) & v11) != 1) {
            v12 = v11;
        } else {
            for (;;) {
                v8 = (uint32_t)(((v8 << 5) + (v7 + 32) - v7) >> 5) & v6;
                v13 = v8 << 5;
                v9 = (struct s_1431c8bb0_33 *)(v7 + v13);
                v14 = *(uint32_u *)v9;
                v12 = v14 != 0;
                if (v14 == 0) break;
                if (v14 == v3) break;
            }
        }
        if (v12 != 0) {
            v15 = v9->f0x18_16;
            if (v15 != 0) {
                v16 = (void *)v9->f0x10_64;
                v17 = v15;
                v18 = (uint64_t)v16;
                do {
                    v19 = v17 >> 1;
                    v20 = (void *)(v18 + (v19 << 5));
                    v21 = *(uint32_u *)v20;
                    v17 = v21 >= a4 ? v19 : ~v19 + v17;
                    v18 = v21 < a4 ? (uint64_t)v20 + 32 : v18;
                } while ((int64_t)v17 > 0);
                if (v18 == (uint64_t)v16 + ((uint32_t)v15 << 5) || *(uint32_u *)v18 != a4) {
                    v22 = v15;
                } else {
                    v23 = sub_1431c8eb0(&a5, &local_20, v18 + 8);
                    if ((uint8_t)v23 != 0) {
                        return v23;
                    }
                    v22 = v9->f0x18_16;
                }
                if (v22 != 0) {
                    v24 = (void *)v9->f0x10_64;
                    v25 = v22;
                    v26 = (uint64_t)v24;
                    do {
                        v27 = v25 >> 1;
                        v28 = (void *)(v26 + (v27 << 5));
                        v29 = *(uint32_u *)v28;
                        v25 = v29 > 0xff387e64 ? v27 : ~v27 + v25;
                        v26 = v29 < 0xff387e65 ? (uint64_t)v28 + 32 : v26;
                    } while ((int64_t)v25 > 0);
                    if (v26 != (uint64_t)v24 + ((uint32_t)v22 << 5) && *(uint32_u *)v26 == 0xff387e65) {
                        if ((uint8_t)sub_1431c8eb0(&a5, &local_20, v26 + 8) != 0) {
                            return (uint64_t)v2;
                        }
                    }
                }
            }
        }
        v5 = v2->f0x0_32;
    }
    if (v5 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1431c8bb0_32 *)v2->f0x8_64;
    v30 = v5 - 1;
    v31 = v30 & 0xff387e65;
    for (;;) {
        v32 = v31 << 5;
        v33 = (void *)v2 + v32;
        v34 = *(uint32_u *)v33;
        if (v34 == 0xff387e65) break;
        if (v34 == 0) {
            return (uint64_t)v2;
        }
        v31 = (uint32_t)((v32 + 32) >> 5) & v30;
    }
    v35 = v33 + 24;
    v36 = *(uint16_u *)v35;
    if (v36 == 0) {
        return v36;
    }
    v37 = v33 + 16;
    v38 = *(ptr_u *)v37;
    v39 = v36;
    v40 = (uint64_t)v38;
    do {
        v41 = v39 >> 1;
        v42 = (void *)(v40 + (v41 << 5));
        v43 = *(uint32_u *)v42;
        v39 = v43 >= a4 ? v41 : ~v41 + v39;
        v40 = v43 < a4 ? (uint64_t)v42 + 32 : v40;
    } while ((int64_t)v39 > 0);
    if (v40 == (uint64_t)v38 + ((uint32_t)v36 << 5) || *(uint32_u *)v40 != a4) {
        v2 = (struct s_1431c8bb0_32 *)(uint64_t)v36;
    } else {
        v2 = (struct s_1431c8bb0_32 *)sub_1431c8eb0(&a5, &local_20, v40 + 8);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1431c8bb0_32 *)(uint64_t)*(uint16_u *)v35;
    }
    if ((uint16_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v44 = *(ptr_u *)v37;
    v45 = (uint16_t)(uint64_t)v2;
    v46 = (uint64_t)v44;
    do {
        v47 = v45 >> 1;
        v48 = (void *)(v46 + (v47 << 5));
        v49 = *(uint32_u *)v48;
        v45 = v49 > 0xff387e64 ? v47 : ~v47 + v45;
        v46 = v49 < 0xff387e65 ? (uint64_t)v48 + 32 : v46;
    } while ((int64_t)v45 > 0);
    v2 = (struct s_1431c8bb0_32 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v2 << 5);
    if (v46 != (uint64_t)v44 + (uint64_t)v2 && *(uint32_u *)v46 == 0xff387e65) {
        v2 = (struct s_1431c8bb0_32 *)sub_1431c8eb0(&a5, &local_20, v46 + 8);
    }
    return (uint64_t)v2;
}

int8_t sub_1431c8eb0(void *a1, void *a2, struct s_1431c8eb0_2 *a3)
{
    uint16_t v1, v12, v25;
    struct s_1431c8eb0_32 *v2, *v5;
    uint32_t v3, v8, v10, v11, v17, v22, v23, v24, v29;
    uint64_t v4, v6, v9, v15, v18, v19, v20, v27, v30;
    void *v7, *v14, *v21, *v26;
    uint8_t v13;
    struct s_1431c8eb0_33 *v16, *v28;

    v1 = a3->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1431c8eb0_32 *)a3->f0x8_64;
    v3 = *(uint32_u *)a1;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 5);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_1431c8eb0_32 *)(v8 < v3 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = ((uint32_t)v1 << 5) + (uint64_t)v2;
    if ((uint64_t)v5 != v9 && v5->f0x0_32 == v3) {
        v10 = v5->f0x18_32;
        if (v10 == 0) {
            v11 = 1;
            *(uint32_u *)*(uint64_u *)a2 = v11;
        } else if (v10 != 1) {
            v11 = v10;
        } else {
            v11 = 2;
            *(uint32_u *)*(uint64_u *)a2 = v11;
        }
        v12 = v5->f0x10_16;
        v13 = 1;
        if (v12 == 0) {
            return v13;
        }
        v14 = (void *)v5->f0x8_64;
        v15 = 0;
        do {
            v16 = *(ptr_u *)a2;
            v17 = v16->f0x8_32;
            v16->f0x8_32 = v17 + 1;
            v18 = v15 + 4;
            *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 2) + 12) = *(uint32_u *)(v14 + v15);
            v15 = v18;
        } while ((uint32_t)v12 << 2 != v15);
        return v13;
    }
    v19 = v1;
    do {
        v20 = v19 >> 1;
        v21 = (void *)v2 + (v20 << 5);
        v22 = *(uint32_u *)v21;
        v19 = v22 > 0xff387e64 ? v20 : ~v20 + v19;
        v2 = (struct s_1431c8eb0_32 *)(v22 < 0xff387e65 ? (uint64_t)v21 + 32 : (uint64_t)v2);
    } while ((int64_t)v19 > 0);
    if ((uint64_t)v2 == v9 || v2->f0x0_32 != 0xff387e65) {
        return 0;
    }
    v23 = v2->f0x18_32;
    if (v23 == 0) {
        v24 = 1;
        *(uint32_u *)*(uint64_u *)a2 = v24;
    } else if (v23 != 1) {
        v24 = v23;
    } else {
        v24 = 2;
        *(uint32_u *)*(uint64_u *)a2 = v24;
    }
    v25 = v2->f0x10_16;
    v13 = 1;
    if (v25 == 0) {
        return v13;
    }
    v26 = (void *)v2->f0x8_64;
    v27 = 0;
    do {
        v28 = *(ptr_u *)a2;
        v29 = v28->f0x8_32;
        v28->f0x8_32 = v29 + 1;
        v30 = v27 + 4;
        *(uint32_u *)((void *)v28 + ((uint64_t)v29 << 2) + 12) = *(uint32_u *)(v26 + v27);
        v27 = v30;
    } while ((uint32_t)v25 << 2 != v27);
    return v13;
}
