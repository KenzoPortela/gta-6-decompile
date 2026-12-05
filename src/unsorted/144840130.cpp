#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144840130.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140253860.h"
#include "unsorted/1402efcb0.h"
#include "unsorted/1402f0620.h"
#include "unsorted/140304320.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140794060.h"
#include "unsorted/140794240.h"
#include "unsorted/14079db70.h"
#include "unsorted/1407de650.h"
#include "unsorted/140af4350.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/1411d9ae0.h"
#include "unsorted/1413d46b0.h"
#include "unsorted/1418f3060.h"
#include "unsorted/141d8bf40.h"
#include "unsorted/141dc3030.h"
#include "unsorted/141e20720.h"
#include "unsorted/14259e340.h"
#include "unsorted/14404cd50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e77710.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1456a36b0.h"
#include "unsorted/1456d6ff0.h"
#include "unsorted/145b60480.h"
#include "unsorted/145bf1cb0.h"

void class_146681f30::dtor()
{
    void *v1, *v3, *v5, *v7;
    uint32_t v2, v6;
    uint64_t v4, v8;

    this->vt = ((struct class_146681f30_vtbl *)((void *)&g_146681f30));
    this->vf2();
    v1 = (void *)this->f0x3f0_64;
    v2 = this->f0x3ec_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 8;
        v4 = (uint64_t)v2 << 4;
        do {
            sub_144fefc30(v3);
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
        v1 = (void *)this->f0x3f0_64;
    }
    this->f0x3ec_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x3e8_32 = 0;
    this->f0x3f0_64 = 0;
    v5 = (void *)this->f0x3e0_64;
    v6 = this->f0x3dc_32;
    if (v6 != 0) {
        v7 = ((char *)(v5)) + 8;
        v8 = (uint64_t)v6 << 4;
        do {
            sub_144fefc30(v7);
            v7 = ((char *)(v7)) + 16;
            v8 = v8 - 16;
        } while (v8 != 0);
        v5 = (void *)this->f0x3e0_64;
    }
    this->f0x3dc_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x3d8_32 = 0;
    this->f0x3e0_64 = 0;
    ((struct class_146681e90 *)((struct class_146681e90 *)this))->ctor(); return;
}

void class_146681fd0::dtor()
{
    void *v1, *v3, *v5, *v7;
    uint32_t v2, v6;
    uint64_t v4, v8;

    this->vt = ((struct class_146681fd0_vtbl *)((void *)&g_146681fd0));
    this->vf2();
    v1 = (void *)this->f0x850_64;
    v2 = this->f0x84c_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 8;
        v4 = (uint64_t)v2 << 4;
        do {
            sub_144fefc30(v3);
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
        v1 = (void *)this->f0x850_64;
    }
    this->f0x84c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x848_32 = 0;
    this->f0x850_64 = 0;
    v5 = (void *)this->f0x840_64;
    v6 = this->f0x83c_32;
    if (v6 != 0) {
        v7 = ((char *)(v5)) + 8;
        v8 = (uint64_t)v6 << 4;
        do {
            sub_144fefc30(v7);
            v7 = ((char *)(v7)) + 16;
            v8 = v8 - 16;
        } while (v8 != 0);
        v5 = (void *)this->f0x840_64;
    }
    this->f0x83c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x838_32 = 0;
    this->f0x840_64 = 0;
    ((struct class_146682170 *)((struct class_146682170 *)((uint64_t)this + 1032)))->ctor();
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1016)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1000)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 984)));
    ((struct class_146681e90 *)((struct class_146681e90 *)this))->ctor(); return;
}

struct class_146681ae0 *class_146681ae0::deleting_dtor(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    this->vt = ((struct class_146681ae0_vtbl *)((void *)&g_146681ae0));
    v1 = (void *)this->f0x11fa8_64;
    v2 = this->f0x11fa4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            *(uint64_u *)(((char *)(v1)) + v3 + 32) = 2;
            v3 = v3 + 128;
        } while ((uint64_t)v2 << 7 != v3);
    }
    this->f0x11fa4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x11fa0_32 = 0;
    this->f0x11fa8_64 = 0;
    v4 = (void *)this->f0x11f98_64;
    v5 = this->f0x11f94_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(((char *)(v4)) + v6 + 32) = 2;
            v6 = v6 + 128;
        } while ((uint64_t)v5 << 7 != v6);
    }
    this->f0x11f94_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x11f90_32 = 0;
    this->f0x11f98_64 = 0;
    this->f0x10d80_64 = 144;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t sub_144840430(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v4;
    void *v2, *v5, *v8;
    uint8_t v3;
    uint64_t v6, v7;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[32];

    *(uint64_u *)a4 = 0;
    if (*(uint8_t *)&g_149ed8070 != 1) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&g_149ed8124 == 0) {
        return v1;
    }
    local_78 = (uint64_t)a4;
    *(ptr_u *)&local_70[8] = local_60;
    *(uint64_u *)local_70 = 8;
    if ((uint8_t)sub_1456a36b0(((struct class_146681f30 *)(&g_149ed8030)), a1, a2, ((struct s_140003fc0_0 *)(local_70))) == 0) {
        v2 = *(ptr_u *)&local_70[8];
        v3 = 1;
    } else {
        v4 = *(uint32_u *)&local_70[4];
        v2 = *(ptr_u *)&local_70[8];
        if (v4 == 0) {
            v3 = 1;
        } else {
            v5 = *(ptr_u *)&g_149ed8458;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(((char *)(v2)) + (v6 << 2));
                v8 = *(ptr_u *)(((char *)(v5)) + (v7 << 4));
                if ((uint32_t)sub_144e79430(v8, a3, 0) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 1) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 2) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 3) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 4) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 5) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 6) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 7) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 8) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 9) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 10) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 11) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 12) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 13) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 14) == 254) goto continue_b21;
                if ((uint32_t)sub_144e79430(v8, a3, 15) != 254) {
                    *(uint64_u *)local_78 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149ed8128 + (v7 << 3)) + 24);
                    v3 = 0;
                    goto L_b25;
                }
            continue_b21:
                v6 = v6 + 1;
            } while (v4 != v6);
            v3 = 1;
        }
    }
L_b25:
    *(uint32_u *)&local_70[4] = 0;
    if ((void *)local_60 != v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    if (v3 == 0) {
        return v1;
    }
    return 0;
}

void sub_1448406d0(void *a1, uint32_t a2, uint64_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4, *v10;
    uint32_t v3, v7;
    uint64_t v5, v6, v8;
    int32_t v9;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = (void *)a6;
    if (*(uint64_u *)a1 != 0) {
        *(ptr_u *)&local_50[8] = local_40;
        *(uint64_u *)local_50 = 8;
        if ((uint8_t)sub_1456a36b0(((struct class_146681f30 *)(&g_149ed7c28)), a2, a3, ((struct s_140003fc0_0 *)(local_50))) == 0) {
            v2 = *(ptr_u *)&local_50[8];
        } else {
            v3 = *(uint32_u *)&local_50[4];
            v2 = *(ptr_u *)&local_50[8];
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_149ed7d20;
                v5 = *(uint64_u *)a1;
                v6 = 0;
                for (;;) {
                    v7 = *(uint32_u *)(((char *)(v2)) + (v6 << 2));
                    if (*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)v7 << 3)) + 24) == v5) break;
                    v6 = v6 + 1;
                    if (v3 == v6) goto L_b13;
                }
                *(uint32_u *)v1 = v7;
            }
        }
    L_b13:
        *(uint32_u *)&local_50[4] = 0;
        if ((void *)local_40 == v2) goto L_b14;
    } else {
        *(ptr_u *)&local_50[8] = local_40;
        *(uint64_u *)local_50 = 8;
        v8 = sub_1456a36b0(((struct class_146681f30 *)(&g_149ed7c28)), a2, a3, ((struct s_140003fc0_0 *)(local_50)));
        v2 = *(ptr_u *)&local_50[8];
        if ((uint8_t)v8 != 0) {
            *(uint32_u *)v1 = *(uint32_u *)v2;
        }
        *(uint32_u *)&local_50[4] = 0;
        if ((void *)local_40 == v2) goto L_b14;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
L_b14:
    v9 = *(uint32_u *)v1;
    if (v9 >= 0) {
        v10 = *(ptr_u *)(*(uint64_u *)&g_149ed8478 + ((int64_t)v9 << 4));
        if (v10 != NULL) {
            *(uint64_u *)a5 = *(uint64_u *)(((char *)(v10)) + ((int64_t)a4 << 3));
        }
    }
    return;
}

uint64_t class_146681fd0::vf2()
{
    uint32_t v1, v2, v15, v19, v21, v23;
    bool v3, v20, v25, v29;
    uint64_t v4, v5, v6, v8, v9, v13, v17, v18;
    void *v7, *v10, *v11, *v12, *v14, *v16;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_40;

    v1 = this->f0x3c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0x3c0_32;
            v3 = v1 == v2;
            this->f0x3c0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            ((struct class_146681e90 *)((struct class_146681e90 *)this))->vf2();
            ((struct class_146681e90 *)((struct class_146681e90 *)((uint64_t)this + 1032)))->class_146682170__vf2_off1();
            if (this->f0x83c_32 == 0) {
                v4 = 0;
            } else {
                v5 = 8;
                v6 = 0;
                do {
                    v7 = (void *)(this->f0x840_64 + v5);
                    *(uint64_u *)(((char *)(v7)) - 8) = 0;
                    sub_144fefc30(v7);
                    v4 = this->f0x83c_32;
                    v6 = v6 + 1;
                    v5 = v5 + 16;
                } while (v6 < v4);
            }
            if (this->f0x84c_32 != 0) {
                v8 = 8;
                v9 = 0;
                do {
                    v10 = (void *)(this->f0x850_64 + v8);
                    *(uint64_u *)(((char *)(v10)) - 8) = 0;
                    sub_144fefc30(v10);
                    v9 = v9 + 1;
                    v8 = v8 + 16;
                } while (v9 < this->f0x84c_32);
                v4 = this->f0x83c_32;
            }
            v11 = (void *)this->f0x840_64;
            if ((uint32_t)v4 != 0) {
                v12 = ((char *)(v11)) + 8;
                v13 = (uint64_t)(uint32_t)v4 << 4;
                do {
                    sub_144fefc30(v12);
                    v12 = ((char *)(v12)) + 16;
                    v13 = v13 - 16;
                } while (v13 != 0);
                v11 = (void *)this->f0x840_64;
            }
            this->f0x83c_32 = 0;
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            this->f0x840_64 = 0;
            this->f0x838_32 = 0;
            v14 = (void *)this->f0x850_64;
            v15 = this->f0x84c_32;
            if (v15 != 0) {
                v16 = ((char *)(v14)) + 8;
                v17 = (uint64_t)v15 << 4;
                do {
                    sub_144fefc30(v16);
                    v16 = ((char *)(v16)) + 16;
                    v17 = v17 - 16;
                } while (v17 != 0);
                v14 = (void *)this->f0x850_64;
            }
            this->f0x84c_32 = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            this->f0x850_64 = 0;
            this->f0x848_32 = 0;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 960)))));
        }
        v18 = v1;
        v19 = this->f0x3c0_32;
        v20 = v1 == v19;
        this->f0x3c0_32 = v20 ? v1 + 0x10000 : v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)this->f0x3d0_64 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = this->f0x3d0_64;
            v23 = v21;
            for (;;) {
                if (v22 < 4294967296) {
                    pause();
                    v22 = this->f0x3d0_64;
                } else {
                    v24 = this->f0x3d0_64;
                    v25 = v22 == v24;
                    this->f0x3d0_64 = v25 ? v22 + -4294967296 : v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = this->f0x3d0_64;
        do {
            local_40 = v27;
            for (; v27 <= 4294967295; v27 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)this)) + 976, 1, &local_40) != 0) goto L_b17;
            }
            v28 = this->f0x3d0_64;
            v29 = v27 == v28;
            this->f0x3d0_64 = v29 ? v27 + -4294967296 : v28;
            v27 = v29 ? v27 : v28;
        } while (local_40 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}

void class_146682170::ctor()
{
    void *v1, *v3, *v5, *v7;
    uint32_t v2, v6;
    uint64_t v4, v8;

    this->vt = ((struct class_146682170_vtbl *)((void *)&g_146682170));
    ((struct class_146681e90 *)((struct class_146681e90 *)this))->class_146682170__vf2_off1();
    v1 = (void *)this->f0x428_64;
    v2 = this->f0x424_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 8;
        v4 = (uint64_t)v2 << 4;
        do {
            sub_144fefc30(v3);
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
        v1 = (void *)this->f0x428_64;
    }
    this->f0x424_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x420_32 = 0;
    this->f0x428_64 = 0;
    v5 = (void *)this->f0x418_64;
    v6 = this->f0x414_32;
    if (v6 != 0) {
        v7 = ((char *)(v5)) + 8;
        v8 = (uint64_t)v6 << 4;
        do {
            sub_144fefc30(v7);
            v7 = ((char *)(v7)) + 16;
            v8 = v8 - 16;
        } while (v8 != 0);
        v5 = (void *)this->f0x418_64;
    }
    this->f0x414_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x410_32 = 0;
    this->f0x418_64 = 0;
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1016)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 1000)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 984)));
    ((struct class_146681e90 *)((struct class_146681e90 *)this))->ctor(); return;
}

void class_146681e90::ctor()
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v14;
    uint32_t v2, v8;
    uint64_t v4, v6, v10, v12, v15, v16, v17, v18, v19, v20;

    this->vt = ((struct class_146681e90_vtbl *)((void *)&g_146681e90));
    this->vf2();
    v1 = (void *)this->f0x3b8_64;
    v2 = this->f0x3b4_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 16;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_144fefc30(v3);
            *(uint32_u *)(((char *)(v3)) - 12) = 0;
            v5 = ((char *)(v3)) - 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v3)) - 16) = 0;
            *(uint64_u *)v5 = 0;
            v3 = ((char *)(v3)) + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
        v1 = (void *)this->f0x3b8_64;
    }
    this->f0x3b4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x3b0_32 = 0;
    this->f0x3b8_64 = 0;
    v7 = (void *)this->f0x3a8_64;
    v8 = this->f0x3a4_32;
    if (v8 != 0) {
        v9 = ((char *)(v7)) + 16;
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            sub_144fefc30(v9);
            *(uint32_u *)(((char *)(v9)) - 12) = 0;
            v11 = ((char *)(v9)) - 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v9)) - 16) = 0;
            *(uint64_u *)v11 = 0;
            v9 = ((char *)(v9)) + 24;
            v10 = v10 - 24;
        } while (v10 != 0);
        v7 = (void *)this->f0x3a8_64;
    }
    this->f0x3a4_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x3a0_32 = 0;
    this->f0x3a8_64 = 0;
    this->f0x254_32 = 0;
    v13 = (void *)this->f0x258_64;
    if (((v13 == NULL) | ((uint64_t)this + 608 == (uint64_t)v13)) == 0) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x250_32 = 8;
    this->f0x258_64 = 0;
    this->f0x104_32 = 0;
    v14 = (void *)this->f0x108_64;
    if (((v14 == NULL) | ((uint64_t)this + 272 == (uint64_t)v14)) == 0) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x100_32 = 8;
    this->f0x108_64 = 0;
    this->f0xf4_32 = 0;
    v15 = this->f0xf8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0xe4_32 = 0;
    v16 = this->f0xe8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 208)));
    v17 = this->f0xd8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 192)));
    v18 = this->f0xc8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 188);
    sub_144fefc30(((char *)((void *)this)) + 176);
    this->f0x9c_32 = 0;
    v19 = this->f0xa0_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0x8c_32 = 0;
    v20 = this->f0x90_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 128);
    sub_144fefc30(((char *)((void *)this)) + 116); return;
}

void class_146681e90::vf2()
{
    uint64_t v1, v2, v3, v7, v9, v10, v14, v16;
    void *v4, *v6, *v8, *v11, *v13, *v15;
    uint32_t v5, v12;

    this->sub_144841060();
    this->f0x70_32 = 0;
    sub_144fefc30(((char *)((void *)this)) + 116);
    this->f0xac_32 = 0;
    sub_144fefc30(((char *)((void *)this)) + 176);
    this->f0x8c_32 = 0;
    v1 = this->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x90_64 = 0;
    this->f0x88_32 = 0;
    this->f0x7c_32 = 0;
    sub_144fefc30(((char *)((void *)this)) + 128);
    this->f0xb8_32 = 0;
    sub_144fefc30(((char *)((void *)this)) + 188);
    this->f0x9c_32 = 0;
    v2 = this->f0xa0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xa0_64 = 0;
    this->f0x98_32 = 0;
    this->f0xe4_32 = 0;
    v3 = this->f0xe8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xe8_64 = 0;
    this->f0xe0_32 = 0;
    v4 = (void *)this->f0x3a8_64;
    v5 = this->f0x3a4_32;
    if (v5 != 0) {
        v6 = ((char *)(v4)) + 16;
        v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            sub_144fefc30(v6);
            *(uint32_u *)(((char *)(v6)) - 12) = 0;
            v8 = ((char *)(v6)) - 8;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v6)) - 16) = 0;
            *(uint64_u *)v8 = 0;
            v6 = ((char *)(v6)) + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
        v4 = (void *)this->f0x3a8_64;
    }
    this->f0x3a4_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x3a8_64 = 0;
    this->f0x3a0_32 = 0;
    this->f0xf4_32 = 0;
    v10 = this->f0xf8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0xf8_64 = 0;
    this->f0xf0_32 = 0;
    v11 = (void *)this->f0x3b8_64;
    v12 = this->f0x3b4_32;
    if (v12 != 0) {
        v13 = ((char *)(v11)) + 16;
        v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
        do {
            sub_144fefc30(v13);
            *(uint32_u *)(((char *)(v13)) - 12) = 0;
            v15 = ((char *)(v13)) - 8;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(((char *)(v13)) - 16) = 0;
            *(uint64_u *)v15 = 0;
            v13 = ((char *)(v13)) + 24;
            v14 = v14 - 24;
        } while (v14 != 0);
        v11 = (void *)this->f0x3b8_64;
    }
    this->f0x3b4_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x3b8_64 = 0;
    this->f0x3b0_32 = 0;
    this->f0x41_8 = 0;
    return;
}

uint64_t class_146681e90::sub_144841060()
{
    sub_144841090(((struct s_141e20720_33 *)(((char *)((void *)this)) + 928)));
    return sub_144841090(((struct s_141e20720_33 *)(((char *)((void *)this)) + 944)));
}

uint64_t sub_144841090(struct s_144841090_0 *a1)
{
    uint32_t v1, v5;
    int32_t v2;
    uint64_t v3, v7, v12;
    int64_t v4;
    void *v6, *v8, *v9, *v10, *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = v1 - 1;
    if (v2 < 0) {
        return (uint32_t)v2;
    }
    v3 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
    v4 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        sub_1402f0620(((struct s_140070be0_0 *)(a1->f0x8_64 + v3)));
        v5 = a1->f0x4_32;
        v6 = (void *)a1->f0x8_64;
        v7 = v5 - 1;
        if ((uint32_t)v4 != v5) {
            v8 = ((char *)(v6)) + v3;
            v9 = ((char *)(v6)) + v7 * 24;
            sub_140af4480(((struct s_14082a380_0 *)(v8)), ((struct s_140058f30_0 *)(v9)));
            sub_144fefc00(((char *)(v8)) + 16, ((char *)(v9)) + 16);
            v7 = a1->f0x4_32 - 1;
            v6 = (void *)a1->f0x8_64;
        }
        a1->f0x4_32 = v7;
        v10 = ((char *)(v6)) + v7 * 24;
        sub_144fefc30(((char *)(v10)) + 16);
        *(uint32_u *)(((char *)(v10)) + 4) = 0;
        v11 = ((char *)(v10)) + 8;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint32_u *)v10 = 0;
        *(uint64_u *)v11 = 0;
        if (v4 > 1) {
            v3 = v3 - 24;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return (uint64_t)v10;
}

uint64_t class_146681e90::class_146682170__vf2_off1()
{
    uint32_t v1, v2, v15, v19, v21, v23;
    bool v3, v20, v25, v29;
    uint64_t v4, v5, v6, v8, v9, v13, v17, v18;
    void *v7, *v10, *v11, *v12, *v14, *v16;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_40;

    v1 = this->f0x3c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0x3c0_32;
            v3 = v1 == v2;
            this->f0x3c0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            this->vf2();
            if (this->f0x414_32 == 0) {
                v4 = 0;
            } else {
                v5 = 8;
                v6 = 0;
                do {
                    v7 = (void *)(this->f0x418_64 + v5);
                    *(uint64_u *)(((char *)(v7)) - 8) = 0;
                    sub_144fefc30(v7);
                    v4 = this->f0x414_32;
                    v6 = v6 + 1;
                    v5 = v5 + 16;
                } while (v6 < v4);
            }
            if (this->f0x424_32 != 0) {
                v8 = 8;
                v9 = 0;
                do {
                    v10 = (void *)(this->f0x428_64 + v8);
                    *(uint64_u *)(((char *)(v10)) - 8) = 0;
                    sub_144fefc30(v10);
                    v9 = v9 + 1;
                    v8 = v8 + 16;
                } while (v9 < this->f0x424_32);
                v4 = this->f0x414_32;
            }
            v11 = (void *)this->f0x418_64;
            if ((uint32_t)v4 != 0) {
                v12 = ((char *)(v11)) + 8;
                v13 = (uint64_t)(uint32_t)v4 << 4;
                do {
                    sub_144fefc30(v12);
                    v12 = ((char *)(v12)) + 16;
                    v13 = v13 - 16;
                } while (v13 != 0);
                v11 = (void *)this->f0x418_64;
            }
            this->f0x414_32 = 0;
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            this->f0x418_64 = 0;
            this->f0x410_32 = 0;
            v14 = (void *)this->f0x428_64;
            v15 = this->f0x424_32;
            if (v15 != 0) {
                v16 = ((char *)(v14)) + 8;
                v17 = (uint64_t)v15 << 4;
                do {
                    sub_144fefc30(v16);
                    v16 = ((char *)(v16)) + 16;
                    v17 = v17 - 16;
                } while (v17 != 0);
                v14 = (void *)this->f0x428_64;
            }
            this->f0x424_32 = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            this->f0x428_64 = 0;
            this->f0x420_32 = 0;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 960)))));
        }
        v18 = v1;
        v19 = this->f0x3c0_32;
        v20 = v1 == v19;
        this->f0x3c0_32 = v20 ? v1 + 0x10000 : v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)this->f0x3d0_64 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = this->f0x3d0_64;
            v23 = v21;
            for (;;) {
                if (v22 < 4294967296) {
                    pause();
                    v22 = this->f0x3d0_64;
                } else {
                    v24 = this->f0x3d0_64;
                    v25 = v22 == v24;
                    this->f0x3d0_64 = v25 ? v22 + -4294967296 : v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = this->f0x3d0_64;
        do {
            local_40 = v27;
            for (; v27 <= 4294967295; v27 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)this)) + 976, 1, &local_40) != 0) goto L_b17;
            }
            v28 = this->f0x3d0_64;
            v29 = v27 == v28;
            this->f0x3d0_64 = v29 ? v27 + -4294967296 : v28;
            v27 = v29 ? v27 : v28;
        } while (local_40 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}

struct class_146681e90 *class_146681e90::class_146682170__deleting_dtor(uint32_t a2)
{
    ((struct class_146682170 *)((struct class_146682170 *)this))->ctor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146681e90::class_146682170__vf1_off1()
{
    uint32_t v1, v2, v5, v8, v10, v14, v16, v18;
    bool v3, v15, v20, v24;
    void *v4, *v6, *v9, *v11;
    uint64_t v7, v12, v13;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_40;

    v1 = this->f0x3c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0x3c0_32;
            v3 = v1 == v2;
            this->f0x3c0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            this->vf1();
            v4 = (void *)this->f0x418_64;
            v5 = this->f0x414_32;
            if (v5 != 0) {
                v6 = ((char *)(v4)) + 8;
                v7 = (uint64_t)v5 << 4;
                do {
                    sub_144fefc30(v6);
                    v6 = ((char *)(v6)) + 16;
                    v7 = v7 - 16;
                } while (v7 != 0);
                v4 = (void *)this->f0x418_64;
            }
            this->f0x414_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            this->f0x418_64 = 0;
            this->f0x410_32 = 0;
            v8 = this->f0x64_32;
            if (v8 != 0) {
                sub_145bf1cb0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1040)), v8);
            }
            v9 = (void *)this->f0x428_64;
            v10 = this->f0x424_32;
            if (v10 != 0) {
                v11 = ((char *)(v9)) + 8;
                v12 = (uint64_t)v10 << 4;
                do {
                    sub_144fefc30(v11);
                    v11 = ((char *)(v11)) + 16;
                    v12 = v12 - 16;
                } while (v12 != 0);
                v9 = (void *)this->f0x428_64;
            }
            this->f0x424_32 = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            this->f0x428_64 = 0;
            this->f0x420_32 = 0;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 960)))));
        }
        v13 = v1;
        v14 = this->f0x3c0_32;
        v15 = v1 == v14;
        this->f0x3c0_32 = v15 ? v1 + 0x10000 : v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)this->f0x3d0_64 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = this->f0x3d0_64;
            v18 = v16;
            for (;;) {
                if (v17 < 4294967296) {
                    pause();
                    v17 = this->f0x3d0_64;
                } else {
                    v19 = this->f0x3d0_64;
                    v20 = v17 == v19;
                    this->f0x3d0_64 = v20 ? v17 + -4294967296 : v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = this->f0x3d0_64;
        do {
            local_40 = v22;
            for (; v22 <= 4294967295; v22 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)this)) + 976, 1, &local_40) != 0) goto L_b17;
            }
            v23 = this->f0x3d0_64;
            v24 = v22 == v23;
            this->f0x3d0_64 = v24 ? v22 + -4294967296 : v23;
            v22 = v24 ? v22 : v23;
        } while (local_40 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}

struct class_146681fd0 *class_146681fd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t sub_1448415e0(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v8, v10, v11, v12, v13, v30, v35, v40, v42, v54, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v71, v74, v77, v81, v89, v91, v96, v100, v106, v128, v130, v133, v134;
    void *v2, *v9, *v15, *v16, *v21, *v31, *v32, *v34, *v36, *v39, *v47, *v57, *v69, *v70, *v72, *v73,
        *v78, *v82, *v83, *v84, *v86, *v88, *v90, *v94, *v101, *v105, *v108, *v112, *v120, *v121, *v123,
        *v124;
    uint32_t v4, v5, v14, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29, v33, v37, v38, v44, v45, v46,
        v49, v50, v51, v52, v53, v55, v56, v58, v59, v75, v76, v80, v85, v87, v92, v93, v95, v97, v98,
        v102, v103, v104, v107, v110, v111, v114, v115, v116, v117, v118, v122, v125, v126, v127, v132,
        v135, v137, v139;
    bool v6, v43, v136, v141, v145;
    struct s_1448415e0_32 *v7;
    uint128_t v18, v22, v48, v79, v109, v113;
    uint8_t v41;
    struct s_1448415e0_33 *v99;
    struct s_1448415e0_34 *v119;
    struct s_1448415e0_35 *v129;
    struct s_1418f3060_0 *v131;
    int64_t v138, v140, v142, v143, v144;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[40];
    uint64_t local_80;

    v1 = a2;
    v2 = ((char *)(a1)) + v1 * 12;
    if (*(uint32_u *)(((char *)(v2)) + 172) == 2) {
        return v1 * 3;
    }
    v3 = ((uint64_t)(sub_140794120(((struct s_140005030_32 *)(((char *)(v2)) + 168)))));
    local_d8 = v3;
    if (v3 == 0) {
        return v3;
    }
    local_c8 = v1;
    local_c0 = (uint64_t)a1;
    v4 = *(uint32_u *)&g_149e56968;
    for (;;) {
    continue_b3:
        if ((v4 & 0x10000ff) == 0) {
            v5 = *(uint32_u *)&g_149e56968;
            v6 = v4 == v5;
            *(uint32_u *)&g_149e56968 = v6 ? v4 | 0x1000000 : v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = (struct s_1448415e0_32 *)local_d8;
            if (v7->f0x4_32 != 0) {
                v8 = local_c0 + (local_c8 << 4);
                v9 = (void *)(v8 + 192);
                v10 = 0;
                do {
                    v11 = v10 << 5;
                    v12 = v7->f0x8_64 + v11;
                    v13 = *(uint64_u *)(v12 + 24);
                    if (v13 == 0) goto continue_b93;
                    *(uint64_u *)&local_a8[24] = v10;
                    v14 = *(uint32_u *)v9;
                    v15 = (void *)(v8 + 200);
                    v16 = *(ptr_u *)v15;
                    if (v14 == 0) {
                        v17 = v14 << 4;
                    } else {
                        v18 = (uint8_t)v13 & 0x7f;
                        v19 = (uint32_t)v13 >> 7;
                        for (;;) {
                            v20 = v19 & (v14 - 1);
                            v21 = ((char *)(v16)) + (uint64_t)v20 * 400;
                            v22 = *(uint128_t *)v21;
                            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v23 != 0) {
                                v24 = (uint16_t)v23;
                                do {
                                    v25 = ctz32(v24);
                                    if (*(uint64_u *)(((char *)(v21)) + 16 + (uint64_t)v25 * 24) != v13) goto continue_144841812;
                                    v26 = v25 | (v20 << 4);
                                    if (v26 == -1) {
                                        v17 = v14 << 4;
                                        goto L_b37;
                                    }
                                    v27 = v14 << 4;
                                    if (v26 == v27) {
                                        v17 = v26;
                                        goto L_b37;
                                    }
                                    v17 = v26;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) goto L_b37;
                                        v28 = v17 + 1;
                                        if (v27 == v28) {
                                            v17 = v27;
                                            goto L_b37;
                                        }
                                        v17 = v28;
                                    }
                                continue_144841812:
                                    v29 = (v24 - 1) & v24;
                                    v24 = v29;
                                } while (v24 != 0);
                            }
                            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                            v19 = v20 + 1;
                        }
                        v17 = v14 << 4;
                    }
                L_b37:
                    v30 = (v17 & 0xf) * 24 + (uint64_t)(v17 >> 4) * 400;
                    if (v30 != (uint64_t)(v14 & 0xfffffff) * 400) {
                        v31 = ((char *)(v16)) + v30;
                        v32 = ((char *)(v31)) + 28;
                        v33 = *(uint32_u *)v32;
                        v34 = ((char *)(v31)) + 24;
                        if (v33 != *(uint32_u *)v34) {
                            v35 = v33;
                            v36 = *(ptr_u *)(((char *)(v31)) + 32);
                        } else {
                            v37 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                            v36 = (void *)sub_144d9c140(8, (uint64_t)v37 << 5);
                            v38 = *(uint32_u *)v32;
                            if (v38 != 0) {
                                memcpy(v36, ((void *)(*(uint64_u *)(((char *)(v31)) + 32))), (uint64_t)v38 << 5);
                            }
                            v39 = ((char *)(v31)) + 32;
                            v40 = *(uint64_u *)v39;
                            if (v40 != 0) {
                                sub_144d9c130(v40);
                            }
                            *(ptr_u *)v39 = v36;
                            *(uint32_u *)v34 = v37;
                            v35 = *(uint32_u *)v32;
                        }
                    } else {
                        local_b8 = v11;
                        v41 = (uint8_t)v13 & 0x7f;
                        local_cc = (uint32_t)v13 >> 7;
                        local_d0 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | v41;
                        *(uint64_u *)&local_a8[32] = v13;
                        v42 = v14;
                        for (;;) {
                            v43 = (uint32_t)v42 == 0;
                            if (v43) {
                                v44 = 0;
                            } else {
                                v45 = local_cc;
                                for (;;) {
                                    v46 = v45 & (uint32_t)(v42 - 1);
                                    v47 = ((char *)(v16)) + (uint64_t)v46 * 400;
                                    v48 = *(uint128_t *)v47;
                                    v49 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v48));
                                    if (v49 != 0) {
                                        v50 = (uint16_t)v49;
                                        do {
                                            v51 = ctz32(v50);
                                            if (*(uint64_u *)(((char *)(v47)) + 16 + (uint64_t)v51 * 24) != v13) goto continue_144841904;
                                            v52 = (uint32_t)v42 << 4;
                                            v53 = v51 | (v46 << 4);
                                            if (v53 == v52) goto L_b82;
                                            v54 = v53;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)((uint32_t)v54 >> 4) * 400 + ((uint32_t)v54 & 0xf)))) goto L_b82;
                                                if (v52 - 1 == (uint32_t)v54) goto L_b82;
                                                v54 = (uint32_t)(v54 + 1);
                                            }
                                        continue_144841904:
                                            v55 = (v50 - 1) & v50;
                                            v50 = v55;
                                        } while (v50 != 0);
                                    }
                                    v56 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                    if (v56 != 0) break;
                                    v45 = v46 + 1;
                                }
                                v57 = (void *)(v8 + 196);
                                v58 = *(uint32_u *)v57;
                                if (v58 != (uint32_t)v42 * 1392 / 100) break;
                                v44 = v58;
                            }
                            v59 = v44 << 1;
                            local_b0 = (uint64_t)v16;
                            v60 = mulhi_u64((uint64_t)(v59 < 17 ? 16 : v59) * 100 + 86, 0x2f149902f149903) - 1;
                            v61 = (v60 >> 1) | v60;
                            v62 = (v61 >> 2) | v61;
                            v63 = (v62 >> 4) | v62;
                            v64 = (v63 >> 8) | v63;
                            v65 = ((v64 >> 16) | v64) + 1;
                            v66 = (v65 >> 4) * 400;
                            v67 = sub_144d9c140(16, v66);
                            *(uint64_u *)v15 = v67;
                            *(uint32_u *)v9 = (uint32_t)(v65 >> 4);
                            v68 = 0;
                            do {
                                *(uint64_u *)(v67 + v68) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v67 + v68))) + 8) = 0x8080808080808080;
                                v68 = v68 + 400;
                            } while (v66 != v68);
                            if (!v43) {
                                v69 = (void *)local_b0;
                                v70 = v69;
                                do {
                                    v71 = 0;
                                    do {
                                        v72 = ((char *)(v70)) + v71;
                                        if (sub_overflow_s8(0, *(uint8_t *)v72)) goto continue_b62;
                                        v73 = *(ptr_u *)v15;
                                        v74 = (uint64_t)v70 + 16 + v71 * 24;
                                        v75 = *(uint64_u *)v74;
                                        v76 = *(uint32_u *)v9 - 1;
                                        v77 = (v75 >> 7) & v76;
                                        for (;;) {
                                            v78 = ((char *)(v73)) + v77 * 400;
                                            v79 = *(uint128_t *)v78;
                                            v80 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
                                            if (v80 != 0) break;
                                            v77 = ((uint32_t)v77 + 1) & v76;
                                        }
                                        v81 = ctz32(v80);
                                        *(uint8_t *)(((char *)(v78)) + v81) = (uint8_t)v75 & 0x7f;
                                        v82 = ((char *)(v78)) + v81 * 24;
                                        *(uint64_u *)(((char *)(v82)) + 16) = *(uint64_u *)v74;
                                        v83 = ((char *)(v82)) + 24;
                                        *(uint128_u *)v83 = 0;
                                        v84 = (void *)(v74 + 12);
                                        v85 = *(uint32_u *)v84;
                                        v86 = (void *)(v74 + 8);
                                        v87 = *(uint32_u *)v86;
                                        if (((v87 != 0) | (v85 == 0)) != 1) {
                                            sub_1456d6ff0(((struct s_140058f30_0 *)(v83)), v85);
                                            v88 = ((char *)(v82)) + 32;
                                            memcpy(((void *)(*(uint64_u *)v88)), ((void *)(*(uint64_u *)(v74 + 16))), (uint64_t)*(uint32_u *)v84 << 5);
                                            v89 = *(uint64_u *)v88;
                                            *(uint64_u *)v83 = *(uint64_u *)v86;
                                            *(uint64_u *)v86 = 0;
                                            if (v89 != 0) {
                                                sub_144d9c130(v89);
                                            }
                                        } else {
                                            *(uint32_u *)v83 = v87;
                                            *(uint32_u *)(((char *)(v82)) + 28) = v85;
                                            *(uint32_u *)v84 = 0;
                                        }
                                        v90 = ((char *)(v82)) + 32;
                                        *(uint64_u *)v90 = 0;
                                        *(uint64_u *)v90 = *(uint64_u *)(v74 + 16);
                                        *(uint8_t *)v72 = 128;
                                        *(uint128_u *)v86 = 0;
                                    continue_b62:
                                        v71 = v71 + 1;
                                    } while (v71 != 16);
                                    v70 = ((char *)(v70)) + 400;
                                } while ((uint64_t)v70 != (uint64_t)(uint32_t)v42 * 400 + (uint64_t)v69);
                            }
                            v91 = local_b0;
                            if (v91 != 0) {
                                sub_144d9c130(v91);
                            }
                            v42 = *(uint32_u *)v9;
                            v16 = *(ptr_u *)v15;
                            v13 = *(uint64_u *)&local_a8[32];
                        }
                        v92 = ctz32(v56);
                        v93 = (v46 << 4) | v92;
                        *(uint8_t *)(((char *)(v47)) + v92) = local_d0;
                        *(uint32_u *)v57 = *(uint32_u *)v57 + 1;
                        v94 = *(ptr_u *)v15;
                        v95 = *(uint32_u *)v9 << 4;
                        if (v93 != v95) {
                            v96 = local_b8;
                            v97 = v93;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v94)) + (uint64_t)(v97 >> 4) * 400 + (v97 & 0xf)))) break;
                                v98 = v97 + 1;
                                if (v95 == v98) {
                                    v97 = v95;
                                    break;
                                }
                                v97 = v98;
                            }
                        } else {
                            v97 = v93;
                            v96 = local_b8;
                        }
                        v99 = (struct s_1448415e0_33 *)local_d8;
                        v100 = (uint64_t)v94 + (uint64_t)(v97 >> 4) * 400 + (uint64_t)(v97 & 0xf) * 24;
                        v101 = (void *)(v100 + 24);
                        v32 = (void *)(v100 + 28);
                        *(uint64_u *)(v100 + 16) = v13;
                        *(uint128_u *)v101 = 0;
                        v12 = v96 + v99->f0x8_64;
                        v102 = *(uint32_u *)v32;
                        if (v102 != *(uint32_u *)v101) {
                            v35 = v102;
                            v36 = *(ptr_u *)(v100 + 32);
                        } else {
                            v103 = (v102 < 2 ? 1 : v102 >> 1) + v102;
                            v36 = (void *)sub_144d9c140(8, (uint64_t)v103 << 5);
                            v104 = *(uint32_u *)v32;
                            if (v104 != 0) {
                                memcpy(v36, ((void *)(*(uint64_u *)(v100 + 32))), (uint64_t)v104 << 5);
                            }
                            v105 = (void *)(v100 + 32);
                            v106 = *(uint64_u *)v105;
                            if (v106 != 0) {
                                sub_144d9c130(v106);
                            }
                            *(ptr_u *)v105 = v36;
                            *(uint32_u *)v101 = v103;
                            v35 = *(uint32_u *)v32;
                        }
                    }
                    *(uint32_u *)v32 = v35 + 1;
                    *(v256_u *)(((char *)(v36)) + ((uint64_t)(uint32_t)v35 << 5)) = *(v256_u *)v12;
                L_b82:
                    v107 = *(uint32_u *)&g_149e56958;
                    v7 = (struct s_1448415e0_32 *)local_d8;
                    v10 = *(uint64_u *)&local_a8[24];
                    if (v107 != 0) {
                        v108 = *(ptr_u *)&g_149e56960;
                        v109 = (uint8_t)v13 & 0x7f;
                        v110 = (uint32_t)v13 >> 7;
                        for (;;) {
                            v111 = v110 & (v107 - 1);
                            v112 = ((char *)(v108)) + (uint64_t)v111 * 144;
                            v113 = *(uint128_t *)v112;
                            v114 = movemask8x16(v_eq8x16(v113, v_shuffle8x16(v109, v109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v114 != 0) {
                                v115 = (uint16_t)v114;
                                do {
                                    v116 = ctz32(v115);
                                    if (*(uint64_u *)(((char *)(v112)) + ((uint64_t)v116 << 3) + 16) == v13) {
                                        if ((v116 | (v111 << 4)) != -1) goto continue_b93;
                                        goto break_b91;
                                    }
                                    v117 = (v115 - 1) & v115;
                                    v115 = v117;
                                } while (v115 != 0);
                            }
                            if (movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0)) != 0) break;
                            v110 = v111 + 1;
                        }
                    }
                break_b91:
                    local_80 = v13;
                    sub_14404cd50(((struct s_1400598b0_0 *)(&g_149e56958)), ((struct s_1400155c0_1 *)(local_a8)), &local_80);
                    if (*(uint8_t *)&local_a8[16] == 1) {
                        v118 = *(uint32_u *)&local_a8[12];
                        *(uint64_u *)((uint64_t)(v118 >> 4) * 144 + *(uint64_u *)local_a8 + ((uint64_t)(v118 & 0xf) << 3) + 16) = v13;
                    }
                continue_b93:
                    v10 = v10 + 1;
                } while (v10 < v7->f0x4_32);
            }
            v119 = (struct s_1448415e0_34 *)local_c0;
            v120 = ((char *)((void *)v119)) + (local_c8 << 4);
            v121 = ((char *)(v120)) + 192;
            v122 = *(uint32_u *)v121;
            v123 = ((char *)(v120)) + 200;
            v124 = *(ptr_u *)v123;
            v125 = v122 << 4;
            if (v125 == 0) {
                v126 = 0;
            } else {
                v126 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v124)) + (uint64_t)(v126 >> 4) * 400 + (v126 & 0xf)))) break;
                    v127 = v126 + 1;
                    if (v125 == v127) {
                        v126 = v125;
                        break;
                    }
                    v126 = v127;
                }
            }
            v128 = (uint64_t)(v126 >> 4) * 400 + (v126 & 0xf) * 24;
            if (v128 != (uint64_t)(v122 & 0xfffffff) * 400) {
                v129 = ((struct s_1448415e0_35 *)(((char *)(v124)) + (v128 + 16)));
                do {
                    v130 = v129->f0xc_32;
                    v131 = (struct s_1418f3060_0 *)v129->f0x10_64;
                    sub_1418f3060(v131, ((struct s_1418f3060_0 *)(((char *)((void *)v131)) + (v130 << 5))), v130);
                    if (v126 == v125) {
                        v132 = v125;
                        goto continue_b123;
                    }
                    v132 = v126 + 1;
                    for (;;) {
                        if (v132 >= v125) {
                            if (v132 == v125) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v124)) + (uint64_t)(v132 >> 4) * 400 + (v132 & 0xf)))) goto continue_b123;
                        v132 = v132 + 1;
                    }
                    v132 = v125;
                continue_b123:
                    v133 = (uint64_t)(v132 >> 4) * 400 + (uint64_t)v124 + (uint64_t)(v132 & 0xf) * 24;
                    v129 = (struct s_1448415e0_35 *)(v133 + 16);
                    v126 = v132;
                } while (v133 != (uint64_t)(*(uint32_u *)v121 & 0xfffffff) * 400 + *(uint64_u *)v123);
            }
            sub_140794240(v119);
            VCALL(v119, 9)(v119);
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149e56968)))));
        }
        v134 = v4;
        v135 = *(uint32_u *)&g_149e56968;
        v136 = v4 == v135;
        *(uint32_u *)&g_149e56968 = v136 ? v4 + 0x10000 : v135;
        if (v4 != v135) {
            v4 = v136 ? v134 : (uint64_t)v135;
            continue;
        }
        v137 = ((uint32_t)*(uint64_u *)&g_149e56978 >> 7) & 0xffffff;
        v138 = *(uint64_u *)&g_149e56978;
        v139 = v137;
        while (v139 != 0) {
            if (v138 < 4294967296) {
                pause();
                v138 = *(uint64_u *)&g_149e56978;
            } else {
                v140 = *(uint64_u *)&g_149e56978;
                v141 = v138 == v140;
                *(uint64_u *)&g_149e56978 = v141 ? v138 + -4294967296 : v140;
                v142 = v141 ? v138 : v140;
                if (v138 == v142) {
                    v4 = v134;
                    goto continue_b3;
                }
                v138 = v142;
            }
            v139 = v139 - 1;
        }
        v143 = *(uint64_u *)&g_149e56978;
        do {
            *(uint64_u *)local_a8 = v143;
            for (; v143 <= 4294967295; v143 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180(&g_149e56978, 1, local_a8) != 0) {
                    v4 = v134;
                    goto continue_b3;
                }
            }
            v144 = *(uint64_u *)&g_149e56978;
            v145 = v143 == v144;
            *(uint64_u *)&g_149e56978 = v145 ? v143 + -4294967296 : v144;
            v143 = v145 ? v143 : v144;
        } while (*(uint64_u *)local_a8 != (uint64_t)v143);
        v4 = v134;
    }
}

void sub_144841f60(struct s_144841f60_0 *a1)
{
    void *v1, *v9, *v13, *v31, *v38, *v43;
    uint32_t v2, v3, v8, v11, v12, v15, v16, v17, v18, v20, v22, v24, v32, v33, v41, v42, v45, v46, v47,
        v48, v50, v52, v54;
    bool v4, v21, v26, v30, v34, v51, v56, v60;
    int32_t v5, v35;
    int64_t v6, v23, v25, v27, v28, v29, v37, v53, v55, v57, v58, v59;
    uint64_t v7, v19, v36, v39, v49;
    uint128_t v10, v14, v40, v44;
    uint64_t local_40;

    if (a1->f0x40_8 == 0) {
        if (a1->f0xe4_32 == 0) {
            return;
        }
        v1 = ((char *)((void *)a1)) + 224;
        v2 = *(uint32_u *)&g_149e56968;
        for (;;) {
        continue_b21:
            if ((v2 & 0x1ff0000) == 0) {
                v3 = *(uint32_u *)&g_149e56968;
                v4 = v2 == v3;
                *(uint32_u *)&g_149e56968 = v4 ? v2 + 1 : v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = a1->f0xe4_32 - 1;
                if (v5 < 0) break;
                v6 = (uint32_t)v5;
                for (;;) {
                    v7 = *(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + (v6 << 3)) + 24);
                    if (v7 == 0) goto continue_b63;
                    v8 = *(uint32_u *)&g_149e56948;
                    if (v8 == 0) {
                        sub_14079db70(a1, (uint32_t)v6, ((struct s_1400095e0_32 *)(v1)));
                    } else {
                        v9 = *(ptr_u *)&g_149e56950;
                        v10 = (uint8_t)v7 & 0x7f;
                        v11 = (uint32_t)v7 >> 7;
                        for (;;) {
                            v12 = v11 & (v8 - 1);
                            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
                            v14 = *(uint128_t *)v13;
                            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v15 != 0) {
                                v16 = (uint16_t)v15;
                                do {
                                    v17 = ctz32(v16);
                                    if (*(uint64_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v7) goto continue_1448422d3;
                                    if ((v17 | (v12 << 4)) != -1) goto continue_b63;
                                    sub_14079db70(a1, (uint32_t)v6, ((struct s_1400095e0_32 *)(v1)));
                                    goto continue_b63;
                                continue_1448422d3:
                                    v18 = (v16 - 1) & v16;
                                    v16 = v18;
                                } while (v16 != 0);
                            }
                            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                            v11 = v12 + 1;
                        }
                        sub_14079db70(a1, (uint32_t)v6, ((struct s_1400095e0_32 *)(v1)));
                    }
                continue_b63:
                    if (v6 <= 0) {
                        sub_140323580(((struct s_14002cd70_36 *)(&g_149e56968))); return;
                    }
                    v6 = v6 - 1;
                }
            } else {
                v19 = v2;
                v20 = *(uint32_u *)&g_149e56968;
                v21 = v2 == v20;
                *(uint32_u *)&g_149e56968 = v21 ? v2 + 256 : v20;
                if (v2 != v20) {
                    v2 = v21 ? v19 : (uint64_t)v20;
                    continue;
                }
                v22 = ((uint32_t)*(uint64_u *)&g_149e56970 >> 7) & 0xffffff;
                v23 = *(uint64_u *)&g_149e56970;
                v24 = v22;
                while (v24 != 0) {
                    if (v23 < 4294967296) {
                        pause();
                        v23 = *(uint64_u *)&g_149e56970;
                    } else {
                        v25 = *(uint64_u *)&g_149e56970;
                        v26 = v23 == v25;
                        *(uint64_u *)&g_149e56970 = v26 ? v23 + -4294967296 : v25;
                        v27 = v26 ? v23 : v25;
                        if (v23 == v27) {
                            v2 = v19;
                            goto continue_b21;
                        }
                        v23 = v27;
                    }
                    v24 = v24 - 1;
                }
                v28 = *(uint64_u *)&g_149e56970;
                do {
                    local_40 = v28;
                    for (; v28 <= 4294967295; v28 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149e56970, 1, &local_40) != 0) {
                            v2 = v19;
                            goto continue_b21;
                        }
                    }
                    v29 = *(uint64_u *)&g_149e56970;
                    v30 = v28 == v29;
                    *(uint64_u *)&g_149e56970 = v30 ? v28 + -4294967296 : v29;
                    v28 = v30 ? v28 : v29;
                } while (local_40 != (uint64_t)v28);
                v2 = v19;
            }
        }
    } else {
        if (a1->f0xf4_32 == 0) {
            return;
        }
        v31 = ((char *)((void *)a1)) + 240;
        v32 = *(uint32_u *)&g_149e56968;
        for (;;) {
        continue_b3:
            if ((v32 & 0x1ff0000) == 0) {
                v33 = *(uint32_u *)&g_149e56968;
                v34 = v32 == v33;
                *(uint32_u *)&g_149e56968 = v34 ? v32 + 1 : v33;
                if (v32 != v33) {
                    v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                    continue;
                }
                v35 = a1->f0xf4_32 - 1;
                if (v35 < 0) break;
                v36 = *(uint32_u *)&g_149e56948;
                v37 = (uint32_t)v35;
                for (;;) {
                    if ((uint32_t)v36 == 0) {
                        sub_14079db70(a1, (uint32_t)v37, ((struct s_1400095e0_32 *)(v31)));
                        v36 = *(uint32_u *)&g_149e56948;
                    } else {
                        v38 = *(ptr_u *)&g_149e56950;
                        v39 = *(uint64_u *)(*(uint64_u *)(a1->f0xf8_64 + (v37 << 3)) + 24);
                        v40 = (uint8_t)v39 & 0x7f;
                        v41 = (uint32_t)v39 >> 7;
                        for (;;) {
                            v42 = v41 & (uint32_t)(v36 - 1);
                            v43 = ((char *)(v38)) + (uint64_t)v42 * 144;
                            v44 = *(uint128_t *)v43;
                            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v45 != 0) {
                                v46 = (uint16_t)v45;
                                do {
                                    v47 = ctz32(v46);
                                    if (*(uint64_u *)(((char *)(v43)) + ((uint64_t)v47 << 3) + 16) != v39) goto continue_144842205;
                                    if ((v47 | (v42 << 4)) != -1) goto continue_b49;
                                    sub_14079db70(a1, (uint32_t)v37, ((struct s_1400095e0_32 *)(v31)));
                                    v36 = *(uint32_u *)&g_149e56948;
                                    goto continue_b49;
                                continue_144842205:
                                    v48 = (v46 - 1) & v46;
                                    v46 = v48;
                                } while (v46 != 0);
                            }
                            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                            v41 = v42 + 1;
                        }
                        sub_14079db70(a1, (uint32_t)v37, ((struct s_1400095e0_32 *)(v31)));
                        v36 = *(uint32_u *)&g_149e56948;
                    }
                continue_b49:
                    if (v37 > 0) {
                        v37 = v37 - 1;
                    } else {
                        break;
                    }
                }
                break;
            }
            v49 = v32;
            v50 = *(uint32_u *)&g_149e56968;
            v51 = v32 == v50;
            *(uint32_u *)&g_149e56968 = v51 ? v32 + 256 : v50;
            if (v32 != v50) {
                v32 = v51 ? v49 : (uint64_t)v50;
                continue;
            }
            v52 = ((uint32_t)*(uint64_u *)&g_149e56970 >> 7) & 0xffffff;
            v53 = *(uint64_u *)&g_149e56970;
            v54 = v52;
            while (v54 != 0) {
                if (v53 < 4294967296) {
                    pause();
                    v53 = *(uint64_u *)&g_149e56970;
                } else {
                    v55 = *(uint64_u *)&g_149e56970;
                    v56 = v53 == v55;
                    *(uint64_u *)&g_149e56970 = v56 ? v53 + -4294967296 : v55;
                    v57 = v56 ? v53 : v55;
                    if (v53 == v57) {
                        v32 = v49;
                        goto continue_b3;
                    }
                    v53 = v57;
                }
                v54 = v54 - 1;
            }
            v58 = *(uint64_u *)&g_149e56970;
            do {
                local_40 = v58;
                for (; v58 <= 4294967295; v58 = local_40) {
                    if ((uint8_t)sub_140006180(&g_149e56970, 1, &local_40) != 0) {
                        v32 = v49;
                        goto continue_b3;
                    }
                }
                v59 = *(uint64_u *)&g_149e56970;
                v60 = v58 == v59;
                *(uint64_u *)&g_149e56970 = v60 ? v58 + -4294967296 : v59;
                v58 = v60 ? v58 : v59;
            } while (local_40 != (uint64_t)v58);
            v32 = v49;
        }
    }
    sub_140323580(((struct s_14002cd70_36 *)(&g_149e56968))); return;
}

int8_t sub_144842330(uint8_t a1, uint32_t a2, uint32_t a3)
{
    if (a1 == 0) {
        return a3 < 16;
    }
    return a3 != a2;
}

uint64_t class_146681f30::vf2()
{
    uint32_t v1, v2, v15, v19, v21, v23;
    bool v3, v20, v25, v29;
    uint64_t v4, v5, v6, v8, v9, v13, v17, v18;
    void *v7, *v10, *v11, *v12, *v14, *v16;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_40;

    v1 = this->f0x3c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0x3c0_32;
            v3 = v1 == v2;
            this->f0x3c0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            ((struct class_146681e90 *)((struct class_146681e90 *)this))->vf2();
            if (this->f0x3dc_32 == 0) {
                v4 = 0;
            } else {
                v5 = 8;
                v6 = 0;
                do {
                    v7 = (void *)(this->f0x3e0_64 + v5);
                    *(uint64_u *)(((char *)(v7)) - 8) = 0;
                    sub_144fefc30(v7);
                    v4 = this->f0x3dc_32;
                    v6 = v6 + 1;
                    v5 = v5 + 16;
                } while (v6 < v4);
            }
            if (this->f0x3ec_32 != 0) {
                v8 = 8;
                v9 = 0;
                do {
                    v10 = (void *)(this->f0x3f0_64 + v8);
                    *(uint64_u *)(((char *)(v10)) - 8) = 0;
                    sub_144fefc30(v10);
                    v9 = v9 + 1;
                    v8 = v8 + 16;
                } while (v9 < this->f0x3ec_32);
                v4 = this->f0x3dc_32;
            }
            v11 = (void *)this->f0x3e0_64;
            if ((uint32_t)v4 != 0) {
                v12 = ((char *)(v11)) + 8;
                v13 = (uint64_t)(uint32_t)v4 << 4;
                do {
                    sub_144fefc30(v12);
                    v12 = ((char *)(v12)) + 16;
                    v13 = v13 - 16;
                } while (v13 != 0);
                v11 = (void *)this->f0x3e0_64;
            }
            this->f0x3dc_32 = 0;
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            this->f0x3e0_64 = 0;
            this->f0x3d8_32 = 0;
            v14 = (void *)this->f0x3f0_64;
            v15 = this->f0x3ec_32;
            if (v15 != 0) {
                v16 = ((char *)(v14)) + 8;
                v17 = (uint64_t)v15 << 4;
                do {
                    sub_144fefc30(v16);
                    v16 = ((char *)(v16)) + 16;
                    v17 = v17 - 16;
                } while (v17 != 0);
                v14 = (void *)this->f0x3f0_64;
            }
            this->f0x3ec_32 = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            this->f0x3f0_64 = 0;
            this->f0x3e8_32 = 0;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 960)))));
        }
        v18 = v1;
        v19 = this->f0x3c0_32;
        v20 = v1 == v19;
        this->f0x3c0_32 = v20 ? v1 + 0x10000 : v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)this->f0x3d0_64 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = this->f0x3d0_64;
            v23 = v21;
            for (;;) {
                if (v22 < 4294967296) {
                    pause();
                    v22 = this->f0x3d0_64;
                } else {
                    v24 = this->f0x3d0_64;
                    v25 = v22 == v24;
                    this->f0x3d0_64 = v25 ? v22 + -4294967296 : v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = this->f0x3d0_64;
        do {
            local_40 = v27;
            for (; v27 <= 4294967295; v27 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)this)) + 976, 1, &local_40) != 0) goto L_b17;
            }
            v28 = this->f0x3d0_64;
            v29 = v27 == v28;
            this->f0x3d0_64 = v29 ? v27 + -4294967296 : v28;
            v27 = v29 ? v27 : v28;
        } while (local_40 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}

struct class_146681f30 *class_146681f30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
