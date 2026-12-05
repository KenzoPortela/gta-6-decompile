#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430ecc70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002e160.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140225460.h"
#include "unsorted/14025f410.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14034cfa0.h"
#include "unsorted/14034d1e0.h"
#include "unsorted/140450d10.h"
#include "unsorted/140471330.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140572a00.h"
#include "unsorted/140572b80.h"
#include "unsorted/14066d670.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140ace2c0.h"
#include "unsorted/140b44b60.h"
#include "unsorted/140c8c650.h"
#include "unsorted/140e82040.h"
#include "unsorted/14120abc0.h"
#include "unsorted/1412bdf90.h"
#include "unsorted/141508d70.h"
#include "unsorted/1415f52a0.h"
#include "unsorted/1416fe050.h"
#include "unsorted/1416fe190.h"
#include "unsorted/141ff8100.h"
#include "unsorted/14205fbd0.h"
#include "unsorted/1430e44d0.h"
#include "unsorted/1430eede0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eae470.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/145044160.h"
#include "unsorted/145122560.h"
#include "unsorted/145122580.h"
#include "unsorted/145149c30.h"
#include "unsorted/1452f4ca0.h"
#include "unsorted/1453d2170.h"
#include "unsorted/145748ca0.h"

struct class_1463ccc10 *class_1463ccc10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1463ccc10::vf2(void *a2, struct class_1461f7650 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    float v1, v2, v3, v4, v12, v16, v17, v19, v21, v22, v24, v31, v32, v34, v36, v37, v39, v42, v43, v45,
        v47, v48, v50, v53, v54, v56, v58, v59, v61, v122, v124, v125, v127, v128, v130, v131, v132, v133,
        v134, v135, v141, v146;
    uint128_t v5, v6, v7, v10, v11, v14, v15, v18, v20, v23, v25, v27, v28, v29, v30, v33, v35, v38, v40,
        v41, v44, v46, v49, v51, v52, v55, v57, v60, v62, v63, v64, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v116, v117, v118, v119, v120, v121, v123, v126, v129;
    struct s_1430ecca0_32 *v8;
    void *v9, *v136, *v148;
    uint8_t v13, v86, v114, v140, v142, v144, v150, v153, v154, v156, v160, v161;
    uint32_t v26, v115, v158;
    uint64_t v65, v137, v138, v139, v143, v145, v147, v151, v152, v155, v159;
    struct s_1430ecca0_33 *v149;
    bool v157;
    uint64_t local_200;
    uint8_t local_1f8[16];
    uint32_t local_1dc;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[80];

    local_200 = (uint64_t)a3;
    sub_144dc7dd0(a3, ((struct s_142cf3070_32 *)(local_138)), 0, 0, 1);
    v1 = this->f0x74_f32;
    v2 = this->f0x7c_f32;
    v3 = v2 - v1;
    v4 = v1 + v2;
    local_1dc = as_u32(v1);
    v5 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v4), 0, 4, 2, 3);
    local_168 = (uint128_t)as_u32(v3);
    *(uint128_t *)local_1a8 = v5;
    v6 = v_select32x4(v_fcmp_ole32x4(0, v5), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    local_188 = as_u128(fmodf(as_f32((uint32_t)v6) + v3, 6.2831855f));
    *(uint128_t *)local_178 = v6;
    local_158 = (uint128_t)as_u32(v4);
    v7 = fmodf(as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) + v4, 6.2831855f);
    *(uint32_u *)a2 = 0xffffffff;
    *(uint128_t *)&local_138[64] = v7;
    v8 = (struct s_1430ecca0_32 *)sub_1404714f0((uint16_t)this->f0x1c_32);
    v9 = ((char *)((void *)this)) + 104;
    v10 = *(uint128_u *)v9;
    v11 = *(uint128_t *)local_138;
    v12 = this->f0x74_f32;
    v13 = v8->f0xbc_32;
    *(uint128_t *)local_198 = v11;
    v14 = v_fsub32x4(v11, v10);
    *(uint128_t *)local_1d8 = v10;
    v15 = atan2f(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v14, v14, 1, 1, 3, 3));
    v16 = as_f32((uint32_t)v15) + 1.5707964f;
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, 0xc0490fdb));
    v18 = fmodf(v16 + v17, 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
    v21 = v2 - as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15) + 4.712389f), insert128(v15, as_u32(v16), 0, 32), v20), v20));
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, 0xc0490fdb));
    v23 = fmodf(v22 + v21, 6.2831855f);
    v24 = as_f32((uint32_t)v23) - v22;
    *(float_u *)local_1f8 = v12;
    *(uint64_u *)local_1c8 = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1c8[8] = 0x7fffffff7fffffff;
    if (v12 > as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        local_148 = *(uint128_t *)local_138;
        if ((uint8_t)this->vt->vf11(this, &local_148, v13 & 1)   != 0) {
            v25 = *(uint128_t *)&local_138[16];
            goto L_b13;
        }
        v2 = this->f0x7c_f32;
        v26 = this->f0x74_32;
        *(uint128_t *)local_1d8 = *(uint128_u *)v9;
        *(uint32_u *)local_1f8 = v26;
    }
    v27 = *(uint128_t *)&local_138[16];
    v28 = *(uint128_t *)local_1d8;
    *(uint128_t *)local_1b8 = v27;
    v29 = v_fsub32x4(v27, v28);
    v30 = atan2f(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v29, v29, 1, 1, 3, 3));
    v31 = as_f32((uint32_t)v30) + 1.5707964f;
    v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, 0xc0490fdb));
    v33 = fmodf(v32 + v31, 6.2831855f);
    v34 = as_f32((uint32_t)v33) - v32;
    v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
    v36 = v2 - as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v30) + 4.712389f), insert128(v30, as_u32(v31), 0, 32), v35), v35));
    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, 0xc0490fdb));
    v38 = fmodf(v37 + v36, 6.2831855f);
    v39 = as_f32((uint32_t)v38) - v37;
    if (*(float_u *)local_1f8 > as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32) & *(uint128_u *)local_1c8))) {
        local_148 = *(uint128_t *)&local_138[16];
        if ((uint8_t)this->vt->vf11(this, &local_148, v13 & 1)   != 0) {
            v25 = *(uint128_t *)local_1b8;
            goto L_b13;
        }
        v28 = *(uint128_u *)v9;
        v2 = this->f0x7c_f32;
        *(uint32_u *)local_1f8 = this->f0x74_32;
    }
    v40 = v_fsub32x4(*(uint128_t *)&local_138[32], v28);
    v41 = atan2f(v40 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v40, v40, 1, 1, 3, 3));
    v42 = as_f32((uint32_t)v41) + 1.5707964f;
    v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42), 0x40490fdb, 0xc0490fdb));
    v44 = fmodf(v43 + v42, 6.2831855f);
    v45 = as_f32((uint32_t)v44) - v43;
    v46 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v45 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v44, as_u32(v45), 0, 32));
    v47 = v2 - as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v42 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41) + 4.712389f), insert128(v41, as_u32(v42), 0, 32), v46), v46));
    v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), 0x40490fdb, 0xc0490fdb));
    v49 = fmodf(v48 + v47, 6.2831855f);
    v50 = as_f32((uint32_t)v49) - v48;
    if (*(float_u *)local_1f8 > as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v49, as_u32(v50), 0, 32) & *(uint128_u *)local_1c8))) {
        local_148 = *(uint128_t *)&local_138[32];
        if ((uint8_t)this->vt->vf11(this, &local_148, v13 & 1)   != 0) {
            v25 = *(uint128_t *)local_1b8;
            goto L_b13;
        }
        v28 = *(uint128_u *)v9;
        v2 = this->f0x7c_f32;
        *(uint32_u *)local_1f8 = this->f0x74_32;
    }
    v51 = v_fsub32x4(*(uint128_t *)&local_138[48], v28);
    v52 = atan2f(v51 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v51, v51, 1, 1, 3, 3));
    v53 = as_f32((uint32_t)v52) + 1.5707964f;
    v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), 0x40490fdb, 0xc0490fdb));
    v55 = fmodf(v54 + v53, 6.2831855f);
    v56 = as_f32((uint32_t)v55) - v54;
    v57 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v55, as_u32(v56), 0, 32));
    v58 = v2 - as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v53 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v52) + 4.712389f), insert128(v52, as_u32(v53), 0, 32), v57), v57));
    v59 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v58), 0x40490fdb, 0xc0490fdb));
    v60 = fmodf(v59 + v58, 6.2831855f);
    v61 = as_f32((uint32_t)v60) - v59;
    v25 = *(uint128_t *)local_1b8;
    if (!(*(float_u *)local_1f8 > as_f32((uint32_t)v_select32x4(insert128(v60, (uint32_t)-(int32_t)(v61 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v60, as_u32(v61), 0, 32) & *(uint128_u *)local_1c8)))) {
        return (uint64_t)a2;
    }
    local_148 = *(uint128_t *)&local_138[48];
    if ((uint8_t)this->vt->vf11(this, &local_148, v13 & 1)   == 0) {
        return (uint64_t)a2;
    }
L_b13:
    v62 = local_168;
    v63 = local_158;
    v64 = local_188;
    *(ptr_u *)local_1b8 = a2;
    v65 = *(uint64_u *)atan2f;
    v66 = v_fsub32x4(v_shuffle32x4(v64, (uint128_t)*(uint32_u *)&local_138[64], 0, 4, 2, 3), *(uint128_u *)local_178);
    v67 = v_shuffle32x4(insert128(0x40490fdb, as_u32(3.1415927f + as_f32((uint32_t)v62)), 0, 32), 0x40490fdb00000000, 0, 5, 6, 7);
    v68 = v_fcmp_ole32x4(v66, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v69 = v_select32x4(v68, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v66);
    v70 = *(uint128_u *)v9;
    *(uint128_t *)local_1f8 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v67, v63, -1, 4, -1, -1), v67) & v_fcmp_ole32x4(v_shuffle32x4(v62, 0, 0, 5, 6, 7), v_shuffle32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(0x40490fdb, as_u32(3.1415927f + as_f32((uint32_t)v63)), 0, 32), 0, 4, 2, 3)), *(uint128_u *)local_1a8, v69);
    *(uint32_u *)local_1a8 = this->f0x74_32;
    v71 = v_fsub32x4(*(uint128_t *)local_198, v70);
    v72 = ((fn_t)v65)(v71 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v71, v71, 1, 1, 3, 3), v69, v68);
    v73 = v_fsub32x4(v25, v70);
    v74 = ((fn_t)v65)(v73 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v73, v73, 1, 1, 3, 3));
    v75 = v_fsub32x4(*(uint128_t *)&local_138[32], v70);
    v76 = ((fn_t)v65)(v75 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v75, v75, 1, 1, 3, 3));
    v77 = v_fsub32x4(*(uint128_t *)&local_138[48], v70);
    v78 = ((fn_t)v65)(v77 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v77, v77, 1, 1, 3, 3));
    *(uint128_t *)local_1d8 = v78;
    v79 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v78, v76, 0, 4, 2, 3), v74, 0, 1, 4, 3), v72, 0, 1, 2, 4), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
    v80 = v_select32x4(v_fcmp_ole32x4(0, v79), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v81 = v_fadd32x4(v80, v79);
    v82 = fmodf(v81, 6.2831855f);
    v83 = v_shuffle32x4(v82, as_u128(fmodf(v_shuffle32x4(v81, v81, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3);
    v84 = v_shuffle32x4(v83, as_u128(fmodf(v_shuffle64x2(v81, v81, 1, 2), 6.2831855f)), 0, 1, 4, 3);
    v85 = v_fsub32x4(v_shuffle32x4(v84, as_u128(fmodf(v_shuffle32x4(v81, v81, 3, 3, 7, 7), 6.2831855f)), 0, 1, 2, 4), v80);
    v86 = movemask32x4(v_fcmp_ole32x4(v85, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    if ((v86 & 8) != 0) {
        v87 = 0x40490fdb;
    } else {
        v87 = v_shuffle32x4(v85, v85, 3, 3, 7, 7);
    }
    v88 = *(uint128_t *)local_1f8;
    v89 = v_shuffle32x4(v79, v79, 3, 3, 7, 7);
    v90 = (uint32_t)v_select32x4(insert128(v89, (uint32_t)-(int32_t)(as_f32((uint32_t)v89) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v72) + 4.712389f), v89, v87), v87);
    v91 = v_fsub32x4(v88, v_shuffle32x4(v90, v90, 0, 0, 0, 0));
    v92 = v_select32x4(v_fcmp_ole32x4(0, v91), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v93 = v_fadd32x4(v92, v91);
    local_158 = v92;
    local_168 = as_u128(fmodf(v93, 6.2831855f));
    *(uint128_t *)local_178 = as_u128(fmodf(v_shuffle32x4(v93, v93, 1, 1, 3, 3), 6.2831855f));
    if ((v86 & 4) != 0) {
        v94 = 0x40490fdb;
    } else {
        v94 = v_shuffle64x2(v85, v85, 1, 2);
    }
    v95 = v_shuffle64x2(v79, v79, 1, 2);
    v96 = (uint32_t)v_select32x4(insert128(v95, (uint32_t)-(int32_t)(as_f32((uint32_t)v95) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v74) + 4.712389f), v95, v94), v94);
    v97 = v_fsub32x4(v88, v_shuffle32x4(v96, v96, 0, 0, 0, 0));
    v98 = v_select32x4(v_fcmp_ole32x4(0, v97), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v99 = v_fadd32x4(v98, v97);
    local_188 = as_u128(fmodf(v99, 6.2831855f));
    *(uint128_t *)local_198 = as_u128(fmodf(v_shuffle32x4(v99, v99, 1, 1, 3, 3), 6.2831855f));
    if ((v86 & 2) != 0) {
        v100 = 0x40490fdb;
    } else {
        v100 = v_shuffle32x4(v85, v85, 1, 1, 3, 3);
    }
    v101 = v_shuffle32x4(v79, v79, 1, 1, 3, 3);
    v102 = (uint32_t)v_select32x4(insert128(v101, (uint32_t)-(int32_t)(as_f32((uint32_t)v101) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v76) + 4.712389f), v101, v100), v100);
    v103 = v_fsub32x4(v88, v_shuffle32x4(v102, v102, 0, 0, 0, 0));
    v104 = v_select32x4(v_fcmp_ole32x4(0, v103), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v105 = v_fadd32x4(v104, v103);
    v106 = fmodf(v105, 6.2831855f);
    v107 = fmodf(v_shuffle32x4(v105, v105, 1, 1, 3, 3), 6.2831855f);
    if ((v86 & 1) != 0) {
        v85 = 0x40490fdb;
    }
    v108 = (uint32_t)v_select32x4(insert128(v79, (uint32_t)-(int32_t)(as_f32((uint32_t)v79) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)*(uint128_t *)local_1d8) + 4.712389f), v79, v85), v85);
    v109 = v_fsub32x4(v88, v_shuffle32x4(v108, v108, 0, 0, 0, 0));
    v110 = v_select32x4(v_fcmp_ole32x4(0, v109), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v111 = v_fadd32x4(v110, v109);
    v112 = fmodf(v111, 6.2831855f);
    v113 = fmodf(v_shuffle32x4(v111, v111, 1, 1, 3, 3), 6.2831855f);
    v114 = this->f0x5c_8;
    if (v114 == 0) {
        v115 = 0xffffffff;
    } else {
        v116 = *(uint128_t *)local_1c8;
        v117 = v_fsub32x4(v_shuffle32x4(v106, v107, 0, 4, 2, 3), v104);
        v118 = v_fsub32x4(v_shuffle32x4(v112, v113, 0, 4, 2, 3), v110);
        v119 = v_fsub32x4(v_shuffle32x4(local_168, (uint128_t)*(uint32_u *)local_178, 0, 4, 2, 3), local_158);
        v120 = v_fsub32x4(v_shuffle32x4(local_188, (uint128_t)*(uint32_u *)local_198, 0, 4, 2, 3), v98);
        v121 = v_select32x4(v_fcmp_ole32x4(v119, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v116 & v119);
        v122 = *(float_u *)local_1a8;
        v123 = v_select32x4(v_fcmp_ole32x4(v120, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v116 & v120);
        v124 = v122 + v122;
        v125 = as_f32((uint32_t)v_shuffle32x4(v121, v121, 1, 1, 3, 3));
        v126 = v_select32x4(v_fcmp_ole32x4(v117, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v116 & v117);
        v127 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 3, 3));
        v128 = as_f32((uint32_t)v_shuffle32x4(v126, v126, 1, 1, 3, 3));
        v129 = v_select32x4(v_fcmp_ole32x4(v118, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v116 & v118);
        v130 = as_f32((uint32_t)v_shuffle32x4(v129, v129, 1, 1, 3, 3));
        v131 = as_f32(local_1dc);
        v132 = as_f32((uint32_t)v_select32x4(insert128(v121, (uint32_t)-(int32_t)(as_f32((uint32_t)v121) < v125), 0, 32), v121, (uint128_t)as_u32(v124 - v125)));
        v133 = as_f32((uint32_t)v_select32x4(insert128(v123, (uint32_t)-(int32_t)(as_f32((uint32_t)v123) < v127), 0, 32), v123, (uint128_t)as_u32(v124 - v127)));
        v134 = as_f32((uint32_t)v_select32x4(insert128(v126, (uint32_t)-(int32_t)(as_f32((uint32_t)v126) < v128), 0, 32), v126, (uint128_t)as_u32(v124 - v128)));
        v135 = as_f32((uint32_t)v_select32x4(insert128(v129, (uint32_t)-(int32_t)(as_f32((uint32_t)v129) < v130), 0, 32), v129, (uint128_t)as_u32(v124 - v130)));
        v136 = (void *)(this->f0x8_64 + 24);
        v137 = 0;
        for (;;) {
            if (*(uint8_t *)v136 == 1) {
                v138 = sub_144eae890(*(uint32_u *)(((char *)(v136)) - 20));
                if (v138 == local_200) break;
            }
            v137 = v137 + 1;
            if (v137 >= v114) {
                v137 = 0xffffffff;
                break;
            }
            v136 = ((char *)(v136)) + 28;
        }
        v139 = sub_14205fbd0(((void *)(local_200)));
        *(uint8_t *)local_1f8 = a4;
        v140 = (a4 ^ 1) | a5;
        *(uint8_t *)local_1a8 = (uint8_t)v139 ^ 1;
        *(uint64_u *)local_1c8 = (uint32_t)v137;
        *(uint8_t *)local_1d8 = v140;
        v141 = 0.0f;
        v142 = 0;
        v143 = 0;
        v144 = 0;
        v145 = 0;
        v115 = 0xffffffff;
        do {
            v146 = v141 + v124 / (float)(int32_t)(uint32_t)v114;
            if ((v142 & 1) == 0) {
                if (!(v146 > f32_min_x86(v135, f32_min_x86(v134, f32_min_x86(v133, f32_min_x86(v132, v131 + v131)))))) {
                    v147 = (uint32_t)v137;
                    v142 = 0;
                    goto continue_b56;
                }
            } else if (v141 > f32_max_x86(v135, f32_max_x86(v134, f32_max_x86(v133, f32_max_x86(v132, 0.0f))))) {
                a2 = *(ptr_u *)local_1b8;
                *(uint32_u *)a2 = v115;
                return (uint64_t)a2;
            }
            v147 = (v144 & 1) != 0 ? (uint32_t)v137 : ((uint32_t)v137 != -1 ? (uint32_t)v137 : (uint32_t)v143);
            v148 = (void *)(this->f0x8_64 + v145);
            v149 = (struct s_1430ecca0_33 *)sub_144eae890(*(uint32_u *)(((char *)(v148)) + 4));
            v150 = *(uint8_t *)(((char *)(v148)) + 24);
            if (v150 == 0) {
                v151 = __clobbered_r8;
                v152 = (v151 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v149 == local_200);
            } else {
                v153 = v150 == 1;
                v154 = v153 | *(uint8_t *)local_1d8;
                v155 = ((uint64_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v153) & 0xffffffffffffff00) | v154;
                if (v154 == 0) {
                    if (v150 == 2) {
                        v152 = (v155 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v149 == local_200);
                        goto L_b38;
                    }
                    v156 = (uint8_t)sub_145122560(v148);
                    v155 = __clobbered_r8;
                } else {
                    v156 = v153 | *(uint8_t *)local_1f8;
                }
                v157 = (uint64_t)v149 == local_200;
                v152 = (v155 & 0xffffffffffffff00) | (uint8_t)v157;
                if (!v157) {
                    if (v156 == 0) {
                        v142 = 1;
                        v144 = 1;
                        goto continue_b56;
                    }
                }
            }
        L_b38:
            if (a5 != 0) {
                if (((v149 == NULL) | (uint8_t)v152) == 0) {
                    v158 = v149->f0x9c_32;
                    v149 = (struct s_1430ecca0_33 *)sub_145044990(v158);
                    if ((uint8_t)(uint64_t)v149 == 0) {
                        v149 = (struct s_1430ecca0_33 *)sub_144f855e0(v158);
                        if (v149->f0x1e0_8 == 12) {
                            ((void (*)(FD_ANYARGS))sub_140572a00)(v148,   &v149);
                            v152 = __clobbered_r8;
                        }
                    }
                } else {
                    v149 = (struct s_1430ecca0_33 *)sub_145122560(v148);
                    if ((uint8_t)(uint64_t)v149 == 0) {
                        v152 = __clobbered_r8;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_140572b80)(v148, 0, 0,   &v149);
                        v152 = __clobbered_r8;
                    }
                }
            }
            v159 = *(uint64_u *)local_1c8;
            v160 = *(uint8_t *)local_1f8;
            if (((~v144 | v160 | (v159 == v143)) & 1) == 0) {
                v161 = (v143 != v147) | *(uint8_t *)local_1a8;
            } else {
                v161 = (v159 != v143) & v160;
            }
            if ((v161 | a6) != 1) {
                sub_14120abc0(((struct s_14025f410_0 *)(v148)), ((struct class_1461f7650 *)(local_200)), (v152 & 0xffffffffffffff00) | 1, 0, 1);
            } else {
                sub_141ff8100(((struct s_14025f410_0 *)(v148)), ((struct class_1461f7650 *)(local_200)), __noarg, __noarg);
            }
            v142 = 1;
            v144 = 1;
            v115 = *(uint32_u *)v148;
        continue_b56:
            v143 = v143 + 1;
            v141 = v146;
            v137 = (uint32_t)v147;
            v145 = v145 + 28;
        } while (v143 < this->f0x5c_8);
    }
    a2 = *(ptr_u *)local_1b8;
    *(uint32_u *)a2 = v115;
    return (uint64_t)a2;
}

int32_t class_1463ccc10::vf5(void *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v14, v16;
    uint32_t v13;
    float v15, v17;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (this->f0x5c_8 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint32_t)v1;
        v4 = this->f0x8_64 + v2;
        v5 = *(uint64_u *)v4;
        v6 = *(uint32_u *)(v4 - 4);
        v7 = v_shuffle32x4(v_shuffle32x4(insert128(v6, v5, 64, 64), (uint128_t)v5, 0, 2, 5, 7), v6, 0, 1, 2, 4);
        this->vt->vf9(this, &local_118, v3);
        v8 = local_118;
        v9 = *(uint128_t *)a2;
        local_d8 = v7;
        local_b8 = v9;
        local_c8 = local_118;
        v10 = sub_1453d2850(&local_d8, &local_c8, &local_b8);
        v11 = *(uint128_t *)a2;
        local_f8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
        local_108 = v7;
        local_e8 = v11;
        v12 = sub_1453d2850(&local_108, &local_f8, &local_e8);
        v13 = *(uint32_u *)(v4 - 16);
        ((void (*)(FD_ANYARGS))sub_14094fdc0)(v13,   &v14);
        v15 = 0.5f * as_f32((uint32_t)v14);
        if (!(v15 * v15 > as_f32((uint32_t)v10))) goto continue_b4;
        ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(v13,   &v16);
        v17 = 0.5f * as_f32((uint32_t)v16);
        if (v17 * v17 > as_f32((uint32_t)v12)) {
            return v3;
        }
    continue_b4:
        v1 = v1 + 1;
        v2 = v2 + 28;
    } while (v1 < this->f0x5c_8);
    return 0xffffffff;
}

uint128_t class_1463ccc10::vf6(void *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v48, v51, v54, v56, v57, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112;
    uint32_t v3;
    float v44, v45, v46, v47, v49, v50, v52, v53, v55, v58, v60;

    v1 = this->f0x78_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = this->f0x7c_32;
    v4 = (uint128_t)as_u32(as_f32((uint32_t)v2) + this->f0x50_f32);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = sinf(v3);
    v7 = cosf(v3);
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v2 ^ 0x80000000) * 0.63661975f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.63661975f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v13, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2)));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v17 = v12 & u128(0x100000001, 0x100000001);
    v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
    v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
    v21 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = v_eq32x4(v21, v21);
    v23 = v_ftosi_rtz32x4(v_fadd32x4((v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v11));
    v24 = v_sitof32x4(v23);
    v25 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v24, v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v23 & u128(0x100000001, 0x100000001);
    v29 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
    v30 = v_select32x4(v_sub32x4(0, v28), v29, v27);
    v31 = v_select32x4(v_eq32x4(v28, 0), v29, v27);
    v32 = v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)(uint32_t)v6, 0, 4, -1, -1), v7, 0, 1, -1, 4);
    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v12, v22) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v32);
    v34 = v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v21), v32);
    v35 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v23, v22) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v32);
    v36 = v_fmul32x4(v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v32);
    v37 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
    v38 = v_shuffle32x4(v35, v35, 1, 0, 7, 7);
    v39 = v_fadd32x4(v34, v37);
    v40 = v_fadd32x4(v36, v38);
    v41 = *(uint128_u *)(((char *)((void *)this)) + 104);
    v42 = v_fmuladd32x4(v5, v_shuffle32x4(v_shuffle32x4(v39, v39, 0, 0, 6, 5), v_fsub32x4(v37, v34), 5, 1, -1, 3), v41);
    v43 = v_fmuladd32x4(v5, v_shuffle32x4(v_shuffle32x4(v40, v40, 0, 0, 6, 5), v_fsub32x4(v38, v36), 5, 1, -1, 3), v41);
    *(uint128_t *)a2 = v_fmin_x86_32x4(v42, v43);
    *(uint128_t *)a3 = v_fmax_x86_32x4(v43, v42);
    v44 = this->f0x74_f32;
    v45 = this->f0x7c_f32;
    v46 = v45 - v44;
    v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), 0x40490fdb, 0xc0490fdb));
    v48 = fmodf(v47 + v46, 6.2831855f);
    v49 = as_f32((uint32_t)v48) - v47;
    v50 = v44 + v45;
    v51 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v48, as_u32(v49), 0, 32));
    v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v46 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46 + 3.1415927f), (uint128_t)as_u32(v46), v51), v51)) + 6.2831855f;
    v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v50), 0x40490fdb, 0xc0490fdb));
    v54 = fmodf(v53 + v50, 6.2831855f);
    v55 = as_f32((uint32_t)v54) - v53;
    v56 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v54, as_u32(v55), 0, 32));
    v57 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v50 + 3.1415927f), (uint128_t)as_u32(v50), v56), v56);
    v58 = as_f32((uint32_t)v57) + 6.2831855f;
    v59 = insert128(v57, as_u32(v58), 0, 32);
    if (v52 > 0.0f) {
        v60 = 0.0f;
    } else if (0.0f > v58) {
        v60 = 0.0f;
    } else {
        v61 = v_fmuladd32x4(v5, 0x3f80000000000000, v41);
        *(uint128_t *)a2 = v_fmin_x86_32x4(v61, *(uint128_u *)a2);
        *(uint128_t *)a3 = v_fmax_x86_32x4(v61, *(uint128_u *)a3);
        v60 = 1.5707964f;
    }
    if (!(v52 > v60) && !(v60 > v58)) {
        v62 = (uint128_t)as_u32(v60 * 0.63661975f);
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        v64 = v_ftosi_rtz32x4(v_fadd32x4(v63, (v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v65 = v_sitof32x4(v64);
        v66 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v65, v_fmuladd32x4(v65, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0)));
        v67 = v_fmul32x4(v66, v66);
        v68 = v_fmuladd32x4(v_fmul32x4(v67, v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v66);
        v69 = v64 & u128(0x100000001, 0x100000001);
        v70 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v71 = v_select32x4(v_eq32x4(v69, 0), v68, v70);
        v72 = v_select32x4(v_sub32x4(0, v69), v68, v70);
        v73 = v_eq32x4(v64 & u128(0x200000002, 0x200000002), 0);
        v74 = v_select32x4(v_eq32x4(v_sub32x4(v64, v_eq32x4(v73, v73)) & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000));
        v75 = v_fmul32x4(v_select32x4(v73, v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v76 = v_fmul32x4(v_shuffle32x4(v74, v74, 1, 0, 7, 7), 0x3f800000);
        v77 = v_fadd32x4(v75, v76);
        v78 = v_fmuladd32x4(v5, v_shuffle32x4(v_shuffle32x4(v77, v77, 0, 0, 6, 5), v_fsub32x4(v76, v75), 5, 1, -1, 3), v41);
        *(uint128_t *)a2 = v_fmin_x86_32x4(v78, *(uint128_u *)a2);
        *(uint128_t *)a3 = v_fmax_x86_32x4(v78, *(uint128_u *)a3);
        v60 = v60 + 1.5707964f;
    }
    if (!(v52 > v60) && !(v60 > v58)) {
        v79 = (uint128_t)as_u32(v60 * 0.63661975f);
        v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
        v81 = v_ftosi_rtz32x4(v_fadd32x4(v80, (v80 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v82 = v_sitof32x4(v81);
        v83 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v82, v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0)));
        v84 = v_fmul32x4(v83, v83);
        v85 = v_fmuladd32x4(v_fmul32x4(v84, v83), v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v83);
        v86 = v81 & u128(0x100000001, 0x100000001);
        v87 = v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v88 = v_select32x4(v_eq32x4(v86, 0), v85, v87);
        v89 = v_select32x4(v_sub32x4(0, v86), v85, v87);
        v90 = v_eq32x4(v81 & u128(0x200000002, 0x200000002), 0);
        v91 = v_select32x4(v_eq32x4(v_sub32x4(v81, v_eq32x4(v90, v90)) & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000));
        v92 = v_fmul32x4(v_select32x4(v90, v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v93 = v_fmul32x4(v_shuffle32x4(v91, v91, 1, 0, 7, 7), 0x3f800000);
        v94 = v_fadd32x4(v92, v93);
        v95 = v_fmuladd32x4(v5, v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 0, 6, 5), v_fsub32x4(v93, v92), 5, 1, -1, 3), v41);
        *(uint128_t *)a2 = v_fmin_x86_32x4(v95, *(uint128_u *)a2);
        *(uint128_t *)a3 = v_fmax_x86_32x4(v95, *(uint128_u *)a3);
        v60 = v60 + 1.5707964f;
    }
    if (!(v52 > v60) && !(v60 > v58)) {
        v96 = (uint128_t)as_u32(v60 * 0.63661975f);
        v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
        v98 = v_ftosi_rtz32x4(v_fadd32x4(v97, (v97 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v99 = v_sitof32x4(v98);
        v100 = v_fmuladd32x4(v99, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v99, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0)));
        v101 = v_fmul32x4(v100, v100);
        v102 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v103 = v_fmuladd32x4(v_fmul32x4(v100, v101), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v100);
        v104 = v98 & u128(0x100000001, 0x100000001);
        v105 = v_select32x4(v_eq32x4(v104, 0), v103, v102);
        v106 = v_select32x4(v_sub32x4(0, v104), v103, v102);
        v107 = v_eq32x4(v98 & u128(0x200000002, 0x200000002), 0);
        v108 = v_select32x4(v_eq32x4(v_sub32x4(v98, v_eq32x4(v107, v107)) & u128(0x200000002, 0x200000002), 0), v106, v106 ^ u128(0x8000000080000000, 0x8000000080000000));
        v109 = v_fmul32x4(v_select32x4(v107, v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v110 = v_fmul32x4(v_shuffle32x4(v108, v108, 1, 0, 7, 7), 0x3f800000);
        v111 = v_fadd32x4(v109, v110);
        v112 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v111, v111, 0, 0, 6, 5), v_fsub32x4(v110, v109), 5, 1, -1, 3), v5, v41);
        *(uint128_t *)a2 = v_fmin_x86_32x4(v112, *(uint128_u *)a2);
        v59 = v_fmax_x86_32x4(v112, *(uint128_u *)a3);
        *(uint128_t *)a3 = v59;
    }
    return v59;
}

void sub_1430ee510(struct s_14094fe30_0 *a1)
{
    uint64_t v1;

    sub_145748d10(a1, 0);
    sub_14094fe30(a1);
    v1 = sub_145122580(a1);
    if ((uint32_t)v1 == -1) {
        return;
    }
    sub_1412bdf90((uint32_t)v1);
    sub_141508d70(a1, 0xffffffff); return;
}

void sub_1430ee560(struct s_1430ee560_0 *a1, uint32_t a2)
{
    struct s_1430ee560_32 *v1;
    uint64_t v2, v10;
    uint32_t v3, v4, v6, v7, v9, v12, v13, v14;
    void *v5, *v8, *v15, *v16, *v18;
    struct s_140993d40_0 *v11;
    v256_t v17;
    struct s_1430ee560_33 *v19;

    v1 = (struct s_1430ee560_32 *)a1->f0x0_64;
    if (v1->f0x38_64 == 0) {
        return;
    }
    sub_1452f4ca0(v1, a2);
    v2 = a2;
    v3 = a1->f0xc_32 - 1;
    if (v3 == a2) {
        v4 = v2;
    } else {
        v5 = (void *)a1->f0x10_64;
        *(uint64_u *)(((char *)(v5)) + (v2 << 3)) = *(uint64_u *)(((char *)(v5)) + ((uint64_t)v3 << 3));
        v4 = a1->f0xc_32 - 1;
    }
    a1->f0xc_32 = v4;
    v6 = a1->f0x1c_32 - 1;
    if (v6 == a2) {
        v7 = v2;
    } else {
        v8 = (void *)a1->f0x20_64;
        *(uint16_u *)(((char *)(v8)) + (v2 << 1)) = *(uint16_u *)(((char *)(v8)) + ((uint64_t)v6 << 1));
        v7 = a1->f0x1c_32 - 1;
    }
    a1->f0x1c_32 = v7;
    v9 = a1->f0x2c_32;
    if (v9 != 0) {
        v10 = v2 << 6;
        v11 = ((struct class_146699e40 *)(*(ptr_u *)(a1->f0x30_64 + v10 + 48)));
        if (v11 == NULL) {
            v12 = v9;
        } else {
            sub_140993d40(v11);
            sub_144d9c130(((uint64_t)(v11)));
            v12 = a1->f0x2c_32;
        }
        v13 = v12 - 1;
        if (v13 == a2) {
            v14 = v2;
        } else {
            v15 = (void *)a1->f0x30_64;
            v16 = ((char *)(v15)) + ((uint64_t)v13 << 6);
            v17 = *(v256_u *)v16;
            v18 = ((char *)(v15)) + v10;
            *(v256_u *)(((char *)(v18)) + 32) = *(v256_u *)(((char *)(v16)) + 32);
            *(v256_u *)v18 = v17;
            v14 = a1->f0x2c_32 - 1;
        }
        a1->f0x2c_32 = v14;
    }
    if (a1->f0xc_32 > a2) {
        v19 = ((struct s_14002e160_33 *)(*(ptr_u *)(a1->f0x10_64 + (v2 << 3))));
        if (v19 != NULL) {
            v19->f0x2_16 = a2;
        }
    }
    return;
}

void sub_1430ee660(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v9, v10, v11, v17, v22, v23;
    void *v2, *v7, *v12, *v20;
    uint64_t v5, v6, v13, v14, v15, v16, v18, v19, v24;
    uint128_t v8, v21;
    uint8_t local_48[8];

    *(uint64_u *)local_48 = rax;
    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14a952318;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 272;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14a952310;
            *(uint32_u *)&local_48[4] = v4;
            v12 = ((char *)(v7)) + 16;
            v13 = 0;
            while ((v14 = *(uint64_u *)v12, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & (v11 - 1), (v3 < v17 ? v11 : 0) + (v3 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    v4 = *(uint32_u *)&local_48[4];
                    goto L_b12;
                }
                v12 = ((char *)(v12)) + 16;
            }
            v19 = *(uint32_u *)&local_48[4];
            v20 = ((char *)(v2)) + (uint64_t)v3 * 272;
            *(uint8_t *)(((char *)(v20)) + v19) = *(uint8_t *)(((char *)(v7)) + v13);
            *(uint128_u *)(((char *)(v20)) + (v19 << 4) + 16) = *(uint128_u *)v12;
            v2 = *(ptr_u *)&g_14a952318;
            v7 = ((char *)(v2)) + v6;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v18 = v10;
            v13 = v4;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v24) = *(uint8_t *)(((char *)(v7)) + v23);
            *(uint128_u *)(((char *)(v7)) + (v24 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v23 << 4) + 16);
            v2 = *(ptr_u *)&g_14a952318;
            v3 = v5;
            v4 = v23;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b12:
        if ((uint32_t)v18 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a952310 - 1);
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v3 * 272 + v4) = 128;
    *(uint32_u *)&g_14a952314 = *(uint32_u *)&g_14a952314 - 1;
    return;
}

void sub_1430ee830(struct s_1430ee830_0 *a1)
{
    uint32_t v1, v3, v4, v9, v11;
    struct s_1430ee830_32 *v2;
    void *v5, *v6, *v7, *v8;
    struct s_1430ee830_33 *v10;
    struct s_140c8c650_0 *v12;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = *(uint32_u *)v8;
    v10 = (struct s_1430ee830_33 *)sub_1408a1820(v9);
    if (v10 == NULL || v10->f0x1e0_8 != 9) {
        v11 = v9;
    } else {
        sub_1416fe190(v10, 12);
        v11 = *(uint32_u *)v8;
    }
    v12 = (struct s_140c8c650_0 *)sub_144eb34d0(v11);
    if (v12 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)), *(uint16_u *)(((char *)(v7)) + 192), 0x30023, 1, 1, 1, 1, 5);
        v12 = (struct s_140c8c650_0 *)sub_144eb34d0(*(uint32_u *)v8);
        if (v12 == NULL) {
            return;
        }
    }
    sub_140c8c650(v12, 1, 0xffffffff, *(uint32_u *)v6, 1, 0, 1);
    return;
}

void sub_1430ee950(void *a1)
{
    sub_14094fd80(((struct s_14025f410_0 *)(*(uint64_u *)a1)), ((char *)(a1)) + 8); return;
}

uint128_t sub_1430ee960(void *a1, void *a2)
{
    uint128_t xmm0;
    v256_t v1, v2, v3;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        v2 = *(v256_u *)(((char *)(a2)) + 32);
        v3 = *(v256_u *)(((char *)(a2)) + 64);
        *(v256_u *)(((char *)(a1)) + 88) = *(v256_u *)(((char *)(a2)) + 88);
        *(v256_u *)(((char *)(a1)) + 64) = v3;
        *(v256_u *)(((char *)(a1)) + 32) = v2;
        *(v256_u *)a1 = v1;
        xmm0 = trunc128_256(v1);
    }
    return xmm0;
}

int32_t sub_1430ee990(struct s_1430ee990_0 *a1, void *a2, uint128_t a3)
{
    struct s_1430ee990_32 *v1;
    uint32_t v2, v3, v6, v7, v9, v12, v13, v16, v19, v20;
    uint64_t v4, v8, v10, v14, v15, v17, v21;
    void *v5, *v11, *v18, *v22;

    v1 = (struct s_1430ee990_32 *)a1->f0x0_64;
    if (v1->f0x38_64 == 0) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)sub_14066da60(v1, 0, 0, a3);
        v3 = a1->f0xc_32;
        if (v3 != a1->f0x8_32) {
            v4 = v3;
            v5 = (void *)a1->f0x10_64;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = a1->f0xc_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(a1->f0x10_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x10_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x10_64 = (uint64_t)v5;
            a1->f0x8_32 = v6;
            v4 = a1->f0xc_32;
        }
        a1->f0xc_32 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = a2;
        v9 = a1->f0x1c_32;
        if (v9 != a1->f0x18_32) {
            v10 = v9;
            v11 = (void *)a1->f0x20_64;
        } else {
            v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
            v11 = (void *)sub_144d9c140(2, (uint64_t)v12 << 1);
            v13 = a1->f0x1c_32;
            if (v13 != 0) {
                memcpy(v11, ((void *)(a1->f0x20_64)), (uint64_t)v13 << 1);
            }
            v14 = a1->f0x20_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x20_64 = (uint64_t)v11;
            a1->f0x18_32 = v12;
            v10 = a1->f0x1c_32;
        }
        a1->f0x1c_32 = v10 + 1;
        *(uint16_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 1)) = 0xffff;
        if ((uint8_t)sub_140452090(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 56) + 32) + 96)) == 0) {
            return v2;
        }
        v15 = sub_145149c30();
        v16 = a1->f0x2c_32;
        if (v16 != a1->f0x28_32) {
            v17 = v16;
            v18 = (void *)a1->f0x30_64;
        } else {
            v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
            v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 6);
            v20 = a1->f0x2c_32;
            if (v20 != 0) {
                memcpy(v18, ((void *)(a1->f0x30_64)), (uint64_t)v20 << 6);
            }
            v21 = a1->f0x30_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            a1->f0x30_64 = (uint64_t)v18;
            a1->f0x28_32 = v19;
            v17 = a1->f0x2c_32;
        }
        a1->f0x2c_32 = v17 + 1;
        v22 = ((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 6);
        *(uint16_u *)v22 = v15;
        *(v256_u *)(((char *)(v22)) + 8) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
        *(uint32_u *)(((char *)(v22)) + 40) = 0;
        *(uint16_u *)(((char *)(v22)) + 44) = 0;
        *(uint64_u *)(((char *)(v22)) + 48) = 0;
        *(uint16_u *)(((char *)(v22)) + 56) = 0;
    }
    return v2;
}

int8_t sub_1430eeb90(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_147f56884;
    v2 = *(uint64_u *)&g_147f56888;
    v3 = (uint64_t)v1 << 5;
    v4 = (void *)(v2 + v3);
    if (v1 == 0) {
        v5 = (void *)v2;
        return ((uint32_t)(~((uint64_t)v5 - v2) >> 5) != 0) & (v5 != v4);
    }
    v5 = (void *)v2;
    do {
        if (*(uint64_u *)v5 == a1) {
            return ((uint32_t)(~((uint64_t)v5 - v2) >> 5) != 0) & (v5 != v4);
        }
        v5 = ((char *)(v5)) + 32;
        v3 = v3 - 32;
    } while (v3 != 0);
    v5 = v4;
    return ((uint32_t)(~((uint64_t)v5 - v2) >> 5) != 0) & (v5 != v4);
}

void sub_1430eebe0(void *a1)
{
    sub_141508d70(((void *)(*(uint64_u *)a1)), 0xffffffff); return;
}

int32_t sub_1430eebf0(struct s_1430eebf0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x4_32;
    if ((~v1 & 0x1ffff) != 0) {
        v2 = v1 | 0x1ffff;
        a1->f0x4_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    return v3;
}

void sub_1430eec10(void *a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v10;
    struct s_1430eec10_32 *v2;
    void *v7;
    struct s_1430eec10_33 *v9;
    struct s_140acef20_0 *v11;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 != 0) {
        return;
    }
    v6 = v4 & 0x7fe0000;
    if (v6 != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = *(uint32_u *)(((char *)(v7)) + v3 * v2->f0x8_32 + 156);
    v9 = (struct s_1430eec10_33 *)sub_144e24670(v8);
    if (v9 != NULL) {
        v10 = v9->f0x10_32;
        if ((v10 >> 14) & 1) {
            v9->f0x10_32 = v10 & 0xffffbfff;
            if ((v9->f0x30_64 | v9->f0x20_64) == 0) {
                return;
            }
            ((fn_t)v9->f0x38_64)(((char *)((void *)v9)) + 32, 14, v6, v5); return;
        }
    }
    v11 = (struct s_140acef20_0 *)sub_144f855e0(v8);
    if (v11 != NULL) {
        sub_140acef10(v11, 1); return;
    }
    return;
}

void sub_1430eecd0(void *a1)
{
    uint32_t v1, v3, v4, v8, v10;
    struct s_1430eecd0_32 *v2;
    void *v5, *v6, *v7;
    struct s_140c8c650_0 *v9;
    struct s_1416fe050_0 *v11;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    v9 = (struct s_140c8c650_0 *)sub_144eb34d0(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        sub_140c8c650(v9, 0, 0xffffffff, 0xffffffff, 1, 0, 1);
        v10 = *(uint32_u *)v7;
    }
    v11 = (struct s_1416fe050_0 *)sub_1408a1820(v10);
    if (v11 != NULL && (*(uint32_u *)(((char *)(v6)) + 232) & 0x380000) != 0x180000) {
        sub_1416fe050(v11); return;
    }
    return;
}

void class_1463ccc10::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463ccc10_vtbl *)((void *)&g_1463ccc10));
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    ((struct class_1463ccb30 *)((struct class_1463ccb30 *)this))->dtor(); return;
}
