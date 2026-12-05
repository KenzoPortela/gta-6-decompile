#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14221f670.h"

int32_t sub_14221f670(void *a1)
{
    int8_t v1;
    uint64_t v2;
    uint32_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)a1;
    if (v1 >= 0) {
        return 1;
    }
    if (((uint32_t)(uint8_t)v1 & 0xffffffe0) != 192) {
        if (((uint32_t)(uint8_t)v1 & 0xfffffff0) != 224) {
            if (((uint32_t)(uint8_t)v1 & 0xfffffff8) != 240) {
                return 0;
            }
            if (!sub_overflow_s8(0, *(uint8_t *)(a1 + 1) & 0xc0)) {
                return 0;
            }
            if (!sub_overflow_s8(0, *(uint8_t *)(a1 + 2) & 0xc0)) {
                return 0;
            }
            v2 = 3;
            v3 = 4;
        } else {
            if (!sub_overflow_s8(0, *(uint8_t *)(a1 + 1) & 0xc0)) {
                return 0;
            }
            v2 = 2;
            v3 = 3;
        }
    } else {
        v2 = 1;
        v3 = 2;
    }
    return sub_overflow_s8(0, *(uint8_t *)(a1 + v2) & 0xc0) ? v3 : 0;
}

void *sub_14221f710(void *a1, void *a2, int32_t a3)
{
    void *v1;
    uint16_t v2, v3, v5;
    uint64_t v4;

    if (a3 < 1) {
        v1 = a1;
        *(uint8_t *)v1 = 0;
        return a1;
    }
    v2 = *(uint16_u *)a2;
    if (v2 == 0) {
        v1 = a1;
        *(uint8_t *)v1 = 0;
        return a1;
    }
    v3 = v2;
    v1 = a1;
    v4 = 1;
    do {
        if (v3 > 127) {
            if (v3 > 2047) {
                *(uint8_t *)v1 = (uint8_t)((uint32_t)v3 >> 12) | 0xe0;
                *(uint8_t *)(v1 + 1) = ((uint8_t)(v3 >> 6) & 0x3f) | 0x80;
                *(uint8_t *)(v1 + 2) = ((uint8_t)v3 & 0x3f) | 0x80;
                v1 = v1 + 3;
            } else {
                *(uint8_t *)v1 = (uint8_t)(v3 >> 6) | 0xc0;
                *(uint8_t *)(v1 + 1) = ((uint8_t)v3 & 0x3f) | 0x80;
                v1 = v1 + 2;
            }
        } else {
            *(uint8_t *)v1 = v3;
            v1 = v1 + 1;
        }
        if (v4 >= (uint32_t)a3) break;
        v5 = *(uint16_u *)(a2 + (v4 << 1));
        v3 = v5;
        v4 = v4 + 1;
    } while (v3 != 0);
    *(uint8_t *)v1 = 0;
    return a1;
}

int8_t sub_14221f7c0(uint8_t a1)
{
    return !sub_overflow_s8(0, a1 & 0xc0);
}

int32_t sub_14221f7d0(void *a1, void *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4, v7;
    uint8_t v6;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    if (v1 < 0) {
        return 0;
    }
    v2 = a1 + v1;
    if (*(uint8_t *)v2 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        *(uint32_u *)a2 = (uint32_t)(v1 + 1) + v3;
        v5 = (uint64_t)v2 + 1 + v3;
        v6 = *(uint8_t *)v5;
        v7 = *(uint8_t *)(v5 - 1) + (v4 << 6);
        if (v6 == 0) break;
        if (sub_overflow_s8(0, v6 & 0xc0)) {
            v3 = v3 + 1;
            v4 = v7;
        } else {
            break;
        }
    }
    return v7 - *(uint32_u *)(g_146188d90 + ((uint64_t)(uint32_t)v3 << 2));
}

int32_t sub_14221f840(void *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_1c;

    if (a2 < 0) {
        v1 = 0;
    } else {
        local_1c = 0;
        v2 = a2;
        do {
            v1 = sub_14221f7d0(a1, &local_1c);
            if (v2 == 0) {
                return v1;
            }
            v2 = v2 - 1;
        } while ((uint32_t)v1 != 0);
    }
    return v1;
}

int32_t sub_14221f880(void *a1, void *a2)
{
    uint64_t rax;
    uint8_t v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = a1 == NULL;
    if (((a2 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = *(uint32_u *)a2;
    if (v2 < 1) {
        return v2;
    }
    v3 = v2 - 1;
    *(uint32_u *)a2 = v3;
    if (sub_overflow_s8(0, *(uint8_t *)(a1 + v3) & 0xc0)) {
        *(uint32_u *)a2 = v2 - 2;
        v4 = a1 + v2;
        if (sub_overflow_s8(0, *(uint8_t *)(v4 - 2) & 0xc0)) {
            *(uint32_u *)a2 = v2 - 3;
            if (sub_overflow_s8(0, *(uint8_t *)(v4 - 3) & 0xc0)) {
                v5 = v2 - 4;
                *(uint32_u *)a2 = v5;
                v6 = v5;
            } else {
                v6 = v2;
            }
        } else {
            v6 = v2;
        }
    } else {
        v6 = v2;
    }
    return v6;
}

int32_t sub_14221f8e0(void *a1, void *a2)
{
    int32_t v1;
    void *v2;
    uint32_t v3;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    if (v1 < 0) {
        return 0;
    }
    v2 = a1 + (uint32_t)v1;
    if (*(uint8_t *)v2 == 0) {
        return 0;
    }
    *(uint32_u *)a2 = v1 + 1;
    if (sub_overflow_s8(0, *(uint8_t *)(v2 + 1) & 0xc0)) {
        *(uint32_u *)a2 = v1 + 2;
        if (sub_overflow_s8(0, *(uint8_t *)(v2 + 2) & 0xc0)) {
            *(uint32_u *)a2 = v1 + 3;
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + 3) & 0xc0)) {
                *(uint32_u *)a2 = v1 + 4;
                v3 = 4;
            } else {
                v3 = 3;
            }
        } else {
            v3 = 2;
        }
    } else {
        v3 = 1;
    }
    return v3;
}

int32_t sub_14221f960(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_1c;

    local_1c = 0;
    v1 = 0xffffffff;
    do {
        v2 = sub_14221f7d0(a1, &local_1c);
        v3 = v1 + 1;
        v1 = v3;
    } while ((uint32_t)v2 != 0);
    return v3;
}

void *sub_14221f9a0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_24;

    if (a1 == NULL) {
        return NULL;
    }
    if (*(uint8_t *)a1 == 0) {
        return NULL;
    }
    local_24 = 0;
    if ((uint32_t)sub_14221f7d0(a1, &local_24) != a2) {
        for (;;) {
            v1 = (int32_t)local_24;
            if (*(uint8_t *)(a1 + v1) == 0) {
                return NULL;
            }
            if ((uint32_t)sub_14221f7d0(a1, &local_24) == a2) {
                return a1 + v1;
            }
        }
    }
    v1 = 0;
    return a1 + v1;
}

uint64_t sub_14221fa10(void *a1, void *a2)
{
    uint64_t v1, v3;
    int32_t v2, v5;
    uint32_t v4;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (a2 == NULL) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    if (*(uint8_t *)a1 == 0) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    if (*(uint8_t *)a2 == 0) {
        return (uint64_t)a1;
    }
    local_48 = 0;
    local_4c = 0;
    local_44 = 0;
    v1 = 0;
    v2 = 0;
    do {
        if (*(uint8_t *)(a2 + (int32_t)v1) == 0) {
            a1 = NULL;
            return (uint64_t)a1;
        }
        v3 = sub_14221f7d0(a1, &local_48);
        if ((uint32_t)v3 != (uint32_t)sub_14221f7d0(a2, &local_4c)) {
            local_4c = 0;
            sub_14221f8e0(a1, &local_44);
            v4 = local_44;
            local_48 = v4;
            v5 = v4;
            v1 = 0;
            v2 = v4;
        } else {
            v1 = (int32_t)local_4c;
            if (*(uint8_t *)(a2 + v1) == 0) {
                a1 = a1 + v2;
                return (uint64_t)a1;
            }
            v5 = local_48;
        }
    } while (*(uint8_t *)(a1 + v5) != 0);
    a1 = NULL;
    return (uint64_t)a1;
}

void sub_14221faf0(void *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = a1 + a3;
    v2 = (uint64_t)v1 - 2;
    if (v2 < (uint64_t)a1) {
        *(uint8_t *)a1 = 0;
        return;
    }
    while (*(uint8_t *)a2 != 0) {
        v3 = (uint32_t)sub_14221f670(a2);
        if (v3 == 0) {
            v4 = 1;
        } else {
            if ((int64_t)((uint64_t)v1 - 1 - (uint64_t)a1) < (int64_t)(uint64_t)v3) break;
            memcpy(a1, a2, v3);
            v4 = v3;
            a1 = a1 + v3;
        }
        if ((uint64_t)a1 > v2) break;
        a2 = a2 + v4;
    }
    *(uint8_t *)a1 = 0;
    return;
}
