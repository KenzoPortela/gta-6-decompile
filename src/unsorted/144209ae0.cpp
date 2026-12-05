#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144209ae0.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/140f14bf0.h"
#include "unsorted/144201890.h"
#include "unsorted/144204540.h"
#include "unsorted/144d9a260.h"

void class_1465c0cf0::vf2(void *a2)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_48;

    v1 = sub_1442065e0(a2);
    v2 = this->vt->vf5(this, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return;
    }
    v3 = this->f0x20_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = this->f0x20_32;
            v5 = v3 == v4;
            this->f0x20_32 = v5 ? v3 | 0x1000000 : v4;
            if (v3 == v4) {
                this->sub_144209e10(a2);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = this->f0x20_32;
            v8 = v3 == v7;
            this->f0x20_32 = v8 ? v3 + 0x10000 : v7;
            if (v3 != v7) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)this->f0x30_64 >> 7) & 0xffffff;
            v10 = this->f0x30_64;
            v11 = v9;
            while (v11 != 0) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = this->f0x30_64;
                } else {
                    v12 = this->f0x30_64;
                    v13 = v10 == v12;
                    this->f0x30_64 = v13 ? v10 + -4294967296 : v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b18;
                    v10 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = this->f0x30_64;
            do {
                local_48 = v15;
                for (; v15 <= 4294967295; v15 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 48, 1, &local_48) != 0) goto L_b18;
                }
                v16 = this->f0x30_64;
                v17 = v15 == v16;
                this->f0x30_64 = v17 ? v15 + -4294967296 : v16;
                v15 = v17 ? v15 : v16;
            } while (local_48 != (uint64_t)v15);
        L_b18:
            v3 = v6;
        }
    }
}

void class_1465c0cf0::vf3(void *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    if ((uint8_t)sub_1442065e0(a2) == 0) {
        return;
    }
    v1 = this->f0x20_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0x20_32;
            v3 = v1 == v2;
            this->f0x20_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                sub_144201890(((struct class_1465c0a50 *)(this)), a2);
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

struct class_1465b65c0 *class_1465b65c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465b65c0_vtbl *)((void *)&g_1465c0cf0));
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

struct class_1465c0cf0 *class_1465c0cf0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465c0cf0_vtbl *)((void *)&g_1465c0cf0));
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

void class_1465c0cf0::sub_144209e10(void *a2)
{
    void *v1, *v8;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v7;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v3) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    if (v2 != this->f0x8_32) {
        v4 = v2;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = this->f0xc_32;
        if (v6 != 0) {
            memcpy(v1, ((void *)(this->f0x10_64)), (uint64_t)v6 << 3);
        }
        v7 = this->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        this->f0x10_64 = (uint64_t)v1;
        this->f0x8_32 = v5;
        v4 = this->f0xc_32;
    }
    this->f0xc_32 = (uint32_t)v4 + 1;
    *(ptr_u *)(((char *)(v1)) + (v4 << 3)) = a2;
    v8 = (void *)this->f0x10_64;
    sub_144206930(v8, ((char *)(v8)) + ((uint64_t)this->f0xc_32 << 3)); return;
}
