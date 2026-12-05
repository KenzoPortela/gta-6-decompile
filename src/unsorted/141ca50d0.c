#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca50d0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400548c0.h"

void sub_141ca50d0(struct s_141ca50d0_0 *a1, struct s_141ca50d0_1 *a2, void *a3)
{
    struct s_141ca50d0_1 *v1, *v2, *v3, *v6, *v15, *v21, *v30;
    void *v4, *v5, *v10, *v13, *v18, *v23, *v26, *v27, *v29, *v31, *v33, *v35, *v37, *v39, *v42, *v45;
    uint64_t v7, v8, v9, v11, v12, v14, v16, v17, v19, v20, v22, v24, v25, v28, v32, v34, v36, v38, v40,
        v41, v43, v44;

    v1 = (void *)a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4);
    sub_141ca5370(a2, v1, a3 - 16);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = (void *)v2 - 16;
        if (v2->f0x0_64 != v3->f0x0_64 || v2->f0x8_64 != *(uint64_u *)((void *)v2 - 8)) break;
        v2 = v3;
    }
    v4 = (void *)v1 + 16;
    while ((uint64_t)v4 < (uint64_t)a3 && v2->f0x0_64 == *(uint64_u *)v4) {
        if (v2->f0x8_64 != *(uint64_u *)(v4 + 8)) break;
        v4 = v4 + 16;
    }
    v5 = v4;
    v6 = v2;
    for (;;) {
        for (; (uint64_t)v5 < (uint64_t)a3; v5 = (uint64_t)v5 + 16) {
            v7 = v2->f0x0_64;
            v8 = *(uint64_u *)v5;
            if (v7 < v8) continue;
            if (v7 > v8) break;
            v9 = v2->f0x8_64;
            v10 = v5 + 8;
            v11 = *(uint64_u *)v10;
            if (v9 < v11) continue;
            if (v9 > v11) break;
            if (v5 != v4) {
                v12 = *(uint64_u *)v4;
                *(uint64_u *)v4 = v8;
                *(uint64_u *)v5 = v12;
                v13 = v4 + 8;
                v14 = *(uint64_u *)v13;
                *(uint64_u *)v13 = *(uint64_u *)v10;
                *(uint64_u *)v10 = v14;
            }
            v4 = v4 + 16;
        }
        if ((uint64_t)v6 <= (uint64_t)a2) {
            v15 = v6;
        } else {
            for (;;) {
                v15 = (void *)v6 - 16;
                v16 = v15->f0x0_64;
                v17 = v2->f0x0_64;
                if (v16 >= v17) {
                    if (v16 <= v17) {
                        v18 = (void *)v6 - 8;
                        v19 = *(uint64_u *)v18;
                        v20 = v2->f0x8_64;
                        if (v19 < v20) goto L_b17;
                        if (v19 <= v20) {
                            v21 = (void *)v2 - 16;
                            if (v6 == v2) {
                                v2 = v21;
                                goto L_b17;
                            }
                            v22 = v21->f0x0_64;
                            v21->f0x0_64 = v16;
                            v15->f0x0_64 = v22;
                            v23 = (void *)v2 - 8;
                            v24 = *(uint64_u *)v23;
                            *(uint64_u *)v23 = *(uint64_u *)v18;
                            *(uint64_u *)v18 = v24;
                            v2 = v21;
                            goto L_b17;
                        }
                    }
                    v15 = v6;
                    break;
                }
            L_b17:
                if ((uint64_t)v15 <= (uint64_t)a2) break;
                v6 = v15;
            }
        }
        if (v5 == a3 && v15 == a2) {
            a1->f0x0_64 = (uint64_t)v2;
            a1->f0x8_64 = (uint64_t)v4;
            return;
        }
        if (v15 != a2) {
            v6 = (void *)v15 - 16;
            if (v5 == a3) {
                if (v15 != v2) {
                    v25 = v6->f0x0_64;
                    v26 = (void *)v2 - 16;
                    v6->f0x0_64 = *(uint64_u *)v26;
                    *(uint64_u *)v26 = v25;
                    v27 = (void *)v15 - 8;
                    v28 = *(uint64_u *)v27;
                    v29 = (void *)v2 - 8;
                    *(uint64_u *)v27 = *(uint64_u *)v29;
                    *(uint64_u *)v29 = v28;
                }
                v30 = (void *)v2 - 16;
                v31 = v4 - 16;
                if (v2 == v4) {
                    v4 = v31;
                    v2 = v30;
                } else {
                    v32 = v30->f0x0_64;
                    v30->f0x0_64 = *(uint64_u *)v31;
                    *(uint64_u *)v31 = v32;
                    v33 = (void *)v2 - 8;
                    v34 = *(uint64_u *)v33;
                    v35 = v4 - 8;
                    *(uint64_u *)v33 = *(uint64_u *)v35;
                    *(uint64_u *)v35 = v34;
                    v4 = v31;
                    v2 = v30;
                }
            } else {
                if (v5 != v6) {
                    v36 = *(uint64_u *)v5;
                    *(uint64_u *)v5 = v6->f0x0_64;
                    v6->f0x0_64 = v36;
                    v37 = v5 + 8;
                    v38 = *(uint64_u *)v37;
                    v39 = (void *)v15 - 8;
                    *(uint64_u *)v37 = *(uint64_u *)v39;
                    *(uint64_u *)v39 = v38;
                }
                v5 = v5 + 16;
            }
        } else {
            if (v4 != v5 && v2 != v4) {
                v40 = v2->f0x0_64;
                v2->f0x0_64 = *(uint64_u *)v4;
                *(uint64_u *)v4 = v40;
                v41 = v2->f0x8_64;
                v42 = v4 + 8;
                v2->f0x8_64 = *(uint64_u *)v42;
                *(uint64_u *)v42 = v41;
            }
            if (v2 != v5) {
                v43 = v2->f0x0_64;
                v2->f0x0_64 = *(uint64_u *)v5;
                *(uint64_u *)v5 = v43;
                v44 = v2->f0x8_64;
                v45 = v5 + 8;
                v2->f0x8_64 = *(uint64_u *)v45;
                *(uint64_u *)v45 = v44;
            }
            v4 = v4 + 16;
            v5 = v5 + 16;
            v2 = (void *)v2 + 16;
            v6 = a2;
        }
    }
}

uint64_t sub_141ca5370(struct s_141ca5370_0 *a1, struct s_141ca5370_1 *a2, struct s_141ca5370_2 *a3)
{
    int64_t v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47,
        v48, v49, v50, v51;
    struct s_141ca5370_0 *v6;
    void *v16, *v17, *v27, *v28, *v36, *v43;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 4;
    if (v1 > 40) {
        v2 = a1->f0x0_64;
        v3 = (uint64_t)(v1 + 1) >> 3;
        v4 = v3 << 4;
        v5 = v3 << 5;
        v6 = (void *)a1 + v4;
        v7 = v6->f0x0_64;
        v8 = v5 + (uint64_t)a1;
        if (v7 >= v2) {
            if (v7 > v2) goto L_b15;
            v9 = v6->f0x8_64;
            v10 = a1->f0x8_64;
            if (v9 >= v10) goto L_b15;
        } else {
            v10 = a1->f0x8_64;
            v9 = v6->f0x8_64;
        }
        v6->f0x0_64 = v2;
        a1->f0x0_64 = v7;
        v6->f0x8_64 = v10;
        a1->f0x8_64 = v9;
        v7 = v6->f0x0_64;
    L_b15:
        v11 = *(uint64_u *)v8;
        if (v11 >= v7) {
            if (v11 > v7) goto L_141ca5498;
            v12 = *(uint64_u *)(v8 + 8);
            v13 = v6->f0x8_64;
            if (v12 >= v13) goto L_141ca5498;
        } else {
            v13 = v6->f0x8_64;
            v12 = *(uint64_u *)(v8 + 8);
        }
        *(uint64_u *)v8 = v7;
        v6->f0x0_64 = v11;
        *(uint64_u *)(v8 + 8) = v13;
        v6->f0x8_64 = v12;
        v14 = a1->f0x0_64;
        if (v11 >= v14) {
            if (v11 > v14) goto L_141ca5498;
            v15 = a1->f0x8_64;
            if (v12 >= v15) goto L_141ca5498;
        } else {
            v15 = a1->f0x8_64;
        }
        v6->f0x0_64 = v14;
        a1->f0x0_64 = v11;
        v6->f0x8_64 = v15;
        a1->f0x8_64 = v12;
    L_141ca5498:
        v16 = (void *)a2 + v4;
        v17 = (void *)a2 - v4;
        v18 = a2->f0x0_64;
        v19 = *(uint64_u *)v17;
        if (v18 >= v19) {
            if (v18 > v19) goto L_b23;
            v20 = a2->f0x8_64;
            v21 = *(uint64_u *)(v17 + 8);
            if (v20 >= v21) goto L_b23;
        } else {
            v21 = *(uint64_u *)(v17 + 8);
            v20 = a2->f0x8_64;
        }
        a2->f0x0_64 = v19;
        *(uint64_u *)v17 = v18;
        a2->f0x8_64 = v21;
        *(uint64_u *)(v17 + 8) = v20;
        v18 = a2->f0x0_64;
    L_b23:
        v22 = *(uint64_u *)v16;
        if (v22 >= v18) {
            if (v22 > v18) goto L_141ca5515;
            v23 = *(uint64_u *)(v16 + 8);
            v24 = a2->f0x8_64;
            if (v23 >= v24) goto L_141ca5515;
        } else {
            v24 = a2->f0x8_64;
            v23 = *(uint64_u *)(v16 + 8);
        }
        *(uint64_u *)v16 = v18;
        a2->f0x0_64 = v22;
        *(uint64_u *)(v16 + 8) = v24;
        a2->f0x8_64 = v23;
        v25 = *(uint64_u *)v17;
        if (v22 >= v25) {
            if (v22 > v25) goto L_141ca5515;
            v26 = *(uint64_u *)(v17 + 8);
            if (v23 >= v26) goto L_141ca5515;
        } else {
            v26 = *(uint64_u *)(v17 + 8);
        }
        a2->f0x0_64 = v25;
        *(uint64_u *)v17 = v22;
        a2->f0x8_64 = v26;
        *(uint64_u *)(v17 + 8) = v23;
    L_141ca5515:
        v27 = (void *)a3 - v5;
        v28 = (void *)a3 + (-v3 << 4);
        v29 = *(uint64_u *)v28;
        v30 = *(uint64_u *)v27;
        if (v29 >= v30) {
            if (v29 > v30) goto L_b31;
            v31 = *(uint64_u *)(v28 + 8);
            v32 = *(uint64_u *)(v27 + 8);
            if (v31 >= v32) goto L_b31;
        } else {
            v32 = *(uint64_u *)(v27 + 8);
            v31 = *(uint64_u *)(v28 + 8);
        }
        *(uint64_u *)v28 = v30;
        *(uint64_u *)v27 = v29;
        *(uint64_u *)(v28 + 8) = v32;
        *(uint64_u *)(v27 + 8) = v31;
        v29 = *(uint64_u *)v28;
    L_b31:
        v33 = a3->f0x0_64;
        if (v33 >= v29) {
            if (v33 > v29) goto L_141ca558d;
            v34 = a3->f0x8_64;
            v35 = *(uint64_u *)(v28 + 8);
            if (v34 >= v35) goto L_141ca558d;
        } else {
            v35 = *(uint64_u *)(v28 + 8);
            v34 = a3->f0x8_64;
        }
        a3->f0x0_64 = v29;
        *(uint64_u *)v28 = v33;
        a3->f0x8_64 = v35;
        v36 = v28 + 8;
        *(uint64_u *)v36 = v34;
        v37 = *(uint64_u *)v27;
        if (v33 >= v37) {
            if (v33 > v37) goto L_141ca558d;
            v38 = *(uint64_u *)(v27 + 8);
            if (v34 >= v38) goto L_141ca558d;
        } else {
            v38 = *(uint64_u *)(v27 + 8);
        }
        *(uint64_u *)v28 = v37;
        *(uint64_u *)v27 = v33;
        *(uint64_u *)v36 = v38;
        *(uint64_u *)(v27 + 8) = v34;
    L_141ca558d:
        v39 = a2->f0x0_64;
        v40 = v6->f0x0_64;
        if (v39 >= v40) {
            if (v39 > v40 || (void *)v6 == a2) goto L_b39;
            if (a2->f0x8_64 >= v6->f0x8_64) goto L_b39;
        } else if ((void *)v6 == a2) goto L_b39;
        a2->f0x0_64 = v40;
        v6->f0x0_64 = v39;
        v41 = a2->f0x8_64;
        a2->f0x8_64 = v6->f0x8_64;
        v6->f0x8_64 = v41;
        v39 = a2->f0x0_64;
    L_b39:
        v42 = *(uint64_u *)v28;
        if (v42 >= v39 && (v42 > v39 || *(uint64_u *)(v28 + 8) >= a2->f0x8_64)) {
            return (uint64_t)v6;
        }
        if (v28 != a2) {
            *(uint64_u *)v28 = v39;
            a2->f0x0_64 = v42;
            v43 = v28 + 8;
            v44 = *(uint64_u *)v43;
            *(uint64_u *)v43 = a2->f0x8_64;
            a2->f0x8_64 = v44;
            v39 = a2->f0x0_64;
        }
        v45 = v6->f0x0_64;
        if (v39 >= v45) {
            if (v39 > v45 || (void *)v6 == a2) {
                return (uint64_t)v6;
            }
            if (a2->f0x8_64 >= v6->f0x8_64) {
                return (uint64_t)v6;
            }
        } else if ((void *)v6 == a2) {
            return (uint64_t)v6;
        }
        a2->f0x0_64 = v45;
        v6->f0x0_64 = v39;
        a1 = v6;
    } else {
        v6 = (struct s_141ca5370_0 *)a2->f0x0_64;
        v46 = a1->f0x0_64;
        if ((uint64_t)v6 >= v46) {
            if ((uint64_t)v6 > v46 || (void *)a2 == a1) goto L_b4;
            if (a2->f0x8_64 >= a1->f0x8_64) goto L_b4;
        } else if ((void *)a2 == a1) goto L_b4;
        a2->f0x0_64 = v46;
        a1->f0x0_64 = (uint64_t)v6;
        v47 = a2->f0x8_64;
        a2->f0x8_64 = a1->f0x8_64;
        a1->f0x8_64 = v47;
        v6 = (struct s_141ca5370_0 *)a2->f0x0_64;
    L_b4:
        v48 = a3->f0x0_64;
        if (v48 >= (uint64_t)v6) {
            if (v48 > (uint64_t)v6) {
                return (uint64_t)v6;
            }
            if (a3->f0x8_64 >= a2->f0x8_64) {
                return (uint64_t)v6;
            }
        }
        if ((void *)a3 != a2) {
            a3->f0x0_64 = (uint64_t)v6;
            a2->f0x0_64 = v48;
            v49 = a3->f0x8_64;
            a3->f0x8_64 = a2->f0x8_64;
            a2->f0x8_64 = v49;
            v6 = (struct s_141ca5370_0 *)a2->f0x0_64;
        }
        v50 = a1->f0x0_64;
        if ((uint64_t)v6 >= v50) {
            if ((uint64_t)v6 > v50 || (void *)a2 == a1) {
                return (uint64_t)v6;
            }
            if (a2->f0x8_64 >= a1->f0x8_64) {
                return (uint64_t)v6;
            }
        } else if ((void *)a2 == a1) {
            return (uint64_t)v6;
        }
        a2->f0x0_64 = v50;
        a1->f0x0_64 = (uint64_t)v6;
    }
    v51 = a2->f0x8_64;
    a2->f0x8_64 = a1->f0x8_64;
    a1->f0x8_64 = v51;
    return (uint64_t)a1;
}
