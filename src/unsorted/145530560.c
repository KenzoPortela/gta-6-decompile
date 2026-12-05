#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145530560.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057970.h"
#include "unsorted/141153a10.h"
#include "unsorted/1412380e0.h"
#include "unsorted/141238120.h"
#include "unsorted/14138cec0.h"
#include "unsorted/14138d060.h"
#include "unsorted/1417c5130.h"
#include "unsorted/14224a0a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145647140.h"

void sub_145530560(void *a1)
{
    uint128_t xmm7;
    struct s_145530560_33 *v1;
    uint32_t v2, v9, v18, v21, v26, v36, v39, v40, v43, v44, v45, v46, v47, v50, v51, v52, v53, v75, v77;
    void *v3, *v5, *v7, *v8, *v10, *v11, *v13, *v16, *v30, *v34, *v42, *v61;
    uint64_t v4, v6, v12, v14, v17, v19, v20, v23, v25, v27, v28, v32, v41, v48, v49, v60, v64, v65, v68,
        v70, v71, v78;
    struct s_145530560_34 *v15;
    uint128_t v22, v58, v66;
    int32_t v24;
    struct s_145530560_35 *v29;
    struct class_1463d3880 *v31;
    struct s_145530560_37 *v33;
    struct s_145530560_38 *v35;
    struct s_145530560_39 *v37, *v54, *v74, *v76;
    bool v38;
    v256_t v55, v56, v57, v59, v62, v63, v67, v69, v72, v73;
    struct s_145530560_40 *v79;
    uint8_t local_5128[4240];
    uint8_t local_4098[16384];

    __chkstk();
    *(uint64_u *)&local_5128[4232] = 512;
    *(ptr_u *)&local_5128[72] = a1;
    v1 = *(ptr_u *)(sub_14138d060(a1) + 16);
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    *(uint64_u *)&local_5128[40] = v2;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (*(uint64_u *)&local_5128[40] == v4) {
                return;
            }
            v5 = v5 + 32;
        }
    }
    if ((uint32_t)v4 == *(uint32_u *)&local_5128[40]) {
        return;
    }
    *(uint64_u *)&local_5128[48] = 0;
    *(ptr_u *)&local_5128[56] = v3;
    for (;;) {
        v6 = (uint64_t)(uint32_t)v4 << 5;
        v7 = v3 + v6;
        v8 = v7 + 16;
        v9 = *(uint32_u *)v8;
        v10 = v7 + 24;
        v11 = *(ptr_u *)v10;
        if (v9 == 0) {
            v12 = 0;
        } else {
            v13 = v11;
            v12 = 0;
            while (*(uint32_u *)v13 == 0) {
                v12 = v12 + 1;
                if (v9 == v12) goto L_b22;
                v13 = v13 + 16;
            }
        }
        if ((uint32_t)v12 != v9) {
            v14 = *(uint64_u *)&local_5128[48];
            *(ptr_u *)&local_5128[96] = v7 + 8;
            v15 = v11 + ((uint64_t)(uint32_t)v12 << 4);
            do {
                v16 = (void *)v15->f0x8_64;
                if ((uint8_t)VCALL(v16, 1)(v16, 0xc77efa34)   != 0) {
                    v17 = *(uint64_u *)&local_5128[96];
                    v18 = v14 + 1;
                    *(uint32_u *)&local_5128[4236] = v18;
                    *(uint64_u *)&local_5128[48] = v18;
                    v19 = (uint64_t)local_4098 + ((uint64_t)(uint32_t)v14 << 5);
                    *(uint64_u *)(v19 + 16) = 0;
                    *(uint64_u *)v19 = v17;
                    *(ptr_u *)(v19 + 8) = v16;
                    *(uint32_u *)(v19 + 24) = v15->f0x0_32;
                    v14 = v18;
                }
                if ((uint32_t)v12 == v9) {
                    v20 = v9;
                    v6 = v9;
                    goto continue_b21;
                }
                v6 = (uint32_t)v12 + 1;
                for (;;) {
                    if ((uint32_t)v6 >= v9) {
                        if ((uint32_t)v6 == v9) {
                            v20 = v9;
                            v6 = v9;
                            break;
                        }
                    } else {
                        v20 = (uint32_t)v6;
                        if (*(uint32_u *)(v11 + (v20 << 4)) != 0) break;
                    }
                    v6 = (uint32_t)v6 + 1;
                }
            continue_b21:
                v15 = v11 + (v20 << 4);
                v12 = (uint32_t)v6;
            } while ((uint64_t)v15 != ((uint64_t)*(uint32_u *)v8 << 4) + *(uint64_u *)v10);
        }
    L_b22:
        v3 = *(ptr_u *)&local_5128[56];
        v4 = (uint32_t)v4 + 1;
        for (;;) {
            if ((uint32_t)v4 >= *(uint32_u *)&local_5128[40]) {
                if (*(uint32_u *)&local_5128[40] != (uint32_t)v4) goto continue_b25;
                v21 = *(uint64_u *)&local_5128[48];
                if (v21 == 0) {
                    return;
                }
                v22 = v_eq32x4(xmm7, xmm7);
                *(uint64_u *)&local_5128[56] = 0;
                v23 = (uint64_t)v21 << 5;
                *(uint64_u *)&local_5128[64] = v23;
                *(v256_u *)&local_5128[96] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                v24 = 0;
                for (;;) {
                    v6 = (v6 & 0xffffffffffffff00) | 1;
                    if ((int32_t)v21 < 1) goto continue_b97;
                    v25 = 0;
                    v26 = 0;
                    do {
                        v27 = (uint64_t)local_5128 + v25;
                        v28 = v27 + 4256;
                        if (*(uint64_u *)v28 != 0) goto continue_b32;
                        v29 = *(ptr_u *)(v27 + 4248);
                        if ((*(uint8_t *)&local_5128[56] & 1) == 0) {
                            v30 = (void *)sub_14138cf00(*(uint64_u *)&local_5128[72], v29->f0x8_32, v29->f0xc_32);
                            if (v30 != NULL) {
                                v6 = VCALL(v30, 1)(v30, 0xc77efa34);
                                if ((uint8_t)v6 != 0) goto continue_b32;
                                v31 = (struct class_1463d3880 *)sub_141153a10(v30, VCALL(v30, 4)(v30));
                                goto L_b38;
                            }
                        }
                        v31 = (struct class_1463d3880 *)sub_144f97130(3000);
                        v31->vt = (void *)&g_1463d3880;
                        v31->f0x8_64 = 0;
                        sub_141238120((void *)v31 + 16);
                    L_b38:
                        *(ptr_u *)v28 = v31;
                        sub_1417c5130(v29->f0x10_64, v29->f0x18_16, v31);
                        v6 = v26;
                        *(ptr_u *)(local_5128 + (v6 << 3) + 136) = (void *)local_4098 + v25;
                        v26 = v26 + 1;
                        v24 = v24 + 1;
                    continue_b32:
                        v25 = v25 + 32;
                    } while (v23 != v25);
                    if ((int32_t)v26 >= 1) {
                        *(uint64_u *)&local_5128[88] = sub_14138d060(*(uint64_u *)&local_5128[72]);
                        *(uint64_u *)&local_5128[80] = v26;
                        v32 = 0;
                        do {
                            v33 = *(ptr_u *)(local_5128 + (v32 << 3) + 136);
                            if ((*(uint8_t *)(*(uint64_u *)&local_5128[88] + 136) & 0xfe) != 2) {
                                v34 = (void *)v33->f0x8_64;
                                if (v34 != NULL) {
                                    VCALL(v34, 0)(v34, 1);
                                }
                            }
                            v35 = (struct s_145530560_38 *)v33->f0x0_64;
                            *(uint64_u *)&local_5128[40] = v33->f0x10_64;
                            for (;;) {
                                v36 = v35->f0x8_32;
                                v37 = (struct s_145530560_39 *)v35->f0x10_64;
                                v38 = v36 == 0;
                                if (!v38) {
                                    v39 = v33->f0x18_32;
                                    v40 = v36 - 1;
                                    v41 = v39 & v40;
                                    v42 = (void *)v37 + (v41 << 4);
                                    v43 = *(uint32_u *)v42;
                                    if (v43 != v39) {
                                        v44 = v43;
                                        while (v44 != 0) {
                                            v41 = (uint32_t)(((uint64_t)v42 - (uint64_t)v37 + 16) >> 4) & v40;
                                            v42 = (void *)v37 + (v41 << 4);
                                            v45 = *(uint32_u *)v42;
                                            if (v45 == v39) goto L_b80;
                                            v44 = v45;
                                        }
                                        if (v35->f0xc_32 == v36 * 75 / 100) goto L_b49;
                                        *(uint32_u *)v42 = v39;
                                        v35->f0xc_32 = v35->f0xc_32 + 1;
                                        v37 = (struct s_145530560_39 *)v35->f0x10_64;
                                        v46 = v35->f0x8_32;
                                        v47 = (uint32_t)(((uint64_t)v42 - (uint64_t)v37) >> 4);
                                        if (v46 == v47) {
                                            v48 = v47;
                                            v21 = *(uint64_u *)&local_5128[48];
                                            v23 = *(uint64_u *)&local_5128[64];
                                            v49 = *(uint64_u *)&local_5128[40];
                                            break;
                                        }
                                        v21 = *(uint64_u *)&local_5128[48];
                                        v23 = *(uint64_u *)&local_5128[64];
                                        v48 = v47;
                                        do {
                                            if (*(uint32_u *)((void *)v37 + ((uint64_t)(uint32_t)v48 << 4)) != 0) {
                                                v49 = *(uint64_u *)&local_5128[40];
                                                goto break_b83;
                                            }
                                            v50 = (uint32_t)v48 + 1;
                                            v48 = v50;
                                        } while (v46 != v50);
                                        v48 = v46;
                                        v49 = *(uint64_u *)&local_5128[40];
                                        break;
                                    }
                                L_b80:
                                    if (v36 == (uint32_t)v41) {
                                        v48 = v36;
                                        v21 = *(uint64_u *)&local_5128[48];
                                        v23 = *(uint64_u *)&local_5128[64];
                                        v49 = *(uint64_u *)&local_5128[40];
                                        break;
                                    }
                                    v21 = *(uint64_u *)&local_5128[48];
                                    v23 = *(uint64_u *)&local_5128[64];
                                    v49 = *(uint64_u *)&local_5128[40];
                                    for (;;) {
                                        v48 = (uint32_t)v41;
                                        if (*(uint32_u *)((void *)v37 + (v48 << 4)) != 0) break;
                                        v51 = (uint32_t)v41 + 1;
                                        if (v36 == v51) {
                                            v48 = v36;
                                            goto break_b83;
                                        }
                                        v41 = v51;
                                    }
                                    break;
                                }
                            L_b49:
                                v52 = v36 << 1;
                                v53 = v52 < 33 ? 32 : v52;
                                v54 = (struct s_145530560_39 *)sub_144d9c140(8, (uint64_t)v53 << 4);
                                v55 = *(v256_u *)&local_5128[96];
                                v35->f0x10_64 = (uint64_t)v54;
                                v35->f0x8_32 = v53;
                                v56 = zext256_64((uint64_t)v53 - 1);
                                v57 = v_shuffle64x4(v56, v56, 0, 0, 0, 0);
                                v58 = trunc128_256(v57) ^ u128(0x8000000000000000, 0x8000000000000000);
                                v59 = xor256(v55, v57);
                                v60 = 0;
                                v61 = (void *)v54 + 112;
                                do {
                                    v62 = v_shuffle64x4(zext256_64(v60), zext256_64(v60), 0, 0, 0, 0);
                                    v63 = or256(v62, v256(0x3, 0x2, 0x1, 0x0));
                                    v64 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v63) ^ u128(0x8000000000000000, 0x8000000000000000), v58));
                                    v65 = v_truncsats32to16x4((((uint128_t)v64 << 64) | v64) ^ v22);
                                    if (((uint8_t)v65 & 1) != 0) {
                                        *(uint32_u *)(v61 - 112) = 0;
                                    }
                                    if (((uint8_t)(v65 >> 16) & 1) != 0) {
                                        *(uint32_u *)(v61 - 96) = 0;
                                    }
                                    v66 = v_truncsats32to16x8(zext256_128(v58));
                                    v67 = concat256_128(v66, v_truncsats32to16x8(v_sgt64x4(xor256(v55, v63), v59)));
                                    v68 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128) ^ v22);
                                    if (((uint8_t)v68 & 1) != 0) {
                                        *(uint32_u *)(v61 - 80) = 0;
                                    }
                                    if (((uint8_t)(v68 >> 16) & 1) != 0) {
                                        *(uint32_u *)(v61 - 64) = 0;
                                    }
                                    v69 = or256(v62, v256(0x7, 0x6, 0x5, 0x4));
                                    v70 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v69) ^ u128(0x8000000000000000, 0x8000000000000000), v58));
                                    v71 = v_truncsats32to16x4((((uint128_t)v70 << 64) | v70) ^ v22);
                                    if (((uint8_t)(v71 >> 32) & 1) != 0) {
                                        *(uint32_u *)(v61 - 48) = 0;
                                    }
                                    if (((uint8_t)(v71 >> 48) & 1) != 0) {
                                        *(uint32_u *)(v61 - 32) = 0;
                                    }
                                    v72 = v_sgt64x4(xor256(v55, v69), v59);
                                    v73 = concat256_128(v_truncsats32to16x8(v72), v66);
                                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 128) ^ v22) >> 32) & 1) != 0) {
                                        *(uint32_u *)(v61 - 16) = 0;
                                    }
                                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v72, v72, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v22) >> 48) & 1) != 0) {
                                        *(uint32_u *)v61 = 0;
                                    }
                                    v60 = v60 + 8;
                                    v61 = v61 + 128;
                                } while ((((uint64_t)v53 + 7) & 0xfffffffffffffff8) != v60);
                                if (!v38) {
                                    v74 = v37;
                                    do {
                                        v75 = v74->f0x0_32;
                                        if (v75 == 0) goto continue_b75;
                                        v76 = (struct s_145530560_39 *)v35->f0x10_64;
                                        v77 = v35->f0x8_32 - 1;
                                        v78 = v77 & v75;
                                        v79 = (void *)v76 + (v78 << 4);
                                        if (v79->f0x0_32 != 0) {
                                            do {
                                                v78 = (uint32_t)(((v78 << 4) + ((uint64_t)v76 + 16) - (uint64_t)v76) >> 4) & v77;
                                                v79 = (void *)v76 + (v78 << 4);
                                            } while (v79->f0x0_32 != 0);
                                        }
                                        v79->f0x0_32 = v75;
                                        v79->f0x8_64 = v74->f0x8_64;
                                        v74->f0x0_32 = 0;
                                    continue_b75:
                                        v74 = (void *)v74 + 16;
                                    } while ((uint64_t)v74 != ((uint64_t)v36 << 4) + (uint64_t)v37);
                                }
                                if (v37 != NULL) {
                                    sub_144d9c130(v37);
                                }
                            }
                        break_b83:
                            v32 = v32 + 1;
                            v6 = (uint64_t)(uint32_t)v48 << 4;
                            *(uint64_u *)((void *)v37 + v6 + 8) = v49;
                        } while (v32 != *(uint64_u *)&local_5128[80]);
                    }
                    if (v26 == 0) {
                        v6 = (v6 & 0xffffffffffffff00) | 1;
                    } else {
                        v6 = *(uint64_u *)&local_5128[56];
                    }
                continue_b97:
                    *(uint64_u *)&local_5128[56] = v6;
                    if (v24 >= (int32_t)v21) {
                        return;
                    }
                }
            } else {
                v6 = (uint64_t)(uint32_t)v4 << 5;
                if (*(uint32_u *)(v3 + v6) != 0) break;
            }
        continue_b25:
            v4 = (uint32_t)v4 + 1;
        }
    }
}
