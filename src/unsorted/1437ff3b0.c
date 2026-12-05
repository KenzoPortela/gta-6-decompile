#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ff3b0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/141b39710.h"
#include "unsorted/143032d40.h"
#include "unsorted/1432ed450.h"

int32_t sub_1437ff3b0(uint32_t a1, uint32_t a2)
{
    uint32_t local_14;

    sub_140019da0(a1, &local_14);
    return sub_1432ed450(local_14, a2);
}

int32_t sub_1437ff3e0(struct s_1437ff3e0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x370_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = sub_1437ff430(*(uint64_u *)((void *)a1 + v2 + 8));
        if ((uint8_t)v3 != 0) {
            return v3;
        }
        if ((uint64_t)((int64_t)v1 * 88 - 88) != v2) {
            v2 = v2 + 88;
        } else {
            break;
        }
    }
    return v3;
}

int8_t sub_1437ff430(struct s_1437ff430_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x30_8 == 3) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1437ff440(struct s_1437ff440_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x370_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = sub_14303f3f0(*(uint64_u *)((void *)a1 + v2 + 8));
        if ((uint8_t)v3 != 0) {
            return v3;
        }
        if ((uint64_t)((int64_t)v1 * 88 - 88) != v2) {
            v2 = v2 + 88;
        } else {
            break;
        }
    }
    return v3;
}

int32_t sub_1437ff490(struct s_1437ff490_0 *a1)
{
    struct s_1437ff490_32 *v1;
    int32_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = (struct s_1437ff490_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x370_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = (void *)v1 + v3;
        v5 = sub_141b39710(*(uint64_u *)(v4 + 8), *(uint32_u *)(v4 + 28));
        if ((uint8_t)v5 != 0) {
            return v5;
        }
        if ((uint64_t)((int64_t)v2 * 88 - 88) != v3) {
            v3 = v3 + 88;
        } else {
            break;
        }
    }
    return v5;
}

int32_t sub_1437ff4e0(struct s_1437ff4f0_0 *a1)
{
    return sub_1437ff4f0(a1, 8, 0);
}

int32_t sub_1437ff4f0(struct s_1437ff4f0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1437ff4f0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v6, v7, v8, v10, v12, v13, v15, v16, v19, v20, v23, v24, v28, v29, v30, v34, v35,
        v39;
    void *v5, *v11, *v14, *v17, *v21, *v25, *v31, *v36;
    uint32_t v9, v22, v27, v33, v38;
    struct s_14303f3f0_0 *v18;
    struct s_141b39710_0 *v26;
    struct s_141b39710_0 *v32;
    struct s_141b39710_0 *v37;

    v1 = (struct s_1437ff4f0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x370_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = a2;
    if (((uint8_t)a2 & 0x10) == 0) {
        v4 = 0;
        for (;;) {
            if (((uint8_t)a2 & 0xa) != 0) {
                v5 = (void *)v1 + v4;
                if ((uint8_t)sub_141b39710(*(uint64_u *)(v5 + 8), *(uint32_u *)(v5 + 28)) != 0) break;
            }
            if (((uint8_t)a2 & 9) != 0) {
                if ((uint8_t)sub_1437ff430(*(uint64_u *)((void *)v1 + v4 + 8)) != 0) break;
            }
            if (((uint8_t)a2 & 0xc) != 0) {
                if ((uint8_t)sub_14303f3f0(*(uint64_u *)((void *)v1 + v4 + 8)) != 0) break;
            }
            v4 = v4 + 88;
            if ((uint64_t)((int64_t)v2 * 88) == v4) {
                return 0;
            }
        }
        return (v3 & 0xffffffffffffff00) | 1;
    }
    if (((uint8_t)a2 & 0xa) == 0) {
        if (((uint8_t)a2 & 9) == 0) {
            v6 = (int64_t)v2 * 88;
            if (((uint8_t)a2 & 0xc) == 0) {
                v7 = 0;
                for (;;) {
                    v8 = sub_1437ff3b0(*(uint32_u *)((void *)v1 + v7 + 28), a3);
                    v9 = v8;
                    if ((uint8_t)v8 != 0) {
                        return v9;
                    }
                    if (v6 - 88 != v7) {
                        v7 = v7 + 88;
                    } else {
                        break;
                    }
                }
                return v9;
            }
            v10 = 0;
            do {
                v11 = (void *)v1 + v10;
                v12 = sub_14303f3f0(*(uint64_u *)(v11 + 8));
                v9 = (v3 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v12 != 0) {
                    return v9;
                }
                if ((uint8_t)sub_1437ff3b0(*(uint32_u *)(v11 + 28), a3) != 0) {
                    return v9;
                }
                v10 = v10 + 88;
                v3 = 0;
            } while (v6 != v10);
            return 0;
        }
        if (((uint8_t)a2 & 0xc) == 0) {
            v13 = 0;
            do {
                v14 = (void *)v1 + v13;
                v15 = sub_1437ff430(*(uint64_u *)(v14 + 8));
                v9 = (v3 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v15 != 0) {
                    return v9;
                }
                if ((uint8_t)sub_1437ff3b0(*(uint32_u *)(v14 + 28), a3) != 0) {
                    return v9;
                }
                v13 = v13 + 88;
                v3 = 0;
            } while ((uint64_t)((int64_t)v2 * 88) != v13);
            return 0;
        }
        v16 = 0;
        do {
            v17 = (void *)v1 + v16;
            v18 = *(ptr_u *)(v17 + 8);
            v19 = sub_1437ff430(v18);
            v9 = (v3 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v19 != 0) {
                return v9;
            }
            if ((uint8_t)sub_14303f3f0(v18) != 0) {
                return v9;
            }
            if ((uint8_t)sub_1437ff3b0(*(uint32_u *)(v17 + 28), a3) != 0) {
                return v9;
            }
            v16 = v16 + 88;
            v3 = 0;
        } while ((uint64_t)((int64_t)v2 * 88) != v16);
        return 0;
    }
    if (((uint8_t)a2 & 9) == 0) {
        if (((uint8_t)a2 & 0xc) == 0) {
            v20 = 0;
            do {
                v21 = (void *)v1 + v20;
                v22 = *(uint32_u *)(v21 + 28);
                v23 = sub_141b39710(*(uint64_u *)(v21 + 8), v22);
                v9 = (v3 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v23 != 0) {
                    return v9;
                }
                if ((uint8_t)sub_1437ff3b0(v22, a3) != 0) {
                    return v9;
                }
                v20 = v20 + 88;
                v3 = 0;
            } while ((uint64_t)((int64_t)v2 * 88) != v20);
            return 0;
        }
        v24 = 0;
        do {
            v25 = (void *)v1 + v24;
            v26 = *(ptr_u *)(v25 + 8);
            v27 = *(uint32_u *)(v25 + 28);
            v28 = sub_141b39710(v26, v27);
            v9 = (v3 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v28 != 0) {
                return v9;
            }
            if ((uint8_t)sub_14303f3f0(v26) != 0) {
                return v9;
            }
            if ((uint8_t)sub_1437ff3b0(v27, a3) != 0) {
                return v9;
            }
            v24 = v24 + 88;
            v3 = 0;
        } while ((uint64_t)((int64_t)v2 * 88) != v24);
        return 0;
    }
    v29 = (int64_t)v2 * 88;
    if (((uint8_t)a2 & 0xc) == 0) {
        v30 = 0;
        for (;;) {
            v31 = (void *)v1 + v30;
            v32 = *(ptr_u *)(v31 + 8);
            v33 = *(uint32_u *)(v31 + 28);
            v34 = sub_141b39710(v32, v33);
            v9 = (v3 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v34 != 0) break;
            if ((uint8_t)sub_1437ff430(v32) != 0) {
                return v9;
            }
            if ((uint8_t)sub_1437ff3b0(v33, a3) != 0) {
                return v9;
            }
            v30 = v30 + 88;
            if (v29 == v30) {
                return 0;
            }
            v3 = 0;
        }
        return v9;
    }
    v35 = 0;
    do {
        v36 = (void *)v1 + v35;
        v37 = *(ptr_u *)(v36 + 8);
        v38 = *(uint32_u *)(v36 + 28);
        v39 = sub_141b39710(v37, v38);
        v9 = (v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v39 != 0) {
            return v9;
        }
        if ((uint8_t)sub_1437ff430(v37) != 0) {
            return v9;
        }
        if ((uint8_t)sub_14303f3f0(v37) != 0) {
            return v9;
        }
        if ((uint8_t)sub_1437ff3b0(v38, a3) != 0) {
            return v9;
        }
        v35 = v35 + 88;
        v3 = 0;
    } while (v29 != v35);
    return 0;
}
