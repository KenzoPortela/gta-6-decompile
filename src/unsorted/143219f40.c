#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143219f40.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1402a5ac0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140a10490.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1412879e0.h"
#include "unsorted/14165d4b0.h"
#include "unsorted/141a682b0.h"
#include "unsorted/141d72290.h"
#include "unsorted/143211990.h"
#include "unsorted/14321aa70.h"
#include "unsorted/14321abb0.h"
#include "unsorted/14321ad20.h"
#include "unsorted/14321adc0.h"
#include "unsorted/14321ae60.h"
#include "unsorted/14321b030.h"
#include "unsorted/14321b1f0.h"
#include "unsorted/14321b3d0.h"
#include "unsorted/14321b5a0.h"
#include "unsorted/14321b710.h"
#include "unsorted/14321b800.h"
#include "unsorted/14321baf0.h"
#include "unsorted/14321bc10.h"
#include "unsorted/14321bd40.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1453d3ce0.h"

uint64_t sub_143219f40(void)
{
    return sub_143219f50();
}

uint64_t sub_143219f50(void)
{
    struct s_143219f50_33 *v1;
    uint32_t v2, v3, v8, v11, v12, v14, v16, v20, v22, v26, v28, v32, v34, v38, v40, v44, v46, v50, v52,
        v56, v58, v62, v64, v68, v70, v74, v76, v80, v82, v86, v88, v92, v94;
    uint64_t v4, v5, v7, v13, v17, v18, v19, v23, v24, v25, v29, v30, v31, v35, v36, v37, v41, v42, v43,
        v47, v48, v49, v53, v54, v55, v59, v60, v61, v65, v66, v67, v71, v72, v73, v77, v78, v79, v83,
        v84, v85, v89, v90, v91, v95, v96, v98;
    void *v6, *v9;
    struct s_1412879e0_0 *v10;
    struct s_143219f50_34 *v15;
    struct s_143219f50_35 *v21;
    struct s_143219f50_36 *v27;
    struct s_143219f50_37 *v33;
    struct s_143219f50_38 *v39;
    struct s_143219f50_39 *v45;
    struct s_143219f50_40 *v51;
    struct s_143219f50_41 *v57;
    struct s_143219f50_42 *v63;
    struct s_143219f50_43 *v69;
    struct s_143219f50_44 *v75;
    struct s_143219f50_45 *v81;
    struct s_143219f50_46 *v87;
    struct s_143219f50_47 *v93;
    struct s_143219f50_32 *v97;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_148013088 == 0) {
        sub_144f61f00(local_38);
        v1 = (struct s_143219f50_33 *)sub_144f61f30(*(uint32_u *)local_38);
        v2 = v1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x250_64;
            v5 = v3 & 0x3ea73fdb;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            if (v7 != 0 && v7 != 0xd747a363ea73fdb) {
                do {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0xd747a363ea73fdb && v7 != 0);
            }
            if (v7 != 0) {
                v8 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v8) break;
                    v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                    if (*(uint64_u *)v9 == 0) goto continue_14321a040;
                    if (v8 == v2) break;
                    v10 = *(ptr_u *)(v9 + 8);
                    goto L_b19;
                continue_14321a040:
                    v8 = v8 + 1;
                }
            }
        }
        v10 = (struct s_1412879e0_0 *)sub_140c275f0(v1->f0x270_64, 0xd747a363ea73fdb);
    L_b19:
        if (v10 == NULL) {
            return 0;
        }
        v11 = *(uint32_u *)&g_14801331c;
        *(ptr_u *)local_38 = v10;
        sub_141a682b0(&g_148013080, 0xd747a363ea73fdb, 0x6ba5b1f2, local_38, 1, 32, 8, 0x8000000000000101, v11);
        v12 = *(uint32_u *)&g_14801309c;
        *(uint8_t *)&g_1480130ec = *(uint8_t *)&g_1480130ec | 0x80;
        *(uint32_u *)&g_14801331c = v12;
        v13 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v14 = (uint32_t)sub_1412879e0(v10, 0xb1d94a2c, &local_30, local_38);
        if (((v14 == -1) | ((uint32_t)v13 == -1)) == 0) {
            v15 = *(ptr_u *)local_38;
            v16 = v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_30 = 496;
            v18 = sub_14165d4b0(sub_14321aa70, v15->f0x0_32, &local_30, v17, 2, 0, 20, &g_148013080, v16);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
        v19 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v20 = (uint32_t)sub_1412879e0(v10, 0xe7e97838, &local_30, local_38);
        if (((v20 == -1) | ((uint32_t)v19 == -1)) == 0) {
            v21 = *(ptr_u *)local_38;
            v22 = v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_30 = 496;
            v24 = sub_14165d4b0(sub_14321abb0, v21->f0x0_32, &local_30, v23, 2, 0, 20, &g_148013080, v22);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
        v25 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 497;
        v26 = (uint32_t)sub_1412879e0(v10, 0x6600e502, &local_30, local_38);
        if (((v26 == -1) | ((uint32_t)v25 == -1)) == 0) {
            v27 = *(ptr_u *)local_38;
            v28 = v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_30 = 497;
            v30 = sub_14165d4b0(sub_14321ad20, v27->f0x0_32, &local_30, v29, 2, 1, 20, &g_148013080, v28);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
        v31 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 497;
        v32 = (uint32_t)sub_1412879e0(v10, 0x66b0ed01, &local_30, local_38);
        if (((v32 == -1) | ((uint32_t)v31 == -1)) == 0) {
            v33 = *(ptr_u *)local_38;
            v34 = v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_30 = 497;
            v36 = sub_14165d4b0(sub_14321adc0, v33->f0x0_32, &local_30, v35, 2, 1, 20, &g_148013080, v34);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
        v37 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 8176;
        v38 = (uint32_t)sub_1412879e0(v10, 0x97fbdeb0, &local_30, local_38);
        if (((v38 == -1) | ((uint32_t)v37 == -1)) == 0) {
            v39 = *(ptr_u *)local_38;
            v40 = v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_30 = 8176;
            v42 = sub_14165d4b0(sub_14321ae60, v39->f0x0_32, &local_30, v41, 4, 0, 20, &g_148013080, v40);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
        v43 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 8176;
        v44 = (uint32_t)sub_1412879e0(v10, 0xbdfebd8c, &local_30, local_38);
        if (((v44 == -1) | ((uint32_t)v43 == -1)) == 0) {
            v45 = *(ptr_u *)local_38;
            v46 = v44 + (uint32_t)v43;
            v47 = v45->f0x18_32;
            local_30 = 8176;
            v48 = sub_14165d4b0(sub_14321b030, v45->f0x0_32, &local_30, v47, 4, 0, 20, &g_148013080, v46);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
        }
        v49 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0xfff0;
        v50 = (uint32_t)sub_1412879e0(v10, 0xe5cbd92c, &local_30, local_38);
        if (((v50 == -1) | ((uint32_t)v49 == -1)) == 0) {
            v51 = *(ptr_u *)local_38;
            v52 = v50 + (uint32_t)v49;
            v53 = v51->f0x18_32;
            local_30 = 0xfff0;
            v54 = sub_14165d4b0(sub_14321b1f0, v51->f0x0_32, &local_30, v53, 5, 0, 20, &g_148013080, v52);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
        }
        v55 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0xfff0;
        v56 = (uint32_t)sub_1412879e0(v10, 0x49df6b2e, &local_30, local_38);
        if (((v56 == -1) | ((uint32_t)v55 == -1)) == 0) {
            v57 = *(ptr_u *)local_38;
            v58 = v56 + (uint32_t)v55;
            v59 = v57->f0x18_32;
            local_30 = 0xfff0;
            v60 = sub_14165d4b0(sub_14321b3d0, v57->f0x0_32, &local_30, v59, 5, 0, 20, &g_148013080, v58);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
        }
        v61 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4080;
        v62 = (uint32_t)sub_1412879e0(v10, 0x229d6924, &local_30, local_38);
        if (((v62 == -1) | ((uint32_t)v61 == -1)) == 0) {
            v63 = *(ptr_u *)local_38;
            v64 = v62 + (uint32_t)v61;
            v65 = v63->f0x18_32;
            local_30 = 4080;
            v66 = sub_14165d4b0(sub_14321b5a0, v63->f0x0_32, &local_30, v65, 4, 0, 20, &g_148013080, v64);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
        }
        v67 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v68 = (uint32_t)sub_1412879e0(v10, 0x6b19f9f, &local_30, local_38);
        if (((v68 == -1) | ((uint32_t)v67 == -1)) == 0) {
            v69 = *(ptr_u *)local_38;
            v70 = v68 + (uint32_t)v67;
            v71 = v69->f0x18_32;
            local_30 = 496;
            v72 = sub_14165d4b0(sub_14321b710, v69->f0x0_32, &local_30, v71, 2, 0, 20, &g_148013080, v70);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
        }
        v73 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x7ff0;
        v74 = (uint32_t)sub_1412879e0(v10, 0x1acf52c0, &local_30, local_38);
        if (((v74 == -1) | ((uint32_t)v73 == -1)) == 0) {
            v75 = *(ptr_u *)local_38;
            v76 = v74 + (uint32_t)v73;
            v77 = v75->f0x18_32;
            local_30 = 0x7ff0;
            v78 = sub_14165d4b0(sub_14321b800, v75->f0x0_32, &local_30, v77, 6, 0, 20, &g_148013080, v76);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
        }
        v79 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v80 = (uint32_t)sub_1412879e0(v10, 0xf76c93a8, &local_30, local_38);
        if (((v80 == -1) | ((uint32_t)v79 == -1)) == 0) {
            v81 = *(ptr_u *)local_38;
            v82 = v80 + (uint32_t)v79;
            v83 = v81->f0x18_32;
            local_30 = 496;
            v84 = sub_14165d4b0(sub_14321baf0, v81->f0x0_32, &local_30, v83, 2, 0, 20, &g_148013080, v82);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
        }
        v85 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4080;
        v86 = (uint32_t)sub_1412879e0(v10, 0x2ea70935, &local_30, local_38);
        if (((v86 == -1) | ((uint32_t)v85 == -1)) == 0) {
            v87 = *(ptr_u *)local_38;
            v88 = v86 + (uint32_t)v85;
            v89 = v87->f0x18_32;
            local_30 = 4080;
            v90 = sub_14165d4b0(sub_14321bc10, v87->f0x0_32, &local_30, v89, 4, 0, 20, &g_148013080, v88);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v88, (uint64_t)(uint32_t)v90 | 0xff00080000);
        }
        v91 = sub_1453d3ce0(&g_148013080, v10, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v92 = (uint32_t)sub_1412879e0(v10, 0xe86b3cdc, &local_30, local_38);
        if (((v92 == -1) | ((uint32_t)v91 == -1)) == 0) {
            v93 = *(ptr_u *)local_38;
            v94 = v92 + (uint32_t)v91;
            v95 = v93->f0x18_32;
            local_30 = 496;
            v96 = sub_14165d4b0(sub_14321bd40, v93->f0x0_32, &local_30, v95, 2, 0, 20, &g_148013080, v94);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v94, (uint64_t)(uint32_t)v96 | 0xff00080000);
        }
        if ((uint8_t)sub_141d72290(*(uint64_u *)&g_1480130d8, *(uint16_u *)&g_1480130fe) == 0) {
            return 0;
        }
    }
    sub_1402a5ca0(local_38, &g_148013080);
    v97 = *(ptr_u *)local_38;
    if (v97 == NULL) {
        v98 = 0xffffffff;
    } else {
        v98 = (uint32_t)sub_145171ec0(v97);
    }
    v97->f0x8_64 = (uint64_t)&g_1463dae90;
    v97->f0x27_8 = 0;
    *(uint128_u *)((void *)v97 + 16) = 0;
    v97->f0x20_32 = 0;
    sub_145171ef0(v98);
    return (uint64_t)v97;
}
