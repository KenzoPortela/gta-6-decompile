#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144211600.h"
#include "unsorted/140006180.h"
#include "unsorted/14031ed60.h"
#include "unsorted/14031eea0.h"
#include "unsorted/140465670.h"
#include "unsorted/140abd050.h"
#include "unsorted/1416665f0.h"
#include "unsorted/144d9a260.h"

void class_1465c0b30::vf3(void *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    if ((uint8_t)sub_144211d50(a2) == 0) {
        return;
    }
    v1 = this->f0x20_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0x20_32;
            v3 = v1 == v2;
            this->f0x20_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                this->sub_144211d60(a2);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = this->f0x20_32;
            v6 = v1 == v5;
            this->f0x20_32 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)this->f0x30_64 >> 7) & 0xffffff;
            v8 = this->f0x30_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = this->f0x30_64;
                } else {
                    v10 = this->f0x30_64;
                    v11 = v8 == v10;
                    this->f0x30_64 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = this->f0x30_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 48, 1, &local_48) != 0) goto L_b17;
                }
                v14 = this->f0x30_64;
                v15 = v13 == v14;
                this->f0x30_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void class_1465c0b30::vf4(void *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_38;

    if ((uint8_t)sub_144211d50(a2) == 0) {
        return;
    }
    v1 = this->f0x20_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0x20_32;
            v3 = v1 == v2;
            this->f0x20_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = this->f0x20_32;
            v6 = v1 == v5;
            this->f0x20_32 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)this->f0x30_64 >> 7) & 0xffffff;
            v8 = this->f0x30_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = this->f0x30_64;
                } else {
                    v10 = this->f0x30_64;
                    v11 = v8 == v10;
                    this->f0x30_64 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = this->f0x30_64;
            do {
                local_38 = v13;
                for (; v13 <= 4294967295; v13 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 48, 1, &local_38) != 0) goto L_b17;
                }
                v14 = this->f0x30_64;
                v15 = v13 == v14;
                this->f0x30_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_38 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

struct class_1465b64e0 *class_1465b64e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465b64e0_vtbl *)((void *)&g_1465c0b30));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1465c0b30 *class_1465c0b30::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465c0b30_vtbl *)((void *)&g_1465c0b30));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_144211900(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 56)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211930(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 72)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211960(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 104)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211990(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2856)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_1442119c0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2888)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_1442119f0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 3616)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211a20(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 3632)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211a50(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 3648)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211a80(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 3240)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211ab0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 4424)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211ae0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 4656)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211b10(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2344)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211b40(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 888)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211b70(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 1360)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211ba0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2936)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211bd0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2952)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211c00(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2968)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211c30(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 4480)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211c60(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 4704)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211c90(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 904)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211cc0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 3664)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211cf0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2984)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

void sub_144211d20(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2376)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return;
}

int32_t sub_144211d50(void *a1)
{
    return sub_1416665f0(a1);
}

void class_1465c0b30::sub_144211d60(void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = v3;
    for (;;) {
        v6 = ((char *)(v4)) + 8;
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        if (v5 == 8) {
            return;
        }
        v4 = v6;
        v5 = v5 - 8;
    }
    memmove(v4, v6, ((uint64_t)(((char *)(v2)) + v3 - (uint64_t)v6)));
    this->f0xc_32 = this->f0xc_32 - 1;
    return;
}
