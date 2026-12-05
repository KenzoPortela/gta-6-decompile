#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444cf580.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1402a5ac0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140a10490.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1412879e0.h"
#include "unsorted/14165d4b0.h"
#include "unsorted/141a682b0.h"
#include "unsorted/1444bb930.h"
#include "unsorted/1444cff40.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1453d3ce0.h"

void *sub_1444cf580(void)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_1444cf5e0();
    sub_1402a5ca0(&local_18, ((struct s_1400bd5f0_0 *)(&g_149e249b8)));
    v1 = (void *)local_18;
    if (v1 == NULL) {
        ((struct class_1466239c0 *)((struct class_1466239c0 *)8))->ctor();
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_1466239c0 *)((struct class_1466239c0 *)((uint64_t)v1 + 8)))->ctor();
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

void sub_1444cf5e0(void)
{
    struct s_1444cf5e0_32 *v1;
    uint32_t v2, v3, v8, v11, v12, v14, v16, v20, v22, v26, v28, v32, v34, v38, v40, v44, v46, v50, v52,
        v56, v58, v62, v64, v68, v70, v74, v76, v80, v82;
    uint64_t v4, v5, v7, v13, v17, v18, v19, v23, v24, v25, v29, v30, v31, v35, v36, v37, v41, v42, v43,
        v47, v48, v49, v53, v54, v55, v59, v60, v61, v65, v66, v67, v71, v72, v73, v77, v78, v79, v83,
        v84;
    void *v6, *v9;
    struct s_1412879e0_0 *v10;
    struct s_1444cf5e0_33 *v15;
    struct s_1444cf5e0_34 *v21;
    struct s_1444cf5e0_35 *v27;
    struct s_1444cf5e0_36 *v33;
    struct s_1444cf5e0_37 *v39;
    struct s_1444cf5e0_38 *v45;
    struct s_1444cf5e0_39 *v51;
    struct s_1444cf5e0_40 *v57;
    struct s_1444cf5e0_41 *v63;
    struct s_1444cf5e0_42 *v69;
    struct s_1444cf5e0_43 *v75;
    struct s_1444cf5e0_44 *v81;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_149e249c0 != 0) {
        return;
    }
    sub_144f61f00(local_38);
    v1 = (struct s_1444cf5e0_32 *)sub_144f61f30(*(uint32_u *)local_38);
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xa16c505b;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            if (v7 != 0x3cd727eca16c505b) {
                do {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0x3cd727eca16c505b && v7 != 0);
            }
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_1444cf6a2;
                if (v8 == v2) break;
                v10 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v9)) + 8)));
                goto L_b15;
            continue_1444cf6a2:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0x3cd727eca16c505b);
L_b15:
    v11 = *(uint32_u *)&g_149e24dd0;
    *(ptr_u *)local_38 = v10;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_149e249b8)), 0x4960caf77fe60424, 0xde84b7db, local_38, 1, 96, 8, 0x8000000000000301, v11);
    v12 = *(uint32_u *)&g_149e249d4;
    *(uint8_t *)&g_149e24a24 = *(uint8_t *)&g_149e24a24 | 0x80;
    *(uint32_u *)&g_149e24dd0 = v12;
    v13 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v10)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 624;
    v14 = (uint32_t)sub_1412879e0(v10, 0x1c470ab3, &local_30, local_38);
    if (((v14 == -1) | ((uint32_t)v13 == -1)) == 0) {
        v15 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v16 = v14 + (uint32_t)v13;
        v17 = v15->f0x18_32;
        local_30 = 624;
        v18 = sub_14165d4b0(((uint64_t)(sub_1444cff90)), v15->f0x0_32, &local_30, v17, 3, 0, 20, ((uint64_t)(&g_149e249b8)), v16);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
    }
    v19 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v10)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 112;
    v20 = (uint32_t)sub_1412879e0(v10, 0x921eeca2, &local_30, local_38);
    if (((v20 == -1) | ((uint32_t)v19 == -1)) == 0) {
        v21 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v22 = v20 + (uint32_t)v19;
        v23 = v21->f0x18_32;
        local_30 = 112;
        v24 = sub_14165d4b0(((uint64_t)(sub_1444d0030)), v21->f0x0_32, &local_30, v23, 2, 0, 20, ((uint64_t)(&g_149e249b8)), v22);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
    }
    v25 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v10)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x249270;
    v26 = (uint32_t)sub_1412879e0(v10, 0xef62ae7c, &local_30, local_38);
    if (((v26 == -1) | ((uint32_t)v25 == -1)) == 0) {
        v27 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v28 = v26 + (uint32_t)v25;
        v29 = v27->f0x18_32;
        local_30 = 0x249270;
        v30 = sub_14165d4b0(((uint64_t)(sub_1444d00f0)), v27->f0x0_32, &local_30, v29, 7, 0, 20, ((uint64_t)(&g_149e249b8)), v28);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
    }
    v31 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v10)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 4720;
    v32 = (uint32_t)sub_1412879e0(v10, 0xcafec57a, &local_30, local_38);
    if (((v32 == -1) | ((uint32_t)v31 == -1)) == 0) {
        v33 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v34 = v32 + (uint32_t)v31;
        v35 = v33->f0x18_32;
        local_30 = 4720;
        v36 = sub_14165d4b0(((uint64_t)(sub_1444d0220)), v33->f0x0_32, &local_30, v35, 4, 0, 20, ((uint64_t)(&g_149e249b8)), v34);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
    }
    v37 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v10)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x3670;
    v38 = (uint32_t)sub_1412879e0(v10, 0xbc675f12, &local_30, local_38);
    if (((v38 == -1) | ((uint32_t)v37 == -1)) == 0) {
        v39 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v40 = v38 + (uint32_t)v37;
        v41 = v39->f0x18_32;
        local_30 = 0x3670;
        v42 = sub_14165d4b0(((uint64_t)(sub_1444d02d0)), v39->f0x0_32, &local_30, v41, 4, 0, 20, ((uint64_t)(&g_149e249b8)), v40);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
    }
    v43 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v10)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 624;
    v44 = (uint32_t)sub_1412879e0(v10, 0xaefdcf04, &local_30, local_38);
    if (((v44 == -1) | ((uint32_t)v43 == -1)) == 0) {
        v45 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v46 = v44 + (uint32_t)v43;
        v47 = v45->f0x18_32;
        local_30 = 624;
        v48 = sub_14165d4b0(((uint64_t)(sub_1444d0380)), v45->f0x0_32, &local_30, v47, 3, 0, 20, ((uint64_t)(&g_149e249b8)), v46);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
    }
    v49 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v10)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x1b270;
    v50 = (uint32_t)sub_1412879e0(v10, 0x94f94cbd, &local_30, local_38);
    if (((v50 == -1) | ((uint32_t)v49 == -1)) == 0) {
        v51 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v52 = v50 + (uint32_t)v49;
        v53 = v51->f0x18_32;
        local_30 = 0x1b270;
        v54 = sub_14165d4b0(((uint64_t)(sub_1444d0490)), v51->f0x0_32, &local_30, v53, 5, 0, 20, ((uint64_t)(&g_149e249b8)), v52);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
    }
    v55 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v10)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 112;
    v56 = (uint32_t)sub_1412879e0(v10, 0x6627b9f5, &local_30, local_38);
    if (((v56 == -1) | ((uint32_t)v55 == -1)) == 0) {
        v57 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v58 = v56 + (uint32_t)v55;
        v59 = v57->f0x18_32;
        local_30 = 112;
        v60 = sub_14165d4b0(((uint64_t)(sub_1444d0540)), v57->f0x0_32, &local_30, v59, 2, 0, 20, ((uint64_t)(&g_149e249b8)), v58);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
    }
    v61 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v10)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 112;
    v62 = (uint32_t)sub_1412879e0(v10, 0x3e84e933, &local_30, local_38);
    if (((v62 == -1) | ((uint32_t)v61 == -1)) == 0) {
        v63 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v64 = v62 + (uint32_t)v61;
        v65 = v63->f0x18_32;
        local_30 = 112;
        v66 = sub_14165d4b0(((uint64_t)(sub_1444d05d0)), v63->f0x0_32, &local_30, v65, 2, 0, 20, ((uint64_t)(&g_149e249b8)), v64);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
    }
    v67 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v10)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 624;
    v68 = (uint32_t)sub_1412879e0(v10, 0x336c3a04, &local_30, local_38);
    if (((v68 == -1) | ((uint32_t)v67 == -1)) == 0) {
        v69 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v70 = v68 + (uint32_t)v67;
        v71 = v69->f0x18_32;
        local_30 = 624;
        v72 = sub_14165d4b0(((uint64_t)(sub_1444d0690)), v69->f0x0_32, &local_30, v71, 3, 0, 20, ((uint64_t)(&g_149e249b8)), v70);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
    }
    v73 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v10)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0xdb670;
    v74 = (uint32_t)sub_1412879e0(v10, 0x8bc27afb, &local_30, local_38);
    if (((v74 == -1) | ((uint32_t)v73 == -1)) == 0) {
        v75 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v76 = v74 + (uint32_t)v73;
        v77 = v75->f0x18_32;
        local_30 = 0xdb670;
        v78 = sub_14165d4b0(((uint64_t)(sub_1444d07a0)), v75->f0x0_32, &local_30, v77, 6, 0, 20, ((uint64_t)(&g_149e249b8)), v76);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
    }
    v79 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v10)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 624;
    v80 = (uint32_t)sub_1412879e0(v10, 0x9f043f10, &local_30, local_38);
    if (((v80 == -1) | ((uint32_t)v79 == -1)) == 0) {
        v81 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v82 = v80 + (uint32_t)v79;
        v83 = v81->f0x18_32;
        local_30 = 624;
        v84 = sub_14165d4b0(((uint64_t)(sub_1444d0860)), v81->f0x0_32, &local_30, v83, 3, 0, 20, ((uint64_t)(&g_149e249b8)), v82);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
    }
    return;
}
