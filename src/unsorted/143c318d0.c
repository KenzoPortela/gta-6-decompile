#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c318d0.h"
#include "unsorted/140609a20.h"
#include "unsorted/1406c3940.h"
#include "unsorted/14079a840.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140a7b310.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/1411daaa0.h"
#include "unsorted/1412ec6e0.h"
#include "unsorted/1412ec700.h"
#include "unsorted/1412ec720.h"
#include "unsorted/1415166d0.h"
#include "unsorted/14159da30.h"
#include "unsorted/141dcda90.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142aeac30.h"
#include "unsorted/142afc550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1451a42f0.h"

uint64_t sub_143c318d0(void)
{
    struct s_143c318d0_32 *v1;
    struct s_1451a42f0_0 *v2;
    uint32_t v3, v4, v9, v90;
    uint64_t v5, v6, v8, v14, v16, v19, v24, v25, v26, v27, v30, v37, v38, v39, v40, v43, v50, v51, v52,
        v53, v54, v56, v58, v66, v68, v72, v73, v81, v82, v83, v84, v87, v92;
    void *v7, *v10, *v17, *v28, *v29, *v31, *v32, *v41, *v42, *v44, *v45, *v55, *v57, *v59, *v61, *v67,
        *v74, *v85, *v86;
    uint16_t v11, v12, v20, v21, v22, v23, v33, v34, v35, v36, v46, v47, v48, v49, v62, v63, v64, v69,
        v70, v77, v78, v79, v80;
    struct s_143c318d0_33 *v13, *v15;
    struct s_143c318d0_34 *v18;
    uint128_t v60;
    struct s_143c318d0_35 *v65, *v71;
    struct s_143c318d0_36 *v75, *v76;
    struct s_140e5eee0_0 *v88;
    bool v89, v91;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    sub_144f61f00(&local_5c);
    v1 = (struct s_143c318d0_32 *)sub_144f61f30(local_5c);
    v2 = (struct s_1451a42f0_0 *)v1->f0x268_64;
    if (v2 == NULL) {
        local_68 = 0xfb9ed3d410edb0d9;
        v3 = v1->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v1->f0x250_64;
            v6 = v4 & 0x10edb0d9;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0xfb9ed3d410edb0d9 && v8 != 0) {
                do {
                    v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0xfb9ed3d410edb0d9);
            }
            if (v8 != 0) {
                v9 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v9) break;
                    v10 = (void *)(v5 + ((uint64_t)v9 << 4));
                    if (*(uint64_u *)v10 == 0) goto continue_143c319a4;
                    if (v9 == v3) break;
                    v2 = *(ptr_u *)(v10 + 8);
                    v1->f0x268_64 = (uint64_t)v2;
                    if (v2 != NULL) goto L_b18;
                    return 0;
                continue_143c319a4:
                    v9 = v9 + 1;
                }
            }
        }
        v2 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xfb9ed3d410edb0d9);
        if (v2 == NULL) {
            v1->f0x268_64 = 0;
            return 0;
        }
        sub_140c27880((void *)v1 + 584, local_58, &local_68);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v2;
        }
        v1->f0x268_64 = (uint64_t)v2;
    }
L_b18:
    v11 = *(uint16_u *)&g_147bd1b98;
    if (v11 == 0) {
        v12 = 0;
        v13 = NULL;
    } else {
        v14 = (uint64_t)v11 * 240;
        local_78 = v11;
        v15 = (struct s_143c318d0_33 *)sub_144d9c140(16, v14);
        v16 = 0;
        do {
            v17 = (void *)v15 + v16;
            if (v17 != NULL) {
                *(uint32_u *)v17 = 0;
                sub_1412ec700(v17 + 16);
                sub_140a7b310(v17 + 48);
                *(v256_u *)(v17 + 92) = v256(0, 0, 0, 0);
                sub_1412ec720(v17 + 124);
                sub_1412ec6e0(v17 + 144);
                *(uint64_u *)(v17 + 176) = 0;
                *(uint32_u *)(v17 + 184) = 0;
                *(uint64_u *)(v17 + 192) = 0;
                *(uint32_u *)(v17 + 200) = 0;
                *(uint64_u *)(v17 + 208) = 0;
                *(uint32_u *)(v17 + 216) = 0;
                *(uint64_u *)(v17 + 224) = 0;
                *(uint32_u *)(v17 + 232) = 0;
            }
            v16 = v16 + 240;
        } while (v14 != v16);
        v18 = *(ptr_u *)&g_147bd1b90;
        local_70 = (uint64_t)v2;
        local_88 = (uint64_t)v15;
        v19 = v14 + (uint64_t)v18;
        local_80 = v19;
        v13 = v15;
        do {
            v15->f0x0_32 = v18->f0x0_32;
            memcpy((void *)v15 + 16, (void *)v18 + 16, 160);
            if ((void *)v15 == v18) goto continue_b95;
            v20 = v15->f0xb8_16;
            v21 = v18->f0xb8_16;
            if (v20 == v21 || v15->f0xba_16 == 0) {
                v22 = v20;
                v23 = v21;
            } else {
                v24 = v15->f0xb0_64;
                if (v24 == 0) {
                    v22 = v20;
                    v23 = v21;
                } else {
                    sub_144d9c130(v24);
                    v22 = v15->f0xb8_16;
                    v23 = v18->f0xb8_16;
                }
            }
            if (v22 == v23) {
                v25 = v15->f0xb0_64;
            } else {
                v15->f0xb8_16 = v23;
                v15->f0xba_16 = v23;
                if (v23 == 0) {
                    v15->f0xb0_64 = 0;
                    goto L_b38;
                }
                v26 = (uint32_t)v23 << 4;
                v25 = sub_144d9c140(4, v26);
                v27 = 0;
                do {
                    v28 = (void *)(v25 + v27);
                    if (v28 != NULL) {
                        sub_14159da30(v28);
                    }
                    v27 = v27 + 16;
                } while (v26 != v27);
                v15->f0xb0_64 = v25;
                v23 = v15->f0xb8_16;
            }
            if (v23 != 0) {
                v29 = (void *)v18->f0xb0_64;
                v30 = 0;
                do {
                    v31 = v29 + v30;
                    v32 = (void *)(v25 + v30);
                    *(uint8_t *)(v32 + 4) = *(uint8_t *)(v31 + 4);
                    *(uint32_u *)v32 = *(uint32_u *)v31;
                    *(uint32_u *)(v32 + 8) = *(uint32_u *)(v31 + 8);
                    *(uint8_t *)(v32 + 12) = *(uint8_t *)(v31 + 12);
                    v30 = v30 + 16;
                } while ((uint64_t)v31 + 16 != ((uint32_t)v23 << 4) + (uint64_t)v29);
            }
        L_b38:
            v33 = v15->f0xc8_16;
            v34 = v18->f0xc8_16;
            if (v33 == v34 || v15->f0xca_16 == 0) {
                v35 = v33;
                v36 = v34;
            } else {
                v37 = v15->f0xc0_64;
                if (v37 == 0) {
                    v35 = v33;
                    v36 = v34;
                } else {
                    sub_144d9c130(v37);
                    v35 = v15->f0xc8_16;
                    v36 = v18->f0xc8_16;
                }
            }
            if (v35 == v36) {
                v38 = v15->f0xc0_64;
            } else {
                v15->f0xc8_16 = v36;
                v15->f0xca_16 = v36;
                if (v36 == 0) {
                    v15->f0xc0_64 = 0;
                    goto L_b51;
                }
                v39 = (uint64_t)((uint32_t)v36 << 2) * 9;
                v38 = sub_144d9c140(4, v39);
                v40 = 0;
                do {
                    v41 = (void *)(v38 + v40);
                    if (v41 != NULL) {
                        sub_1415166d0(v41);
                    }
                    v40 = v40 + 36;
                } while (v39 != v40);
                v15->f0xc0_64 = v38;
                v36 = v15->f0xc8_16;
            }
            if (v36 != 0) {
                v42 = (void *)v18->f0xc0_64;
                v43 = 0;
                do {
                    v44 = v42 + v43;
                    v45 = (void *)(v38 + v43);
                    *(uint16_u *)(v45 + 16) = *(uint16_u *)(v44 + 16);
                    *(uint128_u *)v45 = *(uint128_u *)v44;
                    *(uint32_u *)(v45 + 20) = *(uint32_u *)(v44 + 20);
                    *(uint32_u *)(v45 + 32) = *(uint32_u *)(v44 + 32);
                    *(uint64_u *)(v45 + 24) = *(uint64_u *)(v44 + 24);
                    v43 = v43 + 36;
                } while ((uint64_t)v44 + 36 != (uint64_t)v42 + (uint64_t)v36 * 36);
            }
        L_b51:
            v46 = v15->f0xd8_16;
            v47 = v18->f0xd8_16;
            if (v46 == v47 || v15->f0xda_16 == 0) {
                v48 = v46;
                v49 = v47;
            } else {
                v50 = v15->f0xd0_64;
                if (v50 == 0) {
                    v48 = v46;
                    v49 = v47;
                } else {
                    sub_144d9c130(v50);
                    v48 = v15->f0xd8_16;
                    v49 = v18->f0xd8_16;
                }
            }
            if (v48 == v49) {
                v51 = v15->f0xd0_64;
            } else {
                v15->f0xd8_16 = v49;
                v15->f0xda_16 = v49;
                if (v49 == 0) {
                    v15->f0xd0_64 = 0;
                    goto L_b64;
                }
                v52 = v49;
                v53 = v52 * 9 + v52 * 18 + v52;
                v51 = sub_144d9c140(4, v53);
                v54 = 0;
                do {
                    v55 = (void *)(v51 + v54);
                    if (v55 != NULL) {
                        sub_1411daaa0(v55);
                    }
                    v54 = v54 + 28;
                } while (v53 != v54);
                v15->f0xd0_64 = v51;
                v49 = v15->f0xd8_16;
            }
            if (v49 != 0) {
                v56 = v49;
                v57 = (void *)v18->f0xd0_64;
                v58 = 0;
                do {
                    v59 = v57 + v58;
                    v60 = *(uint128_u *)v59;
                    v61 = (void *)(v51 + v58);
                    *(uint128_u *)(v61 + 12) = *(uint128_u *)(v59 + 12);
                    *(uint128_u *)v61 = v60;
                    v58 = v58 + 28;
                } while (v56 * 9 + v56 * 18 + v56 != v58);
            }
        L_b64:
            v62 = v18->f0xe8_16;
            if (v15->f0xe8_16 == v62) {
                v63 = v62;
            } else {
                v64 = v15->f0xea_16;
                if (v64 != 0) {
                    v65 = (struct s_143c318d0_35 *)v15->f0xe0_64;
                    v66 = 0;
                    do {
                        v67 = (void *)v65 + v66;
                        if (*(uint16_u *)(v67 + 18) == 0) goto continue_b104;
                        v68 = *(uint64_u *)(v67 + 8);
                        if (v68 != 0) {
                            sub_144d9c130(v68);
                        }
                    continue_b104:
                        v66 = v66 + 24;
                    } while ((uint64_t)((uint32_t)v64 << 3) * 3 != v66);
                    v19 = local_80;
                    v13 = (struct s_143c318d0_33 *)local_88;
                    if (v65 != NULL) {
                        sub_144d9c130(v65);
                    }
                }
                v63 = v18->f0xe8_16;
            }
            v69 = v15->f0xe8_16;
            if (v69 == v63) {
                v70 = v69;
                v71 = (struct s_143c318d0_35 *)v15->f0xe0_64;
            } else {
                v15->f0xe8_16 = v63;
                v15->f0xea_16 = v63;
                if (v63 == 0) {
                    v15->f0xe0_64 = 0;
                    goto continue_b95;
                }
                v72 = (uint64_t)((uint32_t)v63 << 3) * 3;
                v71 = (struct s_143c318d0_35 *)sub_144d9c140(8, v72);
                v73 = 0;
                do {
                    v74 = (void *)v71 + v73;
                    if (v74 != NULL) {
                        *(uint32_u *)v74 = 0;
                        *(uint64_u *)(v74 + 8) = 0;
                        *(uint32_u *)(v74 + 16) = 0;
                    }
                    v73 = v73 + 24;
                } while (v72 != v73);
                v15->f0xe0_64 = (uint64_t)v71;
                v70 = v15->f0xe8_16;
            }
            if (v70 == 0) goto continue_b95;
            v75 = (struct s_143c318d0_36 *)v18->f0xe0_64;
            v76 = v75;
            do {
                v71->f0x0_32 = v76->f0x0_32;
                if ((void *)v71 == v76) goto continue_b94;
                v77 = v71->f0x10_16;
                v78 = v76->f0x10_16;
                if (v77 == v78 || v71->f0x12_16 == 0) {
                    v79 = v77;
                    v80 = v78;
                } else {
                    v81 = v71->f0x8_64;
                    if (v81 == 0) {
                        v79 = v77;
                        v80 = v78;
                    } else {
                        sub_144d9c130(v81);
                        v79 = v71->f0x10_16;
                        v80 = v76->f0x10_16;
                    }
                }
                if (v79 == v80) {
                    v82 = v71->f0x8_64;
                } else {
                    v71->f0x10_16 = v80;
                    v71->f0x12_16 = v80;
                    if (v80 == 0) {
                        v19 = local_80;
                        v13 = (struct s_143c318d0_33 *)local_88;
                        v71->f0x8_64 = 0;
                        goto continue_b94;
                    }
                    v83 = (uint32_t)v80 << 3;
                    v82 = sub_144d9c140(4, v83);
                    v84 = 0;
                    do {
                        v85 = (void *)(v82 + v84);
                        if (v85 != NULL) {
                            sub_1406c3bc0(v85);
                        }
                        v84 = v84 + 8;
                    } while (v83 != v84);
                    v71->f0x8_64 = v82;
                    v80 = v71->f0x10_16;
                }
                v19 = local_80;
                v13 = (struct s_143c318d0_33 *)local_88;
                if (v80 == 0) goto continue_b94;
                v86 = (void *)v76->f0x8_64;
                v87 = 0;
                do {
                    *(uint64_u *)(v82 + v87) = *(uint64_u *)(v86 + v87);
                    v87 = v87 + 8;
                } while ((uint32_t)v80 << 3 != v87);
            continue_b94:
                v76 = (void *)v76 + 24;
                v71 = (void *)v71 + 24;
            } while ((uint64_t)v76 != (uint64_t)v75 + (uint64_t)v70 * 24);
        continue_b95:
            v18 = (void *)v18 + 240;
            v15 = (void *)v15 + 240;
        } while ((uint64_t)v18 != v19);
        v12 = local_78;
        v2 = (struct s_1451a42f0_0 *)local_70;
    }
    v88 = (struct s_140e5eee0_0 *)sub_140aeb590(0, v12, v2);
    v89 = v88 == NULL;
    if (v89) {
        v90 = 0xffffffff;
    } else {
        v90 = (uint32_t)sub_145171ec0(v88);
    }
    v91 = v12 == 0;
    if (!v91) {
        v92 = 0;
        do {
            sub_140e5eee0(v88, (void *)v13 + v92);
            v92 = v92 + 240;
        } while ((uint64_t)v12 * 240 != v92);
        if (!v91) {
            sub_142aeacc0(v13, v12);
        }
    }
    if (v89) {
        return 0;
    }
    sub_145171ef0(v90);
    return (uint64_t)v88;
}
