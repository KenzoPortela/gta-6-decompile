#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14294dd50.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a390.h"
#include "unsorted/140088aa0.h"
#include "unsorted/140164480.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/1422a69d0.h"
#include "unsorted/1435e9650.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14509a740.h"
#include "unsorted/1451b46d0.h"

void class_1461a4b20::vf14(struct s_14294dd50_1 *a2)
{
    int32_t v1, v9, v39, v113;
    uint32_t v2, v3, v6, v7, v15, v20, v24, v29, v32, v36, v44, v50, v54, v59, v63, v67, v90, v94, v97,
        v102, v105, v109, v111, v114, v115, v117, v118, v120;
    void *v4, *v12, *v14, *v23, *v43, *v45, *v71, *v72, *v76, *v79, *v96, *v116, *v121, *v122, *v123,
        *v127;
    struct s_14294dd50_32 *v5;
    uint64_t v8, v11, v13, v16, v22, v25, v33, v40, v41, v46, v55, v64, v75, v87, v91, v98, v106, v119;
    int64_t v10, v42, v86;
    struct s_144eb5460_1 *v17;
    struct s_14294dd50_33 *v18;
    uint16_t v19, v28, v35, v49, v58, v66, v93, v101, v108;
    uint8_t v21, v30, v37, v51, v52, v53, v60, v69, v70, v74, v95, v103, v110, v128;
    struct s_144eb5460_2 *v26;
    struct s_14294dd50_34 *v27;
    struct s_14006a390_3 *v31;
    struct s_14294dd50_35 *v34;
    bool v38, v61, v68, v88;
    struct s_14509a740_1 *v47;
    struct s_14294dd50_36 *v48;
    struct s_14294dd50_38 *v56;
    struct s_14294dd50_37 *v57;
    struct s_144eb5520_2 *v62;
    struct s_14294dd50_39 *v65;
    float v73, v78, v80, v83, v85, v112, v124, v125, v126, v129;
    uint128_t v77, v81, v82, v84;
    struct s_14294dd50_41 *v89;
    struct s_14294dd50_40 *v92;
    struct s_14294dd50_43 *v99;
    struct s_14294dd50_42 *v100;
    struct s_14294dd50_45 *v104;
    struct s_14294dd50_44 *v107;
    uint64_t local_138;
    uint32_t local_12c;
    uint8_t local_128[80];
    uint8_t local_d8[16];

    v1 = a2->f0x0_32;
    if (v1 < 2) {
        return;
    }
    a2->f0x84_32 = 0;
    v2 = a2->f0xa0a4_32;
    v3 = a2->f0xa0a0_32;
    v4 = *(ptr_u *)&g_14a9e88c0;
    local_138 = (uint64_t)v4;
    v5 = (struct s_14294dd50_32 *)sub_1451b68d0(v4, v3, v2);
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v6 = v5->f0x14_32;
    }
    if (v1 == 2) {
        v7 = 0xffffffff;
    } else {
        v7 = a2->f0xa0a8_32;
    }
    v8 = this->vt->vf5(this);
    this->vt->vf2(this, local_d8, v8);
    a2->f0xc8a4_f32 = (float)(int32_t)(int8_t)sub_140ec6200(((void *)(local_138)), v6, v3, v2, v7, ((uint64_t)(local_d8)), 1, 0);
    v9 = a2->f0x0_32;
    if (v9 < 2) {
        v10 = (uint32_t)v9;
    } else {
        v11 = 1;
        v12 = *(ptr_u *)&g_14a9e88c0;
        v10 = (uint32_t)v9;
        do {
            v13 = (uint32_t)(v11 - 1);
            v14 = ((char *)((void *)a2)) + (v13 << 2);
            v15 = *(uint32_u *)(((char *)(v14)) + 0xa0a0);
            v16 = (uint64_t)v15 & 0xffff;
            if (v16 == 0xffff) {
                v17 = NULL;
            } else if ((uint32_t)v16 > 4799) {
                v17 = NULL;
            } else {
                v18 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v12)) + (v16 << 3) + 3120)));
                if (v18 == NULL) {
                    v17 = NULL;
                } else {
                    v19 = v18->f0x8_16;
                    v20 = v15 >> 16;
                    v21 = v18->f0x48_16 != 0;
                    if (v20 >= v19) {
                        v17 = NULL;
                    } else if (((v19 != 0) | v21) == 0) {
                        v17 = NULL;
                    } else {
                        v17 = (struct s_144eb5460_1 *)((uint64_t)v20 * 52 + v18->f0x0_64);
                    }
                }
            }
            v22 = (uint32_t)v11;
            v23 = ((char *)((void *)a2)) + (v22 << 2);
            v24 = *(uint32_u *)(((char *)(v23)) + 0xa0a0);
            v25 = (uint64_t)v24 & 0xffff;
            if (v25 == 0xffff) {
                v26 = NULL;
            } else if ((uint32_t)v25 > 4799) {
                v26 = NULL;
            } else {
                v27 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v12)) + (v25 << 3) + 3120)));
                if (v27 == NULL) {
                    v26 = NULL;
                } else {
                    v28 = v27->f0x8_16;
                    v29 = v24 >> 16;
                    v30 = v27->f0x48_16 != 0;
                    if (v29 >= v28) {
                        v26 = NULL;
                    } else if (((v28 != 0) | v30) == 0) {
                        v26 = NULL;
                    } else {
                        v26 = (struct s_144eb5460_2 *)((uint64_t)v29 * 52 + v27->f0x0_64);
                    }
                }
            }
            if ((int32_t)v11 >= (int32_t)(v10 - 1)) {
                v31 = NULL;
            } else {
                v32 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)(v11 + 1) << 2) + 0xa0a0);
                v33 = (uint64_t)v32 & 0xffff;
                if (v33 == 0xffff) {
                    v31 = NULL;
                } else if ((uint32_t)v33 > 4799) {
                    v31 = NULL;
                } else {
                    v34 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v12)) + (v33 << 3) + 3120)));
                    if (v34 == NULL) {
                        v31 = NULL;
                    } else {
                        v35 = v34->f0x8_16;
                        v36 = v32 >> 16;
                        v37 = v34->f0x48_16 != 0;
                        if (v36 >= v35) {
                            v31 = NULL;
                        } else if (((v35 != 0) | v37) == 0) {
                            v31 = NULL;
                        } else {
                            v31 = (struct s_14006a390_3 *)((uint64_t)v36 * 52 + v34->f0x0_64);
                        }
                    }
                }
            }
            if (v17 == NULL || v26 == NULL) goto continue_b34;
            *(float_u *)(((char *)(v23)) + 0xc8a4) = (float)(int32_t)(int8_t)sub_144eb5460(v12, v17, v26, v31, (uint8_t)f32_to_i32_trunc(*(float_u *)(((char *)(v14)) + 0xc8a4)), 1);
            v38 = (uint32_t)v11 == a2->f0x0_32 - 1;
            if ((uint8_t)sub_14294e7d0(a2, (uint32_t)v11, *(uint32_u *)(g_146164630 + ((uint64_t)v38 << 2)), v38) == 0) {
                v13 = v22;
            }
            v11 = (uint32_t)v13;
            v10 = a2->f0x0_32;
            v12 = *(ptr_u *)&g_14a9e88c0;
            v31 = (struct s_14006a390_3 *)__clobbered_r9;
        continue_b34:
            v39 = (uint32_t)v11 + 1;
            v11 = (uint32_t)v39;
        } while (v39 < (int32_t)v10);
        if ((int32_t)v10 >= 2) {
            v40 = (uint32_t)(v10 - 2);
            v41 = v40 << 2;
            v42 = v40 + 1;
            for (;;) {
                v43 = ((char *)((void *)a2)) + v41;
                v44 = *(uint32_u *)(((char *)(v43)) + 0xa0a0);
                v45 = *(ptr_u *)&g_14a9e88c0;
                v46 = (uint64_t)v44 & 0xffff;
                if (v46 == 0xffff) {
                    v47 = NULL;
                } else if ((uint32_t)v46 > 4799) {
                    v47 = NULL;
                } else {
                    v48 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v45)) + (v46 << 3) + 3120)));
                    if (v48 == NULL) {
                        v47 = NULL;
                    } else {
                        v49 = v48->f0x8_16;
                        v50 = v44 >> 16;
                        v51 = v49 != 0;
                        v52 = v48->f0x48_16 != 0;
                        if (v50 >= v49) {
                            v31 = (struct s_14006a390_3 *)(((uint64_t)v31 & 0xffffffffffffff00) | v51);
                            v47 = NULL;
                        } else {
                            v53 = v51 | v52;
                            v31 = (struct s_14006a390_3 *)(((uint64_t)v31 & 0xffffffffffffff00) | v53);
                            if (v53 == 0) {
                                v47 = NULL;
                            } else {
                                v47 = (struct s_14509a740_1 *)((uint64_t)v50 * 52 + v48->f0x0_64);
                            }
                        }
                    }
                }
                v54 = *(uint32_u *)(((char *)(v43)) + 0xa0a4);
                v55 = (uint64_t)v54 & 0xffff;
                if (v55 == 0xffff) {
                    v56 = NULL;
                } else if ((uint32_t)v55 > 4799) {
                    v56 = NULL;
                } else {
                    v57 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v45)) + (v55 << 3) + 3120)));
                    if (v57 == NULL) {
                        v56 = NULL;
                    } else {
                        v58 = v57->f0x8_16;
                        v59 = v54 >> 16;
                        v60 = v57->f0x48_16 != 0;
                        if (v59 >= v58) {
                            v31 = (struct s_14006a390_3 *)(uint64_t)v59;
                            v56 = NULL;
                        } else if (((v58 != 0) | v60) == 0) {
                            v56 = NULL;
                            v31 = (struct s_14006a390_3 *)(uint64_t)v59;
                        } else {
                            v56 = (struct s_14294dd50_38 *)((uint64_t)v59 * 52 + v57->f0x0_64);
                            v31 = (struct s_14006a390_3 *)(uint64_t)v59;
                        }
                    }
                }
                v61 = (int32_t)a2->f0x0_32 <= (int32_t)v10;
                if (v61) {
                    v62 = NULL;
                } else {
                    v63 = *(uint32_u *)(((char *)(v43)) + 0xa0a8);
                    v64 = (uint64_t)v63 & 0xffff;
                    if (v64 == 0xffff) {
                        v31 = (struct s_14006a390_3 *)(uint64_t)v63;
                        v62 = NULL;
                    } else if ((uint32_t)v64 > 4799) {
                        v31 = (struct s_14006a390_3 *)(uint64_t)v63;
                        v62 = NULL;
                    } else {
                        v65 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v45)) + (v64 << 3) + 3120)));
                        if (v65 == NULL) {
                            v31 = (struct s_14006a390_3 *)(uint64_t)v63;
                            v62 = NULL;
                        } else {
                            v66 = v65->f0x8_16;
                            v67 = v63 >> 16;
                            v68 = v65->f0x48_16 != 0;
                            if (v67 >= v66) {
                                v31 = (struct s_14006a390_3 *)(uint64_t)v67;
                                v62 = NULL;
                            } else if (((v66 != 0) | v68) == 0) {
                                v31 = (struct s_14006a390_3 *)(uint64_t)v67;
                                v62 = NULL;
                            } else {
                                v31 = (struct s_14006a390_3 *)(uint64_t)v67;
                                v62 = (struct s_144eb5520_2 *)((uint64_t)v67 * 52 + v65->f0x0_64);
                            }
                        }
                    }
                }
                if (v47 == NULL || v56 == NULL) goto continue_b68;
                v69 = v56->f0x2c_8;
                v70 = v69;
                if (!v61 && v69 >= 3) {
                    *(uint32_u *)local_128 = 0xffffffff;
                    *(uint64_u *)&local_128[16] = 0;
                    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_128[4] = v44;
                    *(uint32_u *)&local_128[8] = v54;
                    v71 = (void *)local_138;
                    *(uint32_u *)&local_128[12] = *(uint32_u *)(((char *)(v43)) + 0xa0a8);
                    *(uint32_u *)&local_128[24] = 0x3f6b851f;
                    if ((uint32_t)sub_144eb58a0(v71, ((struct s_1435ece00_1 *)(local_128))) != 1) {
                        v31 = (struct s_14006a390_3 *)__clobbered_r9;
                        goto continue_b68;
                    }
                    v70 = v56->f0x2c_8;
                    v45 = *(ptr_u *)&g_14a9e88c0;
                }
                v72 = ((char *)(v43)) + 0xc8a8;
                v73 = *(float_u *)v72;
                v74 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v73 < 0.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v73);
                v75 = sub_14509a740(v45, v47, ((struct s_14006a390_1 *)(v56)), v62, v74, v70 > 2);
                v76 = ((char *)((void *)a2)) + (v41 << 2);
                v77 = v_fsub32x4(*(uint128_t *)(((char *)(v76)) + 160), *(uint128_u *)(((char *)(v76)) + 144));
                v78 = (float)(int32_t)(int8_t)((uint8_t)v75 - v74) + *(float_u *)v72;
                v79 = ((char *)(v43)) + 0xc8a4;
                v80 = *(float_u *)v79;
                v81 = v_fmul32x4(v77, v77);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = as_f32(rsqrtss((uint32_t)v82));
                v84 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v82)), 0, 32) & insert128(v82, as_u32(f32_fma(f32_fma(-0.5f, v83 * v83 * as_f32((uint32_t)v82), 0.5f), v83, v83) * as_f32((uint32_t)v82)), 0, 32);
                v85 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm5, (uint32_t)-(int32_t)(v78 < v80), 0, 32), insert128(0x3ca3d70a, as_u32(0.02f * as_f32((uint32_t)v84)), 0, 32), insert128(v84, as_u32(f32_fma(-0.02f, as_f32((uint32_t)v84), -0.0f)), 0, 32))) + v78;
                if ((uint8_t)(v80 > v78 ? (uint32_t)(v80 > v85) : (uint32_t)(v85 > v80)) == 0) {
                    v85 = v80;
                }
                *(float_u *)v79 = v85;
                v31 = (struct s_14006a390_3 *)__clobbered_r9;
            continue_b68:
                if (v42 > 1) {
                    v41 = v41 - 4;
                    v10 = (uint32_t)v10 - 1;
                    v42 = v42 - 1;
                } else {
                    break;
                }
            }
            v10 = a2->f0x0_32;
        }
    }
    if ((int32_t)v10 < 1) {
        return;
    }
    *(ptr_u *)&local_128[72] = a2;
    v86 = 0;
    v87 = 0xc8a8;
    do {
        v88 = v86 == 0;
        if (v88) {
            v89 = NULL;
        } else {
            v90 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)(v86 + 4294967295) << 2) + 0xa0a0);
            v91 = (uint64_t)v90 & 0xffff;
            if (v91 == 0xffff) {
                v89 = NULL;
            } else if ((uint32_t)v91 > 4799) {
                v89 = NULL;
            } else {
                v92 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(local_138 + (v91 << 3) + 3120)));
                if (v92 == NULL) {
                    v89 = NULL;
                } else {
                    v93 = v92->f0x8_16;
                    v94 = v90 >> 16;
                    v95 = v92->f0x48_16 != 0;
                    if (v94 >= v93) {
                        v89 = NULL;
                    } else if (((v93 != 0) | v95) == 0) {
                        v89 = NULL;
                    } else {
                        v89 = (struct s_14294dd50_41 *)((uint64_t)v94 * 52 + v92->f0x0_64);
                    }
                }
            }
        }
        v96 = ((char *)((void *)a2)) + v87;
        v97 = *(uint32_u *)(((char *)(v96)) - 0x2808);
        v98 = (uint64_t)v97 & 0xffff;
        if (v98 == 0xffff) {
            v99 = NULL;
        } else if ((uint32_t)v98 > 4799) {
            v99 = NULL;
        } else {
            v100 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(local_138 + (v98 << 3) + 3120)));
            if (v100 == NULL) {
                v99 = NULL;
            } else {
                v101 = v100->f0x8_16;
                v102 = v97 >> 16;
                v103 = v100->f0x48_16 != 0;
                if (v102 >= v101) {
                    v99 = NULL;
                } else if (((v101 != 0) | v103) == 0) {
                    v99 = NULL;
                } else {
                    v99 = (struct s_14294dd50_43 *)((uint64_t)v102 * 52 + v100->f0x0_64);
                }
            }
        }
        if (v86 >= (int32_t)((uint32_t)v10 - 1)) {
            v104 = NULL;
        } else {
            v105 = *(uint32_u *)(((char *)(v96)) - 0x2804);
            v106 = (uint64_t)v105 & 0xffff;
            if (v106 == 0xffff) {
                v104 = NULL;
            } else if ((uint32_t)v106 > 4799) {
                v104 = NULL;
            } else {
                v107 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(local_138 + (v106 << 3) + 3120)));
                if (v107 == NULL) {
                    v104 = NULL;
                } else {
                    v108 = v107->f0x8_16;
                    v109 = v105 >> 16;
                    v110 = v107->f0x48_16 != 0;
                    if (v109 >= v108) {
                        v104 = NULL;
                    } else if (((v108 != 0) | v110) == 0) {
                        v104 = NULL;
                    } else {
                        v104 = (struct s_14294dd50_45 *)((uint64_t)v109 * 52 + v107->f0x0_64);
                    }
                }
            }
        }
        if (v99 == NULL) goto continue_b118;
        if (v88) {
            v111 = 0;
        } else {
            v111 = f32_to_i32_trunc(*(float_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)(v86 + 4294967295) << 2) + 0xc8a4));
        }
        v112 = *(float_u *)(((char *)(v96)) - 4);
        sub_1451b4f30(((void *)(local_138)), ((struct s_140006c10_32 *)(local_128)), ((struct s_14006a390_1 *)(v89)), v99, ((uint64_t)(v104)), (uint8_t)v111, v112, 0x3f000000);
        *(uint128_t *)((uint64_t)a2 + (v87 << 2) + 0xfffffffffffcddf0) = *(uint128_t *)local_128;
        if (v89 == NULL || v104 == NULL) goto continue_b118;
        v113 = v99->f0xc_32;
        if (((uint32_t)v113 & 0x80000010) != 16) {
            if (v113 > -1) goto continue_b118;
            if (v89->f0x2b_8 == v104->f0x2b_8) goto continue_b118;
        }
        v114 = a2->f0x84_32;
        local_12c = v111;
        if (v114 != a2->f0x80_32) {
            v115 = v114;
            v116 = (void *)a2->f0x88_64;
        } else {
            v117 = (v114 < 2 ? 1 : v114 >> 1) + v114;
            v116 = (void *)sub_144d9c140(16, ((uint64_t)v117 << 4) + ((uint64_t)v117 << 6));
            v118 = a2->f0x84_32;
            if (v118 != 0) {
                memcpy(v116, ((void *)(a2->f0x88_64)), ((uint64_t)v118 << 4) + ((uint64_t)v118 << 6));
            }
            v119 = a2->f0x88_64;
            if (v119 != 0) {
                sub_144d9c130(v119);
            }
            a2->f0x88_64 = (uint64_t)v116;
            a2->f0x80_32 = v117;
            v115 = a2->f0x84_32;
            v111 = local_12c;
        }
        a2->f0x84_32 = v115 + 1;
        v120 = v86 - 1;
        v121 = ((char *)(v116)) + (uint64_t)v115 * 80;
        *(uint32_u *)v121 = v120;
        *(uint32_u *)(((char *)(v121)) + 4) = 2;
        v122 = ((char *)(v121)) + 16;
        *(v256_u *)v122 = v256(0, 0, 0, 0);
        v123 = ((char *)(v121)) + 48;
        *(v256_u *)v123 = v256(0, 0, 0, 0);
        if (v88) {
            v124 = v112;
        } else {
            v124 = *(float_u *)(((char *)((void *)a2)) + ((uint64_t)v120 << 2) + 0xc8a4);
        }
        if (v86 >= (int64_t)(int32_t)a2->f0x0_32 - 1) {
            v125 = v112;
        } else {
            v125 = *(float_u *)v96;
        }
        v126 = v112 - v124;
        v127 = (void *)local_138;
        sub_1451b4f30(v127, ((struct s_140006c10_32 *)(local_128)), ((struct s_14006a390_1 *)(v89)), v99, ((uint64_t)(v104)), (uint8_t)v111, f32_fma(v126, 0.4f, v124), 0x3e4ccccd);
        v128 = local_12c;
        *(uint128_t *)v122 = *(uint128_t *)local_128;
        sub_1451b4f30(v127, ((struct s_140006c10_32 *)(local_128)), ((struct s_14006a390_1 *)(v89)), v99, ((uint64_t)(v104)), v128, f32_fma(v126, 0.8f, v124), 0x3ecccccd);
        v129 = v125 - v112;
        *(uint128_t *)(((char *)(v121)) + 32) = *(uint128_t *)local_128;
        sub_1451b4f30(v127, ((struct s_140006c10_32 *)(local_128)), ((struct s_14006a390_1 *)(v89)), v99, ((uint64_t)(v104)), v128, f32_fma(v129, 0.20000005f, v112), 0x3f19999a);
        *(uint128_t *)v123 = *(uint128_t *)local_128;
        a2 = ((struct s_14294dd50_1 *)(*(ptr_u *)&local_128[72]));
        sub_1451b4f30(v127, ((struct s_140006c10_32 *)(local_128)), ((struct s_14006a390_1 *)(v89)), v99, ((uint64_t)(v104)), v128, f32_fma(v129, 0.6f, v112), 0x3f4ccccd);
        *(uint128_t *)(((char *)(v121)) + 64) = *(uint128_t *)local_128;
    continue_b118:
        v10 = (int32_t)a2->f0x0_32;
        v86 = v86 + 1;
        v87 = v87 + 4;
    } while (v86 < v10);
    return;
}

int8_t sub_14294e7d0(void *a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    uint64_t rbp;
    uint128_t xmm3;
    uint64_t v1, v2, v10, v17, v24, v31, v38, v42, v48, v50, v59;
    void *v3, *v4, *v9, *v29, *v34, *v39, *v40;
    float v5, v33, v36, v67, v68, v70;
    int8_t v6;
    uint32_t v7, v8, v14, v16, v21, v23, v27, v37, v41, v46, v49, v54, v58, v62;
    struct s_1435ecf40_1 *v11;
    struct s_14294e7d0_37 *v12;
    uint16_t v13, v20, v26, v45, v53, v61;
    bool v15, v63;
    struct s_1435ecf40_2 *v18;
    struct s_14294e7d0_38 *v19;
    uint8_t v22, v28, v32, v35, v47, v55, v64;
    struct s_14294e7d0_39 *v25;
    int32_t v30, v56, v69;
    struct s_14294e7d0_33 *v43;
    struct s_14294e7d0_32 *v44;
    struct s_14294e7d0_35 *v51;
    struct s_14294e7d0_34 *v52;
    struct s_144eb5520_2 *v57;
    struct s_14294e7d0_36 *v60;
    uint128_t v65, v66;

    v1 = a2;
    v2 = a2 - 1;
    v3 = ((char *)(a1)) + (v2 << 2);
    v4 = ((char *)(v3)) + 0xc8a4;
    v5 = *(float_u *)v4;
    v6 = *(uint8_t *)(((char *)(a1)) + v2 + 0xf0a8);
    v7 = (rbp & 0xffffffffffffff00) | (uint8_t)v6;
    if (a4 == 0) {
        v8 = *(uint32_u *)(((char *)(v3)) + 0xa0a0);
        v9 = *(ptr_u *)&g_14a9e88c0;
        v10 = (uint64_t)v8 & 0xffff;
        if (v10 == 0xffff) {
            v11 = NULL;
        } else if ((uint32_t)v10 > 4799) {
            v11 = NULL;
        } else {
            v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) + 3120)));
            if (v12 == NULL) {
                v11 = NULL;
            } else {
                v13 = v12->f0x8_16;
                v14 = v8 >> 16;
                v15 = v12->f0x48_16 != 0;
                if (v14 >= v13 || ((v13 != 0) | v15) == 0) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_1435ecf40_1 *)((uint64_t)v14 * 52 + v12->f0x0_64);
                }
            }
        }
        v16 = *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 0xa0a0);
        v17 = (uint64_t)v16 & 0xffff;
        if (v17 == 0xffff) {
            v18 = NULL;
        } else if ((uint32_t)v17 > 4799) {
            v18 = NULL;
        } else {
            v19 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v17 << 3) + 3120)));
            if (v19 == NULL) {
                v18 = NULL;
            } else {
                v20 = v19->f0x8_16;
                v21 = v16 >> 16;
                v22 = v19->f0x48_16 != 0;
                if (v21 >= v20 || ((v20 != 0) | v22) == 0) {
                    v18 = NULL;
                } else {
                    v18 = (struct s_1435ecf40_2 *)((uint64_t)v21 * 52 + v19->f0x0_64);
                }
            }
        }
        v23 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(a2 + 1) << 2) + 0xa0a0);
        v24 = (uint64_t)v23 & 0xffff;
        if (v24 == 0xffff || (uint32_t)v24 > 4799) {
            return 0;
        }
        v25 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v24 << 3) + 3120)));
        if (v25 == NULL) {
            return 0;
        }
        v26 = v25->f0x8_16;
        v27 = v23 >> 16;
        v28 = v25->f0x48_16 != 0;
        if (v27 >= v26 || ((v26 != 0) | v28) == 0 || v11 == NULL || v18 == NULL) {
            return 0;
        }
        v29 = (void *)v25->f0x0_64;
        if (v29 == NULL) {
            return 0;
        }
        v30 = f32_to_i32_trunc(f32_round_floor(v5));
        if ((uint8_t)v6 != (uint8_t)v30) {
            v31 = (uint32_t)v30;
            for (;;) {
                if ((uint8_t)sub_1435ecf40(((void *)(*(uint64_u *)&g_14a9e88c0)), v11, v18, ((struct s_140050480_35 *)(((char *)(v29)) + (uint64_t)v27 * 52)), (uint8_t)v31) != 0) break;
                v32 = (uint8_t)v31 + (-(int32_t)(v6 <= (int8_t)v31) | 1);
                if (v32 == (uint8_t)v6) {
                    v31 = v7;
                    break;
                }
                v31 = (v31 & 0xffffffffffffff00) | v32;
            }
            v7 = v31;
            xmm3 = __clobbered_xmm3;
            v5 = *(float_u *)v4;
        }
    }
    v33 = (float)(int32_t)(int8_t)v7;
    if (v5 == v33) {
        return 0;
    }
    *(float_u *)v4 = v33;
    v34 = ((char *)(a1)) + 144;
    v35 = 0;
    v36 = v33;
    for (;;) {
        v37 = v1 - 1;
        if (!(as_f32((uint32_t)a3) > 0.0f)) {
            if ((((int32_t)v37 > 0) & v35) == 0) break;
        } else if ((int32_t)v37 <= 0) break;
        v38 = (uint32_t)(v1 - 2);
        v39 = *(ptr_u *)&g_14a9e88c0;
        v40 = ((char *)(a1)) + (v38 << 2);
        v41 = *(uint32_u *)(((char *)(v40)) + 0xa0a0);
        v42 = (uint64_t)v41 & 0xffff;
        if (v42 == 0xffff) {
            v43 = NULL;
        } else if ((uint32_t)v42 > 4799) {
            v43 = NULL;
        } else {
            v44 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v39)) + (v42 << 3) + 3120)));
            if (v44 == NULL) {
                v43 = NULL;
            } else {
                v45 = v44->f0x8_16;
                v46 = v41 >> 16;
                v47 = v44->f0x48_16 != 0;
                if (v46 >= v45) {
                    v43 = NULL;
                } else if (((v45 != 0) | v47) == 0) {
                    v43 = NULL;
                } else {
                    v43 = (struct s_14294e7d0_33 *)((uint64_t)v46 * 52 + v44->f0x0_64);
                }
            }
        }
        v48 = v37;
        v49 = *(uint32_u *)(((char *)(a1)) + (v48 << 2) + 0xa0a0);
        v50 = (uint64_t)v49 & 0xffff;
        if (v50 == 0xffff) {
            v51 = NULL;
        } else if ((uint32_t)v50 > 4799) {
            v51 = NULL;
        } else {
            v52 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v39)) + (v50 << 3) + 3120)));
            if (v52 == NULL) {
                v51 = NULL;
            } else {
                v53 = v52->f0x8_16;
                v54 = v49 >> 16;
                v55 = v52->f0x48_16 != 0;
                if (v54 >= v53) {
                    v51 = NULL;
                } else if (((v53 != 0) | v55) == 0) {
                    v51 = NULL;
                } else {
                    v51 = (struct s_14294e7d0_35 *)((uint64_t)v54 * 52 + v52->f0x0_64);
                }
            }
        }
        v56 = *(uint32_u *)a1 - 2;
        if ((int32_t)v37 > v56) {
            v57 = NULL;
        } else {
            v58 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)v1 << 2) + 0xa0a0);
            v59 = (uint64_t)v58 & 0xffff;
            if (v59 == 0xffff) {
                v57 = NULL;
            } else if ((uint32_t)v59 > 4799) {
                v57 = NULL;
            } else {
                v60 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v39)) + (v59 << 3) + 3120)));
                if (v60 == NULL) {
                    v57 = NULL;
                } else {
                    v61 = v60->f0x8_16;
                    v62 = v58 >> 16;
                    v63 = v60->f0x48_16 != 0;
                    if (v62 >= v61) {
                        v57 = NULL;
                    } else if (((v61 != 0) | v63) == 0) {
                        v57 = NULL;
                    } else {
                        v57 = (struct s_144eb5520_2 *)((uint64_t)v62 * 52 + v60->f0x0_64);
                    }
                }
            }
        }
        v64 = 1;
        if (v43 == NULL || v51 == NULL) {
            return v64;
        }
        v65 = v_fsub32x4(*(uint128_t *)(((char *)(v34)) + (v38 << 4)), *(uint128_u *)(((char *)(v34)) + (v48 << 4)));
        v66 = v_fmul32x4(v65, v65);
        v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
        v68 = as_f32(rsqrtss(as_u32(v67)));
        v69 = (int8_t)sub_14509a740(v39, ((struct s_14006a390_1 *)(v43)), ((struct s_14006a390_1 *)(v51)), v57, (uint8_t)f32_to_i32_trunc(f32_round_floor(v36)), 1);
        v70 = (float)v69;
        *(float_u *)(((char *)(v40)) + 0xc8a4) = v70;
        if ((v43->f0xc_8 & 0x16) != 0) {
            v35 = 1;
        } else {
            v35 = (v51->f0xc_8 & 0x16) != 0;
        }
        a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v67) & as_u32(f32_fma(f32_fma(-0.5f, v67 * (v68 * v68), 0.5f), v68, v68) * v67))), 0, 32);
        v1 = v48;
        v36 = v70;
    }
    return 1;
}
