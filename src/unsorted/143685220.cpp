#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143685220.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006a130.h"
#include "unsorted/1400763f0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140323f60.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14043a470.h"
#include "unsorted/1407f4e90.h"
#include "unsorted/140a21470.h"
#include "unsorted/140ce4750.h"
#include "unsorted/140d8a6f0.h"
#include "unsorted/140f05120.h"
#include "unsorted/14110e510.h"
#include "unsorted/14203eab0.h"
#include "unsorted/143654ba0.h"
#include "unsorted/14365cf90.h"
#include "unsorted/143661790.h"
#include "unsorted/143663c20.h"
#include "unsorted/1436668d0.h"
#include "unsorted/143672c20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450e0b50.h"
#include "unsorted/1450e0bd0.h"
#include "unsorted/1450e0be0.h"
#include "unsorted/1453e9e10.h"
#include "unsorted/1455c0990.h"

void sub_143685220(struct class_146485110 *a1, void *a2, uint32_t a3)
{
    uint64_t local_40;
    uint8_t local_38[32];

    sub_143664750(((struct class_146187b70 *)(a1)), a3);
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_143664b70;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    local_40 = (uint64_t)a1;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    VCALL(a2, 15)(a2, local_38, sub_1401167b0);
    sub_1436647e0(((struct class_146187b70 *)(a1)), a3);
    return;
}

int32_t sub_143685290(struct s_143685290_0 *a1, void *a2, struct s_143685290_2 *a3)
{
    uint32_t v1, v3, v5, v26, v30;
    uint64_t v2, v6, v8, v9, v10, v17, v20, v21, v22, v24, v27, v32, v33, v34, v37, v38, v39;
    struct s_143685290_33 *v4;
    void *v7, *v14, *v15, *v16, *v25, *v28, *v31, *v35, *v36;
    int32_t v11, v13;
    bool v12;
    uint16_t v18;
    struct s_143685290_32 *v19, *v23, *v29;
    uint64_t local_48;

    v1 = a1->f0x38_32;
    local_48 = (uint64_t)a3;
    if (v1 >= *(uint32_u *)(((char *)(a2)) + 4)) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)v1 << 2) + 8);
        if (v3 == 0) {
            if (a1->f0x28_16 == 0) {
                v2 = 0;
            } else {
                v4 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
                v5 = 0;
                v2 = 0;
                do {
                    v6 = (uint64_t)v5 << 4;
                    *(uint32_u *)(((char *)(a2)) + ((uint64_t)a1->f0x38_32 << 2) + 8) = *(uint32_u *)(v4->f0x8_64 + v6);
                    v7 = *(ptr_u *)(v4->f0x8_64 + v6 + 8);
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 5)(v7, 0x3cd06ff4)   == 0) {
                            v8 = sub_143685290(((struct s_143685290_0 *)(*(uint64_u *)(v4->f0x8_64 + v6 + 8))), a2, a3);
                        } else {
                            v9 = a3->f0x0_64;
                            v10 = a3->f0x8_64;
                            if (v9 == 0) {
                                v8 = ((fn_t)v10)(a2, v7);
                            } else {
                                v8 = ((fn_t)v10)(v9, a2, v7);
                            }
                        }
                        v2 = (uint32_t)v8;
                    }
                    *(uint32_u *)(((char *)(a2)) + ((uint64_t)a1->f0x38_32 << 2) + 8) = 0;
                    if (((uint8_t)v2 & 1) != 0) {
                        v2 = (v2 & 0xffffffffffffff00) | 1;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v11 = v5 + 1;
                    v12 = v11 >= v4->f0x10_16;
                    v13 = v12 ? 0 : v11;
                    v4 = v12 ? NULL : v4;
                    v5 = v13;
                } while (((v4 != NULL) | (v5 != 0)) != 0);
            }
            v14 = (void *)a1->f0x10_64;
            if (v14 == NULL) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if ((uint8_t)VCALL(v14, 1)(v14, 0xaacfb8b9)   == 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v15 = (void *)a1->f0x10_64;
            v16 = *(ptr_u *)v15;
            v17 = 0;
        } else {
            v18 = a1->f0x28_16;
            if (a1->f0x18_8 == 0) {
                if (v18 == 0) goto L_b30;
                v19 = (struct s_143685290_32 *)a1->f0x20_64;
                v20 = 0;
                while (*(uint32_u *)(((char *)((void *)v19)) + v20) != v3) {
                    v20 = v20 + 16;
                    if ((uint32_t)v18 << 4 == v20) goto L_b30;
                }
                v21 = v18;
            } else {
                if (v18 == 0) goto L_b30;
                v19 = (struct s_143685290_32 *)a1->f0x20_64;
                v22 = v18;
                v23 = v19;
                do {
                    v24 = v22 >> 1;
                    v25 = ((char *)((void *)v23)) + (v24 << 4);
                    v26 = *(uint32_u *)v25;
                    v22 = v26 >= v3 ? v24 : ~v24 + v22;
                    v23 = (struct s_143685290_32 *)(v26 < v3 ? (uint64_t)v25 + 16 : (uint64_t)v23);
                } while ((int64_t)v22 > 0);
                if ((uint64_t)v23 == ((uint32_t)v18 << 4) + (uint64_t)v19 || v23->f0x0_32 != v3) goto L_b30;
                v21 = v18;
            }
            do {
                v27 = v21 >> 1;
                v28 = ((char *)((void *)v19)) + (v27 << 4);
                v29 = ((struct s_1400262f0_0 *)(((char *)(v28)) + 16));
                v30 = *(uint32_u *)v28;
                v21 = v30 >= v3 ? v27 : ~v27 + v21;
                v19 = v30 < v3 ? v29 : v19;
            } while ((int64_t)v21 > 0);
            v31 = (void *)v19->f0x8_64;
            if (v31 == NULL) {
                v2 = 0;
            } else {
                if ((uint8_t)VCALL(v31, 5)(v31, 0x3cd06ff4, v29, v21)   == 0) {
                    v32 = sub_143685290(((struct s_143685290_0 *)(v31)), a2, a3);
                } else {
                    v33 = a3->f0x0_64;
                    v34 = a3->f0x8_64;
                    if (v33 == 0) {
                        v32 = ((fn_t)v34)(a2, v31);
                    } else {
                        v32 = ((fn_t)v34)(v33, a2, v31);
                    }
                }
                v2 = (uint32_t)v32;
            }
            v35 = (void *)a1->f0x10_64;
            if (v35 == NULL) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if ((uint8_t)VCALL(v35, 5)(v35, a1, v3)   == 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v15 = (void *)a1->f0x10_64;
            goto L_b31;
        L_b30:
            v15 = (void *)a1->f0x10_64;
            if (v15 == NULL) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = 0;
        L_b31:
            v16 = *(ptr_u *)v15;
            v17 = v3;
        }
        v36 = (void *)((fn_t)*(uint64_u *)(((char *)(v16)) + 48))(v15, a1, v17);
        if (v36 == NULL) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)VCALL(v36, 5)(v36, 0x3cd06ff4)   == 0) {
            v37 = sub_143685290(((struct s_143685290_0 *)(v36)), a2, a3);
        } else {
            v38 = a3->f0x0_64;
            v39 = a3->f0x8_64;
            if (v38 == 0) {
                v37 = ((fn_t)v39)(a2, v36);
            } else {
                v37 = ((fn_t)v39)(v38, a2, v36);
            }
        }
        v2 = (uint32_t)v37;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_1436855a0(struct s_1436855a0_0 *a1, struct s_1436855a0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v7, v11, v14, v19, v20, v26, v29, v39, v42;
    void *v3, *v12, *v18, *v24, *v38, *v41, *v43;
    uint64_t v4, v8, v15, v17, v21, v23, v28, v30, v33, v34, v35, v37, v40;
    struct s_1436855a0_34 *v5;
    bool v6;
    uint16_t v9, v31;
    struct s_1436855a0_32 *v10, *v13, *v16, *v22, *v25, *v32, *v36;
    struct s_1436855a0_33 *v27;
    uint8_t local_4c[12];

    v1 = a1->f0x38_32;
    if (v1 >= *(uint32_u *)(((char *)(a4)) + 4)) {
        return 0;
    }
    v2 = *(uint32_u *)(((char *)(a4)) + ((uint64_t)v1 << 2) + 8);
    if (v2 == 0) {
        v3 = *(ptr_u *)(((char *)(a3)) + ((uint64_t)v1 << 3) + 8);
        if (v3 != NULL) {
            v4 = a2->f0x88_64;
            *(ptr_u *)&local_4c[4] = a3;
            v5 = (struct s_1436855a0_34 *)sub_144f96a30(v4);
            v6 = v5 == NULL;
            if (!v6) {
                sub_1455c0990(((struct s_14007cb10_32 *)(v5)), v1);
            }
            for (;;) {
                VCALL(v3, 1)(v3, local_4c, a2);
                *(uint32_u *)(((char *)(a4)) + ((uint64_t)a1->f0x38_32 << 2) + 8) = *(uint32_u *)local_4c;
                if (!v6) {
                    v7 = a1->f0x38_32;
                    sub_143685900(v5->f0x1c_32, ((void *)(v5->f0x20_64)), v7, *(uint32_u *)(((char *)(a4)) + ((uint64_t)v7 << 2) + 8));
                }
                v8 = a1->f0x38_32;
                v9 = a1->f0x28_16;
                if (a1->f0x18_8 == 0) {
                    if (v9 == 0) goto L_b41;
                    v10 = (struct s_1436855a0_32 *)a1->f0x20_64;
                    v11 = *(uint32_u *)(((char *)(a4)) + (v8 << 2) + 8);
                    v12 = NULL;
                    while (*(uint32_u *)(((char *)((void *)v10)) + (uint64_t)v12) != v11) {
                        v12 = ((char *)(v12)) + 16;
                        if ((uint32_t)v9 << 4 == (uint64_t)v12) goto L_b41;
                    }
                } else {
                    if (v9 == 0) goto L_b41;
                    v13 = (struct s_1436855a0_32 *)a1->f0x20_64;
                    v14 = *(uint32_u *)(((char *)(a4)) + (v8 << 2) + 8);
                    v15 = v9;
                    v16 = v13;
                    do {
                        v17 = v15 >> 1;
                        v18 = ((char *)((void *)v16)) + (v17 << 4);
                        v19 = *(uint32_u *)v18;
                        v15 = v19 >= v14 ? v17 : ~v17 + v15;
                        v16 = (struct s_1436855a0_32 *)(v19 < v14 ? (uint64_t)v18 + 16 : (uint64_t)v16);
                    } while ((int64_t)v15 > 0);
                    v12 = ((char *)((void *)v13)) + ((uint32_t)v9 << 4);
                    if (v16 == v12 || v16->f0x0_32 != v14) goto L_b41;
                }
                if ((uint8_t)VCALL(v3, 3)(v3, a2, v12)   != 0) {
                    v20 = *(uint32_u *)(((char *)(a4)) + ((uint64_t)a1->f0x38_32 << 2) + 8);
                    v21 = a1->f0x28_16;
                    v22 = (struct s_1436855a0_32 *)a1->f0x20_64;
                    do {
                        v23 = v21 >> 1;
                        v24 = ((char *)((void *)v22)) + (v23 << 4);
                        v25 = ((struct s_1436855a0_32 *)(((char *)(v24)) + 16));
                        v26 = *(uint32_u *)v24;
                        v21 = v26 >= v20 ? v23 : ~v23 + v21;
                        v22 = v26 < v20 ? v25 : v22;
                    } while ((int64_t)v21 > 0);
                    v27 = (struct s_1436855a0_33 *)v22->f0x8_64;
                    if (v27 == NULL) {
                        return 0;
                    }
                    if ((uint8_t)VCALL(v27, 5)(v27, 0x3cd06ff4, v23, v25)   != 0) {
                        return (uint64_t)v27;
                    }
                    v28 = sub_1436855a0(v27, a2, ((void *)(*(uint64_u *)&local_4c[4])), a4);
                    if (v6 || v28 != 0) {
                        if (v28 != 0) {
                            return v28;
                        }
                    } else {
                        sub_1455c0990(((struct s_14007cb10_32 *)(v5)), v1);
                        *(uint32_u *)(((char *)(a4)) + ((uint64_t)v27->f0x38_32 << 2) + 8) = 0;
                    }
                }
            L_b41:
                if (v6) break;
                if ((uint8_t)VCALL(v3, 2)(v3, a2)   == 0) break;
                sub_140ce4750(((struct class_146484690 *)(v5)), v1);
            }
            a3 = *(ptr_u *)&local_4c[4];
            v29 = *(uint32_u *)(((char *)(a4)) + ((uint64_t)a1->f0x38_32 << 2) + 8);
            if (v29 != 0) {
                v30 = v29;
                goto L_b2;
            }
        }
        v30 = 0;
        goto L_b46;
    }
    v30 = v2;
L_b2:
    v31 = a1->f0x28_16;
    if (a1->f0x18_8 == 0) {
        if (v31 == 0) goto L_b46;
        v32 = (struct s_1436855a0_32 *)a1->f0x20_64;
        v33 = 0;
        while (*(uint32_u *)(((char *)((void *)v32)) + v33) != (uint32_t)v30) {
            v33 = v33 + 16;
            if ((uint32_t)v31 << 4 == v33) goto L_b46;
        }
        v34 = v31;
    } else {
        if (v31 == 0) goto L_b46;
        v32 = (struct s_1436855a0_32 *)a1->f0x20_64;
        v35 = v31;
        v36 = v32;
        do {
            v37 = v35 >> 1;
            v38 = ((char *)((void *)v36)) + (v37 << 4);
            v39 = *(uint32_u *)v38;
            v35 = v39 >= (uint32_t)v30 ? v37 : ~v37 + v35;
            v36 = (struct s_1436855a0_32 *)(v39 < (uint32_t)v30 ? (uint64_t)v38 + 16 : (uint64_t)v36);
        } while ((int64_t)v35 > 0);
        if ((uint64_t)v36 == ((uint32_t)v31 << 4) + (uint64_t)v32 || v36->f0x0_32 != (uint32_t)v30) goto L_b46;
        v34 = v31;
    }
    do {
        v40 = v34 >> 1;
        v41 = ((char *)((void *)v32)) + (v40 << 4);
        v42 = *(uint32_u *)v41;
        v34 = v42 >= (uint32_t)v30 ? v40 : ~v40 + v34;
        v32 = (struct s_1436855a0_32 *)(v42 < (uint32_t)v30 ? (uint64_t)v41 + 16 : (uint64_t)v32);
    } while ((int64_t)v34 > 0);
    v27 = (struct s_1436855a0_33 *)v32->f0x8_64;
    goto L_b48;
L_b46:
    v43 = (void *)a1->f0x10_64;
    if (v43 == NULL) {
        return 0;
    }
    v27 = (struct s_1436855a0_33 *)VCALL(v43, 6)(v43, a1, v30);
L_b48:
    if (v27 != NULL) {
        if ((uint8_t)VCALL(v27, 5)(v27, 0x3cd06ff4)   != 0) {
            return (uint64_t)v27;
        }
        v28 = sub_1436855a0(v27, a2, a3, a4);
        return v28;
    }
    return 0;
}

int32_t sub_143685900(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = (int32_t)a3 > -1;
    if (((a1 > a3) & v1) != 1) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v2 = a3;
        *(uint32_u *)(((char *)(a2)) + (v2 << 2)) = a4;
    }
    return v2;
}

uint64_t sub_143685920(struct s_143685920_0 *a1, void *a2)
{
    uint32_t v1, v2, v11, v15;
    uint16_t v3;
    struct s_143685920_32 *v4, *v8, *v14;
    uint64_t v5, v6, v7, v9, v12, v17;
    void *v10, *v13, *v18;
    struct s_143685920_0 *v16;

    for (;;) {
        v1 = a1->f0x38_32;
        if (v1 >= *(uint32_u *)(((char *)(a2)) + 4)) {
            a1 = NULL;
            return (uint64_t)a1;
        }
        v2 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)v1 << 2) + 8);
        if (v2 == 0) break;
        v3 = a1->f0x28_16;
        if (a1->f0x18_8 == 0) {
            if (v3 == 0) goto L_b17;
            v4 = (struct s_143685920_32 *)a1->f0x20_64;
            v5 = 0;
            while (*(uint32_u *)(((char *)((void *)v4)) + v5) != v2) {
                v5 = v5 + 16;
                if ((uint32_t)v3 << 4 == v5) goto L_b17;
            }
            v6 = v3;
        } else {
            if (v3 == 0) goto L_b17;
            v4 = (struct s_143685920_32 *)a1->f0x20_64;
            v7 = v3;
            v8 = v4;
            do {
                v9 = v7 >> 1;
                v10 = ((char *)((void *)v8)) + (v9 << 4);
                v11 = *(uint32_u *)v10;
                v7 = v11 >= v2 ? v9 : ~v9 + v7;
                v8 = (struct s_143685920_32 *)(v11 < v2 ? (uint64_t)v10 + 16 : (uint64_t)v8);
            } while ((int64_t)v7 > 0);
            if ((uint64_t)v8 == ((uint32_t)v3 << 4) + (uint64_t)v4 || v8->f0x0_32 != v2) goto L_b17;
            v6 = v3;
        }
        do {
            v12 = v6 >> 1;
            v13 = ((char *)((void *)v4)) + (v12 << 4);
            v14 = ((struct s_143685920_32 *)(((char *)(v13)) + 16));
            v15 = *(uint32_u *)v13;
            v6 = v15 >= v2 ? v12 : ~v12 + v6;
            v4 = v15 < v2 ? v14 : v4;
        } while ((int64_t)v6 > 0);
        v16 = (struct s_143685920_0 *)v4->f0x8_64;
        if ((uint8_t)VCALL(v16, 5)(v16, 0x3cd06ff4, v2, v14)   != 0) {
            a1 = v16;
            a1 = (uint8_t)VCALL(a1, 5)(a1, 0x3cd06ff4)   == 0 ? NULL : a1;
            return (uint64_t)a1;
        }
        v17 = sub_143685920(v16, a2);
        if (v17 != 0) {
            a1 = (struct s_143685920_0 *)v17;
            break;
        }
    L_b17:
        v18 = (void *)a1->f0x10_64;
        if (v18 != NULL) {
            a1 = (struct s_143685920_0 *)VCALL(v18, 6)(v18, a1, v2);
            if (a1 != NULL) goto continue_143685a47;
        }
        a1 = NULL;
        return (uint64_t)a1;
    continue_143685a47:
        if ((uint8_t)VCALL(a1, 5)(a1, 0x3cd06ff4)   != 0) {
            a1 = (uint8_t)VCALL(a1, 5)(a1, 0x3cd06ff4)   == 0 ? NULL : a1;
            return (uint64_t)a1;
        }
    }
    return (uint64_t)a1;
}

void sub_143685a90(void *a1, void *a2, struct s_143685290_2 *a3)
{
    sub_143685290(((struct s_143685290_0 *)(((char *)(a1)) + 16)), a2, a3); return;
}

void *sub_143685aa0(struct s_143685aa0_0 *a1, struct s_143685aa0_1 *a2, void *a3)
{
    struct s_14004d030_0 *v1;
    void *v2;
    uint8_t local_80[88];

    v1 = (struct s_14004d030_0 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        ((struct class_146484690 *)((struct class_146484690 *)local_80))->ctor();
        sub_1450e0be0(a2, local_80);
        sub_14110e510(((struct class_146484690 *)(local_80)), ((char *)((void *)a1)) + 88, ((char *)(a3)) + 8, a1->f0x98_32);
        v2 = (void *)sub_1436855a0(((struct s_1436855a0_0 *)(((char *)((void *)a1)) + 16)), a2, ((char *)((void *)a1)) + 80, a3);
        sub_143658580(((struct s_14005bce0_47 *)(local_80)));
        sub_1450e0bd0(a2);
        ((struct class_146484690 *)((struct class_146484690 *)local_80))->dtor();
    } else {
        sub_14110e510(((struct class_146484690 *)(v1)), ((char *)((void *)a1)) + 88, ((char *)(a3)) + 8, a1->f0x98_32);
        sub_14203eab0(((struct class_146484690 *)(v1)));
        sub_143673c20(((struct s_140070840_0 *)(v1)), a3);
        v2 = (void *)sub_1436855a0(((struct s_1436855a0_0 *)(((char *)((void *)a1)) + 16)), a2, ((char *)((void *)a1)) + 80, a3);
        sub_143658580(((struct s_14005bce0_47 *)(v1)));
        sub_14004d030(v1, a1);
        sub_140a22250(((struct class_146630ff0 *)(v1)), v2);
    }
    return v2;
}

void sub_143685bb0(void *a1, uint16_t a2, struct s_14365da20_2 *a3, struct s_14365da20_1 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    struct s_143685bb0_32 *v3;
    uint8_t local_44[4];

    if (a2 == 0) {
        return;
    }
    v1 = (void *)a5;
    v2 = 0;
    do {
        v3 = ((struct s_143685bb0_32 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        if (v3 == NULL) goto continue_b5;
        if (v3->f0x8_32 != *(uint32_u *)v1) goto continue_b5;
        if ((uint8_t)sub_1407f4e90(v3->f0x14_32, ((struct s_1407f4e90_1 *)(v3->f0x18_64)), ((struct s_1400704c0_1 *)(a4)), local_44) != 0) {
            sub_14365da20(((struct class_1464853b0 *)(((char *)((void *)v3)) + 32)), a4, a3, 1);
            return;
        }
    continue_b5:
        v2 = v2 + 8;
    } while ((uint32_t)a2 << 3 != v2);
    return;
}

uint64_t sub_143685c50(struct s_143685c50_0 *a1, struct s_143685c50_1 *a2, void *a3)
{
    struct s_14004d030_0 *v1;
    uint64_t v2;
    uint8_t local_80[88];

    v1 = (struct s_14004d030_0 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        ((struct class_146484690 *)((struct class_146484690 *)local_80))->ctor();
        sub_1450e0be0(a2, local_80);
        sub_14110e510(((struct class_146484690 *)(local_80)), ((char *)((void *)a1)) + 88, ((char *)(a3)) + 8, a1->f0xd0_32);
        v2 = sub_1436855a0(((struct s_1436855a0_0 *)(((char *)((void *)a1)) + 16)), a2, ((char *)((void *)a1)) + 80, a3);
        sub_143658580(((struct s_14005bce0_47 *)(local_80)));
        sub_1450e0bd0(a2);
        ((struct class_146484690 *)((struct class_146484690 *)local_80))->dtor();
    } else {
        sub_14110e510(((struct class_146484690 *)(v1)), ((char *)((void *)a1)) + 88, ((char *)(a3)) + 8, a1->f0xd0_32);
        sub_14203eab0(((struct class_146484690 *)(v1)));
        sub_1436678d0(((struct s_140070840_0 *)(v1)), a3);
        v2 = sub_1436855a0(((struct s_1436855a0_0 *)(((char *)((void *)a1)) + 16)), a2, ((char *)((void *)a1)) + 80, a3);
        sub_143658580(((struct s_14005bce0_47 *)(v1)));
        sub_14004d030(v1, a1);
        sub_140a22250(((struct class_146630ff0 *)(v1)), ((void *)(v2)));
    }
    return v2;
}

uint64_t sub_143685d60(struct s_143685d60_0 *a1, void *a2, struct s_1436672e0_1 *a3, struct s_143685d60_3 *a4)
{
    void *v1, *v6;
    struct s_143685d60_32 *v2;
    uint32_t v3, v7, v8;
    struct class_146485110 *v4;
    uint64_t v5, v9;

    v1 = (void *)(a1->f0x148_64 + 16);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_143685d60_32 *)a1->f0x148_64;
    v3 = v2->f0x4_32;
    v4 = (struct class_146485110 *)sub_143664640(v3, ((void *)(v2->f0x8_64)), a3);
    if (v4 != NULL) {
        sub_14043a470(a4, ((struct class_146187b70 *)(v4)));
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v4 = (struct class_146485110 *)sub_144f97130(216);
    if (v4 == NULL) {
        v5 = v3;
        v4 = NULL;
    } else {
        ((struct class_146485110 *)(v4))->ctor(a3);
        v5 = v2->f0x4_32;
    }
    if ((uint32_t)v5 != v2->f0x0_32) {
        v6 = (void *)v2->f0x8_64;
    } else {
        v7 = ((uint32_t)v5 > 1 ? (uint32_t)v5 >> 1 : 1) + (uint32_t)v5;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = v2->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(v2->f0x8_64)), (uint64_t)v8 << 3);
        }
        v9 = v2->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v2->f0x8_64 = (uint64_t)v6;
        v2->f0x0_32 = v7;
        v5 = v2->f0x4_32;
    }
    v2->f0x4_32 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v4;
    sub_143685220(v4, a2, a4->f0x0_32);
    sub_14043a470(a4, ((struct class_146187b70 *)(v4)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int32_t sub_143685e90(uint32_t a1, void *a2, void *a3)
{
    struct s_140d8a700_0 *v1;

    v1 = (struct s_140d8a700_0 *)sub_143664640(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140d8a700(v1);
}

void *sub_143685ec0(void *a1, struct s_143685ec0_1 *a2, struct s_143662220_1 *a3)
{
    uint32_t v1;
    uint8_t local_38[8];
    uint8_t local_30[16];

    *(uint64_u *)local_38 = 4;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (v1 >= 5) {
            *(uint32_u *)local_38 = v1;
        }
        memcpy(local_30, ((char *)((void *)a2)) + 8, (uint64_t)v1 << 2);
        *(uint32_u *)&local_38[4] = v1;
    }
    if (a3 != NULL) {
        sub_143662220(((struct class_146485270 *)(((char *)(a1)) + 88)), a3, ((struct s_140001550_33 *)(local_38)), 1);
    }
    return (void *)sub_143685920(((struct s_143685920_0 *)(((char *)(a1)) + 16)), local_38);
}
