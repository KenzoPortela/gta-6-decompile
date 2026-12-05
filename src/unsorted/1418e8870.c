#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418e8870.h"
#include "unsorted/1400554e0.h"
#include "unsorted/14066f280.h"
#include "unsorted/1418e8f40.h"
#include "unsorted/142f65de0.h"
#include "unsorted/144d9a260.h"

void sub_1418e8870(void *a1)
{
    sub_1418e8a00(a1);
    sub_1418e8d60(a1);
    sub_1418e8be0(a1);
    sub_1418e8a90(a1);
    sub_1418e8990(*(uint32_u *)a1);
    sub_1418e88b0(*(uint32_u *)a1);
    sub_1418e8920(*(uint32_u *)a1); return;
}

void sub_1418e88b0(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1492dfb1c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfb20;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    for (; *(uint32_u *)v2 != a1; v2 = (uint64_t)v2 + 12, v3 = v3 - 12) {
        if (v3 == 12) {
            return;
        }
    }
    sub_142f6ce90(*(uint32_u *)(v2 + 4));
    v4 = v2 + 12;
    memmove(v2, v4, (uint64_t)*(uint32_u *)&g_1492dfb1c * 12 + *(uint64_u *)&g_1492dfb20 - (uint64_t)v4);
    *(uint32_u *)&g_1492dfb1c = *(uint32_u *)&g_1492dfb1c - 1;
    return;
}

void sub_1418e8920(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1492dfb2c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfb30;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    for (; *(uint32_u *)v2 != a1; v2 = (uint64_t)v2 + 12, v3 = v3 - 12) {
        if (v3 == 12) {
            return;
        }
    }
    sub_142f6c9a0(*(uint32_u *)(v2 + 4));
    v4 = v2 + 12;
    memmove(v2, v4, (uint64_t)*(uint32_u *)&g_1492dfb2c * 12 + *(uint64_u *)&g_1492dfb30 - (uint64_t)v4);
    *(uint32_u *)&g_1492dfb2c = *(uint32_u *)&g_1492dfb2c - 1;
    return;
}

void sub_1418e8990(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1492dfb0c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfb10;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    for (; *(uint32_u *)v2 != a1; v2 = (uint64_t)v2 + 12, v3 = v3 - 12) {
        if (v3 == 12) {
            return;
        }
    }
    sub_142f69fe0(*(uint32_u *)(v2 + 4), 0);
    v4 = v2 + 12;
    memmove(v2, v4, (uint64_t)*(uint32_u *)&g_1492dfb0c * 12 + *(uint64_u *)&g_1492dfb10 - (uint64_t)v4);
    *(uint32_u *)&g_1492dfb0c = *(uint32_u *)&g_1492dfb0c - 1;
    return;
}

void sub_1418e8a00(void *a1)
{
    uint32_t v1, v3, v6;
    void *v2, *v4, *v5;

    v1 = *(uint32_u *)&g_1492dfacc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfad0;
    v3 = v1;
    v4 = v2;
    do {
        if (*(uint32_u *)v2 == *(uint32_u *)a1) {
            sub_14066f280(*(uint32_u *)(v2 + 4), *(uint32_u *)(v2 + 8), 0);
            v5 = v2 + 12;
            memmove(v2, v5, (uint64_t)*(uint32_u *)&g_1492dfacc * 12 + *(uint64_u *)&g_1492dfad0 - (uint64_t)v5);
            v6 = *(uint32_u *)&g_1492dfacc - 1;
            *(uint32_u *)&g_1492dfacc = v6;
            v3 = v6;
            v4 = *(ptr_u *)&g_1492dfad0;
        } else {
            v2 = v2 + 12;
        }
    } while ((uint64_t)v2 != (uint64_t)v4 + (uint64_t)v3 * 12);
    return;
}

void sub_1418e8a90(void *a1)
{
    uint32_t v1, v4, v5, v9, v11, v14;
    void *v2, *v3, *v8, *v10, *v13;
    struct s_1418e8a90_32 *v6;
    uint64_t v7, v12, v15, v16;
    uint8_t local_39;
    uint8_t local_38[16];

    v1 = *(uint32_u *)&g_1492dfafc;
    *(uint128_t *)local_38 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfb00;
    v3 = v2 + (uint64_t)v1 * 12;
    do {
        if (*(uint32_u *)v2 != *(uint32_u *)a1) {
            v4 = *(uint32_u *)&local_38[4];
            if (v4 != 0) {
                v5 = *(uint32_u *)(v2 + 4);
                v6 = *(ptr_u *)&local_38[8];
                v7 = (uint64_t)v4 << 3;
                do {
                    if (v6->f0x0_32 != v5) goto continue_1418e8b4a;
                    v6->f0x4_8 = 0;
                    v2 = v2 + 12;
                    goto continue_b15;
                continue_1418e8b4a:
                    v6 = (void *)v6 + 8;
                    v7 = v7 - 8;
                } while (v7 != 0);
            }
            local_39 = 0;
            sub_1418e8f40(local_38, v2 + 4, &local_39);
            v2 = v2 + 12;
        } else {
            v8 = v2 + 12;
            memmove(v2, v8, v3 - (uint64_t)v8);
            *(uint32_u *)&g_1492dfafc = *(uint32_u *)&g_1492dfafc - 1;
            v9 = *(uint32_u *)&local_38[4];
            if (v9 != 0) {
                v10 = *(ptr_u *)&local_38[8];
                v11 = *(uint32_u *)(v2 + 4);
                v12 = 0;
                do {
                    if (v11 == *(uint32_u *)(v10 + v12)) goto continue_b15;
                    v12 = v12 + 8;
                } while ((uint64_t)v9 << 3 != v12);
            }
            local_39 = 1;
            sub_1418e8f40(local_38, v2 + 4, &local_39);
        }
    continue_b15:
        v3 = (void *)((uint64_t)*(uint32_u *)&g_1492dfafc * 12 + *(uint64_u *)&g_1492dfb00);
    } while (v2 != v3);
    v13 = *(ptr_u *)&local_38[8];
    v14 = *(uint32_u *)&local_38[4];
    if (v14 == 0) {
        if (v13 == NULL) {
            return;
        }
        sub_144d9c130(v13); return;
    }
    v15 = 0;
    do {
        v16 = *(uint64_u *)(v13 + v15);
        if ((v16 >> 32) & 1) {
            sub_142f69140(v16, 0);
        }
        v15 = v15 + 8;
    } while ((uint64_t)v14 << 3 != v15);
    if (v13 != NULL) {
        sub_144d9c130(v13); return;
    }
    return;
}

void sub_1418e8be0(void *a1)
{
    uint32_t v1, v5, v7, v9, v10, v14;
    void *v2, *v3, *v4, *v6, *v13;
    uint64_t v8, v12, v15, v16;
    struct s_1418e8be0_32 *v11;
    uint8_t local_40[8];
    uint8_t local_38[16];

    v1 = *(uint32_u *)&g_1492dfaec;
    *(uint128_t *)local_38 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfaf0;
    v3 = v2 + (uint64_t)v1 * 12;
    do {
        if (*(uint32_u *)v2 == *(uint32_u *)a1) {
            v4 = v2 + 12;
            memmove(v2, v4, v3 - (uint64_t)v4);
            *(uint32_u *)&g_1492dfaec = *(uint32_u *)&g_1492dfaec - 1;
            v5 = *(uint32_u *)&local_38[4];
            if (v5 != 0) {
                v6 = *(ptr_u *)&local_38[8];
                v7 = *(uint32_u *)(v2 + 4);
                v8 = 0;
                do {
                    if (v7 == *(uint32_u *)(v6 + v8)) goto continue_b10;
                    v8 = v8 + 8;
                } while ((uint64_t)v5 << 3 != v8);
            }
            *(uint8_t *)local_40 = 1;
            sub_1418e8f40(local_38, v2 + 4, local_40);
        } else {
            v9 = *(uint32_u *)&local_38[4];
            if (v9 != 0) {
                v10 = *(uint32_u *)(v2 + 4);
                v11 = *(ptr_u *)&local_38[8];
                v12 = (uint64_t)v9 << 3;
                do {
                    if (v11->f0x0_32 != v10) goto continue_1418e8c4a;
                    v11->f0x4_8 = 0;
                    v2 = v2 + 12;
                    goto continue_b10;
                continue_1418e8c4a:
                    v11 = (void *)v11 + 8;
                    v12 = v12 - 8;
                } while (v12 != 0);
            }
            *(uint8_t *)local_40 = 0;
            sub_1418e8f40(local_38, v2 + 4, local_40);
            v2 = v2 + 12;
        }
    continue_b10:
        v3 = (void *)((uint64_t)*(uint32_u *)&g_1492dfaec * 12 + *(uint64_u *)&g_1492dfaf0);
    } while (v2 != v3);
    v13 = *(ptr_u *)&local_38[8];
    v14 = *(uint32_u *)&local_38[4];
    if (v14 == 0) {
        if (v13 == NULL) {
            return;
        }
        sub_144d9c130(v13); return;
    }
    v15 = 0;
    do {
        v16 = *(uint64_u *)(v13 + v15);
        *(uint64_u *)local_40 = v16;
        if ((v16 >> 32) & 1) {
            sub_142f69230(local_40, 0);
        }
        v15 = v15 + 8;
    } while ((uint64_t)v14 << 3 != v15);
    if (v13 != NULL) {
        sub_144d9c130(v13); return;
    }
    return;
}

void sub_1418e8d60(void *a1)
{
    uint32_t v1, v5, v7, v10, v12, v16, v19;
    void *v2, *v3, *v4, *v6, *v18;
    uint64_t v8, v14, v20, v21;
    struct s_1418e8d60_32 *v9, *v13, *v15, *v17;
    bool v11;
    uint8_t local_49;
    uint8_t local_48[16];

    v1 = *(uint32_u *)&g_1492dfadc;
    *(uint128_t *)local_48 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfae0;
    v3 = v2 + (uint64_t)v1 * 12;
    do {
        if (*(uint32_u *)v2 == *(uint32_u *)a1) {
            v4 = v2 + 12;
            memmove(v2, v4, v3 - (uint64_t)v4);
            *(uint32_u *)&g_1492dfadc = *(uint32_u *)&g_1492dfadc - 1;
            v5 = *(uint32_u *)&local_48[4];
            if (v5 != 0) {
                v6 = *(ptr_u *)&local_48[8];
                v7 = *(uint32_u *)(v2 + 4);
                v8 = 0;
                do {
                    if (v7 == *(uint32_u *)(v6 + v8)) goto continue_b18;
                    v8 = v8 + 8;
                } while ((uint64_t)v5 << 3 != v8);
            }
            local_49 = 1;
            sub_1418e8f40(local_48, v2 + 4, &local_49);
        } else {
            v9 = *(ptr_u *)&local_48[8];
            v10 = *(uint32_u *)&local_48[4];
            v11 = v10 == 0;
            if (!v11) {
                v12 = *(uint32_u *)(v2 + 4);
                v13 = v9;
                v14 = (uint64_t)v10 << 3;
                do {
                    if (v13->f0x0_32 != v12) goto continue_1418e8dcd;
                    v13->f0x4_8 = 0;
                    v2 = v2 + 12;
                    goto continue_b18;
                continue_1418e8dcd:
                    v13 = (void *)v13 + 8;
                    v14 = v14 - 8;
                } while (v14 != 0);
            }
            if (v10 != *(uint32_u *)local_48) {
                v15 = v9;
            } else {
                v16 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v15 = (struct s_1418e8d60_32 *)sub_144d9c140(4, (uint64_t)v16 << 3);
                if (!v11) {
                    memcpy(v15, v9, (uint64_t)v10 << 3);
                }
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(ptr_u *)&local_48[8] = v15;
                *(uint32_u *)local_48 = v16;
            }
            *(uint32_u *)&local_48[4] = v10 + 1;
            if (v15 != NULL) {
                v17 = (void *)v15 + ((uint64_t)v10 << 3);
                v17->f0x0_32 = *(uint32_u *)(v2 + 4);
                v17->f0x4_8 = 0;
            }
            v2 = v2 + 12;
        }
    continue_b18:
        v3 = (void *)((uint64_t)*(uint32_u *)&g_1492dfadc * 12 + *(uint64_u *)&g_1492dfae0);
    } while (v2 != v3);
    v18 = *(ptr_u *)&local_48[8];
    v19 = *(uint32_u *)&local_48[4];
    if (v19 == 0) {
        if (v18 == NULL) {
            return;
        }
        sub_144d9c130(v18); return;
    }
    v20 = 0;
    do {
        v21 = *(uint64_u *)(v18 + v20);
        if ((v21 >> 32) & 1) {
            sub_142f69030((uint32_t)v21, 0);
        }
        v20 = v20 + 8;
    } while ((uint64_t)v19 << 3 != v20);
    if (v18 != NULL) {
        sub_144d9c130(v18); return;
    }
    return;
}
