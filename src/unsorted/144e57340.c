#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e57340.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401025a0.h"
#include "unsorted/1401f01a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/1404b6bf0.h"
#include "unsorted/140a689a0.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/1432b5c40.h"
#include "unsorted/14374f160.h"
#include "unsorted/144e57ff0.h"
#include "unsorted/1450952b0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_144e57340(uint8_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1, v22, v25, v32;
    uint8_t v2, v3, v4, v8, v9, v10, v37, v38, v41, v42, v49, v51, v53, v55, v58, v60, v61, v64, v69,
        v71, v79, v81, v82, v84, v85, v88, v90, v92, v93, v98, v99, v100, v105, v106;
    void *v5, *v7;
    struct s_144e57340_57 *v6;
    struct s_144e57340_58 *v11;
    struct s_144e57340_34 *v12, *v36;
    uint64_t v13, v14, v15, v17, v19, v20, v21, v24, v26, v27, v29, v30, v31, v33, v39, v56, v57, v63,
        v65, v66, v67, v72, v76, v80, v83, v86, v89, v94, v96, v97, v101, v102, v103, v104;
    uint16_t v16, v23, v28;
    struct s_144e57340_35 *v18;
    float v34, v35;
    struct s_144e57340_46 *v40;
    struct s_144e57340_47 *v43;
    struct s_144e57340_38 *v44, *v73;
    struct s_144e57340_48 *v45;
    struct s_144e57340_49 *v46;
    struct s_144e57340_39 *v47, *v77;
    struct s_144e57340_50 *v48;
    v256_t v50;
    struct s_144e57340_53 *v52;
    struct s_144e57340_54 *v54;
    struct s_144e57340_55 *v59;
    struct s_144e57340_56 *v62;
    struct s_144e57340_37 *v68;
    struct s_144e57340_62 *v70;
    struct s_144e57340_66 *v74;
    struct s_144e57340_63 *v75;
    struct s_144e57340_65 *v78;
    struct s_144e57340_43 *v87;
    struct s_144e57340_67 *v91;
    struct s_144e57340_68 *v95;
    uint8_t local_91;
    uint32_t local_90;
    uint8_t local_88[32];
    uint64_t local_60;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        *(uint32_u *)local_88 = a2;
        local_90 = v1;
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = (void *)(*(uint64_u *)v5 + 4756);
        v8 = v6->f0x8_8;
        v9 = *(uint8_t *)v7;
        if (v8 != 0) {
            v10 = v8;
        } else {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v11->f0x8_8;
        }
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
        a2 = *(uint32_u *)local_88;
    } else {
        v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v9 = v12->f0x1294_8;
        v10 = 1;
        v7 = (void *)v12 + 4756;
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v14 = *(uint8_t *)v13 + (uint64_t)v9;
    v15 = v14 << 2;
    if (*(uint32_u *)(g_148fca530 + (((uint32_t)v14 << 6) + v15)) != 0) {
        a3 = (uint32_t)a3;
        *(uint32_u *)local_88 = a2;
        if (v10 == 0) {
            sub_1455db994();
        }
        v16 = *(uint16_u *)&g_148fcfa00;
        v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v18 = *(ptr_u *)v17;
        if (*(uint16_u *)((void *)v18 + 0x1236e) != v16) {
            *(uint16_u *)((void *)v18 + 0x1236e) = v16;
            *(uint64_u *)((void *)v18 + 0x12520) = ((uint32_t)(*(uint16_u *)((void *)v18 + 0x123ee) != v16) << 20) | (*(uint64_u *)((void *)v18 + 0x12520) & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            local_60 = v17;
            sub_1455db994();
            v18 = *(ptr_u *)v17;
        }
        a4 = (uint32_t)a4;
        if (*(uint32_u *)((void *)v18 + 0x12368) == 255) {
            a2 = *(uint32_u *)local_88;
            v19 = v1;
        } else {
            *(uint32_u *)((void *)v18 + 0x12368) = 255;
            v20 = *(uint64_u *)((void *)v18 + 0x12520);
            if (*(uint32_u *)((void *)v18 + 0x123e8) != 255) {
                v21 = v20 | 0x2000000;
            } else {
                v21 = v20 & 0xfffffffffdffffff;
            }
            *(uint64_u *)((void *)v18 + 0x12520) = v21;
            v19 = v1;
            a2 = *(uint32_u *)local_88;
        }
    } else {
        if (v10 == 0) {
            local_91 = a4;
            local_90 = v1;
            *(uint32_u *)local_88 = a2;
            sub_1455db994();
            a4 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)a4;
            a3 = (uint32_t)a3;
            a2 = *(uint32_u *)local_88;
        }
        v18 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328);
        v22 = v18->f0x1c_32 - 10;
        if (v3 != 0) {
            *(uint32_u *)local_88 = a2;
            local_90 = v1;
            a3 = (uint32_t)a3;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v23 = *(uint16_u *)(v22 < 6 ? (uint64_t)&g_146ba7c42 : (uint64_t)&g_146ba7c3e);
            v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v18 = *(ptr_u *)v24;
            if (*(uint16_u *)((void *)v18 + 0x1236e) != v23) {
                *(uint16_u *)((void *)v18 + 0x1236e) = v23;
                *(uint64_u *)((void *)v18 + 0x12520) = ((uint32_t)(*(uint16_u *)((void *)v18 + 0x123ee) != v23) << 20) | (*(uint64_u *)((void *)v18 + 0x12520) & 0xffffffffffefffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(ptr_u *)v24;
            }
            a4 = (uint32_t)a4;
            v25 = *(uint32_u *)(g_148fcf8e0 + v15);
            if (*(uint32_u *)((void *)v18 + 0x12368) == v25) {
                a2 = *(uint32_u *)local_88;
                v19 = a3;
            } else {
                *(uint32_u *)((void *)v18 + 0x12368) = v25;
                v26 = *(uint64_u *)((void *)v18 + 0x12520);
                if (*(uint32_u *)((void *)v18 + 0x123e8) != v25) {
                    v27 = v26 | 0x2000000;
                } else {
                    v27 = v26 & 0xfffffffffdffffff;
                }
                *(uint64_u *)((void *)v18 + 0x12520) = v27;
                v19 = a3;
                a2 = *(uint32_u *)local_88;
            }
        } else if (v2 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_91 = a4;
                local_90 = v1;
                sub_1455db994();
                a3 = (uint32_t)a3;
                a2 = (uint32_t)a2;
                a4 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)a4;
            }
            v28 = *(uint16_u *)(v22 < 6 ? (uint64_t)&g_146ba7c40 : (uint64_t)&g_146ba7c3c);
            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v18 = *(ptr_u *)v29;
            if (*(uint16_u *)((void *)v18 + 0x1236e) != v28) {
                *(uint16_u *)((void *)v18 + 0x1236e) = v28;
                v30 = *(uint64_u *)((void *)v18 + 0x12520);
                if (*(uint16_u *)((void *)v18 + 0x123ee) == v28) {
                    v31 = v30 & 0xffffffffffefffff;
                } else {
                    v31 = v30 | 0x100000;
                }
                *(uint64_u *)((void *)v18 + 0x12520) = v31;
            }
            v19 = *(uint64_t __seg_gs *)0x58;
            if (*(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                *(uint64_u *)local_88 = v29;
                local_91 = a4;
                sub_1455db994();
                v18 = *(ptr_u *)*(uint64_u *)local_88;
                a2 = (uint32_t)a2;
                a4 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)a4;
                a3 = (uint32_t)a3;
                v19 = v1;
            }
            v32 = *(uint32_u *)(g_148fcf8e0 + v15);
            if (*(uint32_u *)((void *)v18 + 0x12368) != v32) {
                *(uint32_u *)((void *)v18 + 0x12368) = v32;
                v33 = *(uint64_u *)((void *)v18 + 0x12520);
                if (*(uint32_u *)((void *)v18 + 0x123e8) == v32) {
                    *(uint64_u *)((void *)v18 + 0x12520) = v33 & 0xfffffffffdffffff;
                } else {
                    *(uint64_u *)((void *)v18 + 0x12520) = v33 | 0x2000000;
                }
            }
        } else {
            v19 = v3;
        }
    }
    if (a1 == 0) {
        if ((uint8_t)a3 != 0) {
            return sub_144e57ff0(v1, (uint8_t)a4);
        }
        return (uint64_t)v18;
    }
    if (v4 != 0) {
        v18 = (struct s_144e57340_35 *)sub_145095490(v1, (uint8_t)a4);
        if ((uint8_t)a3 == 0) {
            return (uint64_t)v18;
        }
        a4 = (uint32_t)a4;
        return sub_144e57ff0(v1, (uint8_t)a4);
    }
    v18 = (struct s_144e57340_35 *)(uint64_t)(uint32_t)a2;
    v34 = *(float_u *)(g_146521450 + ((uint64_t)v18 << 2));
    v35 = *(float_u *)(g_148fca220 + ((uint32_t)v14 << 7));
    if (v35 == v34) {
        if ((uint8_t)a3 != 0) {
            return sub_144e57ff0(v1, (uint8_t)a4);
        }
        return (uint64_t)v18;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
    }
    if (*(uint8_t *)v13 == 0) {
        v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_88 = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
        v37 = a4;
        v38 = a3;
        v39 = 0;
        for (;;) {
            v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = v40->f0x8_8;
            if (v41 != 0) {
                v42 = v41;
            } else {
                sub_1455db994();
                v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v42 = v43->f0x8_8;
                v37 = __clobbered_r9;
                v38 = __clobbered_r8;
            }
            v44 = (struct s_144e57340_38 *)v36->f0x12a8_64;
            if (v44 != NULL) {
                if (v42 == 0) {
                    sub_1455db994();
                    v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v44 = (struct s_144e57340_38 *)v36->f0x12a8_64;
                    v42 = v45->f0x8_8;
                    v37 = __clobbered_r9;
                    v38 = __clobbered_r8;
                }
                v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
            }
            if (v42 == 0) {
                sub_1455db994();
                v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v42 = v46->f0x8_8;
                v37 = __clobbered_r9;
                v38 = __clobbered_r8;
            }
            v47 = (struct s_144e57340_39 *)v36->f0x1108_64;
            if (v47 != NULL) {
                if (v42 == 0) {
                    sub_1455db994();
                    v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v47 = (struct s_144e57340_39 *)v36->f0x1108_64;
                    v42 = v48->f0x8_8;
                    v37 = __clobbered_r9;
                    v38 = __clobbered_r8;
                }
                v47->f0x20_64 = v47->f0x20_64 | 0x10000000000;
            }
            if (v42 == 0) {
                sub_1455db994();
                v37 = __clobbered_r9;
                v38 = __clobbered_r8;
            }
            v49 = *(uint8_t *)v13;
            if (v49 != 1) {
                v50 = *(v256_u *)local_88;
                *(v256_t *)g_148fcf880 = or256(v50, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v50, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v18 = (struct s_144e57340_35 *)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v51 = *(uint8_t *)v7;
                v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v53 = v52->f0x8_8;
                if (v53 == 0) {
                    sub_1455db994();
                    v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v55 = v54->f0x8_8;
                } else {
                    v55 = v53;
                }
                v56 = v51 + (uint32_t)*(uint8_t *)v13;
                v57 = (v56 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 1;
                if (v55 == 0) {
                    sub_1455db994();
                    v58 = *(uint8_t *)v7;
                    v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v60 = v59->f0x8_8;
                    if (v60 != 0) {
                        v61 = v60;
                    } else {
                        sub_1455db994();
                        v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v61 = v62->f0x8_8;
                    }
                } else {
                    v58 = *(uint8_t *)v7;
                    v61 = 1;
                }
                v63 = ((uint64_t)(v58 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v63 = *(uint32_u *)v63 | 1;
                if (v61 != 0) {
                    v64 = *(uint8_t *)v7;
                    v38 = 128;
                } else {
                    sub_1455db994();
                    v64 = *(uint8_t *)v7;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v38 = __clobbered_r8;
                    } else {
                        sub_1455db994();
                        v38 = __clobbered_r8;
                    }
                }
                v18 = (void *)&g_148fcf8b0 + ((uint64_t)(v64 + (uint32_t)*(uint8_t *)v13) << 2);
                v37 = __clobbered_r9;
            } else {
                v65 = (uint64_t)(v49 + (uint32_t)*(uint8_t *)v7) << 2;
                v66 = v65 + (uint64_t)g_148fcf880;
                *(uint32_u *)v66 = *(uint32_u *)v66 | 1;
                v67 = v65 + (uint64_t)g_148fcf898;
                *(uint8_t *)v67 = *(uint8_t *)v67 | 1;
                v18 = (void *)&g_148fcf8b0 + v65;
            }
            *(uint8_t *)v18 = *(uint8_t *)v18 | 1;
            v37 = a4;
            v38 = a3;
            *(float_u *)(g_148fca220 + v39) = v34;
            if (v39 == 640) {
                a3 = v38;
                a4 = v37;
                if ((uint8_t)a3 != 0) {
                    return sub_144e57ff0(v1, (uint8_t)a4);
                }
                return (uint64_t)v18;
            }
            v39 = v39 + 128;
        }
    }
    v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v69 = v68->f0x8_8;
    if (v69 == 0) {
        a3 = (uint32_t)a3;
        sub_1455db994();
        v70 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v71 = v70->f0x8_8;
        a4 = (uint32_t)a4;
        v19 = a3;
    } else {
        v71 = v69;
    }
    v72 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v73 = *(ptr_u *)v72;
    if (v73 != NULL) {
        if (v71 == 0) {
            a3 = (uint32_t)a3;
            sub_1455db994();
            v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v73 = *(ptr_u *)v72;
            v71 = v74->f0x8_8;
            a4 = (uint32_t)a4;
            v19 = a3;
        }
        v73->f0x20_64 = v73->f0x20_64 | 0x10000000000;
    }
    if (v71 == 0) {
        a3 = (uint32_t)a3;
        sub_1455db994();
        v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v71 = v75->f0x8_8;
        a4 = (uint32_t)a4;
        v19 = a3;
    }
    v76 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v77 = *(ptr_u *)v76;
    if (v77 != NULL) {
        if (v71 == 0) {
            a3 = (uint32_t)a3;
            sub_1455db994();
            v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v77 = *(ptr_u *)v76;
            v71 = v78->f0x8_8;
            a4 = (uint32_t)a4;
            v19 = a3;
        }
        v77->f0x20_64 = v77->f0x20_64 | 0x10000000000;
    }
    if (v71 == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v79 = *(uint8_t *)v13;
    if (v79 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
        v80 = (uint64_t)&g_148fcf8c4;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v81 = *(uint8_t *)v7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v82 = *(uint8_t *)v13;
            v83 = ((uint64_t)(v81 + (uint32_t)v82) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v83 = *(uint32_u *)v83 | 1;
            v84 = v81;
            v85 = v82;
            v86 = ((uint64_t)(v85 + (uint32_t)v84) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v86 = *(uint8_t *)v86 | 1;
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
            v80 = ((uint64_t)(v84 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            sub_1455db994();
            v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v88 = *(uint8_t *)v13;
            v89 = ((uint64_t)(v81 + (uint32_t)v88) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v89 = *(uint32_u *)v89 | 1;
            if (v87->f0x8_8 == 0) {
                sub_1455db994();
                v90 = *(uint8_t *)v7;
                v91 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v91->f0x8_8 != 0) {
                    v92 = v90;
                    v93 = *(uint8_t *)v13;
                    v94 = ((uint64_t)(v93 + (uint32_t)v92) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v94 = *(uint8_t *)v94 | 1;
                    a3 = (uint32_t)a3;
                    a4 = (uint32_t)a4;
                    v80 = ((uint64_t)(v92 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    sub_1455db994();
                    v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v96 = v90 + (uint32_t)*(uint8_t *)v13;
                    v97 = (v96 << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v97 = *(uint32_u *)v97 | 1;
                    if (v95->f0x8_8 == 0) {
                        sub_1455db994();
                        v98 = *(uint8_t *)v7;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v98 = *(uint8_t *)v7;
                    }
                    a3 = (uint32_t)a3;
                    a4 = (uint32_t)a4;
                    v80 = ((uint64_t)(v98 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)&g_148fcf8b0;
                }
            } else {
                v99 = *(uint8_t *)v7;
                v100 = v88;
                v101 = ((uint64_t)(v100 + (uint32_t)v99) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v101 = *(uint8_t *)v101 | 1;
                a3 = (uint32_t)a3;
                a4 = (uint32_t)a4;
                v80 = ((uint64_t)(v99 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)&g_148fcf8b0;
            }
        }
    } else {
        v102 = (uint64_t)(v79 + (uint32_t)*(uint8_t *)v7) << 2;
        v103 = v102 + (uint64_t)g_148fcf880;
        *(uint32_u *)v103 = *(uint32_u *)v103 | 1;
        v104 = v102 + (uint64_t)g_148fcf898;
        *(uint8_t *)v104 = *(uint8_t *)v104 | 1;
        v80 = v102 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v80 = *(uint8_t *)v80 | 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v105 = *(uint8_t *)v7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    } else {
        v105 = *(uint8_t *)v7;
    }
    v106 = *(uint8_t *)v13;
    *(float_u *)(g_148fca220 + ((v105 + (uint32_t)v106) << 7)) = v34;
    if ((uint8_t)a3 == 0) {
        return v106;
    }
    return sub_144e57ff0(v1, (uint8_t)a4);
}
