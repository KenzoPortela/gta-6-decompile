#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412cf6e0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140072420.h"
#include "unsorted/1400c70c0.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140101200.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14056e730.h"
#include "unsorted/140643cd0.h"
#include "unsorted/141093b10.h"
#include "unsorted/141a42d30.h"
#include "unsorted/141d49650.h"
#include "unsorted/142f61690.h"
#include "unsorted/142f616f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fde830.h"
#include "unsorted/14571fe80.h"
#include "unsorted/14574e9c0.h"
#include "unsorted/145761eb0.h"
#include "unsorted/1458073f0.h"

void class_14639aa60::sub_1412cf6e0()
{
    struct s_1412cf6e0_32 *v1;
    int32_t v2, v10, v11, v16;
    uint64_t v3, v5, v7, v8, v13, v15, v17, v18;
    int64_t v4;
    struct s_1412cf6e0_33 *v6;
    struct s_1412cf6e0_34 *v9;
    uint32_t v12, v14;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = ((struct s_140072420_39 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v2 = v1->f0x4_32;
    *(uint32_u *)&local_68[20] = v2;
    *(uint32_u *)&local_68[16] = 123;
    v3 = (uint32_t)(~(v2 >> 31) & v2);
    v4 = v3 + 1;
    v5 = (v3 << 6) + (v3 << 7);
    for (;;) {
        if (v4 < 2) {
            v6 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v7 = v1->f0x8_64;
        v8 = v5 - 192;
        if (*(uint32_u *)(v7 + v5 - 48) == 123) {
            v6 = (struct s_1412cf6e0_33 *)(v7 + v8);
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    for (;;) {
    continue_b5:
        if (v6->f0x94_32 == -1) break;
        sub_1412cfa50(this, ((uint64_t)(v6)));
        v9 = ((struct s_140072420_39 *)(*(ptr_u *)&g_14abcd238));
        v10 = v6->f0x94_32;
        v11 = v9->f0x4_32;
        if (v10 < 0) {
            v12 = 0;
        } else {
            v12 = v10 < v11 ? v10 : v11;
        }
        v13 = v12;
        v14 = v12 + 1;
        v15 = (v13 << 6) + (v13 << 7);
        for (;;) {
            v16 = v14 - 1;
            if (v16 < 1) break;
            v17 = v9->f0x8_64;
            v18 = v15 - 192;
            if (*(uint32_u *)(v17 + v15 - 48) == v6->f0x90_32) {
                v6 = (struct s_1412cf6e0_33 *)(v17 + v18);
                goto continue_b5;
            }
            v14 = v16;
            v15 = v18;
        }
        v6 = ((struct s_14041bc50_35 *)(((char *)((void *)v9)) + 96));
    }
    return;
}

void class_14639aa60::class_14639a9e0__vf14_off1()
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v13, v19, v20, v21, v26, v27, v33, v34;
    void *v4, *v6, *v7, *v8, *v14, *v17, *v18, *v22, *v25, *v29, *v30, *v31, *v32;
    uint64_t v5, v15, v23, v28;
    struct s_1412cf820_32 *v16;
    struct s_1412cf820_33 *v24;
    uint32_t local_44;

    v1 = this->f0x4c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)this->f0x50_64;
            v5 = v2;
            v6 = ((char *)(v4)) + (v5 << 3);
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) {
                v8 = ((char *)(v6)) + 8;
                memmove(v6, v8, ((uint64_t)(((char *)(v4)) + ((uint64_t)v3 << 3) - (uint64_t)v8)));
                v9 = this->f0x4c_32 - 1;
                this->f0x4c_32 = v9;
                v2 = v2 - 1;
                v3 = v9;
            } else {
                VCALL(v7, 5)(v7, ((char *)((void *)this)) + 56, v5);
                v3 = this->f0x4c_32;
            }
            v10 = v2 + 1;
            v2 = v10;
        } while (v2 < v3);
    }
    v11 = this->f0x3c_32;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = (void *)this->f0x40_64;
            v15 = (uint64_t)v12 << 3;
            v16 = ((struct s_1400c71e0_0 *)(*(ptr_u *)(((char *)(v14)) + v15)));
            if (v16 != NULL) {
                if (v16->f0x8_64 != 0 && (v16->f0x11_8 & 1) != 0) {
                    sub_141093b10(v16);
                    v13 = this->f0x3c_32;
                    goto continue_b15;
                }
                sub_142f61690(v16);
                sub_144d9c130(((uint64_t)(v16)));
                v13 = this->f0x3c_32;
                v14 = (void *)this->f0x40_64;
            }
            v17 = ((char *)(v14)) + v15;
            v18 = ((char *)(v17)) + 8;
            memmove(v17, v18, ((uint64_t)(((char *)(v14)) + ((uint64_t)v13 << 3) - (uint64_t)v18)));
            v19 = this->f0x3c_32 - 1;
            this->f0x3c_32 = v19;
            v12 = v12 - 1;
            v13 = v19;
        continue_b15:
            v20 = v12 + 1;
            v12 = v20;
        } while (v12 < v13);
        if (v13 != 0) {
            v21 = 0;
            do {
                v22 = (void *)this->f0x40_64;
                v23 = v21;
                v24 = (struct s_1412cf820_33 *)sub_144fdebb0(v13, v22, v21);
                if (v24 != NULL) {
                    if ((v24->f0x11_8 & 1) != 0) {
                        v25 = (void *)v24->f0x8_64;
                        if (v25 != NULL) {
                            VCALL(v25, 40)(v25, &local_44, v23);
                            v26 = local_44;
                            if (v26 != 0) {
                                v27 = this->f0xb4_32;
                                if (v27 == this->f0xb0_32) {
                                    sub_1458073f0(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 176)), (v27 < 2 ? 1 : v27 >> 1) + v27);
                                    v28 = this->f0xb4_32;
                                } else {
                                    v28 = v27;
                                }
                                v29 = (void *)this->f0xb8_64;
                                this->f0xb4_32 = v28 + 1;
                                v30 = ((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 4);
                                *(uint32_u *)v30 = v26;
                                *(ptr_u *)(((char *)(v30)) + 8) = v24;
                            }
                        }
                        v13 = this->f0x3c_32;
                        goto continue_b27;
                    }
                    sub_142f61690(v24);
                    sub_144d9c130(((uint64_t)(v24)));
                    v13 = this->f0x3c_32;
                    v22 = (void *)this->f0x40_64;
                }
                v31 = ((char *)(v22)) + (v23 << 3);
                v32 = ((char *)(v31)) + 8;
                memmove(v31, v32, ((uint64_t)(((char *)(v22)) + ((uint64_t)v13 << 3) - (uint64_t)v32)));
                v33 = this->f0x3c_32 - 1;
                this->f0x3c_32 = v33;
                v21 = v21 - 1;
                v13 = v33;
            continue_b27:
                v34 = v21 + 1;
                v21 = v34;
            } while (v21 < v13);
        }
    }
    if (this->f0xb4_32 != 0) {
        this->f0xe0_64 = 0;
        this->sub_142f61c70(((char *)((void *)this)) + 224);
        this->f0xd8_64 = (uint64_t)this;
        sub_141a42d30(((struct s_141a42d30_0 *)(*(uint64_u *)&g_14a922f90)), ((struct s_141a42d30_1 *)(((char *)((void *)this)) + 216)));
    }
    return;
}

void sub_1412cfa50(struct s_1412cfa50_0 *a1, uint64_t a2)
{
    struct s_1412cfa50_32 *v1;
    struct s_14056eb30_0 *v2;
    struct s_14056eb30_0 *v3;
    void *v4, *v6, *v8, *v10, *v12, *v13, *v15, *v16, *v18, *v23, *v24, *v26, *v35, *v37, *v41;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v9;
    struct s_14056eb30_0 *v11;
    uint16_t v14, v22;
    uint32_t v17, v19, v25, v27, v33, v39;
    uint64_t v20, v21, v28, v29, v30, v32, v34, v36, v38, v40;
    struct s_1412cfdd0_1 *v31;
    uint8_t local_148[272];

    if (*(uint8_t *)(a2 + 161) != 0) {
        return;
    }
    v1 = (struct s_1412cfa50_32 *)sub_14574eb10(((struct s_14574eb10_0 *)(((char *)((void *)a1)) + 160)));
    memset(local_148, 0, 260);
    if (strchr(((void *)(a2)), 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_148, 260, ((void *)(a2)));
        a2 = (uint64_t)local_148;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, ((void *)(a2)), ((void *)("zmt"))) == 0) {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, ((void *)(a2)), ((void *)("meta"))) != 0) {
            v4 = (void *)"meta";
            sub_14574eba0(((void *)(a2)), v4, v1);
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, ((void *)(a2)), ((void *)("pso.meta"))) != 0) {
                v6 = (void *)"pso.meta";
                sub_14574eba0(((void *)(a2)), v6, v1);
            } else {
                v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v7, ((void *)(a2)), ((void *)("xml"))) != 0) {
                    v8 = (void *)"xml";
                    sub_14574eba0(((void *)(a2)), v8, v1);
                } else {
                    v9 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v9, ((void *)(a2)), ((void *)("json"))) != 0) {
                        v10 = (void *)"json";
                        sub_14574eba0(((void *)(a2)), v10, v1);
                    } else {
                        v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v11, ((void *)(a2)), ((void *)(&g_14678d1bb))) != 0) {
                            v12 = (void *)&g_14678d1bb;
                            sub_14574eba0(((void *)(a2)), v12, v1);
                        }
                    }
                }
            }
        }
    } else {
        v13 = (void *)"zmt";
        sub_14574eba0(((void *)(a2)), v13, v1);
    }
    v14 = v1->f0x8_16;
    if (v14 != 0) {
        v15 = (void *)v1->f0x0_64;
        v16 = v15;
        for (;;) {
            v17 = *(uint32_u *)v16;
            v18 = (void *)a1->f0x20_64;
            v19 = a1->f0x1c_32;
            if (v19 != 0) {
                v20 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v18)) + v20) == v17) goto L_b40;
                    v20 = v20 + 4;
                } while ((uint64_t)v19 << 2 != v20);
            }
            if (v19 != a1->f0x18_32) {
                v21 = v19;
            } else {
                sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)a1)) + 24)), (v19 < 2 ? 1 : v19 >> 1) + v19);
                v21 = a1->f0x1c_32;
                v18 = (void *)a1->f0x20_64;
            }
            a1->f0x1c_32 = (uint32_t)v21 + 1;
            *(uint32_u *)(((char *)(v18)) + (v21 << 2)) = v17;
        L_b40:
            v16 = ((char *)(v16)) + 4;
            if ((uint64_t)v16 == (uint64_t)v15 + ((uint64_t)v14 << 2)) break;
        }
    }
    v22 = v1->f0x18_16;
    if (v22 != 0) {
        v23 = (void *)v1->f0x10_64;
        v24 = v23;
        for (;;) {
            v25 = *(uint32_u *)v24;
            v26 = (void *)a1->f0x30_64;
            v27 = a1->f0x2c_32;
            if (v27 != 0) {
                v28 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v26)) + v28) == v25) goto L_b50;
                    v28 = v28 + 4;
                } while ((uint64_t)v27 << 2 != v28);
            }
            if (v27 != a1->f0x28_32) {
                v29 = v27;
            } else {
                sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)a1)) + 40)), (v27 < 2 ? 1 : v27 >> 1) + v27);
                v29 = a1->f0x2c_32;
                v26 = (void *)a1->f0x30_64;
            }
            a1->f0x2c_32 = (uint32_t)v29 + 1;
            *(uint32_u *)(((char *)(v26)) + (v29 << 2)) = v25;
        L_b50:
            v24 = ((char *)(v24)) + 4;
            if ((uint64_t)v24 == (uint64_t)v23 + ((uint64_t)v22 << 2)) break;
        }
    }
    if (v1->f0x28_16 != 0) {
        v30 = 0;
        do {
            v31 = ((struct s_1412cfdd0_1 *)(*(ptr_u *)(v1->f0x20_64 + (v30 << 3))));
            if (v31 == NULL) goto continue_b13;
            v32 = ((uint64_t)(sub_1412cfda0(v31)));
            if (v32 == 0) goto continue_b13;
            v33 = a1->f0x3c_32;
            if (v33 == a1->f0x38_32) {
                sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 56)), (v33 < 2 ? 1 : v33 >> 1) + v33);
                v34 = a1->f0x3c_32;
            } else {
                v34 = v33;
            }
            v35 = (void *)a1->f0x40_64;
            a1->f0x3c_32 = v34 + 1;
            *(uint64_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v34 << 3)) = v32;
        continue_b13:
            v30 = v30 + 1;
        } while (v30 < v1->f0x28_16);
    }
    if (v1->f0x38_16 == 0) {
        return;
    }
    v36 = 0;
    do {
        v37 = *(ptr_u *)(v1->f0x30_64 + (v36 << 3));
        if (v37 == NULL) goto continue_b23;
        v38 = VCALL(v37, 1)(v37);
        if (v38 == 0) goto continue_b23;
        v39 = a1->f0x4c_32;
        if (v39 != a1->f0x48_32) {
            v40 = v39;
        } else {
            sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 72)), (v39 < 2 ? 1 : v39 >> 1) + v39);
            v40 = a1->f0x4c_32;
        }
        v41 = (void *)a1->f0x50_64;
        a1->f0x4c_32 = v40 + 1;
        *(uint64_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v40 << 3)) = v38;
    continue_b23:
        v36 = v36 + 1;
    } while (v36 < v1->f0x38_16);
    return;
}

struct s_1412cfdd0_0 *sub_1412cfda0(struct s_1412cfdd0_1 *a1)
{
    struct s_1412cfdd0_0 *v1;

    v1 = (struct s_1412cfdd0_0 *)sub_144f97130(48);
    if (v1 != NULL) {
        sub_1412cfdd0(v1, a1);
    }
    return v1;
}

struct s_1412cfdd0_0 *sub_1412cfdd0(struct s_1412cfdd0_0 *a1, struct s_1412cfdd0_1 *a2)
{
    void *v1, *v2, *v3;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)&a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    v1 = (void *)a2->f0x8_64;
    if (v1 != NULL) {
        a1->f0x8_64 = VCALL(v1, 1)(v1);
    }
    v2 = (void *)a2->f0x10_64;
    if (v2 != NULL) {
        a1->f0x18_64 = VCALL(v2, 1)(v2);
    }
    v3 = (void *)a2->f0x18_64;
    if (v3 != NULL) {
        a1->f0x20_64 = VCALL(v3, 1)(v3);
    }
    if ((a2->f0x4_8 & 1) != 0) {
        a1->f0x13_8 = a1->f0x13_8 | 0x20;
    }
    return a1;
}
