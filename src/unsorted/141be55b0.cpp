#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141be55b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140283d30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1402bf8d0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140a080c0.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141125d10.h"
#include "unsorted/141127550.h"
#include "unsorted/1411dbb40.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"
#include "unsorted/14571e570.h"

int32_t class_14663e450::sub_141be55b0(struct s_14041fc70_0 *a2, void *a3)
{
    uint32_t v1, v2, v8, v13, v15, v16, v24, v30, v37, v41, v43, v50, v51, v52, v53, v55, v56, v57, v58;
    struct class_14663da30 *v3;
    uint64_t v4, v6, v9, v11, v19, v23, v25, v27, v28, v31, v32, v33, v35, v39, v47;
    void *v5, *v18, *v21, *v26, *v34, *v46;
    struct s_1405960e0_1 *v7;
    struct s_141be55b0_32 *v10, *v42, *v49;
    uint8_t v12, v14, v17, v20;
    struct s_141be55b0_33 *v22;
    struct s_1405960e0_1 *v29;
    struct s_141be55b0_34 *v36;
    struct s_141be55b0_35 *v38;
    struct s_141be55b0_38 *v40;
    struct s_141be55b0_36 *v44;
    struct s_141be55b0_37 *v45;
    struct s_1405960e0_1 *v48;
    struct s_141be55b0_39 *v54;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[24];
    uint8_t local_118[16];
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_60[8];

    if (a3 == NULL) {
        v1 = 0;
    } else {
        this->vt->vf4(this);
        v2 = a2->f0x0_32;
        if ((v2 & 0x1e) > 9) {
            if ((v2 >> 9) & 1) {
                sub_141a1bbd0(a2);
            } else {
                sub_145282af0(a2);
            }
        }
        a2->f0x0_8 = a2->f0x0_8 & 0xe0;
        *(uint32_u *)local_138 = 0;
        *(uint64_u *)&local_138[8] = 0;
        v3 = ((struct class_14663da30 *)(*(ptr_u *)(this->f0x10_64 + 88)));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = ((char *)((void *)v3)) + ((uint64_t)v3->f0x6d_8 << 2);
            v6 = VCALL(v5, 5)(v5);
            v4 = v6 == 0 ? v6 : v6 - 72;
        }
        v7 = ((struct class_14663e700 *)(*(ptr_u *)(v4 + 16)));
        if (v7 == NULL) {
            v7 = ((struct class_14663e700 *)(*(ptr_u *)(v4 + 8)));
        }
        sub_1405960e0(((struct s_14041fc70_0 *)(&local_c8)), ((struct class_14663e700 *)(((uint8_t)(uint64_t)v7 & 1) == 0 ? (uint64_t)v7 : (uint64_t)v7 - 1)));
        sub_145490090(((struct s_14041fc70_0 *)(local_138)), ((struct s_140d5fa90_0 *)(&local_c8)));
        v8 = local_c8;
        if ((v8 & 0x1e) >= 10) {
            if ((v8 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
            }
        }
        *(ptr_u *)local_98 = a3;
        *(uint64_u *)&local_98[8] = strlen(a3);
        sub_1411dbb40(((struct s_140a869e0_0 *)(&local_c8)), ((struct s_1402bc1e0_32 *)(this->f0x88_64)), ((struct s_140045f20_0 *)(local_98)));
        *(uint64_u *)&local_88[8] = 0;
        *(uint32_u *)local_88 = 0;
        *(uint128_t *)local_98 = 0;
        v9 = ((uint64_t)(sub_141126cc0(((void *)(this->f0x88_64)), ((struct s_141126ad0_1 *)(&local_c8)), ((struct s_1402bfcf0_34 *)(*(uint64_u *)(v4 + 40))))));
        v10 = (struct s_141be55b0_32 *)this->f0x88_64;
        sub_141127550(((struct s_1405961f0_0 *)(local_98)), v10, ((struct s_140045f20_0 *)(((char *)((void *)v10)) + 232)), ((uint64_t)(&local_c8)), v9);
        if ((*(uint8_t *)local_88 & 0x1f) != 0) {
            v11 = *(uint64_u *)local_98;
            if (v11 != 2 && ((v11 < 2) & (uint8_t)v11) == 0) {
                *(uint32_u *)local_f8 = 0;
                local_f0 = 0;
                sub_140596160(local_98, local_118, ((void *)(this->f0x88_64)), ((struct s_140dc9340_0 *)(local_f8)), 0);
                v12 = *(uint8_t *)local_118;
                v1 = ((uint64_t)local_118 & 0xffffffffffffff00) | v12;
                if (v12 == 1) {
                    sub_140596110(a2, ((struct s_140057970_32 *)(local_f8)));
                }
                v13 = *(uint32_u *)local_f8;
                if ((v13 & 0x1e) < 10) goto L_b99;
                if ((v13 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_f8)));
                    goto L_b99;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(local_f8)));
                goto L_b99;
            }
        }
        v14 = *(uint8_t *)a3;
        if (v14 == 115) {
            v15 = (uint32_t)strncmp(((char *)(a3)) + 1, ((void *)("tage")), 4);
            v16 = (uint64_t)(v15 == 0) * 5;
            v17 = v15 != 0;
        } else {
            v17 = 1;
            if (v14 == 114) {
                if (*(uint8_t *)(((char *)(a3)) + 1) != 111 || *(uint8_t *)(((char *)(a3)) + 2) != 111) {
                    v16 = 0;
                } else {
                    v16 = (uint32_t)(*(uint8_t *)(((char *)(a3)) + 3) == 116) << 2;
                }
            } else if (v14 != 95) {
                v16 = 0;
            } else {
                v18 = ((char *)(a3)) + 1;
                if ((uint32_t)strncmp(v18, ((void *)("root")), 4) == 0) {
                    v16 = 5;
                } else {
                    v16 = (uint32_t)strncmp(v18, ((void *)("level0")), 6) != 0 ? (uint32_t)0 : 7;
                }
            }
        }
        v19 = v16;
        local_148 = (uint64_t)a2;
        v20 = *(uint8_t *)(((char *)(a3)) + v19);
        if (v20 != 0) {
            if (v20 != 46) goto L_b47;
            v19 = v16 + 1;
        }
        a3 = ((char *)(a3)) + v19;
        if (v17 != 0) {
            v21 = (void *)(*(uint64_u *)(v4 + 24) + 216);
            v22 = (struct s_141be55b0_33 *)sub_140d3da50(((struct class_146634c98 *)(this->f0x3b8_64)), ((void *)("root1")), 5, 0);
            *(ptr_u *)local_f8 = v22;
            v22->f0x18_32 = v22->f0x18_32 + 1;
            v23 = ((uint64_t)(sub_140ea9920(((struct s_140ea9920_0 *)(v21)), local_f8)));
            v24 = v22->f0x18_32;
            v22->f0x18_32 = v24 - 1;
            if (v24 == 1) {
                sub_140d0a190(v22, __noarg);
            }
            if (v23 == 0) {
                v1 = 0;
                goto L_b99;
            }
            if ((*(uint8_t *)(v23 + 107) & 2) == 0) {
                v1 = 0;
                goto L_b99;
            }
            v25 = *(uint8_t *)(v23 + 109);
            v26 = (void *)(v23 + (v25 << 2));
            v27 = VCALL(v26, 5)(v26, v25);
            v28 = v27 == 0 ? v27 : v27 - 72;
            v29 = ((struct class_14663e700 *)(*(ptr_u *)(v28 + 16)));
            if (v29 == NULL) {
                v29 = ((struct class_14663e700 *)(*(ptr_u *)(v28 + 8)));
            }
            sub_1405960e0(((struct s_14041fc70_0 *)(local_f8)), ((struct class_14663e700 *)(((uint8_t)(uint64_t)v29 & 1) == 0 ? (uint64_t)v29 : (uint64_t)v29 - 1)));
            sub_145490090(((struct s_14041fc70_0 *)(local_138)), ((struct s_140d5fa90_0 *)(local_f8)));
            v30 = *(uint32_u *)local_f8;
            if ((v30 & 0x1e) >= 10) {
                if ((v30 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_f8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_f8)));
                }
            }
        }
    L_b47:
        v31 = strlen(a3);
        if (v31 == 0) {
            sub_145490090(((struct s_14041fc70_0 *)(local_148)), ((struct s_140d5fa90_0 *)(local_138)));
            v1 = ((uint64_t)this & 0xffffffffffffff00) | 1;
        } else {
            do {
                sub_140a080c0(a3, v31, ((struct s_140045f20_0 *)(local_f8)), 46);
                v32 = local_f0;
                v33 = v31 < v32 ? v31 : v32;
                v34 = ((char *)(a3)) + v33;
                if (*(uint8_t *)v34 == 46) {
                    v35 = v31 > v32;
                } else {
                    v35 = 0;
                }
                v36 = (struct s_141be55b0_34 *)sub_140ea9560(((struct class_146634c98 *)(this->f0x3b8_64)), ((void *)(*(uint64_u *)local_f8)), v32);
                local_140 = (uint64_t)v36;
                v36->f0x18_32 = v36->f0x18_32 + 1;
                sub_140ea9340(((struct s_140ea9340_0 *)(local_118)), &local_140);
                sub_140ea93a0(((struct s_140a869e0_0 *)(local_f8)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(this->f0x88_64 + 472))), ((struct s_14041fc70_0 *)(local_118)));
                v37 = *(uint32_u *)local_118;
                if ((v37 & 0x1e) >= 10) {
                    if ((v37 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_118)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_118)));
                    }
                }
                v38 = ((struct s_141be55b0_35 *)(*(ptr_u *)&local_138[16]));
                *(uint32_u *)local_118 = 0;
                *(uint64_u *)&local_118[8] = 0;
                v39 = v31 - v33;
                if (v38 == NULL) {
                    v40 = (struct s_141be55b0_38 *)local_148;
                    v41 = v40->f0x0_32;
                    if ((v41 & 0x1e) > 9) {
                        if ((v41 >> 9) & 1) {
                            v40 = (struct s_141be55b0_38 *)local_148;
                            sub_141a1bbd0(v40);
                        } else {
                            v40 = (struct s_141be55b0_38 *)local_148;
                            sub_145282af0(v40);
                        }
                    }
                    v40->f0x0_8 = v40->f0x0_8 & 0xe0;
                    v42 = (struct s_141be55b0_32 *)this->f0x88_64;
                    if (v42->f0xb8_8 != 1) {
                        v43 = 1;
                    } else {
                        sub_14571e570(v42);
                        v43 = 1;
                    }
                } else {
                    VCALL(v38, 4)(v38, local_60, local_f8, local_118);
                    if (*(uint8_t *)local_60 == 0) {
                        v44 = (struct s_141be55b0_36 *)v38->f0x28_64;
                        if (v44->f0x90_32 - 31 <= 4 && (v44->f0x88_8 & 0x20) == 0) {
                            v45 = (struct s_141be55b0_37 *)v38->f0x88_64;
                            if (!((v45->f0x6a_16 >> 9) & 1)) {
                                v45 = NULL;
                            }
                            v46 = ((char *)((void *)v45)) + ((uint64_t)v45->f0x6d_8 << 2);
                            v47 = VCALL(v46, 5)(v46);
                            sub_140ea98a0(((void *)(*(uint64_u *)((v47 == 0 ? v47 : v47 - 72) + 24))), local_60, &local_140);
                            v48 = ((struct class_14663e700 *)(*(ptr_u *)local_60));
                            sub_140ea94a0(local_60);
                            if (v48 == NULL) {
                                v49 = (struct s_141be55b0_32 *)this->f0x88_64;
                                if (v49->f0xb8_8 == 1) {
                                    sub_14571e570(v49);
                                }
                                v43 = 1;
                                goto L_b80;
                            }
                            sub_1405960e0(((struct s_14041fc70_0 *)(local_60)), v48);
                            sub_145490090(((struct s_14041fc70_0 *)(local_118)), ((struct s_140d5fa90_0 *)(local_60)));
                            v50 = *(uint32_u *)local_60;
                            if ((v50 & 0x1e) >= 10) {
                                if ((v50 >> 9) & 1) {
                                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
                                } else {
                                    sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
                                }
                            }
                        }
                    }
                    sub_145490090(((struct s_14041fc70_0 *)(local_138)), ((struct s_140d5fa90_0 *)(local_118)));
                    if (v39 == v35) {
                        v43 = 0;
                    } else {
                        v51 = *(uint32_u *)local_138;
                        if ((v51 & 0x1f) == 12) {
                            v43 = 0;
                        } else {
                            if ((v51 & 0x1e) >= 10) {
                                if ((v51 >> 9) & 1) {
                                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_138)));
                                } else {
                                    sub_145282af0(((struct s_14041fc70_0 *)(local_138)));
                                }
                            }
                            *(uint32_u *)local_138 = (*(uint32_u *)local_138 & 0xffffffe0) | 0xc;
                            *(uint64_u *)&local_138[16] = 0;
                            v43 = 5;
                        }
                    }
                }
            L_b80:
                v52 = *(uint32_u *)local_118;
                if ((v52 & 0x1e) >= 10) {
                    if ((v52 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_118)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_118)));
                    }
                }
                v53 = local_e8;
                if ((v53 & 0x1e) >= 10) {
                    if ((v53 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
                    }
                }
                sub_140a86af0(&local_f0);
                v54 = (struct s_141be55b0_39 *)local_140;
                v55 = v54->f0x18_32;
                v54->f0x18_32 = v55 - 1;
                if (v55 == 1) {
                    sub_140d0a190(v54, __noarg);
                }
                if (v43 == 0) goto continue_141be5ca6;
                if (v43 != 5) {
                    v1 = 0;
                    goto L_b99;
                }
                sub_145490090(((struct s_14041fc70_0 *)(local_148)), ((struct s_140d5fa90_0 *)(local_138)));
                v1 = ((uint64_t)this & 0xffffffffffffff00) | 1;
                goto L_b99;
            continue_141be5ca6:
                a3 = ((char *)(v34)) + v35;
                v31 = v39 - v35;
            } while (v39 != v35);
            sub_145490090(((struct s_14041fc70_0 *)(local_148)), ((struct s_140d5fa90_0 *)(local_138)));
            v1 = ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
    L_b99:
        v56 = *(uint32_u *)local_88;
        if ((v56 & 0x1e) >= 10) {
            if ((v56 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
            }
        }
        v57 = local_b8;
        if ((v57 & 0x1e) >= 10) {
            if ((v57 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_b8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_b8)));
            }
        }
        sub_140a86af0(local_c0);
        v58 = *(uint32_u *)local_138;
        if ((v58 & 0x1e) >= 10) {
            if ((v58 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_138)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_138)));
            }
        }
    }
    return v1;
}
