#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dc9ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/1400087f0.h"
#include "unsorted/14000ee10.h"
#include "unsorted/14000ee70.h"
#include "unsorted/14000f250.h"
#include "unsorted/140014c60.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1403032c0.h"
#include "unsorted/14032c3a0.h"
#include "unsorted/1403e1500.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/1411ae720.h"
#include "unsorted/1417a95b0.h"
#include "unsorted/14180e110.h"
#include "unsorted/141e73fb0.h"
#include "unsorted/141e74010.h"
#include "unsorted/141f8bec0.h"
#include "unsorted/141f8c020.h"
#include "unsorted/144da9500.h"
#include "unsorted/144dcc370.h"
#include "unsorted/144fb9ad0.h"
#include "unsorted/1455db8cc.h"

void sub_144dc9ff0(void)
{
    uint32_t v1, v2, v3, v5, v18, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41, v43, v45, v47,
        v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75, v77, v79, v81, v83, v85,
        v87, v89, v91, v93, v95, v97, v99, v101, v103, v105, v107, v109, v111, v113, v115, v117, v119,
        v121, v123, v125, v127, v129, v131, v133, v135, v137, v139, v141, v143, v145;
    uint64_t v4, v6, v17, v150, v152;
    uint128_t v7, v8, v9, v10, v15, v16;
    v256_t v11, v12, v13, v14;
    int32_t v19;
    struct s_144dc9ff0_32 *v20;
    struct s_144dc9ff0_33 *v22;
    struct s_144dc9ff0_34 *v24;
    struct s_144dc9ff0_35 *v26;
    struct s_144dc9ff0_36 *v28;
    struct s_144dc9ff0_37 *v30;
    struct s_144dc9ff0_38 *v32;
    struct s_144dc9ff0_39 *v34;
    struct s_144dc9ff0_40 *v36;
    struct s_144dc9ff0_41 *v38;
    struct s_144dc9ff0_42 *v40;
    struct s_144dc9ff0_43 *v42;
    struct s_144dc9ff0_44 *v44;
    struct s_144dc9ff0_45 *v46;
    struct s_144dc9ff0_46 *v48;
    struct s_144dc9ff0_47 *v50;
    struct s_144dc9ff0_48 *v52;
    struct s_144dc9ff0_49 *v54;
    struct s_144dc9ff0_50 *v56;
    struct s_144dc9ff0_51 *v58;
    struct s_144dc9ff0_52 *v60;
    struct s_144dc9ff0_53 *v62;
    struct s_144dc9ff0_54 *v64;
    struct s_144dc9ff0_55 *v66;
    struct s_144dc9ff0_56 *v68;
    struct s_144dc9ff0_57 *v70;
    struct s_144dc9ff0_58 *v72;
    struct s_144dc9ff0_59 *v74;
    struct s_144dc9ff0_60 *v76;
    struct s_144dc9ff0_61 *v78;
    struct s_144dc9ff0_62 *v80;
    struct s_144dc9ff0_63 *v82;
    struct s_144dc9ff0_64 *v84;
    struct s_144dc9ff0_65 *v86;
    struct s_144dc9ff0_66 *v88;
    struct s_144dc9ff0_67 *v90;
    struct s_144dc9ff0_68 *v92;
    struct s_144dc9ff0_69 *v94;
    struct s_144dc9ff0_70 *v96;
    struct s_144dc9ff0_71 *v98;
    struct s_144dc9ff0_72 *v100;
    struct s_144dc9ff0_73 *v102;
    struct s_144dc9ff0_74 *v104;
    struct s_144dc9ff0_75 *v106;
    struct s_144dc9ff0_76 *v108;
    struct s_144dc9ff0_77 *v110;
    struct s_144dc9ff0_78 *v112;
    struct s_144dc9ff0_79 *v114;
    struct s_144dc9ff0_80 *v116;
    struct s_144dc9ff0_81 *v118;
    struct s_144dc9ff0_82 *v120;
    struct s_144dc9ff0_83 *v122;
    struct s_144dc9ff0_84 *v124;
    struct s_144dc9ff0_85 *v126;
    struct s_144dc9ff0_86 *v128;
    struct s_144dc9ff0_87 *v130;
    struct s_144dc9ff0_88 *v132;
    struct s_144dc9ff0_89 *v134;
    struct s_144dc9ff0_90 *v136;
    struct s_144dc9ff0_91 *v138;
    struct s_144dc9ff0_92 *v140;
    struct s_144dc9ff0_93 *v142;
    struct s_144dc9ff0_94 *v144;
    struct s_144dc9ff0_95 *v146;
    struct s_14000ee70_2 *v147;
    struct s_14000ee70_1 *v148;
    uint16_t v149, v151;
    uint8_t local_6a8[64];
    uint64_t local_668;
    uint64_t local_660;
    uint8_t local_658[18];
    uint8_t local_248[360];

    v1 = *(uint32_u *)&g_14a924094;
    *(uint16_u *)&local_658[16] = 0;
    if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        v3 = v1 < 255 ? v1 : 255;
        if (v1 < 16) {
            v4 = 0;
            v2 = 0;
        } else {
            v5 = v3 & 0xf0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            do {
                v11 = v_eq64x4(*(v256_u *)(g_149ce15a0 + v6), v256(0, 0, 0, 0));
                v7 = v_sub32x4(v7, ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11)));
                v12 = v_eq64x4(*(v256_u *)(g_149ce15c0 + v6), v256(0, 0, 0, 0));
                v8 = v_sub32x4(v8, ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12)));
                v13 = v_eq64x4(*(v256_u *)(g_149ce15e0 + v6), v256(0, 0, 0, 0));
                v9 = v_sub32x4(v9, ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13)));
                v14 = v_eq64x4(*(v256_u *)(g_149ce1600 + v6), v256(0, 0, 0, 0));
                v6 = v6 + 128;
                v10 = v_sub32x4(v10, ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            } while ((uint64_t)(v3 >> 4) << 7 != v6);
            v15 = v_add32x4(v_add32x4(v10, v9), v_add32x4(v8, v7));
            v16 = v_add32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v2 = v_add32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (v5 == v3) goto L_b7;
            v4 = v5;
        }
        do {
            v2 = v2 + (*(uint64_u *)(g_149ce15a0 + (v4 << 3)) == 0);
            v4 = v4 + 1;
        } while (v3 != v4);
    }
L_b7:
    v17 = *(uint64_u *)&g_149ce1110;
    v18 = *(uint32_u *)&g_149ce1118;
    local_668 = (uint64_t)&g_149ab3d18;
    local_660 = v17;
    sub_144dcbca0(&local_660, &local_668, local_658);
    v19 = *(uint32_u *)&g_14a92409c;
    memset(local_248, 0, 512);
    v20 = (struct s_144dc9ff0_32 *)sub_144dccaf0((uint32_t)*(int16_u *)&g_14aa3460c);
    v21 = *(int16_u *)&g_14aa3460e;
    *(uint32_u *)&local_248[104] = v20->f0x7c0_32;
    v22 = (struct s_144dc9ff0_33 *)sub_144dccaf0(v21);
    v23 = *(int16_u *)&g_14aa34610;
    *(uint32_u *)&local_248[108] = v22->f0x7c0_32;
    v24 = (struct s_144dc9ff0_34 *)sub_144dccaf0(v23);
    v25 = *(int16_u *)&g_14aa34612;
    *(uint32_u *)&local_248[112] = v24->f0x7c0_32;
    v26 = (struct s_144dc9ff0_35 *)sub_144dccaf0(v25);
    v27 = *(int16_u *)&g_14aa34614;
    *(uint32_u *)&local_248[116] = v26->f0x7c0_32;
    v28 = (struct s_144dc9ff0_36 *)sub_144dccaf0(v27);
    v29 = *(int16_u *)&g_14aa34616;
    *(uint32_u *)&local_248[120] = v28->f0x7c0_32;
    v30 = (struct s_144dc9ff0_37 *)sub_144dccaf0(v29);
    v31 = *(int16_u *)&g_14aa34618;
    *(uint32_u *)&local_248[124] = v30->f0x7c0_32;
    v32 = (struct s_144dc9ff0_38 *)sub_144dccaf0(v31);
    v33 = *(int16_u *)&g_14aa3461a;
    *(uint32_u *)&local_248[128] = v32->f0x7c0_32;
    v34 = (struct s_144dc9ff0_39 *)sub_144dccaf0(v33);
    v35 = *(int16_u *)&g_14aa3461c;
    *(uint32_u *)&local_248[132] = v34->f0x7c0_32;
    v36 = (struct s_144dc9ff0_40 *)sub_144dccaf0(v35);
    v37 = *(int16_u *)&g_14aa3461e;
    *(uint32_u *)&local_248[136] = v36->f0x7c0_32;
    v38 = (struct s_144dc9ff0_41 *)sub_144dccaf0(v37);
    v39 = *(int16_u *)&g_14aa34620;
    *(uint32_u *)&local_248[140] = v38->f0x7c0_32;
    v40 = (struct s_144dc9ff0_42 *)sub_144dccaf0(v39);
    v41 = *(int16_u *)&g_14aa34622;
    *(uint32_u *)&local_248[144] = v40->f0x7c0_32;
    v42 = (struct s_144dc9ff0_43 *)sub_144dccaf0(v41);
    v43 = *(int16_u *)&g_14aa34624;
    *(uint32_u *)&local_248[148] = v42->f0x7c0_32;
    v44 = (struct s_144dc9ff0_44 *)sub_144dccaf0(v43);
    v45 = *(int16_u *)&g_14aa34626;
    *(uint32_u *)&local_248[152] = v44->f0x7c0_32;
    v46 = (struct s_144dc9ff0_45 *)sub_144dccaf0(v45);
    v47 = *(int16_u *)&g_14aa34628;
    *(uint32_u *)&local_248[156] = v46->f0x7c0_32;
    v48 = (struct s_144dc9ff0_46 *)sub_144dccaf0(v47);
    v49 = *(int16_u *)&g_14aa3462a;
    *(uint32_u *)&local_248[160] = v48->f0x7c0_32;
    v50 = (struct s_144dc9ff0_47 *)sub_144dccaf0(v49);
    v51 = *(int16_u *)&g_14aa3462c;
    *(uint32_u *)&local_248[164] = v50->f0x7c0_32;
    v52 = (struct s_144dc9ff0_48 *)sub_144dccaf0(v51);
    v53 = *(int16_u *)&g_14aa3462e;
    *(uint32_u *)&local_248[168] = v52->f0x7c0_32;
    v54 = (struct s_144dc9ff0_49 *)sub_144dccaf0(v53);
    v55 = *(int16_u *)&g_14aa34630;
    *(uint32_u *)&local_248[172] = v54->f0x7c0_32;
    v56 = (struct s_144dc9ff0_50 *)sub_144dccaf0(v55);
    v57 = *(int16_u *)&g_14aa34632;
    *(uint32_u *)&local_248[176] = v56->f0x7c0_32;
    v58 = (struct s_144dc9ff0_51 *)sub_144dccaf0(v57);
    v59 = *(int16_u *)&g_14aa34634;
    *(uint32_u *)&local_248[180] = v58->f0x7c0_32;
    v60 = (struct s_144dc9ff0_52 *)sub_144dccaf0(v59);
    v61 = *(int16_u *)&g_14aa34636;
    *(uint32_u *)&local_248[184] = v60->f0x7c0_32;
    v62 = (struct s_144dc9ff0_53 *)sub_144dccaf0(v61);
    v63 = *(int16_u *)&g_14aa34638;
    *(uint32_u *)&local_248[188] = v62->f0x7c0_32;
    v64 = (struct s_144dc9ff0_54 *)sub_144dccaf0(v63);
    v65 = *(int16_u *)&g_14aa3463a;
    *(uint32_u *)&local_248[192] = v64->f0x7c0_32;
    v66 = (struct s_144dc9ff0_55 *)sub_144dccaf0(v65);
    v67 = *(int16_u *)&g_14aa3463c;
    *(uint32_u *)&local_248[196] = v66->f0x7c0_32;
    v68 = (struct s_144dc9ff0_56 *)sub_144dccaf0(v67);
    v69 = *(int16_u *)&g_14aa3463e;
    *(uint32_u *)&local_248[200] = v68->f0x7c0_32;
    v70 = (struct s_144dc9ff0_57 *)sub_144dccaf0(v69);
    v71 = *(int16_u *)&g_14aa34640;
    *(uint32_u *)&local_248[204] = v70->f0x7c0_32;
    v72 = (struct s_144dc9ff0_58 *)sub_144dccaf0(v71);
    v73 = *(int16_u *)&g_14aa34642;
    *(uint32_u *)&local_248[208] = v72->f0x7c0_32;
    v74 = (struct s_144dc9ff0_59 *)sub_144dccaf0(v73);
    v75 = *(int16_u *)&g_14aa34644;
    *(uint32_u *)&local_248[212] = v74->f0x7c0_32;
    v76 = (struct s_144dc9ff0_60 *)sub_144dccaf0(v75);
    v77 = *(int16_u *)&g_14aa34646;
    *(uint32_u *)&local_248[216] = v76->f0x7c0_32;
    v78 = (struct s_144dc9ff0_61 *)sub_144dccaf0(v77);
    v79 = *(int16_u *)&g_14aa34648;
    *(uint32_u *)&local_248[220] = v78->f0x7c0_32;
    v80 = (struct s_144dc9ff0_62 *)sub_144dccaf0(v79);
    v81 = *(int16_u *)&g_14aa3464a;
    *(uint32_u *)&local_248[224] = v80->f0x7c0_32;
    v82 = (struct s_144dc9ff0_63 *)sub_144dccaf0(v81);
    v83 = *(int16_u *)&g_14aa3464c;
    *(uint32_u *)&local_248[228] = v82->f0x7c0_32;
    v84 = (struct s_144dc9ff0_64 *)sub_144dccaf0(v83);
    v85 = *(int16_u *)&g_14aa3464e;
    *(uint32_u *)&local_248[232] = v84->f0x7c0_32;
    v86 = (struct s_144dc9ff0_65 *)sub_144dccaf0(v85);
    v87 = *(int16_u *)&g_14aa34650;
    *(uint32_u *)&local_248[236] = v86->f0x7c0_32;
    v88 = (struct s_144dc9ff0_66 *)sub_144dccaf0(v87);
    v89 = *(int16_u *)&g_14aa34652;
    *(uint32_u *)&local_248[240] = v88->f0x7c0_32;
    v90 = (struct s_144dc9ff0_67 *)sub_144dccaf0(v89);
    v91 = *(int16_u *)&g_14aa34654;
    *(uint32_u *)&local_248[244] = v90->f0x7c0_32;
    v92 = (struct s_144dc9ff0_68 *)sub_144dccaf0(v91);
    v93 = *(int16_u *)&g_14aa34656;
    *(uint32_u *)&local_248[248] = v92->f0x7c0_32;
    v94 = (struct s_144dc9ff0_69 *)sub_144dccaf0(v93);
    v95 = *(int16_u *)&g_14aa34658;
    *(uint32_u *)&local_248[252] = v94->f0x7c0_32;
    v96 = (struct s_144dc9ff0_70 *)sub_144dccaf0(v95);
    v97 = *(int16_u *)&g_14aa3465a;
    *(uint32_u *)&local_248[256] = v96->f0x7c0_32;
    v98 = (struct s_144dc9ff0_71 *)sub_144dccaf0(v97);
    v99 = *(int16_u *)&g_14aa3465c;
    *(uint32_u *)&local_248[260] = v98->f0x7c0_32;
    v100 = (struct s_144dc9ff0_72 *)sub_144dccaf0(v99);
    v101 = *(int16_u *)&g_14aa3465e;
    *(uint32_u *)&local_248[264] = v100->f0x7c0_32;
    v102 = (struct s_144dc9ff0_73 *)sub_144dccaf0(v101);
    v103 = *(int16_u *)&g_14aa34660;
    *(uint32_u *)&local_248[268] = v102->f0x7c0_32;
    v104 = (struct s_144dc9ff0_74 *)sub_144dccaf0(v103);
    v105 = *(int16_u *)&g_14aa34662;
    *(uint32_u *)&local_248[272] = v104->f0x7c0_32;
    v106 = (struct s_144dc9ff0_75 *)sub_144dccaf0(v105);
    v107 = *(int16_u *)&g_14aa34664;
    *(uint32_u *)&local_248[276] = v106->f0x7c0_32;
    v108 = (struct s_144dc9ff0_76 *)sub_144dccaf0(v107);
    v109 = *(int16_u *)&g_14aa34666;
    *(uint32_u *)&local_248[280] = v108->f0x7c0_32;
    v110 = (struct s_144dc9ff0_77 *)sub_144dccaf0(v109);
    v111 = *(int16_u *)&g_14aa34668;
    *(uint32_u *)&local_248[284] = v110->f0x7c0_32;
    v112 = (struct s_144dc9ff0_78 *)sub_144dccaf0(v111);
    v113 = *(int16_u *)&g_14aa3466a;
    *(uint32_u *)&local_248[288] = v112->f0x7c0_32;
    v114 = (struct s_144dc9ff0_79 *)sub_144dccaf0(v113);
    v115 = *(int16_u *)&g_14aa3466c;
    *(uint32_u *)&local_248[292] = v114->f0x7c0_32;
    v116 = (struct s_144dc9ff0_80 *)sub_144dccaf0(v115);
    v117 = *(int16_u *)&g_14aa3466e;
    *(uint32_u *)&local_248[296] = v116->f0x7c0_32;
    v118 = (struct s_144dc9ff0_81 *)sub_144dccaf0(v117);
    v119 = *(int16_u *)&g_14aa34670;
    *(uint32_u *)&local_248[300] = v118->f0x7c0_32;
    v120 = (struct s_144dc9ff0_82 *)sub_144dccaf0(v119);
    v121 = *(int16_u *)&g_14aa34672;
    *(uint32_u *)&local_248[304] = v120->f0x7c0_32;
    v122 = (struct s_144dc9ff0_83 *)sub_144dccaf0(v121);
    v123 = *(int16_u *)&g_14aa34674;
    *(uint32_u *)&local_248[308] = v122->f0x7c0_32;
    v124 = (struct s_144dc9ff0_84 *)sub_144dccaf0(v123);
    v125 = *(int16_u *)&g_14aa34676;
    *(uint32_u *)&local_248[312] = v124->f0x7c0_32;
    v126 = (struct s_144dc9ff0_85 *)sub_144dccaf0(v125);
    v127 = *(int16_u *)&g_14aa34678;
    *(uint32_u *)&local_248[316] = v126->f0x7c0_32;
    v128 = (struct s_144dc9ff0_86 *)sub_144dccaf0(v127);
    v129 = *(int16_u *)&g_14aa3467a;
    *(uint32_u *)&local_248[320] = v128->f0x7c0_32;
    v130 = (struct s_144dc9ff0_87 *)sub_144dccaf0(v129);
    v131 = *(int16_u *)&g_14aa3467c;
    *(uint32_u *)&local_248[324] = v130->f0x7c0_32;
    v132 = (struct s_144dc9ff0_88 *)sub_144dccaf0(v131);
    v133 = *(int16_u *)&g_14aa3467e;
    *(uint32_u *)&local_248[328] = v132->f0x7c0_32;
    v134 = (struct s_144dc9ff0_89 *)sub_144dccaf0(v133);
    v135 = *(int16_u *)&g_14aa34680;
    *(uint32_u *)&local_248[332] = v134->f0x7c0_32;
    v136 = (struct s_144dc9ff0_90 *)sub_144dccaf0(v135);
    v137 = *(int16_u *)&g_14aa34682;
    *(uint32_u *)&local_248[336] = v136->f0x7c0_32;
    v138 = (struct s_144dc9ff0_91 *)sub_144dccaf0(v137);
    v139 = *(int16_u *)&g_14aa34684;
    *(uint32_u *)&local_248[340] = v138->f0x7c0_32;
    v140 = (struct s_144dc9ff0_92 *)sub_144dccaf0(v139);
    v141 = *(int16_u *)&g_14aa34686;
    *(uint32_u *)&local_248[344] = v140->f0x7c0_32;
    v142 = (struct s_144dc9ff0_93 *)sub_144dccaf0(v141);
    v143 = *(int16_u *)&g_14aa34688;
    *(uint32_u *)&local_248[348] = v142->f0x7c0_32;
    v144 = (struct s_144dc9ff0_94 *)sub_144dccaf0(v143);
    v145 = *(int16_u *)&g_14aa3468a;
    *(uint32_u *)&local_248[352] = v144->f0x7c0_32;
    v146 = (struct s_144dc9ff0_95 *)sub_144dccaf0(v145);
    v147 = (struct s_14000ee70_2 *)local_660;
    v148 = (struct s_14000ee70_1 *)local_668;
    *(uint32_u *)&local_248[356] = v146->f0x7c0_32;
    sub_14000ee70((uint32_t)(~(v19 >> 31) & v19), v148, v147, v2, v18, local_658, local_248);
    v149 = *(uint16_u *)&local_658[14];
    if (v149 != 0) {
        v150 = 0;
        do {
            sub_14000ee10(*(uint16_u *)(local_6a8 + (v150 << 1) + 608));
            v150 = v150 + 1;
        } while (v149 != v150);
    }
    v151 = *(uint16_u *)&local_658[12];
    if (v151 != 0) {
        v152 = 0;
        do {
            sub_144dca930(*(uint16_u *)(local_6a8 + (v152 << 1) + 98));
            v152 = v152 + 1;
        } while (v151 != v152);
    }
    sub_14000f250(); return;
}

void sub_144dca930(uint16_t a1)
{
    void *v1, *v2;

    v1 = (void *)(*(uint64_u *)&g_149ce1160 + (uint64_t)a1 * 1472);
    v2 = v1 + 1465;
    if ((*(uint8_t *)v2 & 8) == 0) {
        sub_144dca970(v1);
        *(uint8_t *)(v1 + 1468) = 1;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    }
    return;
}

void sub_144dca970(struct s_144dca970_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14;
    struct s_144dca970_0 *v6;
    void *v7;
    uint8_t local_f0[167];

    v1 = *(uint32_u *)&g_14a924094;
    if ((int32_t)v1 < 1) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (v2 << 3) + (uint64_t)g_149ce15a0;
        if (*(uint64_u *)v3 == 0) break;
        v2 = v2 + 1;
        if ((v1 < 255 ? v1 : 255) == v2) {
            return;
        }
    }
    v4 = v2 * 1536 + *(uint64_u *)(*(uint64_u *)&g_14a924088 + 40);
    sub_144dcabf0(v4, (void *)a1 + 1460, (uint16_t)(int32_t)(int8_t)a1->f0x5ba_8);
    sub_144dcabb0(v4);
    v5 = 240;
    v6 = a1;
    do {
        v7 = (void *)a1 + (v5 << 2);
        if ((~(uint32_t)*(uint16_u *)v7 & 0x7fff) != 0 && (v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)((void *)v6 + 16), *(uint128_u *)v6), *(uint128_u *)((void *)v6 + 32)), *(uint128_u *)((void *)v6 + 48)), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            sub_144dcaca0(v4, *(uint32_u *)v7, v6);
        }
        v5 = v5 + 1;
        v6 = (void *)v6 + 64;
    } while (v5 != 255);
    *(ptr_u *)local_f0 = (void *)&g_146682388;
    v8 = a1->f0x467_64;
    *(uint64_u *)&local_f0[8] = a1->f0x460_64;
    *(uint64_u *)&local_f0[15] = v8;
    *(ptr_u *)&local_f0[24] = (void *)&g_146682388;
    v9 = a1->f0x47f_64;
    *(uint64_u *)&local_f0[32] = a1->f0x478_64;
    *(uint64_u *)&local_f0[39] = v9;
    *(ptr_u *)&local_f0[48] = (void *)&g_146682388;
    v10 = a1->f0x497_64;
    *(uint64_u *)&local_f0[56] = a1->f0x490_64;
    *(uint64_u *)&local_f0[63] = v10;
    *(ptr_u *)&local_f0[72] = (void *)&g_146682388;
    v11 = a1->f0x4af_64;
    *(uint64_u *)&local_f0[80] = a1->f0x4a8_64;
    *(uint64_u *)&local_f0[87] = v11;
    *(ptr_u *)&local_f0[96] = (void *)&g_146682388;
    v12 = a1->f0x4c7_64;
    *(uint64_u *)&local_f0[104] = a1->f0x4c0_64;
    *(uint64_u *)&local_f0[111] = v12;
    *(ptr_u *)&local_f0[120] = (void *)&g_146682388;
    v13 = a1->f0x4d8_64;
    *(uint64_u *)&local_f0[135] = a1->f0x4df_64;
    *(uint64_u *)&local_f0[128] = v13;
    *(ptr_u *)&local_f0[144] = (void *)&g_146682388;
    v14 = a1->f0x4f0_64;
    *(uint64_u *)&local_f0[159] = a1->f0x4f7_64;
    *(uint64_u *)&local_f0[152] = v14;
    sub_144dcb4a0(v4, local_f0);
    sub_144dcaec0(v4, (void *)a1 + 1020);
    sub_144dcb020(v4, (void *)a1 + 1060);
    sub_144dcb210(v4, (void *)a1 + 1296);
    sub_144dcac30(v4, (void *)a1 + 1440);
    *(ptr_u *)v3 = a1;
    a1->f0x5b6_16 = v2;
    return;
}

void sub_144dcabb0(void *a1)
{
    sub_144dcabc0(a1, 9); return;
}

int32_t sub_144dcabc0(uint64_t a1, uint8_t a2)
{
    uint32_t local_4;

    local_4 = ((uint64_t)a2 << 3) + 0x1000000;
    return sub_144dcbb30(a1, &local_4);
}

void sub_144dcabf0(uint64_t a1, void *a2, uint16_t a3)
{
    uint8_t local_10[8];

    *(uint32_u *)local_10 = 0x2000050;
    *(uint16_u *)&local_10[4] = *(uint16_u *)a2;
    *(uint16_u *)&local_10[6] = a3;
    if ((uint8_t)sub_144dcbb30(a1, local_10) == 0) {
        return;
    }
    sub_144fb9ad0(*(uint16_u *)a2); return;
}

void sub_144dcac30(void *a1, struct s_144dcac30_1 *a2)
{
    uint8_t v1;
    uint8_t local_20[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_20 = 0x4000068;
    v1 = a2->f0x8_8;
    *(uint8_t *)&local_20[4] = ((v1 >> 4) & 8) | (v1 & 7);
    *(uint64_u *)&local_20[8] = a2->f0x0_64;
    sub_144dcade0(a1, local_20);
    return;
}

void sub_144dcaca0(void *a1, uint64_t a2, void *a3)
{
    uint128_t v1, v5, v6, v7;
    uint32_t v2, v10;
    uint64_t v3;
    uint8_t v4;
    v256_t v8, v9;
    uint8_t local_a8[64];
    uint8_t local_68[96];

    *(uint32_u *)local_68 = 0x18000010;
    *(uint32_u *)&local_68[4] = a2;
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    v1 = *(uint128_t *)a3;
    if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)local_a8 = v1;
        v2 = 0;
        v3 = (uint64_t)&local_a8[16];
        v4 = 1;
    } else {
        v2 = 16;
        v3 = (uint64_t)local_a8;
        v4 = 0;
    }
    v5 = *(uint128_t *)(a3 + 16);
    if ((v_fcmp_une32x4(v5, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v3 = v5;
        v3 = v3 + 16;
        v4 = v4 | 2;
    } else {
        v2 = v2 + 16;
    }
    v6 = *(uint128_t *)(a3 + 32);
    if ((v_fcmp_une32x4(v6, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v3 = v6;
        v3 = v3 + 16;
        v4 = v4 | 4;
    } else {
        v2 = v2 + 16;
    }
    v7 = *(uint128_t *)(a3 + 48);
    if ((v_fcmp_une32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v3 = v7;
        v4 = v4 | 8;
    } else {
        v2 = v2 + 16;
    }
    v8 = *(v256_u *)local_a8;
    v9 = *(v256_u *)&local_a8[32];
    *(uint8_t *)&local_68[8] = v4;
    *(v256_u *)&local_68[32] = v8;
    *(v256_u *)&local_68[64] = v9;
    v10 = *(uint32_u *)local_68;
    *(uint32_u *)local_68 = (v10 & 0x3fffff) | ((v10 - (v2 << 22)) & 0xffc00000);
    sub_144dcade0(a1, local_68);
    return;
}

void sub_144dcade0(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144dcbb80(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 40), a1);
    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xffc007f8) | (((uint32_t)v1 << 11) & 0x3ff800);
    sub_144dcae20(a2); return;
}

void sub_144dcae20(void *a1)
{
    struct s_144dcae80_0 *v1;

    v1 = (struct s_144dcae80_0 *)sub_144dcbbe0();
    if (v1 == NULL) {
        return;
    }
    sub_144dcae50(v1, a1); return;
}

void sub_144dcae50(struct s_144dcae80_0 *a1, void *a2)
{
    sub_144dcae80(a1);
    sub_144dcbbd0(a1, a2); return;
}

void sub_144dcae80(struct s_144dcae80_0 *a1)
{
    uint32_t local_14;

    if (((uint8_t)a1->f0x18_32 & 0xf) != 0) {
        local_14 = ((0x3000000 - (a1->f0x18_32 << 22)) & 0x3c00000) + 0x1000007;
        sub_144dcbbd0(a1, &local_14);
    }
    return;
}

int32_t sub_144dcaec0(void *a1, struct s_144dcaec0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t v2, v12, v13;
    uint8_t local_30[24];

    *(uint32_u *)local_30 = 0x6000058;
    *(uint32_u *)&local_30[20] = 0;
    *(uint128_u *)&local_30[4] = 0;
    v1 = sub_144dcb1c0(a2->f0x0_32);
    if ((uint32_t)v1 == 0xffff) {
        v2 = 0;
    } else {
        *(uint16_u *)&local_30[4] = v1;
        v2 = (uint32_t)v1 != 0;
    }
    v3 = sub_144dcb1c0(a2->f0x4_32);
    if ((uint32_t)v3 != 0xffff) {
        *(uint16_u *)&local_30[6] = v3;
        v2 = v2 | ((uint32_t)v3 != 0);
    }
    v4 = sub_144dcb1c0(a2->f0x8_32);
    if ((uint32_t)v4 != 0xffff) {
        *(uint16_u *)&local_30[8] = v4;
        v2 = v2 | ((uint32_t)v4 != 0);
    }
    v5 = sub_144dcb1c0(a2->f0xc_32);
    if ((uint32_t)v5 != 0xffff) {
        *(uint16_u *)&local_30[10] = v5;
        v2 = v2 | ((uint32_t)v5 != 0);
    }
    v6 = sub_144dcb1c0(a2->f0x10_32);
    if ((uint32_t)v6 != 0xffff) {
        *(uint16_u *)&local_30[12] = v6;
        v2 = v2 | ((uint32_t)v6 != 0);
    }
    v7 = sub_144dcb1c0(a2->f0x14_32);
    if ((uint32_t)v7 != 0xffff) {
        *(uint16_u *)&local_30[14] = v7;
        v2 = v2 | ((uint32_t)v7 != 0);
    }
    v8 = sub_144dcb1c0(a2->f0x18_32);
    if ((uint32_t)v8 != 0xffff) {
        *(uint16_u *)&local_30[16] = v8;
        v2 = v2 | ((uint32_t)v8 != 0);
    }
    v9 = sub_144dcb1c0(a2->f0x1c_32);
    if ((uint32_t)v9 != 0xffff) {
        *(uint16_u *)&local_30[18] = v9;
        v2 = v2 | ((uint32_t)v9 != 0);
    }
    v10 = sub_144dcb1c0(a2->f0x20_32);
    if ((uint32_t)v10 != 0xffff) {
        *(uint16_u *)&local_30[20] = v10;
        v2 = v2 | ((uint32_t)v10 != 0);
    }
    v11 = sub_144dcb1c0(a2->f0x24_32);
    if ((uint32_t)v11 == 0xffff) {
        v12 = v2;
    } else {
        *(uint16_u *)&local_30[22] = v11;
        v13 = (uint32_t)v11 != 0;
        v12 = v2 | v13;
        v11 = (v11 & 0xffffffffffffff00) | v13;
    }
    if (v12 != 0) {
        v11 = sub_144dcbb30(a1, local_30);
    }
    return v11;
}

int32_t sub_144dcb020(void *a1, struct s_144dcb020_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t v2, v14, v15;
    uint8_t local_34[28];

    *(uint32_u *)local_34 = 0x7000060;
    *(uint64_u *)&local_34[20] = 0;
    *(uint128_u *)&local_34[4] = 0;
    v1 = sub_144dcb1c0(a2->f0x0_32);
    if ((uint32_t)v1 == 0xffff) {
        v2 = 0;
    } else {
        *(uint16_u *)&local_34[4] = v1;
        v2 = (uint32_t)v1 != 0;
    }
    v3 = sub_144dcb1c0(a2->f0x4_32);
    if ((uint32_t)v3 != 0xffff) {
        *(uint16_u *)&local_34[6] = v3;
        v2 = v2 | ((uint32_t)v3 != 0);
    }
    v4 = sub_144dcb1c0(a2->f0x8_32);
    if ((uint32_t)v4 != 0xffff) {
        *(uint16_u *)&local_34[8] = v4;
        v2 = v2 | ((uint32_t)v4 != 0);
    }
    v5 = sub_144dcb1c0(a2->f0xc_32);
    if ((uint32_t)v5 != 0xffff) {
        *(uint16_u *)&local_34[10] = v5;
        v2 = v2 | ((uint32_t)v5 != 0);
    }
    v6 = sub_144dcb1c0(a2->f0x10_32);
    if ((uint32_t)v6 != 0xffff) {
        *(uint16_u *)&local_34[12] = v6;
        v2 = v2 | ((uint32_t)v6 != 0);
    }
    v7 = sub_144dcb1c0(a2->f0x14_32);
    if ((uint32_t)v7 != 0xffff) {
        *(uint16_u *)&local_34[14] = v7;
        v2 = v2 | ((uint32_t)v7 != 0);
    }
    v8 = sub_144dcb1c0(a2->f0x18_32);
    if ((uint32_t)v8 != 0xffff) {
        *(uint16_u *)&local_34[16] = v8;
        v2 = v2 | ((uint32_t)v8 != 0);
    }
    v9 = sub_144dcb1c0(a2->f0x1c_32);
    if ((uint32_t)v9 != 0xffff) {
        *(uint16_u *)&local_34[18] = v9;
        v2 = v2 | ((uint32_t)v9 != 0);
    }
    v10 = sub_144dcb1c0(a2->f0x20_32);
    if ((uint32_t)v10 != 0xffff) {
        *(uint16_u *)&local_34[20] = v10;
        v2 = v2 | ((uint32_t)v10 != 0);
    }
    v11 = sub_144dcb1c0(a2->f0x24_32);
    if ((uint32_t)v11 != 0xffff) {
        *(uint16_u *)&local_34[22] = v11;
        v2 = v2 | ((uint32_t)v11 != 0);
    }
    v12 = sub_144dcb1c0(a2->f0x28_32);
    if ((uint32_t)v12 != 0xffff) {
        *(uint16_u *)&local_34[24] = v12;
        v2 = v2 | ((uint32_t)v12 != 0);
    }
    v13 = sub_144dcb1c0(a2->f0x2c_32);
    if ((uint32_t)v13 == 0xffff) {
        v14 = v2;
    } else {
        *(uint16_u *)&local_34[26] = v13;
        v15 = (uint32_t)v13 != 0;
        v14 = v2 | v15;
        v13 = (v13 & 0xffffffffffffff00) | v15;
    }
    if (v14 != 0) {
        v13 = sub_144dcbb30(a1, local_34);
    }
    return v13;
}

int32_t sub_144dcb1c0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    bool v2;

    v1 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a1 * 0.18750001f);
    v2 = a1 == 0xffff;
    if (!v2) {
        v3 = v1 << 8;
        if (v3 <= 4607) {
            return v3;
        }
    }
    if (v2) {
        return 0xffff;
    }
    v4 = v1 << 8;
    return v4 < 4608 ? v4 : 0xffff;
}

void sub_144dcb210(void *a1, struct s_144dcb210_1 *a2)
{
    float v1, v6, v10, v14;
    uint128_t v2, v3, v7, v8, v11, v12, v15, v16;
    uint32_t v4, v5, v9, v13, v17;
    uint8_t local_70[8];
    uint8_t local_68[48];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_70[4] = 0;
    }
    *(uint32_u *)local_70 = 0x2000028;
    v1 = a2->f0x0_f32;
    if (!(1e-5f >= v1)) {
        *(uint32_u *)local_68 = 0xc000020;
        *(uint128_t *)&local_68[32] = 0;
        *(float_u *)&local_68[4] = v1;
        v2 = *(uint128_t *)((void *)a2 + 32);
        v3 = *(uint128_t *)((void *)a2 + 16);
        if ((v_fcmp_une32x4(v2, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint32_u *)local_68 = 0x8000020;
            v4 = 0;
        } else {
            *(uint128_t *)&local_68[32] = v2;
            v4 = 0x40000000;
        }
        *(uint32_u *)&local_68[8] = v4;
        *(uint128_t *)&local_68[16] = v3;
        sub_144dcade0(a1, local_68);
        v5 = 0;
    } else {
        v5 = 1;
    }
    v6 = a2->f0x4_f32;
    if (!(1e-5f >= v6)) {
        *(uint32_u *)local_68 = 0xc000020;
        *(uint128_t *)&local_68[32] = 0;
        *(float_u *)&local_68[4] = v6;
        v7 = *(uint128_t *)((void *)a2 + 64);
        v8 = *(uint128_t *)((void *)a2 + 48);
        if ((v_fcmp_une32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint32_u *)local_68 = 0x8000020;
            v9 = 1;
        } else {
            *(uint128_t *)&local_68[32] = v7;
            v9 = 0x40000001;
        }
        *(uint32_u *)&local_68[8] = v9;
        *(uint128_t *)&local_68[16] = v8;
        sub_144dcade0(a1, local_68);
    } else {
        v5 = v5 | 2;
    }
    v10 = a2->f0x8_f32;
    if (!(1e-5f >= v10)) {
        *(uint32_u *)local_68 = 0xc000020;
        *(uint128_t *)&local_68[32] = 0;
        *(float_u *)&local_68[4] = v10;
        v11 = *(uint128_t *)((void *)a2 + 96);
        v12 = *(uint128_t *)((void *)a2 + 80);
        if ((v_fcmp_une32x4(v11, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint32_u *)local_68 = 0x8000020;
            v13 = 2;
        } else {
            *(uint128_t *)&local_68[32] = v11;
            v13 = 0x40000002;
        }
        *(uint32_u *)&local_68[8] = v13;
        *(uint128_t *)&local_68[16] = v12;
        sub_144dcade0(a1, local_68);
    } else {
        v5 = v5 | 4;
    }
    v14 = a2->f0xc_f32;
    if (!(1e-5f >= v14)) {
        *(uint32_u *)local_68 = 0xc000020;
        *(uint128_t *)&local_68[32] = 0;
        *(float_u *)&local_68[4] = v14;
        v15 = *(uint128_t *)((void *)a2 + 128);
        v16 = *(uint128_t *)((void *)a2 + 112);
        if ((v_fcmp_une32x4(v15, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint32_u *)local_68 = 0x8000020;
            v17 = 3;
        } else {
            *(uint128_t *)&local_68[32] = v15;
            v17 = 0x40000003;
        }
        *(uint32_u *)&local_68[8] = v17;
        *(uint128_t *)&local_68[16] = v16;
        sub_144dcade0(a1, local_68);
        *(uint32_u *)&local_70[4] = v5;
        if (v5 == 0) {
            return;
        }
    } else {
        *(uint32_u *)&local_70[4] = v5 | 8;
    }
    sub_144dcbb30(a1, local_70);
    return;
}

void sub_144dcb4a0(void *a1, struct class_146682388 *a2)
{
    uint8_t v1, v2, v11, v12, v18, v19, v25, v26, v32, v33, v39, v40, v46, v47;
    uint128_t v3, v7, v13, v17, v20, v24, v27, v31, v34, v38, v41, v45, v48, v52;
    float v4, v5, v6, v14, v15, v16, v21, v22, v23, v28, v29, v30, v35, v36, v37, v42, v43, v44, v49,
        v50, v51;
    uint32_t v8, v9, v10;
    uint8_t local_2c[12];
    uint8_t local_20[8];

    a2->f0x2d_8 = a2->f0x24_f32 > 0.0f;
    a2->f0x15_8 = 20000.0f > a2->f0xc_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_20[4] = 0;
    }
    *(uint32_u *)local_20 = 0x2000038;
    if (a2->f0x15_8 == 1) {
        *(uint32_u *)local_2c = 0x3000030;
        *(uint8_t *)&local_2c[5] = 0;
        v1 = a2->f0x14_8;
        v2 = (uint64_t)v1 << 1;
        __unknown("unlifted vcvtps2ph",   a2->f0xc_32,   &v3);
        *(uint16_u *)&local_2c[6] = v3;
        v4 = a2->f0x10_f32;
        v5 = a2->f0x8_f32;
        if (v4 == 0.0f) {
            if (((uint32_t)v1 & 0x7f) - 9 < 4) {
                v6 = 1.0f;
            } else {
                v6 = 0.71f;
            }
            if (v5 == v6) {
                *(uint8_t *)&local_2c[4] = v2 | 1;
                *(uint32_u *)local_2c = 0x2000030;
                goto L_144dcb5fd;
            }
        }
        *(uint8_t *)&local_2c[4] = v2;
        v7 = v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v4), 0, 4, 2, 3), u128(0x42c8000042c80000, 0x42c8000042c80000)));
        *(uint32_u *)&local_2c[8] = v_shuffle16x8(v7, v7, 0, 2, 2, 3, 4, 5, 6, 7);
    L_144dcb5fd:
        sub_144dcbb30(a1, local_2c);
        if (a2->f0x2d_8 == 0) {
            v8 = 0;
            v9 = v8 | 2;
            goto L_b85;
        }
        v9 = 0;
    } else {
        if (a2->f0x2d_8 == 0) {
            v10 = 1;
            v9 = v10 | 2;
            goto L_b85;
        }
        v9 = 1;
    }
    *(uint32_u *)local_2c = 0x3000030;
    *(uint8_t *)&local_2c[5] = 1;
    v11 = a2->f0x2c_8;
    v12 = (uint64_t)v11 << 1;
    __unknown("unlifted vcvtps2ph",   a2->f0x24_32,   &v13);
    *(uint16_u *)&local_2c[6] = v13;
    v14 = a2->f0x28_f32;
    v15 = a2->f0x20_f32;
    if (v14 == 0.0f) {
        if (((uint32_t)v11 & 0x7f) - 9 < 4) {
            v16 = 1.0f;
        } else {
            v16 = 0.71f;
        }
        if (v15 == v16) {
            *(uint8_t *)&local_2c[4] = v12 | 1;
            *(uint32_u *)local_2c = 0x2000030;
            sub_144dcbb30(a1, local_2c);
            goto L_b85;
        }
    }
    *(uint8_t *)&local_2c[4] = v12;
    v17 = v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v14), 0, 4, 2, 3), u128(0x42c8000042c80000, 0x42c8000042c80000)));
    *(uint32_u *)&local_2c[8] = v_shuffle16x8(v17, v17, 0, 2, 2, 3, 4, 5, 6, 7);
    sub_144dcbb30(a1, local_2c);
L_b85:
    if (a2->f0x45_8 != 0) {
        *(uint32_u *)local_2c = 0x3000030;
        *(uint8_t *)&local_2c[5] = 2;
        v18 = a2->f0x44_8;
        v19 = (uint64_t)v18 << 1;
        __unknown("unlifted vcvtps2ph",   a2->f0x3c_32,   &v20);
        *(uint16_u *)&local_2c[6] = v20;
        v21 = a2->f0x40_f32;
        v22 = a2->f0x38_f32;
        if (v21 == 0.0f) {
            if (((uint32_t)v18 & 0x7f) - 9 < 4) {
                v23 = 1.0f;
            } else {
                v23 = 0.71f;
            }
            if (v22 == v23) {
                *(uint8_t *)&local_2c[4] = v19 | 1;
                *(uint32_u *)local_2c = 0x2000030;
                sub_144dcbb30(a1, local_2c);
                goto L_b86;
            }
        }
        *(uint8_t *)&local_2c[4] = v19;
        v24 = v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v21), 0, 4, 2, 3), u128(0x42c8000042c80000, 0x42c8000042c80000)));
        *(uint32_u *)&local_2c[8] = v_shuffle16x8(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7);
        sub_144dcbb30(a1, local_2c);
    } else {
        v9 = v9 | 4;
    }
L_b86:
    if (a2->f0x5d_8 != 0) {
        *(uint32_u *)local_2c = 0x3000030;
        *(uint8_t *)&local_2c[5] = 3;
        v25 = a2->f0x5c_8;
        v26 = (uint64_t)v25 << 1;
        __unknown("unlifted vcvtps2ph",   a2->f0x54_32,   &v27);
        *(uint16_u *)&local_2c[6] = v27;
        v28 = a2->f0x58_f32;
        v29 = a2->f0x50_f32;
        if (v28 == 0.0f) {
            if (((uint32_t)v25 & 0x7f) - 9 < 4) {
                v30 = 1.0f;
            } else {
                v30 = 0.71f;
            }
            if (v29 == v30) {
                *(uint8_t *)&local_2c[4] = v26 | 1;
                *(uint32_u *)local_2c = 0x2000030;
                sub_144dcbb30(a1, local_2c);
                goto L_b87;
            }
        }
        *(uint8_t *)&local_2c[4] = v26;
        v31 = v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v28), 0, 4, 2, 3), u128(0x42c8000042c80000, 0x42c8000042c80000)));
        *(uint32_u *)&local_2c[8] = v_shuffle16x8(v31, v31, 0, 2, 2, 3, 4, 5, 6, 7);
        sub_144dcbb30(a1, local_2c);
    } else {
        v9 = v9 | 8;
    }
L_b87:
    if (a2->f0x75_8 != 0) {
        *(uint32_u *)local_2c = 0x3000030;
        *(uint8_t *)&local_2c[5] = 4;
        v32 = a2->f0x74_8;
        v33 = (uint64_t)v32 << 1;
        __unknown("unlifted vcvtps2ph",   a2->f0x6c_32,   &v34);
        *(uint16_u *)&local_2c[6] = v34;
        v35 = a2->f0x70_f32;
        v36 = a2->f0x68_f32;
        if (v35 == 0.0f) {
            if (((uint32_t)v32 & 0x7f) - 9 < 4) {
                v37 = 1.0f;
            } else {
                v37 = 0.71f;
            }
            if (v36 == v37) {
                *(uint8_t *)&local_2c[4] = v33 | 1;
                *(uint32_u *)local_2c = 0x2000030;
                sub_144dcbb30(a1, local_2c);
                goto L_b88;
            }
        }
        *(uint8_t *)&local_2c[4] = v33;
        v38 = v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v35), 0, 4, 2, 3), u128(0x42c8000042c80000, 0x42c8000042c80000)));
        *(uint32_u *)&local_2c[8] = v_shuffle16x8(v38, v38, 0, 2, 2, 3, 4, 5, 6, 7);
        sub_144dcbb30(a1, local_2c);
    } else {
        v9 = v9 | 0x10;
    }
L_b88:
    if (a2->f0x8d_8 != 0) {
        *(uint32_u *)local_2c = 0x3000030;
        *(uint8_t *)&local_2c[5] = 5;
        v39 = a2->f0x8c_8;
        v40 = (uint64_t)v39 << 1;
        __unknown("unlifted vcvtps2ph",   a2->f0x84_32,   &v41);
        *(uint16_u *)&local_2c[6] = v41;
        v42 = a2->f0x88_f32;
        v43 = a2->f0x80_f32;
        if (v42 == 0.0f) {
            if (((uint32_t)v39 & 0x7f) - 9 < 4) {
                v44 = 1.0f;
            } else {
                v44 = 0.71f;
            }
            if (v43 == v44) {
                *(uint8_t *)&local_2c[4] = v40 | 1;
                *(uint32_u *)local_2c = 0x2000030;
                sub_144dcbb30(a1, local_2c);
                goto L_b89;
            }
        }
        *(uint8_t *)&local_2c[4] = v40;
        v45 = v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v42), 0, 4, 2, 3), u128(0x42c8000042c80000, 0x42c8000042c80000)));
        *(uint32_u *)&local_2c[8] = v_shuffle16x8(v45, v45, 0, 2, 2, 3, 4, 5, 6, 7);
        sub_144dcbb30(a1, local_2c);
    } else {
        v9 = v9 | 0x20;
    }
L_b89:
    if (a2->f0xa5_8 != 0) {
        *(uint32_u *)local_2c = 0x3000030;
        *(uint8_t *)&local_2c[5] = 6;
        v46 = a2->f0xa4_8;
        v47 = (uint64_t)v46 << 1;
        __unknown("unlifted vcvtps2ph",   a2->f0x9c_32,   &v48);
        *(uint16_u *)&local_2c[6] = v48;
        v49 = a2->f0xa0_f32;
        v50 = a2->f0x98_f32;
        if (v49 == 0.0f) {
            if (((uint32_t)v46 & 0x7f) - 9 < 4) {
                v51 = 1.0f;
            } else {
                v51 = 0.71f;
            }
            if (v50 == v51) {
                *(uint8_t *)&local_2c[4] = v47 | 1;
                *(uint32_u *)local_2c = 0x2000030;
                goto L_144dcb911;
            }
        }
        *(uint8_t *)&local_2c[4] = v47;
        v52 = v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v49), 0, 4, 2, 3), u128(0x42c8000042c80000, 0x42c8000042c80000)));
        *(uint32_u *)&local_2c[8] = v_shuffle16x8(v52, v52, 0, 2, 2, 3, 4, 5, 6, 7);
    L_144dcb911:
        sub_144dcbb30(a1, local_2c);
        *(uint32_u *)&local_20[4] = v9;
        if (v9 == 0) {
            return;
        }
    } else {
        *(uint32_u *)&local_20[4] = v9 | 0x40;
    }
    sub_144dcbb30(a1, local_20);
    return;
}

int32_t sub_144dcbb30(uint64_t a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v1 & 0xfffffff8;
    *(uint32_u *)a2 = (v1 & 0xffc007f8) | (((uint32_t)sub_144dcbb80(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 40), a1) << 11) & 0x3ff800);
    return sub_144dcbb90(a2);
}

int32_t sub_144dcbb80(uint64_t a1, void *a2)
{
    return (uint32_t)(((uint64_t)a2 - a1) >> 9) * 0xaaaaaaab;
}

int32_t sub_144dcbb90(void *a1)
{
    struct s_144dcbc40_0 *v1, *v2;

    v1 = (struct s_144dcbc40_0 *)sub_144dcbbe0();
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_144dcbc40_0 *)sub_144dcbbd0(v1, a1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int8_t sub_144dcbbd0(struct s_144dcbc40_0 *a1, void *a2)
{
    return sub_144dcbc40(a1, a2, *(uint32_u *)a2 >> 22);
}

void *sub_144dcbbe0(void)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4320);
    if (v1 != NULL) {
        return v1;
    }
    return sub_144dcbc10(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4316));
}

void *sub_144dcbc10(int32_t a1)
{
    struct s_144dcbc10_32 *v1;

    if (a1 < 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_149ae9950 + ((uint64_t)(uint32_t)a1 << 3));
    return (void *)v1 + (int64_t)(int32_t)v1->f0xc8_32 * 40;
}

int8_t sub_144dcbc40(struct s_144dcbc40_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x10_32 - a1->f0x18_32;
    if (v1 < a3) {
        __trap("bp");
    }
    v2 = a1->f0x18_32 + a3;
    memcpy(a1->f0x18_32 + a1->f0x8_64, a2, a3);
    if (a1->f0x1c_32 <= v2) {
        v3 = v2;
    } else {
        v3 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v3;
    a1->f0x18_32 = v2;
    return v1 >= a3;
}

void sub_144dcbca0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v21, v22, v25, v29, v33, v38, v42, v43, v56, v69, v82;
    void *v2, *v6, *v10, *v12, *v13, *v20, *v46, *v47, *v54, *v59, *v60, *v67, *v72, *v73, *v80, *v85,
        *v86, *v93, *v97;
    struct s_144dcbca0_32 *v5, *v40, *v41;
    struct s_144dcbca0_41 *v8, *v16, *v44;
    uint64_t v11, v15, v27, v31, v32, v35, v36, v37, v39, v45, v48, v50, v51, v53, v55, v58, v61, v63,
        v64, v66, v68, v71, v74, v76, v77, v79, v81, v84, v87, v88, v89, v90, v92, v94;
    uint16_t v14, v24, v96;
    uint8_t v17, v23;
    uint128_t v18;
    float v19;
    int32_t v26, v30, v34;
    struct s_144dcbca0_42 *v28;
    struct s_144dcbca0_33 *v49, *v57;
    struct s_144dcbca0_34 *v52;
    struct s_144dcbca0_35 *v62, *v70;
    struct s_144dcbca0_36 *v65;
    struct s_144dcbca0_37 *v75, *v83;
    struct s_144dcbca0_38 *v78;
    struct s_144dcbca0_39 *v91;
    struct s_144dcbca0_40 *v95;
    uint8_t local_a0[8];
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];

    local_90 = a2;
    local_80 = a3;
    local_88 = a1;
    memset(g_149ab3d18, 0, 8192);
    v1 = *(uint32_u *)&g_149ce1128;
    if (v1 == 0) {
        memset(g_149ab5d18, 0, 4096);
        v2 = (void *)local_90;
        *(uint64_u *)local_a0 = 0;
        local_94 = 0;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)&g_149ce1130;
        local_94 = 0;
        *(uint64_u *)local_a0 = 0;
        v7 = 0;
        v4 = 0;
        v3 = 0;
        v8 = NULL;
        v9 = v1;
        do {
            v10 = *(ptr_u *)&g_149ce1160;
            v11 = (uint16_t)v7;
            if (((v10 != NULL) & *(uint8_t *)(v6 + v11)) != 1) goto continue_b69;
            v12 = v10 + v11 * 1472;
            v13 = v12 + 1460;
            v14 = *(uint16_u *)v13;
            if (v14 == 0xffff) goto continue_b69;
            v15 = sub_144dcc4b0(v14, local_78);
            v6 = *(ptr_u *)&g_149ce1130;
            if ((uint8_t)v15 == 0) {
                v9 = *(uint32_u *)&g_149ce1128;
            } else {
                v16 = (struct s_144dcbca0_41 *)(*(uint64_u *)local_88 + ((uint64_t)v4 << 5));
                *(uint16_u *)((void *)v16 + 4) = v7;
                *(uint8_t *)((void *)v16 + 12) = *(uint8_t *)(v12 + 1464);
                v17 = *(uint8_t *)(v12 + 1468);
                *(uint32_u *)((void *)v16 + 16) = (int8_t)v17;
                __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v12 + 1456),   &v18);
                v19 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)) + as_f32((uint32_t)v18);
                v20 = (void *)v16 + 8;
                *(float_u *)v20 = v19;
                v21 = *(uint32_u *)(v12 + 1280);
                if (*(uint32_u *)&local_78[4] == -1) {
                    v22 = 0xffffffff;
                } else {
                    v23 = *(uint8_t *)(v12 + 1465);
                    if ((v23 & 2) != 0) {
                        v24 = *(uint16_u *)v13;
                        if (v24 == 0xffff) {
                            local_94 = local_94 + 1;
                            v22 = 0;
                        } else if ((uint8_t)sub_144da9630(v24) == 0) {
                            v22 = 0xffffffff;
                        } else {
                            local_94 = local_94 + 1;
                            v22 = 0;
                        }
                    } else if ((((v23 & 0x10) == 0) | (v17 != 2)) == 0) {
                        local_94 = local_94 + 1;
                        v22 = 0;
                    } else {
                        v25 = *(uint32_u *)(v12 + 1284);
                        if (v17 == 0) {
                            if ((v23 & 8) != 0) {
                                v22 = 0xffffffff;
                            } else {
                                v19 = v19 + 5.0f;
                                *(float_u *)v20 = v19;
                                v22 = v25;
                            }
                        } else if (v17 > 2 || v25 == -1) {
                            v22 = v25;
                        } else {
                            v22 = v25 < 0x72081 ? 0 : v25 + 0xfff8df7f;
                        }
                    }
                }
                v4 = v4 + 1;
                *(uint32_u *)v16 = v22;
                if (v21 != 0) {
                    v26 = 0;
                    while (*(uint32_u *)local_a0 != (uint32_t)v26) {
                        v27 = (int64_t)v26 << 5;
                        if (*(uint32_u *)(g_149ab3d28 + v27) == v21) {
                            v28 = (void *)g_149ab3d18 + v27;
                            goto L_b94;
                        }
                        v29 = v26 + 1;
                        v26 = v29;
                    }
                    v30 = *(uint64_u *)local_a0;
                    v31 = (int64_t)v30 << 5;
                    *(uint64_u *)local_a0 = (uint32_t)(v30 + 1);
                    *(uint32_u *)(g_149ab3d28 + v31) = v21;
                    *(uint32_u *)(g_149ab3d24 + v31) = 0;
                    v28 = (void *)g_149ab3d18 + v31;
                L_b94:
                    v32 = v28->f0x0_64;
                    if (v32 == 0) {
                        v28->f0x0_64 = (uint64_t)v16;
                        v16->f0x18_64 = 0;
                    } else {
                        v16->f0x18_64 = v32;
                        v28->f0x0_64 = (uint64_t)v16;
                        if (v28->f0x8_32 <= v22) {
                            v28->f0x14_32 = v28->f0x14_32 + 1;
                            v9 = *(uint32_u *)&g_149ce1128;
                            goto continue_b69;
                        }
                    }
                    v28->f0x8_32 = v22;
                    v28->f0xc_f32 = v19 + v28->f0xc_f32;
                    v28->f0x14_32 = v28->f0x14_32 + 1;
                    v9 = *(uint32_u *)&g_149ce1128;
                } else {
                    v3 = v3 + 1;
                    if (v8 != NULL) {
                        v16->f0x18_64 = (uint64_t)v8;
                    } else {
                        v16->f0x18_64 = 0;
                    }
                    v9 = *(uint32_u *)&g_149ce1128;
                    v8 = v16;
                }
            }
        continue_b69:
            v33 = v7 + 1;
            v7 = v33;
        } while (v9 > (uint16_t)v7);
        if (*(uint32_u *)local_a0 != 0) {
            v34 = 0;
            v5 = NULL;
            for (;;) {
                v35 = v34;
                if (v5 == NULL) {
                    v36 = v35 << 5;
                    *(ptr_u *)(g_149ab3d30 + v36) = v5;
                    v5 = (void *)g_149ab3d18 + v36;
                } else {
                    v37 = v35 << 5;
                    v38 = *(uint32_u *)(g_149ab3d20 + v37);
                    if (v38 <= v5->f0x8_32) {
                        v39 = v35 << 5;
                        *(ptr_u *)(g_149ab3d30 + v39) = v5;
                        v5 = (void *)g_149ab3d18 + v39;
                    } else {
                        v40 = v5;
                        for (;;) {
                            v41 = (struct s_144dcbca0_32 *)v40->f0x18_64;
                            if (v41 == NULL) break;
                            if (v41->f0x8_32 < v38) {
                                v40 = v41;
                            } else {
                                break;
                            }
                        }
                        *(ptr_u *)(g_149ab3d30 + v37) = v41;
                        v40->f0x18_64 = v37 + (uint64_t)g_149ab3d18;
                    }
                }
                v42 = v34 + 1;
                if (v42 == *(uint32_u *)local_a0) break;
                v34 = v42;
            }
        } else {
            *(uint64_u *)local_a0 = 0;
            v5 = NULL;
        }
        v2 = (void *)local_90;
        memset(g_149ab5d18, 0, 4096);
        while (v8 != NULL) {
            v43 = v8->f0x0_8;
            v44 = (struct s_144dcbca0_41 *)v8->f0x18_64;
            v8->f0x18_64 = 0;
            v45 = v43 << 4;
            v46 = (void *)g_149ab5d20 + v45;
            v47 = *(ptr_u *)v46;
            *(ptr_u *)(v47 == NULL ? v45 + (uint64_t)g_149ab5d18 : (uint64_t)v47 + 24) = v8;
            *(ptr_u *)v46 = v8;
            v8 = v44;
        }
    }
    v48 = 0;
    v49 = NULL;
    for (;;) {
        v50 = (uint32_t)v48;
        v51 = v50 << 4;
        v52 = *(ptr_u *)(g_149ab5d20 + v51);
        if (v52 == NULL) goto continue_b4;
        if (v49 == NULL) {
            v49 = *(ptr_u *)(g_149ab5d18 + v51);
        }
        v53 = v50 - 1;
        v54 = (void *)&g_149ab5d28 + v51;
        while (v53 != 254) {
            v55 = *(uint64_u *)v54;
            v53 = v53 + 1;
            if (v55 != 0) {
                v52->f0x18_64 = v55;
                v48 = (uint32_t)v53;
                break;
            }
            v54 = v54 + 16;
        }
    continue_b4:
        if ((uint32_t)v48 > 254) {
            break;
        } else {
            v48 = (uint32_t)(v48 + 1);
        }
    }
    memset(g_149ab6d18, 0, 4096);
    while (v49 != NULL) {
        v56 = v49->f0x1_8;
        v57 = (struct s_144dcbca0_33 *)v49->f0x18_64;
        v49->f0x18_64 = 0;
        v58 = v56 << 4;
        v59 = (void *)g_149ab6d20 + v58;
        v60 = *(ptr_u *)v59;
        *(ptr_u *)(v60 == NULL ? v58 + (uint64_t)g_149ab6d18 : (uint64_t)v60 + 24) = v49;
        *(ptr_u *)v59 = v49;
        v49 = v57;
    }
    v61 = 0;
    v62 = NULL;
    for (;;) {
        v63 = (uint32_t)v61;
        v64 = v63 << 4;
        v65 = *(ptr_u *)(g_149ab6d20 + v64);
        if (v65 == NULL) goto continue_b16;
        if (v62 == NULL) {
            v62 = *(ptr_u *)(g_149ab6d18 + v64);
        }
        v66 = v63 - 1;
        v67 = (void *)&g_149ab6d28 + v64;
        while (v66 != 254) {
            v68 = *(uint64_u *)v67;
            v66 = v66 + 1;
            if (v68 != 0) {
                v65->f0x18_64 = v68;
                v61 = (uint32_t)v66;
                break;
            }
            v67 = v67 + 16;
        }
    continue_b16:
        if ((uint32_t)v61 > 254) {
            break;
        } else {
            v61 = (uint32_t)(v61 + 1);
        }
    }
    memset(g_149ab5d18, 0, 4096);
    while (v62 != NULL) {
        v69 = v62->f0x2_8;
        v70 = (struct s_144dcbca0_35 *)v62->f0x18_64;
        v62->f0x18_64 = 0;
        v71 = v69 << 4;
        v72 = (void *)g_149ab5d20 + v71;
        v73 = *(ptr_u *)v72;
        *(ptr_u *)(v73 == NULL ? v71 + (uint64_t)g_149ab5d18 : (uint64_t)v73 + 24) = v62;
        *(ptr_u *)v72 = v62;
        v62 = v70;
    }
    v74 = 0;
    v75 = NULL;
    for (;;) {
        v76 = (uint32_t)v74;
        v77 = v76 << 4;
        v78 = *(ptr_u *)(g_149ab5d20 + v77);
        if (v78 == NULL) goto continue_b28;
        if (v75 == NULL) {
            v75 = *(ptr_u *)(g_149ab5d18 + v77);
        }
        v79 = v76 - 1;
        v80 = (void *)&g_149ab5d28 + v77;
        while (v79 != 254) {
            v81 = *(uint64_u *)v80;
            v79 = v79 + 1;
            if (v81 != 0) {
                v78->f0x18_64 = v81;
                v74 = (uint32_t)v79;
                break;
            }
            v80 = v80 + 16;
        }
    continue_b28:
        if ((uint32_t)v74 > 254) {
            break;
        } else {
            v74 = (uint32_t)(v74 + 1);
        }
    }
    memset(g_149ab6d18, 0, 4096);
    while (v75 != NULL) {
        v82 = v75->f0x3_8;
        v83 = (struct s_144dcbca0_37 *)v75->f0x18_64;
        v75->f0x18_64 = 0;
        v84 = v82 << 4;
        v85 = (void *)g_149ab6d20 + v84;
        v86 = *(ptr_u *)v85;
        *(ptr_u *)(v86 == NULL ? v84 + (uint64_t)g_149ab6d18 : (uint64_t)v86 + 24) = v75;
        *(ptr_u *)v85 = v75;
        v75 = v83;
    }
    v87 = 0;
    v88 = 0;
    for (;;) {
        v89 = (uint32_t)v87;
        v90 = v89 << 4;
        v91 = *(ptr_u *)(g_149ab6d20 + v90);
        if (v91 == NULL) goto continue_b40;
        if (v88 == 0) {
            v88 = *(uint64_u *)(g_149ab6d18 + v90);
        }
        v92 = v89 - 1;
        v93 = (void *)&g_149ab6d28 + v90;
        while (v92 != 254) {
            v94 = *(uint64_u *)v93;
            v92 = v92 + 1;
            if (v94 != 0) {
                v91->f0x18_64 = v94;
                v87 = (uint32_t)v92;
                break;
            }
            v93 = v93 + 16;
        }
    continue_b40:
        if ((uint32_t)v87 > 254) {
            break;
        } else {
            v87 = (uint32_t)(v87 + 1);
        }
    }
    v95 = (struct s_144dcbca0_40 *)local_80;
    v96 = local_94;
    v95->f0xa_16 = v3;
    v95->f0x8_16 = v96;
    v95->f0x6_16 = *(uint64_u *)local_a0;
    v97 = (void *)local_88;
    v95->f0x4_16 = v4;
    *(uint64_u *)v97 = v88;
    *(ptr_u *)v2 = v5;
    return;
}
