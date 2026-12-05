#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e40cf0.h"
#include "unsorted/140095400.h"
#include "unsorted/145744e50.h"
#include "unsorted/145c48640.h"

void sub_141e40cf0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v10, v11, v14, v15, v20, v21, v27, v29, v35, v36;
    void *v2, *v3, *v4, *v9, *v17, *v18, *v19, *v31, *v32, *v33, *v34, *v37, *v38, *v39;
    int64_t v6, v7, v12, v13, v16, v22, v23, v24, v25, v26, v28, v30;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_141e41040(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141e40cf0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141e40cf0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 512) goto L_b6;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        v6 = v5 >> 1;
        local_58 = (v5 << 4) + (uint64_t)a1;
        v7 = v1 >> 5;
        for (;;) {
            v8 = v7 - 1;
            v9 = a1 + (v8 << 4);
            v10 = *(uint64_u *)v9;
            v11 = *(uint64_u *)(v9 + 8);
            if (v7 > v6) {
                v12 = v8;
            } else {
                v13 = v8;
                do {
                    v14 = v13 << 1;
                    v15 = v14 + 2;
                    v12 = v14 + 1;
                    if (*(uint64_u *)(a1 + (v15 << 4)) >= *(uint64_u *)(a1 + (v12 << 4))) {
                        v12 = v15;
                    }
                    *(uint128_u *)(a1 + (v13 << 4)) = *(uint128_u *)(a1 + (v12 << 4));
                    v13 = v12;
                } while (v13 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v12 == v6) {
                *(uint128_u *)(a1 + (v6 << 4)) = *(uint128_u *)local_58;
                v12 = v5;
            }
            if (v12 >= v7) {
                for (;;) {
                    v16 = (v12 - 1) >> 1;
                    v17 = a1 + (v16 << 4);
                    if (*(uint64_u *)v17 >= v10) break;
                    *(uint128_u *)(a1 + (v12 << 4)) = *(uint128_u *)v17;
                    if (v16 < v7) {
                        v12 = v16;
                        goto continue_b28;
                    }
                    v12 = v16;
                }
            }
        continue_b28:
            v18 = a1 + (v12 << 4);
            *(uint64_u *)v18 = v10;
            *(uint64_u *)(v18 + 8) = v11;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v19 = a2 - 16;
            v20 = *(uint64_u *)v19;
            v21 = *(uint64_u *)(a2 - 8);
            *(uint128_u *)v19 = *(uint128_u *)a1;
            v22 = (uint64_t)v19 - (uint64_t)a1;
            v23 = (v22 >> 4) - 1;
            v24 = v23 >> 1;
            if (v24 < 1) {
                v25 = 0;
            } else {
                v26 = 0;
                do {
                    v27 = v26 << 1;
                    v28 = v27 + 2;
                    v25 = v27 + 1;
                    if (*(uint64_u *)(a1 + (v28 << 4)) >= *(uint64_u *)(a1 + (v25 << 4))) {
                        v25 = v28;
                    }
                    *(uint128_u *)(a1 + (v26 << 4)) = *(uint128_u *)(a1 + (v25 << 4));
                    v26 = v25;
                } while (v26 < v24);
            }
            if (((uint8_t)v22 & 0x10) == 0 && v25 == v24) {
                *(uint128_u *)(a1 + (v24 << 4)) = *(uint128_u *)(a1 + (v23 << 4));
                v25 = v23;
            }
            if (v25 < 1) goto continue_b45;
            for (;;) {
                v29 = v25 - 1;
                v30 = v29 >> 1;
                v31 = a1 + (v30 << 4);
                if (*(uint64_u *)v31 >= v20) break;
                *(uint128_u *)(a1 + (v25 << 4)) = *(uint128_u *)v31;
                if (v29 <= 1) {
                    v25 = 0;
                    break;
                }
                v25 = v30;
            }
        continue_b45:
            v32 = a1 + (v25 << 4);
            *(uint64_u *)v32 = v20;
            *(uint64_u *)(v32 + 8) = v21;
            a2 = v19;
        } while (v22 > 16);
        return;
    }
L_b6:
    if (a1 == a2) {
        return;
    }
    v33 = a1 + 16;
    if (v33 == a2) {
        return;
    }
    v34 = a1;
    do {
        v35 = *(uint64_u *)(v33 + 8);
        v36 = *(uint64_u *)(v34 + 16);
        if (v36 < *(uint64_u *)a1) {
            sub_145744e50(a1, v33, v34 + 32);
            v37 = a1;
        } else if (v36 >= *(uint64_u *)(v33 - 16)) {
            v37 = v33;
        } else {
            v38 = v33;
            for (;;) {
                v37 = v38 - 16;
                *(uint128_u *)v38 = *(uint128_u *)v37;
                if (v36 < *(uint64_u *)(v38 - 32)) {
                    v38 = v37;
                } else {
                    break;
                }
            }
        }
        *(uint64_u *)v37 = v36;
        *(uint64_u *)(v37 + 8) = v35;
        v39 = v33 + 16;
        v34 = v33;
        v33 = v39;
    } while (v33 != a2);
    return;
}

void sub_141e41040(struct s_141e41040_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v11, *v13, *v15;
    uint64_t v7, v8, v10, v12;
    uint128_t v9, v14, v17, v18, v19, v20, v21;
    bool v16;

    v1 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4);
    sub_145c48640(a2, v1, a3 - 16);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = v2 - 16;
        if (*(uint64_u *)v2 != *(uint64_u *)v3) break;
        v2 = v3;
    }
    v4 = v1 + 16;
    while ((uint64_t)v4 < (uint64_t)a3) {
        if (*(uint64_u *)v2 != *(uint64_u *)v4) break;
        v4 = v4 + 16;
    }
    v5 = v4;
    v6 = v2;
    for (;;) {
        if ((uint64_t)v4 < (uint64_t)a3) {
            v7 = *(uint64_u *)v2;
            v8 = *(uint64_u *)v4;
            if (v7 >= v8) {
                if (v7 > v8) goto L_141e410c8;
                if (v4 != v5) {
                    v9 = *(uint128_u *)v5;
                    *(uint128_u *)v5 = *(uint128_u *)v4;
                    *(uint128_u *)v4 = v9;
                }
                v5 = v5 + 16;
            }
            v4 = v4 + 16;
            continue;
        }
    L_141e410c8:
        if ((uint64_t)v6 > (uint64_t)a2) {
            for (;;) {
                v10 = *(uint64_u *)v2;
                v11 = v6 - 16;
                v12 = *(uint64_u *)v11;
                if (v12 >= v10) {
                    if (v12 > v10) break;
                    v13 = v2 - 16;
                    if (v6 == v2) {
                        v2 = v13;
                    } else {
                        v14 = *(uint128_u *)v13;
                        *(uint128_u *)v13 = *(uint128_u *)v11;
                        *(uint128_u *)v11 = v14;
                        v2 = v13;
                    }
                }
                if ((uint64_t)v11 <= (uint64_t)a2) {
                    v15 = v2;
                    goto L_b20;
                }
                v6 = v11;
            }
        }
        v11 = v6;
        v15 = v2;
    L_b20:
        v16 = v4 != a3;
        if (!v16 && v11 == a2) {
            a1->f0x0_64 = (uint64_t)v15;
            a1->f0x8_64 = (uint64_t)v5;
            return;
        }
        if (v11 == a2) {
            if (v5 != v4) {
                v17 = *(uint128_u *)v15;
                *(uint128_u *)v15 = *(uint128_u *)v5;
                *(uint128_u *)v5 = v17;
            }
            v18 = *(uint128_u *)v15;
            *(uint128_u *)v15 = *(uint128_u *)v4;
            *(uint128_u *)v4 = v18;
            v4 = v4 + 16;
            v2 = v15 + 16;
            v5 = v5 + 16;
            v6 = a2;
        } else {
            v6 = v11 - 16;
            if (v16) {
                v19 = *(uint128_u *)v4;
                *(uint128_u *)v4 = *(uint128_u *)v6;
                *(uint128_u *)v6 = v19;
                v4 = v4 + 16;
                v2 = v15;
            } else {
                v2 = v15 - 16;
                if (v11 != v15) {
                    v20 = *(uint128_u *)v6;
                    *(uint128_u *)v6 = *(uint128_u *)v2;
                    *(uint128_u *)v2 = v20;
                }
                v21 = *(uint128_u *)v2;
                v5 = v5 - 16;
                *(uint128_u *)v2 = *(uint128_u *)v5;
                *(uint128_u *)v5 = v21;
            }
        }
    }
}
