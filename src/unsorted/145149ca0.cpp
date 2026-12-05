#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145149ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140005030.h"
#include "unsorted/140005a50.h"
#include "unsorted/140014c20.h"
#include "unsorted/140040480.h"
#include "unsorted/140053760.h"
#include "unsorted/1400be1d0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/1400fe7d0.h"
#include "unsorted/14012d480.h"
#include "unsorted/14014a630.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/1402264d0.h"
#include "unsorted/14027a160.h"
#include "unsorted/14027a570.h"
#include "unsorted/14027a5a0.h"
#include "unsorted/14027aa70.h"
#include "unsorted/14027aaa0.h"
#include "unsorted/14027aab0.h"
#include "unsorted/14027b140.h"
#include "unsorted/14027bb00.h"
#include "unsorted/14027c690.h"
#include "unsorted/14027ce40.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140654c80.h"
#include "unsorted/1408aedb0.h"
#include "unsorted/140978220.h"
#include "unsorted/140be15c0.h"
#include "unsorted/141052e30.h"
#include "unsorted/1416e7ca0.h"
#include "unsorted/1419a7950.h"
#include "unsorted/142475aa0.h"
#include "unsorted/143bfe9d0.h"
#include "unsorted/144d9efc0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f9e2b0.h"
#include "unsorted/144fe47e0.h"
#include "unsorted/144fe65b0.h"
#include "unsorted/145088850.h"
#include "unsorted/1453b09f0.h"
#include "unsorted/1455acdd0.h"
#include "unsorted/145eb27e0.h"

void sub_145149ca0(struct s_145149ca0_0 *a1, struct s_145149ca0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13, uint32_t a14, uint8_t a15, uint32_t a16, uint32_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint8_t a23)
{
    uint8_t v1, v2, v3, v4, v5, v6, v37;
    uint64_t v7, v19, v21, v22, v26, v27, v29, v32, v33, v34, v35, v38, v39, v41;
    struct s_145149ca0_32 *v8;
    uint32_t v9, v10, v11, v12, v13, v14, v15, v17, v18, v23, v25, v28, v31, v36, v40;
    uint128_t v16, v30;
    struct s_145149ca0_34 *v20;
    void *v24;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_170[24];
    uint8_t local_148[24];
    uint8_t local_120[56];

    v1 = a1->f0x48_8;
    if (v1 == 255) {
        local_1a0 = 0;
    } else {
        local_1a0 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v1 * 40 + 8);
    }
    v2 = a1->f0x49_8;
    if (v2 == 255) {
        local_1a8 = 0;
    } else {
        local_1a8 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v2 * 40 + 8);
    }
    v3 = a1->f0x4a_8;
    if (v3 == 255) {
        local_1b0 = 0;
    } else {
        local_1b0 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v3 * 40 + 8);
    }
    v4 = a1->f0x4b_8;
    if (v4 == 255) {
        local_1b8 = 0;
    } else {
        local_1b8 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v4 * 40 + 8);
    }
    v5 = a1->f0x4c_8;
    if (v5 == 255) {
        local_1c0 = 0;
    } else {
        local_1c0 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v5 * 40 + 8);
    }
    v6 = a1->f0x4d_8;
    if (v6 == 255) {
        v7 = 0;
    } else {
        v7 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v6 * 40 + 8);
    }
    v8 = (struct s_145149ca0_32 *)a1->f0x0_64;
    v9 = a12;
    v10 = a11;
    v11 = a10;
    v12 = a9;
    v13 = a8;
    v14 = a7;
    v15 = a6;
    v16 = a5;
    v17 = a1->f0x8_32;
    v18 = a2->f0x25c_32;
    v19 = a2->f0x260_64;
    v20 = (struct s_145149ca0_34 *)sub_14508c000(((void *)(v8->f0x108_64)), ((void *)(*(uint64_u *)(v8->f0x2f8_64 + 8))), v17);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_170))->ctor_9(v8, v17);
    ((struct class_14667c180 *)((struct class_14667c180 *)local_120))->ctor_5(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x8_32);
    *(uint32_u *)&local_120[40] = *(uint32_u *)&local_120[40] + 1;
    v21 = *(uint64_u *)&local_120[48];
    if (a23 == 0) {
        v22 = 0;
    } else {
        ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_148))->ctor_7(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0xd0_32);
        v22 = *(uint64_u *)&local_148[16];
    }
    v23 = a2->f0x288_32;
    v24 = (void *)a21;
    v25 = v20->f0x24_32;
    v26 = local_1c0;
    v27 = local_1b8;
    v28 = v18 / 9;
    v29 = *(uint64_u *)&local_170[16];
    local_188 = *(uint128_t *)a22;
    v30 = *(uint128_t *)v24;
    v31 = a17;
    v32 = a20;
    local_1f8 = v26;
    v33 = local_1b0;
    local_1e8 = v29;
    local_200 = v27;
    v34 = local_1a8;
    v35 = a19;
    v36 = a14;
    local_228 = v19 + ((uint64_t)(v28 << 3) << 2);
    v37 = a15;
    local_1d8 = v22;
    local_1e0 = v21;
    local_1f0 = v7;
    local_220 = v19 + ((uint64_t)(v28 * 7) << 2);
    local_1c8 = v10;
    local_1d0 = v11;
    v38 = a18;
    local_208 = v33;
    v39 = local_1a0;
    local_210 = v34;
    v40 = a16;
    v41 = a13;
    local_198 = v30;
    local_218 = v39;
    sub_14514a150(a3, a4, v16, v41, v36, v37, v40, v31, v38, v35, v32, ((uint64_t)(&local_198)), v15, v14, v13, v12, ((uint64_t)(&local_188)), v23, v9, v25, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100), __unset(stack_108));
    return;
}

void sub_14514a150(uint128_t a1, float a2, uint128_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint64_t a17, uint32_t a18, uint32_t a19, uint32_t a20, uint64_t a21, uint64_t a22, uint64_t a23, uint64_t a24, uint64_t a25, uint64_t a26, uint64_t a27, uint64_t a28, uint64_t a29, uint64_t a30, uint64_t a31, uint32_t a32, uint32_t a33)
{
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t ymm10h;
    uint128_t ymm14h;
    uint128_t ymm15h;
    uint128_t ymm9h;
    uint64_t v1, v2, v3, v24, v25, v28, v29, v30, v43, v44, v57, v58, v73, v78, v87, v89, v105, v118,
        v119, v121, v125, v127, v129, v186, v187, v188, v189, v190, v276, v278, v280, v281, v283, v286,
        v289, v290, v292, v293, v295, v296, v298, v302, v304, v305, v306, v308, v309, v311, v313, v314,
        v315, v317, v318, v319, v321, v323, v324, v325, v327, v328, v330, v331, v332, v336, v337, v338,
        v340, v341, v342, v344, v348, v349, v350, v351, v353, v354, v356, v358, v359, v361, v362, v363,
        v364, v365, v366, v367, v369, v370, v371, v378, v402, v403, v404, v405, v406, v408, v409, v410,
        v411, v412, v413, v414, v415, v419, v420, v421, v440, v459, v486, v487, v488, v489, v490, v491,
        v492, v493, v524, v577, v588, v689, v690, v691, v692, v693, v694, v695, v696, v698, v699, v700,
        v701, v702, v810, v811, v813, v815, v818, v821, v822, v824, v825, v827, v829, v830, v832, v834,
        v835, v837, v838, v839, v840, v843, v844, v845, v847, v848, v849, v850, v851, v852, v853, v854,
        v855, v856, v859, v861, v863, v865, v867, v869, v871, v873, v875, v877, v879, v881, v882, v884,
        v886, v888, v889, v890, v891, v898, v922, v923, v924, v925, v926, v927, v929, v930, v931, v932,
        v933, v934, v935, v936, v939, v941, v942, v960, v964, v968, v970, v976, v988, v989, v993, v996,
        v1010, v1156, v1157, v1158, v1159, v1160, v1161, v1162, v1163, v1166, v1169, v1170, v1171, v1172,
        v1173, v1174, v1175, v1176, v1177, v1178, v1179, v1181, v1204, v1209, v1211, v1222, v1241;
    struct s_14514a150_32 *v4;
    struct s_14514a150_33 *v5, *v422, *v710, *v944, *v1188;
    uint128_t v6, v14, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v47, v50, v51,
        v52, v53, v54, v55, v56, v59, v60, v61, v62, v63, v64, v65, v66, v71, v72, v74, v75, v77, v79,
        v80, v81, v82, v84, v85, v86, v88, v92, v95, v96, v97, v98, v99, v100, v101, v102, v103, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v120, v126, v128, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v205, v207, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230,
        v231, v232, v233, v234, v235, v236, v237, v240, v241, v461, v462, v463, v464, v465, v466, v467,
        v468, v469, v470, v471, v472, v473, v474, v475, v476, v477, v478, v479, v480, v481, v482, v483,
        v484, v506, v507, v508, v509, v510, v511, v512, v513, v514, v515, v519, v520, v576, v581, v583,
        v584, v596, v597, v600, v601, v602, v603, v604, v605, v610, v611, v612, v613, v614, v615, v688,
        v697, v704, v705, v706, v707, v712, v713, v714, v715, v716, v717, v718, v719, v720, v721, v722,
        v723, v724, v725, v726, v728, v730, v733, v734, v735, v736, v737, v738, v739, v741, v742, v753,
        v756, v758, v759, v760, v761, v764, v765, v766, v767, v768, v769, v770, v771, v772, v774, v775,
        v789, v790, v791, v792, v795, v797, v798, v800, v801, v802, v803, v804, v805, v806, v807, v808,
        v966, v967, v971, v972, v974, v975, v997, v998, v999, v1000, v1001, v1002, v1005, v1006, v1056,
        v1059, v1061, v1065, v1066, v1067, v1074, v1076, v1077, v1080, v1081, v1082, v1083, v1084, v1090,
        v1091, v1092, v1093, v1164, v1165, v1182, v1183, v1184, v1185, v1189, v1190, v1191, v1192, v1193,
        v1194, v1195, v1196, v1197, v1198, v1199, v1200, v1201, v1202, v1205, v1208, v1212, v1213, v1214,
        v1215, v1216, v1217, v1218, v1220, v1221, v1230, v1233, v1236, v1237, v1239, v1240, v1242, v1243,
        v1244, v1245, v1246, v1247, v1248, v1256, v1257, v1258, v1259, v1263, v1266, v1267, v1268, v1269,
        v1270, v1271, v1272, v1273, v1274, v1275, v1276;
    uint32_t v7, v11, v16, v273, v312, v372, v374, v685, v687, v711, v740, v828, v841, v892, v894, v1168,
        v1219;
    void *v8, *v48, *v49, *v76, *v83, *v274, *v275, *v285, *v373, *v416, *v417, *v441, *v676, *v678, *v679,
        *v680, *v681, *v682, *v683, *v684, *v686, *v727, *v729, *v732, *v809, *v817, *v893, *v937, *v938,
        *v963, *v965, *v984, *v992, *v1144, *v1146, *v1147, *v1148, *v1149, *v1150, *v1151, *v1152, *v1203,
        *v1206, *v1207, *v1210, *v1277;
    struct s_14514a150_34 *v9;
    uint8_t v10, v497, v517, v842, v1155, v1167;
    float v12, v32, v277, v299, v310, v316, v322, v333, v334, v335, v343, v345, v346, v347, v485, v518,
        v578, v703, v708, v731, v743, v744, v745, v746, v747, v748, v749, v750, v751, v752, v754, v755,
        v757, v762, v763, v773, v776, v777, v778, v779, v780, v781, v782, v783, v784, v785, v786, v787,
        v788, v793, v794, v796, v799, v857, v1004, v1057, v1153, v1154, v1180, v1186, v1223, v1224, v1225,
        v1226, v1227, v1228, v1229, v1231, v1232, v1234, v1235, v1238, v1249, v1250, v1251, v1252, v1253,
        v1254, v1255, v1260, v1261, v1262, v1264, v1265;
    v256_t v13, v15, v17, v18, v19, v20, v21, v22, v26, v27, v67, v68, v69, v70, v90, v91, v93, v94, v104,
        v117, v122, v123, v124, v177, v178, v179, v180, v181, v182, v183, v184, v185, v191, v204, v206,
        v208, v238, v239, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270,
        v271, v272, v282, v284, v287, v288, v291, v294, v297, v300, v301, v303, v307, v320, v326, v329,
        v339, v352, v355, v357, v360, v368, v375, v376, v377, v379, v380, v381, v382, v383, v384, v385,
        v386, v387, v388, v389, v390, v391, v392, v395, v396, v397, v398, v399, v400, v407, v418, v423,
        v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439,
        v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457,
        v458, v460, v494, v495, v496, v498, v499, v500, v501, v502, v503, v504, v505, v516, v521, v522,
        v523, v525, v526, v527, v528, v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v539,
        v540, v541, v542, v543, v544, v545, v546, v547, v548, v549, v550, v551, v552, v553, v554, v555,
        v556, v557, v558, v559, v560, v561, v562, v563, v564, v565, v566, v567, v568, v569, v570, v571,
        v572, v573, v574, v575, v579, v580, v582, v585, v586, v587, v589, v590, v591, v592, v593, v594,
        v595, v598, v599, v606, v607, v608, v609, v616, v617, v618, v619, v620, v621, v622, v623, v624,
        v625, v626, v627, v628, v629, v630, v631, v632, v633, v634, v635, v636, v637, v638, v639, v640,
        v641, v642, v643, v644, v645, v646, v647, v648, v649, v650, v651, v652, v653, v654, v655, v656,
        v657, v658, v659, v660, v661, v662, v663, v664, v665, v666, v667, v668, v669, v670, v671, v672,
        v673, v674, v675, v677, v812, v814, v816, v819, v820, v823, v826, v831, v833, v836, v846, v858,
        v860, v862, v864, v866, v868, v870, v872, v874, v876, v878, v880, v883, v885, v887, v895, v896,
        v897, v899, v900, v901, v902, v903, v904, v905, v906, v907, v908, v909, v910, v911, v912, v915,
        v916, v917, v918, v919, v920, v928, v940, v943, v946, v947, v948, v949, v950, v951, v952, v953,
        v954, v955, v956, v957, v958, v959, v961, v962, v969, v973, v977, v978, v979, v980, v981, v982,
        v983, v985, v986, v987, v990, v991, v994, v995, v1003, v1007, v1008, v1009, v1011, v1012, v1013,
        v1014, v1015, v1016, v1017, v1018, v1019, v1020, v1021, v1022, v1023, v1024, v1025, v1026, v1027,
        v1028, v1029, v1030, v1031, v1032, v1033, v1034, v1035, v1036, v1037, v1038, v1039, v1040, v1041,
        v1042, v1043, v1044, v1045, v1046, v1047, v1048, v1049, v1050, v1051, v1052, v1053, v1054, v1055,
        v1058, v1060, v1062, v1063, v1064, v1068, v1069, v1070, v1071, v1072, v1073, v1075, v1078, v1079,
        v1085, v1086, v1087, v1088, v1089, v1094, v1095, v1096, v1097, v1098, v1099, v1100, v1101, v1102,
        v1103, v1104, v1105, v1106, v1107, v1108, v1109, v1110, v1111, v1112, v1113, v1114, v1115, v1116,
        v1117, v1118, v1119, v1120, v1121, v1122, v1123, v1124, v1125, v1126, v1127, v1128, v1129, v1130,
        v1131, v1132, v1133, v1134, v1135, v1136, v1137, v1138, v1139, v1140, v1141, v1142, v1143, v1145;
    struct s_14514a150_35 *v23, *v401, *v921;
    bool v279, v709, v1187;
    struct s_14514a150_36 *v393;
    struct s_14514a150_37 *v394;
    struct s_14514a150_39 *v913;
    struct s_14514a150_40 *v914;
    struct s_14514a150_41 *v945;
    uint8_t local_d38[3152];

    v1 = (uint64_t)local_d38 & 0xffffffffffffffe0;
    v2 = v1 + 88;
    *(uint64_u *)v2 = a4;
    v3 = v1 + 880;
    *(uint128_t *)v3 = a3;
    if (0.0001f > as_f32((uint32_t)a1) && 0.0001f > a2) {
        return;
    }
    v4 = (struct s_14514a150_32 *)a11;
    v5 = ((struct s_14514a150_33 *)(*(ptr_u *)v2));
    v6 = a15;
    v7 = a20;
    v8 = (void *)a10;
    v9 = (struct s_14514a150_34 *)a9;
    v10 = a6;
    v11 = a5;
    v12 = as_f32(a13) * 9.8f;
    v13 = zext256_32(v4->f0x10_32);
    v14 = insert128(a1, as_u32(as_f32((uint32_t)a1) * v5->f0x0_f32), 0, 32);
    v15 = zext256_32(v4->f0x14_32);
    v16 = v4->f0x0_32;
    v17 = zext256_32(v5->f0x10_32);
    v18 = v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0);
    v19 = zext256_32(v5->f0x14_32);
    v20 = v_shuffle32x8(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0);
    v21 = zext256_32(v5->f0x18_32);
    v22 = v_shuffle32x8(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0);
    v23 = ((struct s_140053760_32 *)(*(ptr_u *)&g_149fe6540));
    v24 = v1 + 568;
    *(ptr_u *)v24 = v23;
    v25 = v1 + 1792;
    *(v256_t *)v25 = v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0);
    v26 = zext256_32(v4->f0x18_32);
    v27 = v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0);
    v28 = v1 + 3040;
    *(v256_t *)v28 = v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0);
    v29 = v1 + 864;
    *(uint128_t *)v29 = v14;
    v30 = v1 + 3008;
    *(v256_t *)v30 = v27;
    if (v11 != 2) {
        if (v11 != 1) {
            *(v256_t *)(v1 + 192) = v18;
            *(v256_t *)(v1 + 448) = v20;
            *(v256_t *)(v1 + 384) = v22;
            v31 = v16;
            v32 = a2;
            v33 = 0;
            v34 = trunc128_256(v22);
            v35 = extract128_256(v22, 128);
            v36 = trunc128_256(v27);
            v37 = extract128_256(v27, 128);
            v38 = trunc128_256(v18);
            v39 = extract128_256(v18, 128);
            v40 = trunc128_256(v20);
            v41 = extract128_256(v20, 128);
        } else {
            v42 = *(uint128_t *)(((char *)(v8)) + 48);
            v43 = v23->f0x0_64;
            v44 = v23->f0x8_64;
            v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v46 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&v9->f0x10_32, *(uint128_u *)v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v47 = (uint32_t)v46;
            v48 = ((char *)(v8)) + 16;
            v49 = ((char *)(v8)) + 32;
            v50 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), *(uint128_u *)v49, v_fmuladd32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), *(uint128_u *)v48, v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)v8, v42)));
            v51 = v_shuffle32x4(v50, v42, 0, 1, 2, 7);
            v52 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45), v51));
            v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
            v54 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v42), 0, 1, 2, 7);
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
            if (v43 != 0) {
                v57 = v1 + 960;
                *(uint128_t *)v57 = v56;
                ((fn_t)v44)(v43, v1 + 544, v57, v10);
            } else {
                v58 = v1 + 960;
                *(uint128_t *)v58 = v56;
                if (v44 != (uint64_t)sub_14514ea70) {
                    ((fn_t)v44)(v1 + 544, v58, (uint32_t)((a4 & 0xffffffffffffff00) | v10), v10);
                } else {
                    sub_14514ea70(((void *)(v1 + 544)), ((void *)(v58)), v10);
                }
            }
            v59 = *(uint128_t *)v8;
            v60 = *(uint128_t *)v49;
            v61 = *(uint128_t *)v48;
            v38 = v_shuffle32x4(v59, v60, 0, 4, 1, 5);
            v62 = v_shuffle32x4(v61, 0, 0, 4, 1, 5);
            v63 = *(uint32_u *)(v1 + 548);
            v40 = v_shuffle32x4(v38, v62, 2, 6, 3, 7);
            v64 = *(uint32_u *)(v1 + 544);
            v36 = v_fmuladd32x4(v40, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v62, 0, 4, 1, 5), v_shuffle32x4(v64, v64, 0, 0, 0, 0)));
            v65 = *(uint32_u *)(v1 + 552);
            v66 = a7;
            v34 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v59, v60, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v36), v_shuffle32x4(v66, v66, 0, 0, 0, 0));
            v67 = zext256_32((uint32_t)v34);
            *(uint128_t *)(v1 + 1264) = v34;
            *(v256_t *)(v1 + 192) = v_shuffle32x8(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0);
            v68 = zext256_64((uint64_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3));
            *(v256_t *)(v1 + 448) = v_shuffle64x4(v68, v68, 0, 0, 0, 0);
            v69 = zext256_64((uint64_t)v_shuffle32x4(v34, v34, 2, 2, 6, 6));
            v70 = v_shuffle64x4(v69, v69, 0, 0, 0, 0);
            *(v256_t *)(v1 + 384) = v70;
            v31 = v16;
            v32 = a2;
            v14 = trunc128_256(v70);
            v33 = extract128_256(v70, 128);
            v35 = 0;
            v37 = 0;
            v39 = 0;
            v41 = 0;
            ymm10h = __clobbered_ymm10h;
            ymm14h = __clobbered_ymm14h;
            ymm15h = __clobbered_ymm15h;
            ymm9h = __clobbered_ymm9h;
        }
    } else {
        v71 = *(uint128_t *)v9;
        v72 = *(uint128_t *)&v9->f0x10_32;
        *(v256_t *)(v1 + 384) = v22;
        v73 = v1 + 256;
        *(uint32_u *)v73 = v16;
        *(v256_t *)(v1 + 192) = v18;
        v74 = *(uint128_t *)v8;
        v75 = v9->f0x10_32;
        v76 = ((char *)(v8)) + 16;
        v77 = *(uint128_t *)v76;
        v78 = v1 + 224;
        *(float_u *)v78 = a2;
        *(v256_t *)(v1 + 448) = v20;
        v79 = v9->f0x14_32;
        v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
        v81 = v9->f0x4_32;
        v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
        v83 = ((char *)(v8)) + 32;
        v84 = *(uint128_t *)v83;
        v85 = v9->f0x18_32;
        v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
        v87 = v1 + 512;
        *(float_u *)v87 = v12;
        v88 = v_fsub32x4(v72, v71);
        v89 = v1 + 160;
        *(uint128_t *)v89 = v88;
        v90 = zext256_64((uint64_t)v_shuffle32x4(v88, v88, 2, 2, 6, 6));
        v91 = v_shuffle64x4(v90, v90, 0, 0, 0, 0);
        v92 = v9->f0x0_32;
        v93 = zext256_64((uint64_t)v_shuffle32x4(v88, v88, 1, 1, 3, 3));
        v94 = v_shuffle64x4(v93, v93, 0, 0, 0, 0);
        v95 = *(uint128_t *)(((char *)(v8)) + 48);
        v96 = v_fmuladd32x4(v74, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v95);
        v97 = v_fmuladd32x4(v74, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v95);
        v98 = v_fmuladd32x4(v80, v77, v96);
        v99 = v_fmuladd32x4(v77, v80, v97);
        v100 = v_fmuladd32x4(v82, v77, v97);
        v101 = v_fmuladd32x4(v77, v82, v96);
        v102 = v_fmuladd32x4(v86, v84, v98);
        v103 = v_fmuladd32x4(v86, v84, v99);
        v104 = concat256_128(rcpps(extract128_256(v91, 128)), rcpps(trunc128_256(v91)));
        v105 = v1 + 1728;
        *(v256_t *)v105 = v104;
        v106 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v72, v71));
        v107 = (uint32_t)v106;
        v108 = v9->f0x8_32;
        v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
        v110 = v_fmuladd32x4(v86, v84, v100);
        v111 = v_fmuladd32x4(v84, v86, v101);
        v112 = v_fmuladd32x4(v109, v84, v98);
        v113 = v_fmuladd32x4(v109, v84, v99);
        v114 = v_fmuladd32x4(v109, v84, v100);
        v115 = v_fmuladd32x4(v84, v109, v101);
        v116 = v_fmuladd32x4(v84, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmuladd32x4(v74, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v95)));
        v117 = concat256_128(rcpps(extract128_256(v94, 128)), rcpps(trunc128_256(v94)));
        v118 = v1 + 1696;
        *(v256_t *)v118 = v117;
        v119 = v1 + 128;
        *(v256_t *)v119 = v_fmuladd32x8(v117, v94, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
        v120 = *(uint128_t *)v89;
        v121 = v1 + 96;
        *(v256_t *)v121 = v_fmuladd32x8(v104, v91, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
        v122 = zext256_32((uint32_t)v120);
        v123 = v_shuffle32x8(v122, v122, 0, 0, 0, 0, 0, 0, 0, 0);
        v124 = concat256_128(rcpps(extract128_256(v123, 128)), rcpps(trunc128_256(v123)));
        v125 = v1 + 1664;
        *(v256_t *)v125 = v124;
        v126 = rcpps(v120);
        v127 = v1 + 432;
        *(uint128_t *)v127 = v126;
        v128 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v129 = v1 + 480;
        *(v256_t *)v129 = v_fmuladd32x8(v124, v123, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
        v130 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v128, v128);
        v131 = v_shuffle32x4(v102, v95, 0, 1, 2, 7);
        v132 = v_fround_rtz32x4(v_fmul32x4(v130, v131));
        v133 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v132));
        v134 = v_shuffle32x4(v_shuffle32x4(v102, v_fmuladd32x4(v_fneg32x4(v132), u128(0x4200000042000000, 0x4200000042000000), v131), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v95), 0, 1, 2, 7);
        v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v136 = v_shuffle32x4(v103, v95, 0, 1, 2, 7);
        v137 = v_fround_rtz32x4(v_fmul32x4(v130, v136));
        v138 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v137));
        v139 = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v137), u128(0x4200000042000000, 0x4200000042000000), v136), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v95), 0, 1, 2, 7);
        v140 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v139, v139, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v141 = v_shuffle32x4(v110, v95, 0, 1, 2, 7);
        v142 = v_fround_rtz32x4(v_fmul32x4(v130, v141));
        v143 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v142));
        v144 = v_shuffle32x4(v_shuffle32x4(v110, v_fmuladd32x4(v_fneg32x4(v142), u128(0x4200000042000000, 0x4200000042000000), v141), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v95), 0, 1, 2, 7);
        v145 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v144, v144, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v146 = v_shuffle32x4(v111, v95, 0, 1, 2, 7);
        v147 = v_fround_rtz32x4(v_fmul32x4(v130, v146));
        v148 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v147));
        v149 = v_shuffle32x4(v_shuffle32x4(v111, v_fmuladd32x4(v_fneg32x4(v147), u128(0x4200000042000000, 0x4200000042000000), v146), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v95), 0, 1, 2, 7);
        v150 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v149, v149, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v151 = v_shuffle32x4(v112, v95, 0, 1, 2, 7);
        v152 = v_fround_rtz32x4(v_fmul32x4(v130, v151));
        v153 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v152));
        v154 = v_shuffle32x4(v_shuffle32x4(v112, v_fmuladd32x4(v_fneg32x4(v152), u128(0x4200000042000000, 0x4200000042000000), v151), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v95), 0, 1, 2, 7);
        v155 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v154, v154, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v156 = v_shuffle32x4(v113, v95, 0, 1, 2, 7);
        v157 = v_fround_rtz32x4(v_fmul32x4(v130, v156));
        v158 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v157));
        v159 = v_shuffle32x4(v_shuffle32x4(v113, v_fmuladd32x4(v_fneg32x4(v157), u128(0x4200000042000000, 0x4200000042000000), v156), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v95), 0, 1, 2, 7);
        v160 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v159, v159, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v161 = v_shuffle32x4(v114, v95, 0, 1, 2, 7);
        v162 = v_fround_rtz32x4(v_fmul32x4(v130, v161));
        v163 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v162));
        v164 = v_shuffle32x4(v_shuffle32x4(v114, v_fmuladd32x4(v_fneg32x4(v162), u128(0x4200000042000000, 0x4200000042000000), v161), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v95), 0, 1, 2, 7);
        v165 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v164, v164, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v166 = v_shuffle32x4(v115, v95, 0, 1, 2, 7);
        v167 = v_fround_rtz32x4(v_fmul32x4(v130, v166));
        v168 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v167));
        v169 = v_shuffle32x4(v_shuffle32x4(v115, v_fmuladd32x4(v_fneg32x4(v167), u128(0x4200000042000000, 0x4200000042000000), v166), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v95), 0, 1, 2, 7);
        v170 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v169, v169, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v171 = v_shuffle32x4(v116, v95, 0, 1, 2, 7);
        v172 = v_fround_rtz32x4(v_fmul32x4(v130, v171));
        v173 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v172));
        v174 = v_shuffle32x4(v_shuffle32x4(v116, v_fmuladd32x4(v_fneg32x4(v172), u128(0x4200000042000000, 0x4200000042000000), v171), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v95), 0, 1, 2, 7);
        v175 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v174, v174, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v176 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v175, v175, 1, 3), v174);
        v177 = zext256_32(v9->f0x0_32);
        v178 = concat256_128(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v150, v150, 1, 3), v149), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v170, v170, 1, 3), v169));
        v179 = concat256_128(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v140, v140, 1, 3), v139), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v160, v160, 1, 3), v159));
        v180 = v_shuffle32x8(v178, v179, 0, 8, 1, 9, 4, 12, 5, 13);
        v181 = concat256_128(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v145, v145, 1, 3), v144), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v165, v165, 1, 3), v164));
        v182 = concat256_128(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v135, v135, 1, 3), v134), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v155, v155, 1, 3), v154));
        v183 = v_shuffle32x8(v181, v182, 0, 8, 1, 9, 4, 12, 5, 13);
        v184 = zext256_32(v9->f0x8_32);
        *(v256_t *)(v1 + 2976) = v_shuffle32x8(v177, v177, 0, 0, 0, 0, 0, 0, 0, 0);
        v185 = zext256_32(v9->f0x4_32);
        v186 = v1 + 960;
        *(v256_t *)v186 = v_shuffle32x8(v180, v183, 0, 8, 1, 9, 4, 12, 5, 13);
        *(v256_t *)(v1 + 992) = v_shuffle32x8(v180, v183, 2, 10, 3, 11, 6, 14, 7, 15);
        *(v256_t *)(v1 + 1024) = v_shuffle32x8(v_shuffle32x8(v178, v179, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v181, v182, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
        v187 = v23->f0x10_64;
        v188 = v23->f0x18_64;
        *(v256_t *)(v1 + 2912) = v_shuffle32x8(v184, v184, 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_t *)(v1 + 2944) = v_shuffle32x8(v185, v185, 0, 0, 0, 0, 0, 0, 0, 0);
        if (v187 != 0) {
            v189 = v1 + 1152;
            *(uint8_t *)(v1 + 32) = v10;
            *(uint128_t *)v189 = v176;
            ((fn_t)v188)(v187, v1 + 288, v189, v186, v10);
        } else {
            v190 = v1 + 1152;
            *(uint128_t *)v190 = v176;
            if (v188 != (uint64_t)sub_14514eb80) {
                ((fn_t)v188)(v1 + 288, v190, v186, v10);
            } else {
                sub_14514eb80(((void *)(v1 + 288)), ((void *)(v190)), ((void *)(v186)), v10);
            }
        }
        v191 = *(v256_t *)v105;
        v192 = *(uint128_t *)v127;
        v193 = *(uint128_t *)v83;
        v194 = *(uint32_u *)(v1 + 328);
        v195 = *(uint32_u *)(v1 + 360);
        v196 = *(uint32_u *)(v1 + 292);
        v197 = *(uint32_u *)(v1 + 324);
        v198 = *(uint32_u *)(v1 + 300);
        v199 = *(uint32_u *)(v1 + 356);
        v200 = *(uint32_u *)(v1 + 288);
        v201 = *(uint32_u *)(v1 + 320);
        v202 = *(uint32_u *)(v1 + 352);
        v203 = *(uint32_u *)(v1 + 296);
        *(v256_t *)v105 = v_fmuladd32x8(v_fneg32x8(v191), *(v256_u *)v121, v191);
        v204 = *(v256_t *)v118;
        *(uint128_t *)v127 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v126, v120, u128(0xbf800000bf800000, 0xbf800000bf800000))), v192, v192);
        v205 = *(uint32_u *)(v1 + 332);
        v206 = v_fmuladd32x8(v_fneg32x8(v204), *(v256_u *)v119, v204);
        *(uint128_t *)v121 = v_shuffle32x4(v205, v205, 0, 0, 0, 0);
        v207 = *(uint128_t *)v8;
        *(v256_t *)v118 = v206;
        v208 = *(v256_t *)v125;
        v209 = v_shuffle32x4(v207, v193, 0, 4, 1, 5);
        *(v256_t *)v125 = v_fmuladd32x8(v_fneg32x8(v208), *(v256_u *)v129, v208);
        v210 = *(uint128_t *)v76;
        v211 = v_shuffle32x4(v210, 0, 0, 4, 1, 5);
        v212 = *(uint32_u *)(v1 + 364);
        v213 = v_shuffle32x4(v_shuffle32x4(v207, v193, 2, 6, 3, 7), v_shuffle32x4(v210, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v214 = v_shuffle32x4(v209, v211, 0, 4, 1, 5);
        v215 = v_shuffle32x4(v209, v211, 2, 6, 3, 7);
        v216 = *(uint32_u *)(v1 + 304);
        v217 = *(uint32_u *)(v1 + 336);
        v218 = *(uint32_u *)(v1 + 308);
        v219 = *(uint32_u *)(v1 + 372);
        v220 = *(uint32_u *)(v1 + 348);
        v221 = *(uint32_u *)(v1 + 312);
        v222 = *(uint32_u *)(v1 + 340);
        v223 = *(uint32_u *)(v1 + 368);
        v224 = *(uint32_u *)(v1 + 316);
        v225 = v_fmuladd32x4(v213, v_shuffle32x4(v212, v212, 0, 0, 0, 0), v_fmuladd32x4(v215, *(uint128_u *)v121, v_fmul32x4(v214, v_shuffle32x4(v198, v198, 0, 0, 0, 0))));
        v226 = *(uint32_u *)(v1 + 376);
        *(uint128_t *)v119 = v_shuffle32x4(v221, v221, 0, 0, 0, 0);
        v227 = *(uint32_u *)(v1 + 344);
        v228 = *(uint32_u *)(v1 + 380);
        *(uint128_t *)v121 = v_shuffle32x4(v227, v227, 0, 0, 0, 0);
        v229 = a7;
        v230 = v_shuffle32x4(v229, v229, 0, 0, 0, 0);
        v231 = v_fmul32x4(v_fmuladd32x4(v213, v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_fmuladd32x4(v215, v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v196, v196, 0, 0, 0, 0), v214))), v230);
        v232 = v_fmul32x4(v_fmuladd32x4(v213, v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_fmuladd32x4(v215, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v214))), v230);
        v233 = v_fmul32x4(v225, v230);
        v234 = v_fmul32x4(v_fmuladd32x4(v213, v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_fmuladd32x4(v215, v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v214))), v230);
        v235 = v_fmul32x4(v_fmuladd32x4(v213, v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_fmuladd32x4(v215, v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v216, v216, 0, 0, 0, 0), v214))), v230);
        v236 = v_fmul32x4(v_fmuladd32x4(v213, v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_fmuladd32x4(v215, v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v218, v218, 0, 0, 0, 0), v214))), v230);
        v12 = *(float_u *)v87;
        v237 = v_fmuladd32x4(v215, *(uint128_u *)v121, v_fmul32x4(v214, *(uint128_u *)v119));
        *(uint128_t *)(v1 + 832) = v233;
        *(uint128_t *)(v1 + 848) = v235;
        *(uint128_t *)(v1 + 1248) = v236;
        *(uint128_t *)(v1 + 816) = v234;
        *(uint128_t *)(v1 + 1200) = v231;
        *(uint128_t *)(v1 + 1216) = v232;
        v238 = zext256_32((uint32_t)v232);
        v239 = v_shuffle32x8(v238, v238, 0, 0, 0, 0, 0, 0, 0, 0);
        v240 = v_fmul32x4(v_fmuladd32x4(v213, v_shuffle32x4(v226, v226, 0, 0, 0, 0), v237), v230);
        v241 = v_fmul32x4(v_fmuladd32x4(v213, v_shuffle32x4(v228, v228, 0, 0, 0, 0), v_fmuladd32x4(v215, v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_fmul32x4(v214, v_shuffle32x4(v224, v224, 0, 0, 0, 0)))), v230);
        v242 = zext256_64((uint64_t)v_shuffle32x4(v234, v234, 2, 2, 6, 6));
        *(v256_t *)(v1 + 1376) = v_shuffle64x4(v242, v242, 0, 0, 0, 0);
        *(uint128_t *)(v1 + 1232) = v240;
        *(uint128_t *)(v1 + 800) = v241;
        v243 = zext256_64((uint64_t)v_shuffle32x4(v234, v234, 1, 1, 3, 3));
        v244 = zext256_64((uint64_t)v_shuffle32x4(v241, v241, 2, 2, 6, 6));
        *(v256_t *)(v1 + 1408) = v_shuffle64x4(v243, v243, 0, 0, 0, 0);
        *(v256_t *)(v1 + 1600) = v_shuffle64x4(v244, v244, 0, 0, 0, 0);
        v245 = zext256_64((uint64_t)v_shuffle32x4(v231, v231, 2, 2, 6, 6));
        v246 = v_shuffle64x4(v245, v245, 0, 0, 0, 0);
        v247 = zext256_64((uint64_t)v_shuffle32x4(v241, v241, 1, 1, 3, 3));
        v248 = zext256_32((uint32_t)v231);
        v249 = v_shuffle32x8(v248, v248, 0, 0, 0, 0, 0, 0, 0, 0);
        v250 = zext256_64((uint64_t)v_shuffle32x4(v231, v231, 1, 1, 3, 3));
        v251 = v_shuffle64x4(v250, v250, 0, 0, 0, 0);
        v252 = zext256_64((uint64_t)v_shuffle32x4(v232, v232, 2, 2, 6, 6));
        v253 = v_shuffle64x4(v252, v252, 0, 0, 0, 0);
        *(v256_t *)(v1 + 1632) = v_shuffle64x4(v247, v247, 0, 0, 0, 0);
        v254 = zext256_32((uint32_t)v234);
        v255 = zext256_32((uint32_t)v241);
        v256 = zext256_64((uint64_t)v_shuffle32x4(v232, v232, 1, 1, 3, 3));
        v257 = v_shuffle64x4(v256, v256, 0, 0, 0, 0);
        v258 = zext256_64((uint64_t)v_shuffle32x4(v233, v233, 2, 2, 6, 6));
        *(v256_t *)(v1 + 1280) = v_shuffle32x8(v254, v254, 0, 0, 0, 0, 0, 0, 0, 0);
        v259 = zext256_32((uint32_t)v233);
        *(v256_t *)(v1 + 1440) = v_shuffle32x8(v255, v255, 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_t *)(v1 + 1472) = v_shuffle64x4(v258, v258, 0, 0, 0, 0);
        *(v256_t *)(v1 + 1312) = v_shuffle32x8(v259, v259, 0, 0, 0, 0, 0, 0, 0, 0);
        v260 = zext256_32((uint32_t)v235);
        v6 = a15;
        v261 = zext256_64((uint64_t)v_shuffle32x4(v233, v233, 1, 1, 3, 3));
        *(v256_t *)(v1 + 1344) = v_shuffle32x8(v260, v260, 0, 0, 0, 0, 0, 0, 0, 0);
        v262 = zext256_32((uint32_t)v240);
        v263 = v_shuffle32x8(v262, v262, 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_t *)(v1 + 1504) = v_shuffle64x4(v261, v261, 0, 0, 0, 0);
        v264 = zext256_64((uint64_t)v_shuffle32x4(v235, v235, 2, 2, 6, 6));
        *(v256_t *)(v1 + 1536) = v_shuffle64x4(v264, v264, 0, 0, 0, 0);
        v265 = zext256_32((uint32_t)v236);
        v266 = v_shuffle32x8(v265, v265, 0, 0, 0, 0, 0, 0, 0, 0);
        v267 = zext256_64((uint64_t)v_shuffle32x4(v235, v235, 1, 1, 3, 3));
        *(v256_t *)(v1 + 1568) = v_shuffle64x4(v267, v267, 0, 0, 0, 0);
        v268 = zext256_64((uint64_t)v_shuffle32x4(v236, v236, 2, 2, 6, 6));
        *(v256_t *)v89 = v_shuffle64x4(v268, v268, 0, 0, 0, 0);
        v31 = *(uint32_u *)v73;
        v269 = zext256_64((uint64_t)v_shuffle32x4(v236, v236, 1, 1, 3, 3));
        *(v256_t *)v119 = v_shuffle64x4(v269, v269, 0, 0, 0, 0);
        v270 = zext256_64((uint64_t)v_shuffle32x4(v240, v240, 2, 2, 6, 6));
        *(v256_t *)v121 = v_shuffle64x4(v270, v270, 0, 0, 0, 0);
        v271 = zext256_64((uint64_t)v_shuffle32x4(v240, v240, 1, 1, 3, 3));
        v272 = v_shuffle64x4(v271, v271, 0, 0, 0, 0);
        v32 = *(float_u *)v78;
        v14 = trunc128_256(v272);
        v33 = extract128_256(v272, 128);
        v34 = trunc128_256(v253);
        v35 = extract128_256(v253, 128);
        v36 = trunc128_256(v251);
        v37 = extract128_256(v251, 128);
        v38 = trunc128_256(v263);
        v39 = extract128_256(v263, 128);
        v40 = trunc128_256(v257);
        v41 = extract128_256(v257, 128);
        xmm10 = trunc128_256(v249);
        ymm10h = extract128_256(v249, 128);
        xmm14 = trunc128_256(v246);
        ymm14h = extract128_256(v246, 128);
        xmm15 = trunc128_256(v239);
        ymm15h = extract128_256(v239, 128);
        xmm9 = trunc128_256(v266);
        ymm9h = extract128_256(v266, 128);
    }
    v273 = a18;
    v274 = (void *)a30;
    v275 = (void *)a29;
    v276 = v1 + 84;
    *(float_u *)v276 = v12 * as_f32((uint32_t)v31);
    v277 = as_f32((uint32_t)v6) * 30.0f * *(float_u *)&g_14abce284;
    v278 = v1 + 784;
    *(uint128_t *)v278 = insert128(v31, as_u32(as_f32((uint32_t)v31) * v32), 0, 32);
    v279 = v7 < 8;
    if (!v279) {
        if ((v7 & 7) != 0) {
            v280 = v1 + 1632;
            v281 = v1 + 1472;
            v282 = v_fsub32x8(concat256_128(v35, v34), *(v256_u *)v281);
            v283 = v1 + 1408;
            v284 = v_fsub32x8(concat256_128(v37, v36), *(v256_u *)v283);
            v285 = (void *)a31;
            v286 = v7 >> 3;
            v287 = zext256_32(a33);
            v288 = v_shuffle32x8(v287, v287, 0, 0, 0, 0, 0, 0, 0, 0);
            v289 = v1 + 3104;
            *(v256_t *)v289 = v_fsub32x8(concat256_128(v33, v14), *(v256_u *)v280);
            v290 = v1 + 1440;
            v291 = v_fsub32x8(concat256_128(v39, v38), *(v256_u *)v290);
            v292 = v1 + 2016;
            *(v256_t *)v292 = v282;
            v293 = v1 + 1504;
            v294 = v_fsub32x8(concat256_128(v41, v40), *(v256_u *)v293);
            v295 = v1 + 2080;
            *(v256_t *)v295 = v284;
            v296 = v1 + 1280;
            v297 = v_fsub32x8(concat256_128(ymm10h, xmm10), *(v256_u *)v296);
            v298 = v1 + 2240;
            *(v256_t *)v298 = v288;
            v299 = f32_fma(v277, 0.035f, 2.75f);
            v300 = zext256_32(a32);
            v301 = v_shuffle32x8(v300, v300, 0, 0, 0, 0, 0, 0, 0, 0);
            v302 = v1 + 1376;
            v303 = v_fsub32x8(concat256_128(ymm14h, xmm14), *(v256_u *)v302);
            v304 = v1 + 3072;
            *(v256_t *)v304 = v291;
            v305 = v1 + 1984;
            *(v256_t *)v305 = v294;
            v306 = v1 + 1312;
            v307 = v_fsub32x8(concat256_128(ymm15h, xmm15), *(v256_u *)v306);
            v308 = v1 + 2048;
            *(v256_t *)v308 = v297;
            v309 = v1 + 2208;
            *(v256_t *)v309 = v301;
            v310 = f32_fma(v277, 0.083f, 8.0f);
            v311 = v1 + 1760;
            *(v256_t *)v311 = v_shuffle32x8(zext256_32(v273), zext256_32(v273), 0, 0, 0, 0, 0, 0, 0, 0);
            v312 = a7;
            v313 = v1 + 2880;
            *(uint128_t *)v313 = insert128(0x3d0f5c29, as_u32(v299), 0, 32);
            v314 = v1 + 896;
            *(uint8_t *)v314 = (v285 != NULL) & (uint8_t)((uint32_t)v_fcmp_olt32x4(0x358637bd, trunc128_256(v301)) & (uint32_t)v_fcmp_olt32x4(0x358637bd, trunc128_256(v288)));
            v315 = v1 + 2112;
            *(v256_t *)v315 = v303;
            v316 = f32_fma(v277, 0.002f, 3.0f);
            v317 = v1 + 1952;
            *(v256_t *)v317 = v307;
            v318 = v1 + 160;
            v319 = v1 + 1536;
            v320 = v_fsub32x8(*(v256_t *)v318, *(v256_u *)v319);
            v321 = v1 + 2752;
            *(v256_t *)v321 = v_shuffle32x8(zext256_32(v312), zext256_32(v312), 0, 0, 0, 0, 0, 0, 0, 0);
            v322 = -1.0f / as_f32(a19);
            v323 = v1 + 2816;
            *(uint128_t *)v323 = insert128(0x3da9fbe7, as_u32(v310), 0, 32);
            v324 = v1 + 1920;
            *(v256_t *)v324 = v320;
            v325 = v1 + 128;
            v326 = *(v256_t *)v325;
            v327 = v1 + 2832;
            *(uint128_t *)v327 = insert128(0x3b03126f, as_u32(v316), 0, 32);
            v328 = v1 + 1568;
            v329 = v_fsub32x8(v326, *(v256_u *)v328);
            v330 = v1 + 2720;
            *(v256_t *)v330 = v_shuffle32x8(zext256_32(as_u32(v322)), zext256_32(as_u32(v322)), 0, 0, 0, 0, 0, 0, 0, 0);
            v331 = v1 + 1888;
            *(v256_t *)v331 = v329;
            v332 = v1 + 1344;
            v333 = f32_fma(v277, 0.0075f, 5.0f);
            v334 = f32_fma(v277, 0.051f, 5.0f);
            v335 = *(float_u *)v276 * 0.005f;
            v336 = v1 + 1856;
            *(v256_t *)v336 = v_fsub32x8(concat256_128(ymm9h, xmm9), *(v256_u *)v332);
            v337 = v1 + 96;
            v338 = v1 + 1600;
            v339 = v_fsub32x8(*(v256_t *)v337, *(v256_u *)v338);
            v340 = v1 + 2864;
            *(uint128_t *)v340 = insert128(0x3bf5c28f, as_u32(v333), 0, 32);
            v341 = v1 + 2848;
            *(uint128_t *)v341 = insert128(0x3d50e560, as_u32(v334), 0, 32);
            v342 = v1 + 2688;
            *(v256_t *)v342 = v_shuffle32x8(zext256_32(as_u32(v335)), zext256_32(as_u32(v335)), 0, 0, 0, 0, 0, 0, 0, 0);
            v343 = as_f32(a8);
            v344 = v1 + 1824;
            *(v256_t *)v344 = v339;
            v345 = f32_fma(v277, 0.0105f, 0.25f);
            v346 = v277 * 0.02173f;
            v347 = v343 * v343;
            v348 = v1 + 2656;
            *(v256_t *)v348 = v_shuffle32x8(zext256_32(as_u32(v343)), zext256_32(as_u32(v343)), 0, 0, 0, 0, 0, 0, 0, 0);
            v349 = v1 + 2784;
            *(uint128_t *)v349 = (uint128_t)as_u32(v347);
            v350 = v1 + 2800;
            *(uint128_t *)v350 = insert128(v6, as_u32(v346), 0, 32);
            v351 = v1 + 2624;
            *(v256_t *)v351 = v_shuffle32x8(zext256_32(as_u32(v347)), zext256_32(as_u32(v347)), 0, 0, 0, 0, 0, 0, 0, 0);
            v352 = zext256_32(*(uint32_u *)v29);
            v353 = v1 + 2896;
            *(uint128_t *)v353 = insert128(0x3c2c0831, as_u32(v345), 0, 32);
            v354 = v1 + 2592;
            *(v256_t *)v354 = v_shuffle32x8(v352, v352, 0, 0, 0, 0, 0, 0, 0, 0);
            v355 = zext256_32(*(uint32_u *)v278);
            v356 = v1 + 2560;
            *(v256_t *)v356 = v_shuffle32x8(v355, v355, 0, 0, 0, 0, 0, 0, 0, 0);
            v357 = zext256_32(a16);
            v358 = v1 + 2496;
            *(v256_t *)v358 = v_shuffle32x8(v357, v357, 0, 0, 0, 0, 0, 0, 0, 0);
            v359 = v1 + 2176;
            *(v256_t *)v359 = v_shuffle32x8(zext256_32(as_u32(v346)), zext256_32(as_u32(v346)), 0, 0, 0, 0, 0, 0, 0, 0);
            v360 = zext256_32(*(uint32_u *)v3);
            v361 = v1 + 2464;
            *(v256_t *)v361 = v_shuffle32x8(zext256_32(as_u32(v345)), zext256_32(as_u32(v345)), 0, 0, 0, 0, 0, 0, 0, 0);
            v362 = v1 + 2432;
            *(v256_t *)v362 = v_shuffle32x8(zext256_32(as_u32(v299)), zext256_32(as_u32(v299)), 0, 0, 0, 0, 0, 0, 0, 0);
            v363 = v1 + 2400;
            *(v256_t *)v363 = v_shuffle32x8(zext256_32(as_u32(v333)), zext256_32(as_u32(v333)), 0, 0, 0, 0, 0, 0, 0, 0);
            v364 = v1 + 2368;
            *(v256_t *)v364 = v_shuffle32x8(zext256_32(as_u32(v334)), zext256_32(as_u32(v334)), 0, 0, 0, 0, 0, 0, 0, 0);
            v365 = v1 + 2528;
            *(v256_t *)v365 = v_shuffle32x8(v360, v360, 0, 0, 0, 0, 0, 0, 0, 0);
            v366 = v1 + 2336;
            *(v256_t *)v366 = v_shuffle32x8(zext256_32(as_u32(v316)), zext256_32(as_u32(v316)), 0, 0, 0, 0, 0, 0, 0, 0);
            v367 = v1 + 2304;
            *(v256_t *)v367 = v_shuffle32x8(zext256_32(as_u32(v310)), zext256_32(as_u32(v310)), 0, 0, 0, 0, 0, 0, 0, 0);
            v368 = zext256_32(a14);
            v369 = v1 + 2272;
            *(v256_t *)v369 = v_shuffle32x8(v368, v368, 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_t *)v325 = v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000);
            v370 = v1 + 2144;
            *(v256_t *)v370 = xor256(v301, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
            v371 = 0;
            v372 = 0;
            v373 = ((char *)(v285)) + 496;
            do {
                v374 = a5;
                v375 = *(v256_t *)(a28 + v371);
                v376 = *(v256_t *)(a27 + v371);
                v377 = *(v256_t *)(a26 + v371);
                v378 = v1 + 960;
                *(v256_t *)v378 = v377;
                *(v256_t *)(v1 + 992) = v376;
                *(v256_t *)(v1 + 1024) = v375;
                if (v374 == 2) {
                    v379 = v_fmul32x8(v_fsub32x8(v377, *(v256_u *)(v1 + 2976)), *(v256_u *)(v1 + 1664));
                    v380 = v_fmul32x8(v_fsub32x8(v376, *(v256_u *)(v1 + 2944)), *(v256_u *)(v1 + 1696));
                    v381 = v_fmuladd32x8(*(v256_t *)v315, v379, *(v256_u *)v302);
                    v382 = v_fmuladd32x8(*(v256_t *)v295, v379, *(v256_u *)v283);
                    v383 = v_fmuladd32x8(*(v256_t *)v308, v379, *(v256_u *)v296);
                    v384 = v_fmuladd32x8(v380, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v292, v379, *(v256_u *)v281), v381), v381);
                    v385 = v_fmuladd32x8(*(v256_t *)v324, v379, *(v256_u *)v319);
                    v386 = v_fmuladd32x8(v380, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v305, v379, *(v256_u *)v293), v382), v382);
                    v387 = v_fmuladd32x8(v380, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v317, v379, *(v256_u *)v306), v383), v383);
                    v388 = v_fmuladd32x8(*(v256_t *)v331, v379, *(v256_u *)v328);
                    v389 = v_fmuladd32x8(*(v256_t *)v336, v379, *(v256_u *)v332);
                    v390 = v_fmul32x8(v_fsub32x8(v375, *(v256_u *)(v1 + 2912)), *(v256_u *)(v1 + 1728));
                    v391 = v_fmuladd32x8(v390, v_fsub32x8(v_fmuladd32x8(v380, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v289, v379, *(v256_u *)v280), v388), v388), v386), v386);
                    v392 = v_fmuladd32x8(v390, v_fsub32x8(v_fmuladd32x8(v380, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v304, v379, *(v256_u *)v290), v389), v389), v387), v387);
                    *(v256_t *)(v1 + 384) = v_fmuladd32x8(v390, v_fsub32x8(v_fmuladd32x8(v380, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v344, v379, *(v256_u *)v338), v385), v385), v384), v384);
                    *(v256_t *)(v1 + 448) = v391;
                    *(v256_t *)(v1 + 192) = v392;
                }
                v393 = (struct s_14514a150_36 *)a12;
                v394 = (struct s_14514a150_37 *)a17;
                v395 = zext256_32(v393->f0x0_32);
                v396 = zext256_32(v393->f0x4_32);
                v397 = zext256_32(v394->f0x0_32);
                v398 = zext256_32(v394->f0x4_32);
                v399 = zext256_32(v393->f0x8_32);
                v400 = zext256_32(v394->f0x8_32);
                v401 = ((struct s_140053760_32 *)(*(ptr_u *)v24));
                v402 = v1 + 352;
                *(v256_t *)v402 = v256(0, 0, 0, 0);
                v403 = v1 + 320;
                *(v256_t *)v403 = v256(0, 0, 0, 0);
                v404 = v1 + 288;
                *(v256_t *)v404 = v256(0, 0, 0, 0);
                v405 = v401->f0x20_64;
                v406 = v401->f0x28_64;
                *(v256_t *)v337 = v_fmuladd32x8(v_shuffle32x8(v400, v400, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_shuffle32x8(v399, v399, 0, 0, 0, 0, 0, 0, 0, 0), v375), v_fmuladd32x8(v_shuffle32x8(v398, v398, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_shuffle32x8(v396, v396, 0, 0, 0, 0, 0, 0, 0, 0), v376), v_fmul32x8(v_shuffle32x8(v397, v397, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_shuffle32x8(v395, v395, 0, 0, 0, 0, 0, 0, 0, 0), v377))));
                if (v405 != 0) {
                    v407 = *(v256_t *)v311;
                    v408 = a9;
                    v409 = v1 + 1152;
                    *(uint64_u *)(v1 + 48) = v404;
                    *(uint64_u *)(v1 + 40) = v409;
                    *(uint64_u *)(v1 + 32) = v378;
                    v410 = a10;
                    *(v256_t *)v409 = v407;
                    v411 = v1 + 1088;
                    ((fn_t)v406)(v405, v411, v410, v408);
                } else {
                    v412 = v1 + 1120;
                    *(v256_t *)v412 = *(v256_t *)v311;
                    if (v406 != (uint64_t)sub_14514e9e0) {
                        v413 = a10;
                        v414 = a9;
                        *(uint64_u *)(v1 + 40) = v404;
                        *(uint64_u *)(v1 + 32) = v412;
                        v415 = v1 + 1088;
                        ((fn_t)v406)(v415, v413, v414, v378);
                    } else {
                        v416 = (void *)a10;
                        v417 = (void *)a9;
                        *(uint64_u *)(v1 + 40) = v404;
                        *(uint64_u *)(v1 + 32) = v412;
                        sub_14514e9e0(((void *)(v1 + 1088)), v416, v417, v378, v412, v404);
                    }
                }
                v418 = *(v256_t *)v337;
                v419 = v1 + 192;
                v420 = v1 + 448;
                v421 = v1 + 384;
                v422 = ((struct s_14514a150_33 *)(*(ptr_u *)v2));
                v423 = v_fcmp_olt32x8(v256(0, 0, 0, 0), v418);
                v424 = *(v256_t *)v321;
                v425 = v_fmuladd32x8(v424, *(v256_u *)v404, *(v256_t *)v419);
                v426 = v_fmuladd32x8(v424, *(v256_u *)v403, *(v256_t *)v420);
                v427 = v_fmuladd32x8(v424, *(v256_u *)v402, *(v256_t *)v421);
                v428 = v_fmuladd32x8(v427, v427, v_fmuladd32x8(v426, v426, v_fmul32x8(v425, v425)));
                v429 = concat256_128(rsqrtps(extract128_256(v428, 128)), rsqrtps(trunc128_256(v428)));
                v430 = v_select32x8(v423, *(v256_u *)v354, *(v256_t *)v356);
                v431 = v_select32x8(v_fcmp_olt32x8(*(v256_t *)v351, v428), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v429, v429), v428), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v429, v429), *(v256_u *)v348), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                v432 = v_fmul32x8(v431, v427);
                v433 = v_fmul32x8(v431, v426);
                v434 = v_fmul32x8(v431, v425);
                v435 = *(v256_t *)v30;
                *(v256_t *)v421 = v432;
                *(v256_t *)v420 = v433;
                *(v256_t *)v419 = v434;
                *(v256_t *)v318 = v430;
                v436 = zext256_32(v422->f0x4_32);
                v437 = zext256_32(*(uint32_u *)(a11 + 4));
                v438 = *(v256_t *)(a25 + v371);
                v439 = v_select32x8(v423, v_shuffle32x8(v436, v436, 0, 0, 0, 0, 0, 0, 0, 0), v_shuffle32x8(v437, v437, 0, 0, 0, 0, 0, 0, 0, 0));
                v440 = v371 << 2;
                v441 = ((char *)(v275)) + v440;
                v442 = v_select32x8(v423, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x8(v418, *(v256_u *)v330))));
                v443 = concat256_128(*(uint128_u *)(((char *)(v441)) + 64), *(uint128_t *)v441);
                v444 = concat256_128(*(uint128_u *)(((char *)(v441)) + 96), *(uint128_t *)(((char *)(v441)) + 32));
                v445 = v_shuffle32x8(v443, v444, 0, 8, 1, 9, 4, 12, 5, 13);
                v446 = concat256_128(*(uint128_u *)(((char *)(v441)) + 80), *(uint128_t *)(((char *)(v441)) + 16));
                v447 = concat256_128(*(uint128_u *)(((char *)(v441)) + 112), *(uint128_t *)(((char *)(v441)) + 48));
                v448 = v_shuffle32x8(v446, v447, 0, 8, 1, 9, 4, 12, 5, 13);
                v449 = *(v256_t *)(a24 + v371);
                v450 = v_fmuladd32x8(v442, v_select32x8(v423, v434, *(v256_t *)v25), v_fneg32x8(v_shuffle32x8(v445, v448, 0, 8, 1, 9, 4, 12, 5, 13)));
                v451 = v_fmuladd32x8(v442, v_select32x8(v423, v433, *(v256_t *)v28), v_fneg32x8(v_shuffle32x8(v445, v448, 2, 10, 3, 11, 6, 14, 7, 15)));
                v452 = v_fmuladd32x8(v442, v_select32x8(v423, v432, v435), v_fneg32x8(v_shuffle32x8(v_shuffle32x8(v443, v444, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v446, v447, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13)));
                v453 = v_fmuladd32x8(v452, v452, v_fmuladd32x8(v451, v451, v_fmul32x8(v450, v450)));
                v454 = concat256_128(rsqrtps(extract128_256(v453, 128)), rsqrtps(trunc128_256(v453)));
                v455 = *(v256_t *)(a23 + v371);
                v456 = *(v256_t *)(a21 + v371);
                v457 = and256(v_fcmp_olt32x8(v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000), v453), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v454, v454), v453), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v454, v454), v453));
                v458 = v_fcmp_uge32x8(v256(0, 0, 0, 0), v418);
                v459 = v1 + 224;
                *(v256_t *)v459 = v458;
                if (ne1_256(and256(v458, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                    v460 = *(v256_t *)v318;
                    v461 = trunc128_256(v450);
                    v462 = extract128_256(v450, 128);
                    v463 = trunc128_256(v455);
                    v464 = extract128_256(v455, 128);
                    v465 = trunc128_256(v456);
                    v466 = extract128_256(v456, 128);
                    v467 = trunc128_256(v460);
                    v468 = extract128_256(v460, 128);
                    v469 = trunc128_256(v452);
                    v470 = extract128_256(v452, 128);
                    v471 = trunc128_256(v451);
                    v472 = extract128_256(v451, 128);
                    v473 = trunc128_256(v449);
                    v474 = extract128_256(v449, 128);
                    v475 = trunc128_256(v438);
                    v476 = extract128_256(v438, 128);
                    v477 = trunc128_256(v457);
                    v478 = extract128_256(v457, 128);
                    v479 = trunc128_256(v439);
                    v480 = extract128_256(v439, 128);
                    v481 = trunc128_256(v442);
                    v482 = extract128_256(v442, 128);
                    v483 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v484 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                } else {
                    v485 = as_f32(a14);
                    v486 = v1 + 608;
                    *(v256_t *)v486 = v452;
                    v487 = v1 + 640;
                    *(v256_t *)v487 = v450;
                    *(v256_t *)v337 = v457;
                    v488 = v1 + 672;
                    *(v256_t *)v488 = v455;
                    v489 = v1 + 704;
                    *(v256_t *)v489 = v456;
                    v490 = v1 + 736;
                    *(v256_t *)v490 = v449;
                    v491 = v1 + 480;
                    *(v256_t *)v491 = v438;
                    v492 = v1 + 512;
                    *(v256_t *)v492 = v439;
                    v493 = v1 + 256;
                    *(v256_t *)v493 = v442;
                    if (!(v485 > 1e-6f)) {
                        v494 = *(v256_t *)v325;
                        v495 = *(v256_t *)v487;
                        v496 = *(v256_t *)v486;
                        v497 = *(uint8_t *)v314;
                        *(v256_t *)(v1 + 928) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                        if (v497 == 0) {
                            v498 = *(v256_t *)v493;
                            v499 = *(v256_t *)v492;
                            v500 = *(v256_t *)v491;
                            v501 = *(v256_t *)v490;
                            v502 = *(v256_t *)v318;
                            v503 = *(v256_t *)v489;
                            v504 = *(v256_t *)v488;
                            v505 = *(v256_t *)v337;
                            v461 = trunc128_256(v495);
                            v462 = extract128_256(v495, 128);
                            v463 = trunc128_256(v504);
                            v464 = extract128_256(v504, 128);
                            v465 = trunc128_256(v503);
                            v466 = extract128_256(v503, 128);
                            v467 = trunc128_256(v502);
                            v468 = extract128_256(v502, 128);
                            v469 = trunc128_256(v496);
                            v470 = extract128_256(v496, 128);
                            v471 = trunc128_256(v451);
                            v472 = extract128_256(v451, 128);
                            v473 = trunc128_256(v501);
                            v474 = extract128_256(v501, 128);
                            v475 = trunc128_256(v500);
                            v476 = extract128_256(v500, 128);
                            v477 = trunc128_256(v505);
                            v478 = extract128_256(v505, 128);
                            v479 = trunc128_256(v499);
                            v480 = extract128_256(v499, 128);
                            v481 = trunc128_256(v498);
                            v482 = extract128_256(v498, 128);
                            v483 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            v484 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            goto continue_b28;
                        }
                        v506 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v507 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v508 = trunc128_256(v494);
                        v509 = extract128_256(v494, 128);
                        v510 = trunc128_256(v496);
                        v511 = extract128_256(v496, 128);
                        v512 = trunc128_256(v495);
                        v513 = extract128_256(v495, 128);
                        v514 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v515 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    } else {
                        v516 = *(v256_t *)v325;
                        v517 = *(uint8_t *)v314;
                        v518 = (float)(int64_t)(uint64_t)v372;
                        v519 = v_shuffle32x4((uint128_t)as_u32(v518), (uint128_t)as_u32(v518), 0, 0, 0, 0);
                        v520 = v_fadd32x4(v519, u128(0x4040000040000000, 0x3f80000040800000));
                        v521 = zext256_32(as_u32(v518 + 5.0f));
                        v522 = v_fmul32x8(v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_128(v520), zext256_128(v520), 0, 1, 0, 3), zext256_128(v519), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v521, v521, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(v_fadd32x4(v519, 0x40e0000040c00000), v520), 0, 5, 2, 6), *(v256_u *)v358);
                        v523 = v_fmul32x8(v522, v256(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
                        v524 = v1 + 576;
                        *(v256_t *)v524 = v523;
                        v525 = v_fmul32x8(v522, v256(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd));
                        v526 = v_fadd32x8(v525, *(v256_u *)v361);
                        v527 = v_fmul32x8(v526, v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v528 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v527, or256(and256(v527, v516), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                        v529 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v528, v_fmuladd32x8(v528, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v526));
                        v530 = v_fmul32x8(v529, v529);
                        v531 = v_fadd32x8(v525, *(v256_u *)v362);
                        v532 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v531);
                        v533 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(or256(and256(v532, v516), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v532)));
                        v534 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v533, v_fmuladd32x8(v533, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v531));
                        v535 = v_fmul32x8(v534, v534);
                        v536 = v_fadd32x8(v525, *(v256_u *)v363);
                        v537 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v536);
                        v538 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(or256(and256(v537, v516), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v537)));
                        v539 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v538, v_fmuladd32x8(v538, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v536));
                        v540 = v_fmul32x8(v539, v539);
                        v541 = v_fadd32x8(v523, *(v256_u *)v364);
                        v542 = v_fmul32x8(v541, v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v543 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(or256(and256(v542, v516), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v542)));
                        v544 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v543, v_fmuladd32x8(v543, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v541));
                        v545 = v_fmul32x8(v544, v544);
                        v546 = v_fadd32x8(v523, *(v256_u *)v366);
                        v547 = v_fmul32x8(v546, v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v548 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v547, or256(and256(v547, v516), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                        v549 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v548, v_fmuladd32x8(v548, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v546));
                        v550 = v_fmul32x8(v549, v549);
                        v551 = v_fadd32x8(v523, *(v256_u *)v367);
                        v552 = v_fmul32x8(v551, v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v553 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v552, or256(and256(v552, v516), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                        v554 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v553, v_fmuladd32x8(v553, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v551));
                        v555 = v_fmul32x8(v554, v554);
                        v556 = v_fmul32x8(v_fmuladd32x8(v256(0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a), v_fadd32x8(v_fmuladd32x8(v_fmul32x8(v555, v554), v_fmuladd32x8(v555, v_fmuladd32x8(v555, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v554), v_fmuladd32x8(v_fmul32x8(v550, v549), v_fmuladd32x8(v550, v_fmuladd32x8(v550, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v549)), v_fmuladd32x8(v256(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_fmuladd32x8(v_fmul32x8(v545, v544), v_fmuladd32x8(v545, v_fmuladd32x8(v545, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v544), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000))), v_fmuladd32x8(v256(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fmuladd32x8(v_fmul32x8(v540, v539), v_fmuladd32x8(v540, v_fmuladd32x8(v540, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v539), v_fmuladd32x8(v256(0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a), v_fmuladd32x8(v_fmul32x8(v535, v534), v_fmuladd32x8(v535, v_fmuladd32x8(v535, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v534), v_fmuladd32x8(v256(0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000), v_fmuladd32x8(v_fmul32x8(v530, v529), v_fmuladd32x8(v530, v_fmuladd32x8(v530, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v529), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                        v557 = concat256_128(rcpps(u128(0x4248000042480000, 0x4248000042480000)), rcpps(u128(0x4248000042480000, 0x4248000042480000)));
                        v558 = v_fmul32x8(v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v_fmin_x86_32x8(v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v_fneg32x8(v557), v256(0x4248000042480000, 0x4248000042480000, 0x4248000042480000, 0x4248000042480000), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v557, v557), *(v256_u *)v337), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), *(v256_u *)v369);
                        if (v517 == 0) {
                            v559 = v_fmuladd32x8(v_fmuladd32x8(v256(0x4080000040800000, 0x4080000040800000, 0x4080000040800000, 0x4080000040800000), v556, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v558, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                            v560 = v_fmul32x8(*(v256_t *)v487, v559);
                            v561 = v_fmul32x8(v451, v559);
                            v562 = v_fmul32x8(*(v256_t *)v486, v559);
                            v563 = v_fmul32x8(and256(v559, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(v256_t *)v337);
                            v461 = trunc128_256(v560);
                            v462 = extract128_256(v560, 128);
                            v469 = trunc128_256(v562);
                            v470 = extract128_256(v562, 128);
                            v471 = trunc128_256(v561);
                            v472 = extract128_256(v561, 128);
                            v477 = trunc128_256(v563);
                            v478 = extract128_256(v563, 128);
                            v483 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            v484 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            goto L_b27;
                        }
                        v564 = *(v256_t *)v524;
                        *(v256_t *)(v1 + 928) = v558;
                        v565 = *(v256_t *)v487;
                        v566 = *(v256_t *)v486;
                        v567 = v_fadd32x8(v564, *(v256_u *)v359);
                        v568 = v_fmul32x8(v567, v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v569 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v568, or256(and256(v568, v516), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                        v570 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v569, v_fmuladd32x8(v569, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v567));
                        v571 = v_fmul32x8(v570, v570);
                        v572 = v_fmul32x8(v_fmuladd32x8(v_fmul32x8(v571, v570), v_fmuladd32x8(v571, v_fmuladd32x8(v571, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v570), v256(0x40c0000040c00000, 0x40c0000040c00000, 0x40c0000040c00000, 0x40c0000040c00000));
                        v573 = v_fsub32x8(v572, v_fround_rdn32x8(v572));
                        v574 = v_fmul32x8(v556, v573);
                        v506 = trunc128_256(v573);
                        v507 = extract128_256(v573, 128);
                        v508 = trunc128_256(v516);
                        v509 = extract128_256(v516, 128);
                        v510 = trunc128_256(v566);
                        v511 = extract128_256(v566, 128);
                        v512 = trunc128_256(v565);
                        v513 = extract128_256(v565, 128);
                        v514 = trunc128_256(v574);
                        v515 = extract128_256(v574, 128);
                    }
                    v575 = *(v256_t *)v337;
                    v576 = *(uint128_t *)(((char *)(v373)) - 256);
                    v577 = v1 + 1056;
                    *(v256_t *)v577 = concat256_128(v507, v506);
                    v578 = as_f32(a14);
                    v579 = *(v256_u *)v309;
                    v580 = concat256_128(rcpps(extract128_256(v575, 128)), rcpps(trunc128_256(v575)));
                    v581 = *(uint128_t *)(((char *)(v373)) - 320);
                    v582 = v_select32x8(v_fcmp_oeq32x8(v575, xor256(v575, concat256_128(v509, v508))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v575, v580, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v580, v580));
                    v583 = *(uint128_t *)(((char *)(v373)) - 448);
                    v584 = *(uint128_t *)(((char *)(v373)) - 384);
                    v585 = v_fmul32x8(concat256_128(v511, v510), v582);
                    v586 = v_fmul32x8(v451, v582);
                    v587 = v_fmul32x8(concat256_128(v513, v512), v582);
                    v588 = v1 + 576;
                    *(v256_t *)v588 = v587;
                    *(v256_t *)v487 = v586;
                    *(v256_t *)v486 = v585;
                    v589 = concat256_128(*(uint128_u *)(((char *)(v373)) - 192), v583);
                    v590 = concat256_128(*(uint128_u *)(((char *)(v373)) - 64), v581);
                    v591 = v_shuffle32x8(v589, v590, 0, 8, 1, 9, 4, 12, 5, 13);
                    v592 = concat256_128(*(uint128_u *)(((char *)(v373)) - 128), v584);
                    v593 = concat256_128(*(uint128_u *)v373, v576);
                    v594 = v_shuffle32x8(v592, v593, 0, 8, 1, 9, 4, 12, 5, 13);
                    v595 = v_shuffle32x8(v_shuffle32x8(v589, v590, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v592, v593, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
                    v596 = *(uint32_u *)(((char *)(v373)) - 436);
                    v597 = *(uint32_u *)(((char *)(v373)) - 180);
                    v598 = v_shuffle32x8(v591, v594, 0, 8, 1, 9, 4, 12, 5, 13);
                    v599 = v_shuffle32x8(v591, v594, 2, 10, 3, 11, 6, 14, 7, 15);
                    v600 = *(uint32_u *)(((char *)(v373)) - 52);
                    v601 = *(uint32_u *)(((char *)(v373)) + 12);
                    v602 = *(uint32_u *)(((char *)(v373)) - 308);
                    v603 = *(uint32_u *)(((char *)(v373)) - 116);
                    v604 = *(uint32_u *)(((char *)(v373)) - 372);
                    v605 = *(uint32_u *)(((char *)(v373)) - 244);
                    v606 = concat256_128(rcpps(extract128_256(v579, 128)), rcpps(trunc128_256(v579)));
                    v607 = v_fmuladd32x8(v585, v595, v_fmuladd32x8(v586, v599, v_fmul32x8(v598, v587)));
                    v608 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmuladd32x8(v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v597, v597, 0, 0, 0, 0), v_shuffle32x4(v596, v596, 0, 0, 0, 0)), concat256_128(v_shuffle32x4(v600, v600, 0, 0, 0, 0), v_shuffle32x4(v602, v602, 0, 0, 0, 0)), 0, 8, 1, 9, 4, 12, 5, 13), v_shuffle32x8(concat256_128(v_shuffle32x4(v603, v603, 0, 0, 0, 0), v_shuffle32x4(v604, v604, 0, 0, 0, 0)), concat256_128(v_shuffle32x4(v601, v601, 0, 0, 0, 0), v_shuffle32x4(v605, v605, 0, 0, 0, 0)), 0, 8, 1, 9, 4, 12, 5, 13), 0, 8, 1, 9, 4, 12, 5, 13), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v606, *(v256_u *)v370, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v606, v_fneg32x8(v606)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0, 0, 0, 0)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                    v609 = v_fmuladd32x8(v607, v256(0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000), v608);
                    if (!(v578 > 1e-6f)) {
                        v610 = trunc128_256(v608);
                        v611 = extract128_256(v608, 128);
                        v612 = trunc128_256(v609);
                        v613 = extract128_256(v609, 128);
                        v614 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                        v615 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                        v483 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v484 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    } else {
                        v616 = v_fmul32x8(v607, v256(0x3f4000003f400000, 0x3f4000003f400000, 0x3f4000003f400000, 0x3f4000003f400000));
                        v617 = or256(and256(v616, v256(0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                        v618 = v_fmul32x8(v608, v_fmul32x8(v607, *(v256_u *)v577));
                        v619 = concat256_128(v515, v514);
                        v620 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(v_fmul32x8(v619, v256(0x4110000041100000, 0x4110000041100000, 0x4110000041100000, 0x4110000041100000)), v_select32x8(v_fcmp_oeq32x8(v616, v256(0, 0, 0, 0)), v256(0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x8(v_fmuladd32x8(v617, v_fmuladd32x8(v617, v_fmuladd32x8(v617, v_fmuladd32x8(v617, v256(0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f), v256(0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397)), v256(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), v256(0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6)), v256(0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x8(v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000), v617), v_sitof32x8(v_add32x8(and256(v_lshr32x8(v616, 23), *(v256_u *)&g_14615afc0), v256(0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81)))))), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                        v621 = v_ftosi_rne32x8(v_fadd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v620));
                        v622 = v_fsub32x8(v620, v_sitof32x8(v621));
                        v623 = v_fneg32x8(v_fmin_x86_32x8(*(v256_t *)(v1 + 928), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
                        v624 = v_fmuladd32x8(v623, v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v607, v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v619), v619)), v_fmuladd32x8(v_fmul32x8(v_fmuladd32x8(v622, v_fmuladd32x8(v622, v_fmuladd32x8(v622, v_fmuladd32x8(v622, v256(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), v256(0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), v256(0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), v256(0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), v256(0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016)), v_add32x8(v_shl32x8(v621, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v_fsub32x8(v_fadd32x8(v608, v256(0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000)), v618), v618), v609), v609);
                        v625 = v_fmuladd32x8(v623, v_fmuladd32x8(v_fneg32x8(v608), v_fmul32x8(v619, v256(0x40a0000040a00000, 0x40a0000040a00000, 0x40a0000040a00000, 0x40a0000040a00000)), v608), v608);
                        v610 = trunc128_256(v625);
                        v611 = extract128_256(v625, 128);
                        v612 = trunc128_256(v624);
                        v613 = extract128_256(v624, 128);
                        v614 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                        v615 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                        v483 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v484 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    }
                    v626 = v_fmul32x8(v_select32x8(v_fcmp_olt32x8(v256(0, 0, 0, 0), v607), concat256_128(v613, v612), concat256_128(v611, v610)), *(v256_u *)v298);
                    v627 = *(v256_t *)v337;
                    v628 = v_fmul32x8(v_fmuladd32x8(v626, v598, *(v256_u *)v588), v627);
                    v629 = v_fmul32x8(v_fmuladd32x8(v626, v595, *(v256_u *)v486), v627);
                    v630 = v_fmul32x8(v_fmuladd32x8(v626, v599, *(v256_u *)v487), v627);
                    v631 = v_fmuladd32x8(v629, v629, v_fmuladd32x8(v630, v630, v_fmul32x8(v628, v628)));
                    v632 = concat256_128(rsqrtps(extract128_256(v631, 128)), rsqrtps(trunc128_256(v631)));
                    v633 = concat256_128(v615, v614);
                    v634 = and256(v_fcmp_olt32x8(v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000), v631), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v633, v_fmul32x8(v_fmul32x8(v632, v632), v631), v_fneg32x8(v633)), v632, v632), v631));
                    v461 = trunc128_256(v628);
                    v462 = extract128_256(v628, 128);
                    v469 = trunc128_256(v629);
                    v470 = extract128_256(v629, 128);
                    v471 = trunc128_256(v630);
                    v472 = extract128_256(v630, 128);
                    v477 = trunc128_256(v634);
                    v478 = extract128_256(v634, 128);
                L_b27:
                    v635 = *(v256_t *)v493;
                    v636 = *(v256_t *)v492;
                    v637 = *(v256_t *)v491;
                    v638 = *(v256_t *)v490;
                    v639 = *(v256_t *)v318;
                    v640 = *(v256_t *)v489;
                    v641 = *(v256_t *)v488;
                    v463 = trunc128_256(v641);
                    v464 = extract128_256(v641, 128);
                    v465 = trunc128_256(v640);
                    v466 = extract128_256(v640, 128);
                    v467 = trunc128_256(v639);
                    v468 = extract128_256(v639, 128);
                    v473 = trunc128_256(v638);
                    v474 = extract128_256(v638, 128);
                    v475 = trunc128_256(v637);
                    v476 = extract128_256(v637, 128);
                    v479 = trunc128_256(v636);
                    v480 = extract128_256(v636, 128);
                    v481 = trunc128_256(v635);
                    v482 = extract128_256(v635, 128);
                }
            continue_b28:
                v642 = concat256_128(v462, v461);
                v643 = concat256_128(v464, v463);
                v644 = concat256_128(v466, v465);
                v645 = v_fmul32x8(v644, concat256_128(v468, v467));
                v646 = concat256_128(v470, v469);
                v647 = concat256_128(v472, v471);
                v648 = concat256_128(v474, v473);
                v649 = concat256_128(v476, v475);
                v650 = v_fmuladd32x8(v_fneg32x8(v642), v649, v_fmul32x8(v646, v643));
                v651 = v_fmuladd32x8(v646, v649, v_fmuladd32x8(v647, v648, v_fmul32x8(v642, v643)));
                v652 = v_fmul32x8(v_fmul32x8(v645, v651), concat256_128(v478, v477));
                v653 = v_fneg32x8(v646);
                v654 = v_fmuladd32x8(v653, v648, v_fmul32x8(v647, v649));
                v655 = v_fmuladd32x8(v_fneg32x8(v647), v643, v_fmul32x8(v642, v648));
                v656 = v_fmuladd32x8(v655, v655, v_fmuladd32x8(v650, v650, v_fmul32x8(v654, v654)));
                v657 = v_fmul32x8(v_fmul32x8(v645, v_fmul32x8(concat256_128(v480, v479), *(v256_u *)v365)), concat256_128(rcpps(rsqrtps(extract128_256(v656, 128))), rcpps(rsqrtps(trunc128_256(v656)))));
                v658 = v_fmuladd32x8(v652, v643, v_fmul32x8(v657, v_fmuladd32x8(v_fneg32x8(v643), v651, v642)));
                v659 = v_fmuladd32x8(v652, v648, v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v651), v648, v647), v657));
                v660 = v_fmuladd32x8(v652, v649, v_fmuladd32x8(v_fneg32x8(v657), v_fmuladd32x8(v651, v649, v653), v_fmul32x8(concat256_128(v482, v481), v_fmul32x8(and256(*(v256_t *)v459, *(v256_u *)v342), v644))));
                v661 = v_fmuladd32x8(v660, v660, v_fmuladd32x8(v659, v659, v_fmul32x8(v658, v658)));
                v662 = *(v256_t *)(a22 + v371);
                v663 = concat256_128(rcpps(extract128_256(v662, 128)), rcpps(trunc128_256(v662)));
                v664 = concat256_128(v484, v483);
                v665 = v_fmin_x86_32x8(v664, v_fmul32x8(v_select32x8(v_fcmp_oeq32x8(v256(0, 0, 0, 0), v661), v256(0x4f9502f94f9502f9, 0x4f9502f94f9502f9, 0x4f9502f94f9502f9, 0x4f9502f94f9502f9), v_fmul32x8(concat256_128(rsqrtps(extract128_256(v661, 128)), rsqrtps(trunc128_256(v661))), v256(0x4248000042480000, 0x4248000042480000, 0x4248000042480000, 0x4248000042480000))), v_select32x8(v_fcmp_oeq32x8(v662, xor256(v662, *(v256_u *)v325)), v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v662, v663, v_fneg32x8(v664))), v663, v663))));
                v666 = v_fmul32x8(v665, v658);
                v667 = v_fmul32x8(v665, v659);
                v668 = v_fmul32x8(v660, v665);
                v669 = v_shuffle32x8(v666, v668, 0, 8, 1, 9, 4, 12, 5, 13);
                v670 = v_shuffle32x8(v667, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                v671 = v_shuffle32x8(v666, v668, 2, 10, 3, 11, 6, 14, 7, 15);
                v672 = v_shuffle32x8(v667, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                v673 = v_shuffle32x8(v669, v670, 0, 8, 1, 9, 4, 12, 5, 13);
                v674 = v_shuffle32x8(v671, v672, 0, 8, 1, 9, 4, 12, 5, 13);
                v675 = v_shuffle32x8(v671, v672, 2, 10, 3, 11, 6, 14, 7, 15);
                v676 = ((char *)(v274)) + v440;
                v677 = v_shuffle32x8(v669, v670, 2, 10, 3, 11, 6, 14, 7, 15);
                *(uint128_t *)v676 = v_fadd32x4(trunc128_256(v673), *(uint128_u *)v676);
                v678 = ((char *)(v676)) + 16;
                *(uint128_t *)v678 = v_fadd32x4(trunc128_256(v677), *(uint128_u *)v678);
                v679 = ((char *)(v676)) + 32;
                *(uint128_t *)v679 = v_fadd32x4(trunc128_256(v674), *(uint128_u *)v679);
                v680 = ((char *)(v676)) + 48;
                *(uint128_t *)v680 = v_fadd32x4(trunc128_256(v675), *(uint128_u *)v680);
                v681 = ((char *)(v676)) + 64;
                *(uint128_t *)v681 = v_fadd32x4(extract128_256(v673, 128), *(uint128_u *)v681);
                v682 = ((char *)(v676)) + 80;
                *(uint128_t *)v682 = v_fadd32x4(extract128_256(v677, 128), *(uint128_u *)v682);
                v683 = ((char *)(v676)) + 96;
                *(uint128_t *)v683 = v_fadd32x4(extract128_256(v674, 128), *(uint128_u *)v683);
                v684 = ((char *)(v676)) + 112;
                *(uint128_t *)v684 = v_fadd32x4(extract128_256(v675, 128), *(uint128_u *)v684);
                v371 = v371 + 32;
                v372 = v372 + 8;
                v373 = ((char *)(v373)) + 512;
            } while (v286 << 5 != v371);
            v685 = a20;
            v686 = (void *)a9;
            v687 = a5;
            v688 = a8;
            *(uint128_t *)v459 = v_shuffle32x4(v688, v688, 0, 0, 0, 0);
            v689 = v1 + 816;
            v690 = v1 + 480;
            *(uint128_t *)v690 = v_fsub32x4(*(uint128_t *)(v1 + 1200), *(uint128_u *)v689);
            v691 = v1 + 832;
            v692 = v1 + 736;
            *(uint128_t *)v692 = v_fsub32x4(*(uint128_t *)(v1 + 1216), *(uint128_u *)v691);
            v693 = v1 + 848;
            v694 = v1 + 704;
            *(uint128_t *)v694 = v_fsub32x4(*(uint128_t *)(v1 + 1248), *(uint128_u *)v693);
            v695 = v1 + 800;
            v696 = v1 + 672;
            *(uint128_t *)v696 = v_fsub32x4(*(uint128_t *)(v1 + 1232), *(uint128_u *)v695);
            v697 = *(uint32_u *)v349;
            v698 = v1 + 256;
            *(uint128_t *)v698 = v_shuffle32x4(v697, v697, 0, 0, 0, 0);
            v699 = v1 + 512;
            *(float_u *)v699 = 1.0f / as_f32(a32);
            v700 = v685 & 0xfffffff8;
            v701 = v286 << 7;
            do {
                v702 = v700 << 2;
                v703 = *(float_u *)(a22 + v702);
                if (!(v703 >= 1e-6f)) goto continue_b50;
                v704 = *(uint32_u *)(a26 + v702);
                v705 = v_shuffle32x4(v_shuffle32x4(v704, (uint128_t)*(uint32_u *)(a27 + v702), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a28 + v702), 0, 1, 4, 3);
                v706 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a12, v705), *(uint128_u *)a17), 0, 0, 1, 2, 7);
                v707 = v_fadd32x4(v_shuffle32x4(v706, v706, 0, 2, 4, 6), v_shuffle32x4(v706, v706, 1, 3, 5, 7));
                v708 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v707, v707, 0, 2, 4, 6), v_shuffle32x4(v707, v707, 1, 3, 5, 7)));
                v709 = !(v708 > 0.0f);
                if (v709) {
                    v710 = (struct s_14514a150_33 *)a11;
                    v711 = *(uint128_t *)v278;
                    v712 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_min_x86(1.0f, as_f32(as_u32(v708) ^ 0x80000000) * (1.0f / as_f32(a19)))));
                    v713 = *(uint128_t *)&v710->f0x10_32;
                } else {
                    if (v687 != 2) {
                        if (v687 == 1) {
                            v714 = *(uint128_t *)(v1 + 1264);
                        } else {
                            v714 = *(uint128_t *)(*(uint64_u *)v2 + 16);
                        }
                    } else {
                        v715 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v705, v704, 0, 1, 2, 4), *(uint128_u *)v686), *(uint128_u *)(v1 + 432));
                        v716 = (uint32_t)v715;
                        v717 = v_shuffle32x4(v716, v716, 0, 0, 0, 0);
                        v718 = v_fmuladd32x4(*(uint128_t *)v694, v717, *(uint128_u *)v693);
                        v719 = v_fmuladd32x4(*(uint128_t *)v690, v717, *(uint128_u *)v689);
                        v720 = v_shuffle32x4(v715, v715, 1, 1, 5, 5);
                        v721 = v_fmuladd32x4(v720, v_fsub32x4(v_fmuladd32x4(*(uint128_t *)v692, v717, *(uint128_u *)v691), v719), v719);
                        v714 = v_fmuladd32x4(v_shuffle32x4(v715, v715, 2, 2, 6, 6), v_fsub32x4(v_fmuladd32x4(v720, v_fsub32x4(v_fmuladd32x4(*(uint128_t *)v696, v717, *(uint128_u *)v695), v718), v718), v721), v721);
                    }
                    v722 = v_shuffle32x4(v_fmul32x4(v714, v714), 0, 0, 1, 2, 7);
                    v723 = v_fadd32x4(v_shuffle32x4(v722, v722, 0, 2, 4, 6), v_shuffle32x4(v722, v722, 1, 3, 5, 7));
                    v724 = v_fadd32x4(v_shuffle32x4(v723, v723, 0, 2, 4, 6), v_shuffle32x4(v723, v723, 1, 3, 5, 7));
                    v725 = rsqrtps(v724);
                    v726 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v725, v725), v724), u128(0x3f0000003f000000, 0x3f0000003f000000)), v725, v725), v714);
                    v711 = *(uint128_t *)v29;
                    v710 = ((struct s_14514a150_33 *)(*(ptr_u *)v2));
                    v712 = 0x3f800000;
                    v713 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)v698, v724), v_fmul32x4(v726, *(uint128_u *)v459), v_select32x4(v_fcmp_olt32x4(v724, 0), v_fmul32x4(v726, 0), v714));
                }
                *(uint32_u *)v421 = v711;
                v727 = (void *)a24;
                v728 = (uint32_t)v712;
                v729 = (void *)a25;
                v730 = v_fmuladd32x4(v713, v_shuffle32x4(v728, v728, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)(((char *)(v275)) + v701)));
                v731 = *(float_u *)(a21 + v702);
                v732 = (void *)a23;
                *(uint32_u *)v337 = v710->f0x4_32;
                v733 = *(uint32_u *)(((char *)(v732)) + v702);
                v734 = v_shuffle32x4(v_shuffle32x4(v733, (uint128_t)*(uint32_u *)(((char *)(v727)) + v702), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v729)) + v702), 0, 1, 4, 3);
                v735 = v_shuffle32x4(v734, v733, 0, 1, 2, 4);
                v736 = v_shuffle32x4(v_fmul32x4(v730, v730), 0, 0, 1, 2, 7);
                v737 = v_fadd32x4(v_shuffle32x4(v736, v736, 0, 2, 4, 6), v_shuffle32x4(v736, v736, 1, 3, 5, 7));
                v738 = v_fadd32x4(v_shuffle32x4(v737, v737, 0, 2, 4, 6), v_shuffle32x4(v737, v737, 1, 3, 5, 7));
                v739 = rsqrtps(v738);
                v740 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v738) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v739, v739), v738), u128(0x3f0000003f000000, 0x3f0000003f000000)), v739, v739), v738);
                v741 = v_shuffle32x4(v_fmul32x4(v730, v734), 0, 0, 1, 2, 7);
                v742 = v_fadd32x4(v_shuffle32x4(v741, v741, 0, 2, 4, 6), v_shuffle32x4(v741, v741, 1, 3, 5, 7));
                *(uint128_t *)v420 = v_fadd32x4(v_shuffle32x4(v742, v742, 0, 2, 4, 6), v_shuffle32x4(v742, v742, 1, 3, 5, 7));
                if (v709) {
                    v743 = as_f32(v740);
                    v744 = as_f32((uint32_t)v712);
                    v745 = *(float_u *)v276;
                } else {
                    v746 = as_f32(a14);
                    *(float_u *)v318 = v731;
                    *(uint128_t *)v325 = v712;
                    *(float_u *)v419 = v703;
                    if (!(v746 > 1e-6f)) {
                        if (*(uint8_t *)v314 == 0) {
                            v743 = as_f32(v740);
                            v687 = a5;
                            v686 = (void *)a9;
                            v744 = as_f32((uint32_t)*(uint128_t *)v325);
                            v703 = *(float_u *)v419;
                            v731 = *(float_u *)v318;
                            v745 = 0.0f;
                            goto L_b49;
                        }
                        v747 = 1.0f;
                        v748 = 1.0f;
                        v749 = 1.0f;
                        v750 = 0.5f;
                        v687 = a5;
                        v686 = (void *)a9;
                    } else {
                        v751 = (float)(int64_t)(uint64_t)(uint32_t)v700 * as_f32(a16);
                        v752 = v751 * 0.05f;
                        v753 = sinf(v752 + *(float_u *)v350);
                        v754 = v751 * 0.025f;
                        v755 = as_f32((uint32_t)v753) * 6.0f;
                        v756 = sinf(v754 + *(float_u *)v353);
                        v757 = f32_fma(as_f32((uint32_t)v756), 0.25f, f32_fma(0.15f, as_f32((uint32_t)as_u128(sinf(v754 + *(float_u *)v313))), 0.5f));
                        v758 = sinf(v754 + *(float_u *)v340);
                        v759 = sinf(v752 + *(float_u *)v341);
                        v760 = sinf(v752 + *(float_u *)v327);
                        v761 = sinf(v752 + *(float_u *)v323);
                        v762 = as_f32(v740) * 0.02f;
                        if (!(1.0f > v762)) {
                            v762 = 1.0f;
                        }
                        v763 = f32_fma(as_f32((uint32_t)v758), 0.1f, v757) * f32_fma(0.15f, as_f32((uint32_t)v760) + as_f32((uint32_t)v761), f32_fma(as_f32((uint32_t)v759), 0.2f, 0.5f));
                        v747 = f32_fma(0.5f, v762, 0.5f) * as_f32(a14);
                        if (*(uint8_t *)v314 == 0) {
                            v764 = (uint128_t)as_u32(f32_fma(v747, f32_fma(4.0f, v763, -1.0f), 1.0f));
                            v765 = v_shuffle32x4(v764, v764, 0, 0, 0, 0);
                            v730 = v_fmul32x4(v765, v730);
                            v743 = as_f32(v740) * as_f32((uint32_t)v765 & 0x7fffffff);
                            v744 = as_f32((uint32_t)*(uint128_t *)v325);
                            v703 = *(float_u *)v419;
                            v731 = *(float_u *)v318;
                            v745 = 0.0f;
                            goto L_b49;
                        }
                        v749 = v755 - f32_round_floor(v755);
                        v748 = v763 * v749;
                        v750 = 0.5f;
                    }
                    v766 = (uint128_t)as_u32(f32_max_x86(as_f32(v740), 1e-6f));
                    v767 = v_shuffle32x4(v766, v766, 0, 0, 0, 0);
                    v768 = rcpps(v767);
                    v769 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v768, v767, u128(0xbf800000bf800000, 0xbf800000bf800000))), v768, v768), v730);
                    v770 = *(uint128_t *)(a31 + (v701 << 2) + 48);
                    v771 = v_shuffle32x4(v_fmul32x4(v769, v770), 0, 0, 1, 2, 7);
                    v772 = v_shuffle32x4(v770, v770, 3, 3, 7, 7);
                    v773 = f32_fma(-as_f32((uint32_t)v772), *(float_u *)v699, 1.0f);
                    v774 = v_fadd32x4(v_shuffle32x4(v771, v771, 0, 2, 4, 6), v_shuffle32x4(v771, v771, 1, 3, 5, 7));
                    v775 = v_fadd32x4(v_shuffle32x4(v774, v774, 0, 2, 4, 6), v_shuffle32x4(v774, v774, 1, 3, 5, 7));
                    v776 = f32_min_x86(1.0f, v773);
                    if (v747 > 1.0f || 0.0f > v747 || 0.0f > v773) {
                        v777 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(v776), 0, 32) & insert128(v772, (uint32_t)-(int32_t)!(v773 < 0.0f), 0, 32)));
                        if (as_f32((uint32_t)v775) > 0.0f) {
                            v778 = f32_fma(as_f32((uint32_t)v775), -2.0f, v777);
                            v779 = v778 * (as_f32((uint32_t)v775) * v749);
                            v780 = f32_fma(-f32_fma(as_f32((uint32_t)v775), 1.0f - v748, v748), f32_fma(as_f32((uint32_t)as_u128(powf(as_f32((uint32_t)v775) * 0.75f, v748 * 9.0f))), v778 + -2.0f - v779, v779), v778);
                            v781 = as_f32((uint32_t)~(int32_t)-(int32_t)(v747 < 0.0f) & as_u32(f32_min_x86(1.0f, v747)));
                            v750 = 0.5f;
                            v782 = f32_fma(-v781, v780, v778);
                        } else {
                            v783 = f32_fma(-v777, v748 * 5.0f, v777);
                            v784 = as_f32((uint32_t)~(int32_t)-(int32_t)(v747 < 0.0f) & as_u32(f32_min_x86(1.0f, v747)));
                            v785 = v777;
                            v782 = f32_fma(-v784, v783, v785);
                        }
                    } else if (as_f32((uint32_t)v775) > 0.0f) {
                        v786 = f32_fma(as_f32((uint32_t)v775), -2.0f, v776);
                        v787 = v786 * (as_f32((uint32_t)v775) * v749);
                        v782 = f32_fma(-f32_fma(-f32_fma(as_f32((uint32_t)v775), 1.0f - v748, v748), f32_fma(as_f32((uint32_t)as_u128(powf(as_f32((uint32_t)v775) * 0.75f, v748 * 9.0f))), v786 + -2.0f - v787, v787), v786), v747, v786);
                        v750 = 0.5f;
                    } else {
                        v788 = f32_fma(-v776, v748 * 5.0f, v776);
                        v782 = f32_fma(-v788, v747, v776);
                    }
                    v789 = (uint128_t)as_u32(v782 * as_f32(a33));
                    v790 = v740;
                    v730 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v789, v789, 0, 0, 0, 0), v770, v769), v_shuffle32x4(v790, v790, 0, 0, 0, 0));
                    v791 = v_shuffle32x4(v_fmul32x4(v730, v730), 0, 0, 1, 2, 7);
                    v792 = v_fadd32x4(v_shuffle32x4(v791, v791, 0, 2, 4, 6), v_shuffle32x4(v791, v791, 1, 3, 5, 7));
                    v793 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v792, v792, 0, 2, 4, 6), v_shuffle32x4(v792, v792, 1, 3, 5, 7)));
                    v794 = as_f32(rsqrtss(as_u32(v793)));
                    v743 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v793) & as_u32(f32_fma(f32_fma(v794 * v794 * v793, -0.5f, v750), v794, v794) * v793));
                    v744 = as_f32((uint32_t)*(uint128_t *)v325);
                    v703 = *(float_u *)v419;
                    v731 = *(float_u *)v318;
                    v745 = 0.0f;
                }
            L_b49:
                v795 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v730, v730, 2, 0, 5, 7)), v_shuffle32x4(v735, v735, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v730, v730, 1, 2, 4, 7), v_shuffle32x4(v735, v735, 2, 0, 5, 7)));
                v796 = v731 * *(float_u *)v421;
                v797 = v_shuffle32x4(v_fmul32x4(v795, v795), 0, 0, 1, 2, 7);
                v798 = v_fadd32x4(v_shuffle32x4(v797, v797, 0, 2, 4, 6), v_shuffle32x4(v797, v797, 1, 3, 5, 7));
                v799 = as_f32((uint32_t)*(uint128_t *)v420);
                v800 = (uint128_t)as_u32(v743 * (v796 * v799));
                v801 = (uint128_t)as_u32(v796 * (*(float_u *)v337 * *(float_u *)v3) * as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v798, v798, 0, 2, 4, 6), v_shuffle32x4(v798, v798, 1, 3, 5, 7))))));
                v802 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v735, v_shuffle32x4((uint128_t)as_u32(v799), (uint128_t)as_u32(v799), 0, 0, 0, 0), v_fneg32x4(v730))), v_shuffle32x4(v801, v801, 0, 0, 0, 0), v_fmul32x4(v735, v_shuffle32x4(v800, v800, 0, 0, 0, 0)));
                v803 = v_shuffle64x2(v802, v802, 1, 2);
                v804 = v_shuffle32x4(v802, insert128(v803, as_u32(f32_fma(v745, v731 * (v744 * 0.005f), as_f32((uint32_t)v803))), 0, 32), 0, 1, 4, 3);
                v805 = v_shuffle32x4(v_fmul32x4(v804, v804), 0, 0, 1, 2, 7);
                v806 = v_fadd32x4(v_shuffle32x4(v805, v805, 0, 2, 4, 6), v_shuffle32x4(v805, v805, 1, 3, 5, 7));
                v807 = v_fadd32x4(v_shuffle32x4(v806, v806, 0, 2, 4, 6), v_shuffle32x4(v806, v806, 1, 3, 5, 7));
                v808 = (uint128_t)as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v807)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rsqrtps(v807))) * 50.0f / v703));
                v809 = ((char *)(v274)) + v701;
                *(uint128_t *)v809 = v_fmuladd32x4(v804, v_shuffle32x4(v808, v808, 0, 0, 0, 0), *(uint128_u *)v809);
            continue_b50:
                v700 = v700 + 1;
                v701 = v701 + 16;
            } while (v700 < v685);
            return;
        }
    }
    if (!v279) {
        v810 = v1 + 1472;
        v811 = v1 + 1632;
        v812 = v_fsub32x8(concat256_128(v33, v14), *(v256_u *)v811);
        v813 = v1 + 1408;
        v814 = v_fsub32x8(concat256_128(v37, v36), *(v256_u *)v813);
        v815 = v1 + 1376;
        v816 = v_fsub32x8(concat256_128(ymm14h, xmm14), *(v256_u *)v815);
        v817 = (void *)a31;
        v818 = (uint64_t)(a20 >> 3) << 5;
        v819 = zext256_32(a33);
        v820 = v_shuffle32x8(v819, v819, 0, 0, 0, 0, 0, 0, 0, 0);
        v821 = v1 + 2080;
        *(v256_t *)v821 = v_fsub32x8(concat256_128(v35, v34), *(v256_u *)v810);
        v822 = v1 + 1504;
        v823 = v_fsub32x8(concat256_128(v41, v40), *(v256_u *)v822);
        v824 = v1 + 1856;
        *(v256_t *)v824 = v812;
        v825 = v1 + 1440;
        v826 = v_fsub32x8(concat256_128(v39, v38), *(v256_u *)v825);
        v827 = v1 + 2304;
        *(v256_t *)v827 = v820;
        v828 = a32;
        v829 = v1 + 2144;
        *(v256_t *)v829 = v814;
        v830 = v1 + 1280;
        v831 = v_fsub32x8(concat256_128(ymm10h, xmm10), *(v256_u *)v830);
        v832 = v1 + 2176;
        *(v256_t *)v832 = v816;
        v833 = v_shuffle32x8(zext256_32(v828), zext256_32(v828), 0, 0, 0, 0, 0, 0, 0, 0);
        v834 = v1 + 2048;
        *(v256_t *)v834 = v823;
        v835 = v1 + 1312;
        v836 = v_fsub32x8(concat256_128(ymm15h, xmm15), *(v256_u *)v835);
        v837 = v1 + 1824;
        *(v256_t *)v837 = v826;
        v838 = v1 + 2112;
        *(v256_t *)v838 = v831;
        v839 = v1 + 2272;
        *(v256_t *)v839 = v833;
        v840 = v1 + 928;
        *(v256_t *)v840 = v_shuffle32x8(zext256_32(v273), zext256_32(v273), 0, 0, 0, 0, 0, 0, 0, 0);
        v841 = a7;
        v842 = (v817 != NULL) & (uint8_t)((uint32_t)v_fcmp_olt32x4(0x358637bd, trunc128_256(v833)) & (uint32_t)v_fcmp_olt32x4(0x358637bd, trunc128_256(v820)));
        v843 = v1 + 2016;
        *(v256_t *)v843 = v836;
        v844 = v1 + 160;
        v845 = v1 + 1536;
        v846 = v_fsub32x8(*(v256_t *)v844, *(v256_u *)v845);
        v847 = v1 + 1056;
        *(v256_t *)v847 = v_shuffle32x8(zext256_32(v841), zext256_32(v841), 0, 0, 0, 0, 0, 0, 0, 0);
        v848 = v1 + 1984;
        *(v256_t *)v848 = v846;
        v849 = v1 + 128;
        v850 = v1 + 1568;
        v851 = v1 + 1952;
        *(v256_t *)v851 = v_fsub32x8(*(v256_t *)v849, *(v256_u *)v850);
        v852 = v1 + 1344;
        v853 = v1 + 1920;
        *(v256_t *)v853 = v_fsub32x8(concat256_128(ymm9h, xmm9), *(v256_u *)v852);
        v854 = v1 + 96;
        v855 = v1 + 1600;
        v856 = v1 + 1888;
        *(v256_t *)v856 = v_fsub32x8(*(v256_t *)v854, *(v256_u *)v855);
        v857 = as_f32(a8);
        v858 = zext256_32(as_u32(v857 * v857));
        v859 = v1 + 1760;
        *(v256_t *)v859 = v_shuffle32x8(v858, v858, 0, 0, 0, 0, 0, 0, 0, 0);
        v860 = zext256_32(as_u32(-1.0f / as_f32(a19)));
        v861 = v1 + 2752;
        *(v256_t *)v861 = v_shuffle32x8(v860, v860, 0, 0, 0, 0, 0, 0, 0, 0);
        v862 = zext256_32(as_u32(v277 * 0.02173f));
        v863 = v1 + 2240;
        *(v256_t *)v863 = v_shuffle32x8(v862, v862, 0, 0, 0, 0, 0, 0, 0, 0);
        v864 = zext256_32(as_u32(f32_fma(v277, 0.0105f, 0.25f)));
        v865 = v1 + 2560;
        *(v256_t *)v865 = v_shuffle32x8(v864, v864, 0, 0, 0, 0, 0, 0, 0, 0);
        v866 = zext256_32(as_u32(f32_fma(v277, 0.035f, 2.75f)));
        v867 = v1 + 2528;
        *(v256_t *)v867 = v_shuffle32x8(v866, v866, 0, 0, 0, 0, 0, 0, 0, 0);
        v868 = zext256_32(as_u32(f32_fma(v277, 0.0075f, 5.0f)));
        v869 = v1 + 2496;
        *(v256_t *)v869 = v_shuffle32x8(v868, v868, 0, 0, 0, 0, 0, 0, 0, 0);
        v870 = zext256_32(as_u32(f32_fma(v277, 0.051f, 5.0f)));
        v871 = v1 + 2464;
        *(v256_t *)v871 = v_shuffle32x8(v870, v870, 0, 0, 0, 0, 0, 0, 0, 0);
        v872 = zext256_32(as_u32(f32_fma(v277, 0.002f, 3.0f)));
        v873 = v1 + 2432;
        *(v256_t *)v873 = v_shuffle32x8(v872, v872, 0, 0, 0, 0, 0, 0, 0, 0);
        v874 = zext256_32(as_u32(f32_fma(v277, 0.083f, 8.0f)));
        v875 = v1 + 2400;
        *(v256_t *)v875 = v_shuffle32x8(v874, v874, 0, 0, 0, 0, 0, 0, 0, 0);
        v876 = zext256_32(as_u32(*(float_u *)v276 * 0.005f));
        v877 = v1 + 2720;
        *(v256_t *)v877 = v_shuffle32x8(v876, v876, 0, 0, 0, 0, 0, 0, 0, 0);
        v878 = zext256_32(*(uint32_u *)v3);
        v879 = v1 + 2688;
        *(v256_t *)v879 = v_shuffle32x8(zext256_32(as_u32(v857)), zext256_32(as_u32(v857)), 0, 0, 0, 0, 0, 0, 0, 0);
        v880 = zext256_32(*(uint32_u *)v29);
        v881 = v1 + 2592;
        *(v256_t *)v881 = v_shuffle32x8(v878, v878, 0, 0, 0, 0, 0, 0, 0, 0);
        v882 = v1 + 2656;
        *(v256_t *)v882 = v_shuffle32x8(v880, v880, 0, 0, 0, 0, 0, 0, 0, 0);
        v883 = zext256_32(*(uint32_u *)v278);
        v884 = v1 + 2624;
        *(v256_t *)v884 = v_shuffle32x8(v883, v883, 0, 0, 0, 0, 0, 0, 0, 0);
        v885 = zext256_32(a16);
        v886 = v1 + 2368;
        *(v256_t *)v886 = v_shuffle32x8(v885, v885, 0, 0, 0, 0, 0, 0, 0, 0);
        v887 = zext256_32(a14);
        v888 = v1 + 2336;
        *(v256_t *)v888 = v_shuffle32x8(v887, v887, 0, 0, 0, 0, 0, 0, 0, 0);
        v889 = v1 + 256;
        *(v256_t *)v889 = v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000);
        v890 = v1 + 2208;
        *(v256_t *)v890 = xor256(v833, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
        v891 = 0;
        v892 = 0;
        v893 = ((char *)(v817)) + 496;
        do {
            v894 = a5;
            v895 = *(v256_t *)(a28 + v891);
            v896 = *(v256_t *)(a27 + v891);
            v897 = *(v256_t *)(a26 + v891);
            v898 = v1 + 960;
            *(v256_t *)v898 = v897;
            *(v256_t *)(v1 + 992) = v896;
            *(v256_t *)(v1 + 1024) = v895;
            if (v894 == 2) {
                v899 = v_fmul32x8(v_fsub32x8(v897, *(v256_u *)(v1 + 2976)), *(v256_u *)(v1 + 1664));
                v900 = v_fmul32x8(v_fsub32x8(v896, *(v256_u *)(v1 + 2944)), *(v256_u *)(v1 + 1696));
                v901 = v_fmuladd32x8(*(v256_t *)v832, v899, *(v256_u *)v815);
                v902 = v_fmuladd32x8(*(v256_t *)v829, v899, *(v256_u *)v813);
                v903 = v_fmuladd32x8(*(v256_t *)v838, v899, *(v256_u *)v830);
                v904 = v_fmuladd32x8(v900, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v821, v899, *(v256_u *)v810), v901), v901);
                v905 = v_fmuladd32x8(*(v256_t *)v848, v899, *(v256_u *)v845);
                v906 = v_fmuladd32x8(v900, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v834, v899, *(v256_u *)v822), v902), v902);
                v907 = v_fmuladd32x8(v900, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v843, v899, *(v256_u *)v835), v903), v903);
                v908 = v_fmuladd32x8(*(v256_t *)v851, v899, *(v256_u *)v850);
                v909 = v_fmuladd32x8(*(v256_t *)v853, v899, *(v256_u *)v852);
                v910 = v_fmul32x8(v_fsub32x8(v895, *(v256_u *)(v1 + 2912)), *(v256_u *)(v1 + 1728));
                v911 = v_fmuladd32x8(v910, v_fsub32x8(v_fmuladd32x8(v900, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v824, v899, *(v256_u *)v811), v908), v908), v906), v906);
                v912 = v_fmuladd32x8(v910, v_fsub32x8(v_fmuladd32x8(v900, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v837, v899, *(v256_u *)v825), v909), v909), v907), v907);
                *(v256_t *)(v1 + 384) = v_fmuladd32x8(v910, v_fsub32x8(v_fmuladd32x8(v900, v_fsub32x8(v_fmuladd32x8(*(v256_t *)v856, v899, *(v256_u *)v855), v905), v905), v904), v904);
                *(v256_t *)(v1 + 448) = v911;
                *(v256_t *)(v1 + 192) = v912;
            }
            v913 = (struct s_14514a150_39 *)a12;
            v914 = (struct s_14514a150_40 *)a17;
            v915 = zext256_32(v913->f0x0_32);
            v916 = zext256_32(v913->f0x4_32);
            v917 = zext256_32(v914->f0x0_32);
            v918 = zext256_32(v914->f0x4_32);
            v919 = zext256_32(v913->f0x8_32);
            v920 = zext256_32(v914->f0x8_32);
            v921 = ((struct s_140053760_32 *)(*(ptr_u *)v24));
            v922 = v1 + 352;
            *(v256_t *)v922 = v256(0, 0, 0, 0);
            v923 = v1 + 320;
            *(v256_t *)v923 = v256(0, 0, 0, 0);
            v924 = v1 + 288;
            *(v256_t *)v924 = v256(0, 0, 0, 0);
            v925 = v921->f0x20_64;
            v926 = v921->f0x28_64;
            v927 = v1 + 576;
            *(v256_t *)v927 = v_fmuladd32x8(v_shuffle32x8(v920, v920, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_shuffle32x8(v919, v919, 0, 0, 0, 0, 0, 0, 0, 0), v895), v_fmuladd32x8(v_shuffle32x8(v918, v918, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_shuffle32x8(v916, v916, 0, 0, 0, 0, 0, 0, 0, 0), v896), v_fmul32x8(v_shuffle32x8(v917, v917, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(v_shuffle32x8(v915, v915, 0, 0, 0, 0, 0, 0, 0, 0), v897))));
            if (v925 != 0) {
                v928 = *(v256_t *)v840;
                v929 = a9;
                v930 = v1 + 1152;
                *(uint64_u *)(v1 + 48) = v924;
                *(uint64_u *)(v1 + 40) = v930;
                *(uint64_u *)(v1 + 32) = v898;
                v931 = a10;
                *(v256_t *)v930 = v928;
                v932 = v1 + 1088;
                ((fn_t)v926)(v925, v932, v931, v929);
            } else {
                v933 = v1 + 1120;
                *(v256_t *)v933 = *(v256_t *)v840;
                if (v926 != (uint64_t)sub_14514e9e0) {
                    v934 = a10;
                    v935 = a9;
                    *(uint64_u *)(v1 + 40) = v924;
                    *(uint64_u *)(v1 + 32) = v933;
                    v936 = v1 + 1088;
                    ((fn_t)v926)(v936, v934, v935, v898);
                } else {
                    v937 = (void *)a10;
                    v938 = (void *)a9;
                    *(uint64_u *)(v1 + 40) = v924;
                    *(uint64_u *)(v1 + 32) = v933;
                    sub_14514e9e0(((void *)(v1 + 1088)), v937, v938, v898, v933, v924);
                }
            }
            v939 = v1 + 192;
            v940 = *(v256_t *)v847;
            v941 = v1 + 448;
            v942 = v1 + 384;
            v943 = *(v256_t *)v927;
            v944 = ((struct s_14514a150_33 *)(*(ptr_u *)v2));
            v945 = (struct s_14514a150_41 *)a11;
            v946 = v_fmuladd32x8(v940, *(v256_u *)v924, *(v256_t *)v939);
            v947 = v_fmuladd32x8(v940, *(v256_u *)v923, *(v256_t *)v941);
            v948 = v_fmuladd32x8(v940, *(v256_u *)v922, *(v256_t *)v942);
            v949 = v_fcmp_olt32x8(v256(0, 0, 0, 0), v943);
            v950 = v_fmuladd32x8(v948, v948, v_fmuladd32x8(v947, v947, v_fmul32x8(v946, v946)));
            v951 = concat256_128(rsqrtps(extract128_256(v950, 128)), rsqrtps(trunc128_256(v950)));
            v952 = v_select32x8(v_fcmp_olt32x8(*(v256_t *)v859, v950), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v951, v951), v950), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v951, v951), *(v256_u *)v879), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v953 = v_fmul32x8(v952, v948);
            v954 = v_fmul32x8(v952, v947);
            v955 = v_fmul32x8(v952, v946);
            v956 = *(v256_t *)v30;
            *(v256_t *)v942 = v953;
            *(v256_t *)v941 = v954;
            *(v256_t *)v939 = v955;
            v957 = v_select32x8(v949, v954, *(v256_t *)v28);
            v958 = zext256_32(v945->f0x4_32);
            v959 = *(v256_t *)v25;
            v960 = v1 + 672;
            *(v256_t *)v960 = v_select32x8(v949, *(v256_u *)v882, *(v256_t *)v884);
            v961 = zext256_32(v944->f0x4_32);
            v962 = *(v256_t *)(a25 + v891);
            v963 = (void *)a24;
            v964 = v891 << 2;
            v965 = ((char *)(v275)) + v964;
            v966 = *(uint128_t *)(((char *)(v965)) + 48);
            v967 = *(uint128_t *)(((char *)(v965)) + 32);
            v968 = v1 + 480;
            *(v256_t *)v968 = v_select32x8(v949, v_shuffle32x8(v961, v961, 0, 0, 0, 0, 0, 0, 0, 0), v_shuffle32x8(v958, v958, 0, 0, 0, 0, 0, 0, 0, 0));
            v969 = v_fmul32x8(v943, *(v256_u *)v861);
            v970 = v1 + 736;
            *(v256_t *)v970 = v962;
            v971 = *(uint128_u *)(((char *)(v965)) + 112);
            v972 = *(uint128_u *)(((char *)(v965)) + 96);
            v973 = v_select32x8(v949, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v969)));
            v974 = *(uint128_t *)v965;
            v975 = *(uint128_t *)(((char *)(v965)) + 16);
            v976 = v1 + 512;
            *(v256_t *)v976 = v973;
            v977 = concat256_128(*(uint128_u *)(((char *)(v965)) + 64), v974);
            v978 = concat256_128(v972, v967);
            v979 = v_shuffle32x8(v977, v978, 0, 8, 1, 9, 4, 12, 5, 13);
            v980 = concat256_128(*(uint128_u *)(((char *)(v965)) + 80), v975);
            v981 = concat256_128(v971, v966);
            v982 = v_shuffle32x8(v980, v981, 0, 8, 1, 9, 4, 12, 5, 13);
            v983 = *(v256_t *)(((char *)(v963)) + v891);
            v984 = (void *)a23;
            v985 = v_fmuladd32x8(v973, v_select32x8(v949, v955, v959), v_fneg32x8(v_shuffle32x8(v979, v982, 0, 8, 1, 9, 4, 12, 5, 13)));
            v986 = v_fmuladd32x8(v973, v957, v_fneg32x8(v_shuffle32x8(v979, v982, 2, 10, 3, 11, 6, 14, 7, 15)));
            v987 = v_fmuladd32x8(v973, v_select32x8(v949, v953, v956), v_fneg32x8(v_shuffle32x8(v_shuffle32x8(v977, v978, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v980, v981, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13)));
            *(v256_t *)v849 = v985;
            v988 = v1 + 224;
            *(v256_t *)v988 = v986;
            *(v256_t *)v844 = v987;
            v989 = v1 + 704;
            *(v256_t *)v989 = v983;
            v990 = v_fmuladd32x8(v987, v987, v_fmuladd32x8(v986, v986, v_fmul32x8(v985, v985)));
            v991 = concat256_128(rsqrtps(extract128_256(v990, 128)), rsqrtps(trunc128_256(v990)));
            v992 = (void *)a21;
            v993 = v1 + 608;
            *(v256_t *)v993 = *(v256_t *)(((char *)(v984)) + v891);
            v994 = *(v256_t *)(((char *)(v992)) + v891);
            v995 = v_fcmp_uge32x8(v256(0, 0, 0, 0), v943);
            *(v256_t *)v854 = and256(v_fcmp_olt32x8(v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000), v990), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v991, v991), v990), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v991, v991), v990));
            *(v256_t *)v927 = v995;
            v996 = v1 + 640;
            *(v256_t *)v996 = v994;
            if (ne1_256(and256(v995, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) goto continue_14514dc5c;
            if (!(as_f32(a14) > 1e-6f)) {
                if (v842 == 0) goto continue_14514dc5c;
                v997 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v998 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v999 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v1000 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v1001 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v1002 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v1003 = *(v256_t *)v889;
                v1004 = (float)(int64_t)(uint64_t)v892;
                v1005 = v_shuffle32x4((uint128_t)as_u32(v1004), (uint128_t)as_u32(v1004), 0, 0, 0, 0);
                v1006 = v_fadd32x4(v1005, u128(0x4040000040000000, 0x3f80000040800000));
                v1007 = zext256_32(as_u32(v1004 + 5.0f));
                v1008 = v_fmul32x8(v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_128(v1006), zext256_128(v1006), 0, 1, 0, 3), zext256_128(v1005), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v1007, v1007, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(v_fadd32x4(v1005, 0x40e0000040c00000), v1006), 0, 5, 2, 6), *(v256_u *)v886);
                v1009 = v_fmul32x8(v1008, v256(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
                v1010 = v1 + 896;
                *(v256_t *)v1010 = v1009;
                v1011 = v_fmul32x8(v1008, v256(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd));
                v1012 = v_fadd32x8(v1011, *(v256_u *)v865);
                v1013 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v1012);
                v1014 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v1013, or256(and256(v1003, v1013), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1015 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1014, v_fmuladd32x8(v1014, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1012));
                v1016 = v_fmul32x8(v1015, v1015);
                v1017 = v_fadd32x8(v1011, *(v256_u *)v867);
                v1018 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v1017);
                v1019 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v1018, or256(and256(v1003, v1018), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1020 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1019, v_fmuladd32x8(v1019, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1017));
                v1021 = v_fmul32x8(v1020, v1020);
                v1022 = v_fadd32x8(v1011, *(v256_u *)v869);
                v1023 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v1022);
                v1024 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v1023, or256(and256(v1003, v1023), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1025 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1024, v_fmuladd32x8(v1024, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1022));
                v1026 = v_fmul32x8(v1025, v1025);
                v1027 = v_fadd32x8(v1009, *(v256_u *)v871);
                v1028 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v1027);
                v1029 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(or256(and256(v1003, v1028), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v1028)));
                v1030 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1029, v_fmuladd32x8(v1029, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1027));
                v1031 = v_fmul32x8(v1030, v1030);
                v1032 = v_fadd32x8(v1009, *(v256_u *)v873);
                v1033 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v1032);
                v1034 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v1033, or256(and256(v1033, v1003), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1035 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1034, v_fmuladd32x8(v1034, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1032));
                v1036 = v_fmul32x8(v1035, v1035);
                v1037 = v_fadd32x8(v1009, *(v256_u *)v875);
                v1038 = v_fmul32x8(v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983), v1037);
                v1039 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v1038, or256(and256(v1038, v1003), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1040 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1039, v_fmuladd32x8(v1039, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1037));
                v1041 = v_fmul32x8(v1040, v1040);
                v1042 = concat256_128(rcpps(u128(0x4248000042480000, 0x4248000042480000)), rcpps(u128(0x4248000042480000, 0x4248000042480000)));
                v1043 = v_fmul32x8(v_fmuladd32x8(v256(0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a), v_fadd32x8(v_fmuladd32x8(v_fmul32x8(v1041, v1040), v_fmuladd32x8(v1041, v_fmuladd32x8(v1041, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1040), v_fmuladd32x8(v_fmul32x8(v1036, v1035), v_fmuladd32x8(v1036, v_fmuladd32x8(v1036, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1035)), v_fmuladd32x8(v256(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_fmuladd32x8(v_fmul32x8(v1031, v1030), v_fmuladd32x8(v1031, v_fmuladd32x8(v1031, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1030), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000))), v_fmuladd32x8(v256(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fmuladd32x8(v_fmul32x8(v1026, v1025), v_fmuladd32x8(v1026, v_fmuladd32x8(v1026, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1025), v_fmuladd32x8(v256(0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a, 0x3e19999a3e19999a), v_fmuladd32x8(v_fmul32x8(v1021, v1020), v_fmuladd32x8(v1021, v_fmuladd32x8(v1021, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1020), v_fmuladd32x8(v256(0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000, 0x3e8000003e800000), v_fmuladd32x8(v_fmul32x8(v1016, v1015), v_fmuladd32x8(v1016, v_fmuladd32x8(v1016, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1015), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1044 = v_fmul32x8(v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v_fmin_x86_32x8(v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v_fneg32x8(v1042), v256(0x4248000042480000, 0x4248000042480000, 0x4248000042480000, 0x4248000042480000), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v1042, v1042), *(v256_u *)v854), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), *(v256_u *)v888);
                if (v842 == 0) {
                    v1045 = v_fmuladd32x8(v_fmuladd32x8(v256(0x4080000040800000, 0x4080000040800000, 0x4080000040800000, 0x4080000040800000), v1043, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v1044, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                    v1046 = *(v256_t *)v849;
                    *(v256_t *)v854 = v_fmul32x8(and256(v1045, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(v256_t *)v854);
                    *(v256_t *)v849 = v_fmul32x8(v1045, v1046);
                    *(v256_t *)v988 = v_fmul32x8(v1045, *(v256_t *)v988);
                    *(v256_t *)v844 = v_fmul32x8(v1045, *(v256_t *)v844);
                    goto continue_14514dc5c;
                }
                v1047 = v_fadd32x8(*(v256_t *)v1010, *(v256_u *)v863);
                v1048 = v_fmul32x8(v1047, v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v1049 = v_sitof32x8(v_ftosi_rtz32x8(v_fadd32x8(v1048, or256(and256(v1048, *(v256_u *)v889), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)))));
                v1050 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v1049, v_fmuladd32x8(v1049, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1047));
                v1051 = v_fmul32x8(v1050, v1050);
                v1052 = v_fmul32x8(v_fmuladd32x8(v_fmul32x8(v1051, v1050), v_fmuladd32x8(v1051, v_fmuladd32x8(v1051, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v1050), v256(0x40c0000040c00000, 0x40c0000040c00000, 0x40c0000040c00000, 0x40c0000040c00000));
                v1053 = v_fsub32x8(v1052, v_fround_rdn32x8(v1052));
                v1054 = v_fmul32x8(v1043, v1053);
                v997 = trunc128_256(v1053);
                v998 = extract128_256(v1053, 128);
                v999 = trunc128_256(v1054);
                v1000 = extract128_256(v1054, 128);
                v1001 = trunc128_256(v1044);
                v1002 = extract128_256(v1044, 128);
            }
            v1055 = *(v256_t *)v854;
            v1056 = *(uint128_t *)(((char *)(v893)) - 256);
            v1057 = as_f32(a14);
            v1058 = concat256_128(rcpps(extract128_256(v1055, 128)), rcpps(trunc128_256(v1055)));
            v1059 = *(uint128_t *)(((char *)(v893)) - 320);
            v1060 = v_select32x8(v_fcmp_oeq32x8(v1055, xor256(v1055, *(v256_u *)v889)), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v1055, v1058, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v1058, v1058));
            v1061 = *(uint128_t *)(((char *)(v893)) - 448);
            v1062 = v_fmul32x8(v1060, *(v256_u *)v844);
            v1063 = v_fmul32x8(v1060, *(v256_u *)v988);
            v1064 = v_fmul32x8(v1060, *(v256_u *)v849);
            v1065 = *(uint128_t *)(((char *)(v893)) - 384);
            v1066 = *(uint128_u *)(((char *)(v893)) - 192);
            v1067 = *(uint128_u *)(((char *)(v893)) - 64);
            *(v256_t *)v988 = v1064;
            *(v256_t *)v849 = v1063;
            *(v256_t *)v844 = v1062;
            v1068 = concat256_128(v1066, v1061);
            v1069 = concat256_128(v1067, v1059);
            v1070 = v_shuffle32x8(v1068, v1069, 0, 8, 1, 9, 4, 12, 5, 13);
            v1071 = concat256_128(*(uint128_u *)(((char *)(v893)) - 128), v1065);
            v1072 = concat256_128(*(uint128_u *)v893, v1056);
            v1073 = v_shuffle32x8(v1071, v1072, 0, 8, 1, 9, 4, 12, 5, 13);
            v1074 = *(uint32_u *)(((char *)(v893)) - 52);
            v1075 = v_shuffle32x8(v_shuffle32x8(v1068, v1069, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v1071, v1072, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
            v1076 = *(uint32_u *)(((char *)(v893)) - 436);
            v1077 = *(uint32_u *)(((char *)(v893)) - 180);
            v1078 = v_shuffle32x8(v1070, v1073, 0, 8, 1, 9, 4, 12, 5, 13);
            v1079 = v_shuffle32x8(v1070, v1073, 2, 10, 3, 11, 6, 14, 7, 15);
            v1080 = *(uint32_u *)(((char *)(v893)) + 12);
            v1081 = *(uint32_u *)(((char *)(v893)) - 308);
            v1082 = *(uint32_u *)(((char *)(v893)) - 116);
            v1083 = *(uint32_u *)(((char *)(v893)) - 372);
            v1084 = *(uint32_u *)(((char *)(v893)) - 244);
            v1085 = *(v256_u *)v839;
            v1086 = v_fmuladd32x8(v1062, v1075, v_fmuladd32x8(v1063, v1079, v_fmul32x8(v1064, v1078)));
            v1087 = concat256_128(rcpps(extract128_256(v1085, 128)), rcpps(trunc128_256(v1085)));
            v1088 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmuladd32x8(v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v1077, v1077, 0, 0, 0, 0), v_shuffle32x4(v1076, v1076, 0, 0, 0, 0)), concat256_128(v_shuffle32x4(v1074, v1074, 0, 0, 0, 0), v_shuffle32x4(v1081, v1081, 0, 0, 0, 0)), 0, 8, 1, 9, 4, 12, 5, 13), v_shuffle32x8(concat256_128(v_shuffle32x4(v1082, v1082, 0, 0, 0, 0), v_shuffle32x4(v1083, v1083, 0, 0, 0, 0)), concat256_128(v_shuffle32x4(v1080, v1080, 0, 0, 0, 0), v_shuffle32x4(v1084, v1084, 0, 0, 0, 0)), 0, 8, 1, 9, 4, 12, 5, 13), 0, 8, 1, 9, 4, 12, 5, 13), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v1087, *(v256_u *)v890, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v1087, v_fneg32x8(v1087)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), *(v256_u *)&g_145f437e0), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v1089 = v_fmuladd32x8(v1086, v256(0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000), v1088);
            if (!(v1057 > 1e-6f)) {
                v1090 = trunc128_256(v1088);
                v1091 = extract128_256(v1088, 128);
                v1092 = trunc128_256(v1089);
                v1093 = extract128_256(v1089, 128);
            } else {
                v1094 = v_fmul32x8(v_fmul32x8(v1086, concat256_128(v998, v997)), v1088);
                v1095 = v_fmul32x8(v1086, v256(0x3f4000003f400000, 0x3f4000003f400000, 0x3f4000003f400000, 0x3f4000003f400000));
                v1096 = or256(and256(v1095, v256(0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                v1097 = concat256_128(v1000, v999);
                v1098 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(v_fmul32x8(v1097, v256(0x4110000041100000, 0x4110000041100000, 0x4110000041100000, 0x4110000041100000)), v_select32x8(v_fcmp_oeq32x8(v1095, *(v256_u *)&g_145f437e0), v256(0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x8(v_fmuladd32x8(v1096, v_fmuladd32x8(v1096, v_fmuladd32x8(v1096, v_fmuladd32x8(v1096, v256(0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f), v256(0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397)), v256(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), v256(0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6)), v256(0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x8(v1096, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x8(v_add32x8(and256(v_lshr32x8(v1095, 23), *(v256_u *)&g_14615afc0), v256(0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81)))))), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1099 = v_ftosi_rne32x8(v_fadd32x8(v1098, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)));
                v1100 = v_fsub32x8(v1098, v_sitof32x8(v1099));
                v1101 = v_fneg32x8(v_fmin_x86_32x8(concat256_128(v1002, v1001), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
                v1102 = v_fmuladd32x8(v1101, v_fmuladd32x8(v_fneg32x8(v1088), v_fmul32x8(v256(0x40a0000040a00000, 0x40a0000040a00000, 0x40a0000040a00000, 0x40a0000040a00000), v1097), v1088), v1088);
                v1103 = v_fmuladd32x8(v1101, v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v1086, v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v1097), v1097)), v_fmuladd32x8(v_fmul32x8(v_fmuladd32x8(v1100, v_fmuladd32x8(v1100, v_fmuladd32x8(v1100, v_fmuladd32x8(v1100, v256(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), v256(0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), v256(0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), v256(0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), v256(0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016)), v_add32x8(v_shl32x8(v1099, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v_fsub32x8(v_fadd32x8(v1088, v256(0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000, 0xc0000000c0000000)), v1094), v1094), v1089), v1089);
                v1090 = trunc128_256(v1102);
                v1091 = extract128_256(v1102, 128);
                v1092 = trunc128_256(v1103);
                v1093 = extract128_256(v1103, 128);
            }
            v1104 = v_fmul32x8(v_select32x8(v_fcmp_olt32x8(v256(0, 0, 0, 0), v1086), concat256_128(v1093, v1092), concat256_128(v1091, v1090)), *(v256_u *)v827);
            v1105 = *(v256_t *)v854;
            v1106 = v_fmul32x8(v_fmuladd32x8(v1104, v1075, *(v256_u *)v844), v1105);
            v1107 = v_fmul32x8(v_fmuladd32x8(v1104, v1079, *(v256_u *)v849), v1105);
            v1108 = v_fmul32x8(v_fmuladd32x8(v1104, v1078, *(v256_u *)v988), v1105);
            *(v256_t *)v849 = v1108;
            *(v256_t *)v844 = v1106;
            *(v256_t *)v988 = v1107;
            v1109 = v_fmuladd32x8(v1106, v1106, v_fmuladd32x8(v1107, v1107, v_fmul32x8(v1108, v1108)));
            v1110 = concat256_128(rsqrtps(extract128_256(v1109, 128)), rsqrtps(trunc128_256(v1109)));
            *(v256_t *)v854 = and256(v_fcmp_olt32x8(v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000), v1109), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v1110, v1110), v1109), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v1110, v1110), v1109));
        continue_14514dc5c:
            v1111 = *(v256_t *)v988;
            v1112 = *(v256_t *)v970;
            v1113 = *(v256_t *)v993;
            v1114 = *(v256_t *)v844;
            v1115 = *(v256_t *)v989;
            v1116 = *(v256_t *)v849;
            v1117 = *(v256_t *)v996;
            v1118 = v_fmul32x8(v1117, *(v256_u *)v960);
            v1119 = v_fneg32x8(v1114);
            v1120 = v_fmuladd32x8(v1119, v1115, v_fmul32x8(v1111, v1112));
            v1121 = v_fmuladd32x8(v_fneg32x8(v1116), v1112, v_fmul32x8(v1114, v1113));
            v1122 = v_fmuladd32x8(v1114, v1112, v_fmuladd32x8(v1111, v1115, v_fmul32x8(v1116, v1113)));
            v1123 = v_fmul32x8(v_fmul32x8(v1118, v1122), *(v256_u *)v854);
            v1124 = v_fmuladd32x8(v_fneg32x8(v1111), v1113, v_fmul32x8(v1116, v1115));
            v1125 = v_fmuladd32x8(v1124, v1124, v_fmuladd32x8(v1121, v1121, v_fmul32x8(v1120, v1120)));
            v1126 = v_fmul32x8(v_fmul32x8(v1118, v_fmul32x8(*(v256_t *)v968, *(v256_u *)v881)), concat256_128(rcpps(rsqrtps(extract128_256(v1125, 128))), rcpps(rsqrtps(trunc128_256(v1125)))));
            v1127 = v_fmuladd32x8(v1123, v1113, v_fmul32x8(v1126, v_fmuladd32x8(v_fneg32x8(v1113), v1122, v1116)));
            v1128 = v_fmuladd32x8(v1123, v1115, v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v1122), v1115, v1111), v1126));
            v1129 = v_fmuladd32x8(v1123, v1112, v_fmuladd32x8(v_fneg32x8(v1126), v_fmuladd32x8(v1122, v1112, v1119), v_fmul32x8(v_fmul32x8(v1117, and256(*(v256_t *)v927, *(v256_u *)v877)), *(v256_u *)v976)));
            v1130 = v_fmuladd32x8(v1129, v1129, v_fmuladd32x8(v1128, v1128, v_fmul32x8(v1127, v1127)));
            v1131 = *(v256_t *)(a22 + v891);
            v1132 = concat256_128(rcpps(extract128_256(v1131, 128)), rcpps(trunc128_256(v1131)));
            v1133 = v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x8(v_select32x8(v_fcmp_oeq32x8(v256(0, 0, 0, 0), v1130), v256(0x4f9502f94f9502f9, 0x4f9502f94f9502f9, 0x4f9502f94f9502f9, 0x4f9502f94f9502f9), v_fmul32x8(concat256_128(rsqrtps(extract128_256(v1130, 128)), rsqrtps(trunc128_256(v1130))), v256(0x4248000042480000, 0x4248000042480000, 0x4248000042480000, 0x4248000042480000))), v_select32x8(v_fcmp_oeq32x8(v1131, xor256(v1131, *(v256_u *)v889)), v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v1131, v1132, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v1132, v1132))));
            v1134 = v_fmul32x8(v1133, v1127);
            v1135 = v_fmul32x8(v1133, v1128);
            v1136 = v_fmul32x8(v1129, v1133);
            v1137 = v_shuffle32x8(v1134, v1136, 0, 8, 1, 9, 4, 12, 5, 13);
            v1138 = v_shuffle32x8(v1135, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v1139 = v_shuffle32x8(v1134, v1136, 2, 10, 3, 11, 6, 14, 7, 15);
            v1140 = v_shuffle32x8(v1135, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v1141 = v_shuffle32x8(v1137, v1138, 0, 8, 1, 9, 4, 12, 5, 13);
            v1142 = v_shuffle32x8(v1139, v1140, 0, 8, 1, 9, 4, 12, 5, 13);
            v1143 = v_shuffle32x8(v1139, v1140, 2, 10, 3, 11, 6, 14, 7, 15);
            v1144 = ((char *)(v274)) + v964;
            v1145 = v_shuffle32x8(v1137, v1138, 2, 10, 3, 11, 6, 14, 7, 15);
            *(uint128_t *)v1144 = v_fadd32x4(trunc128_256(v1141), *(uint128_u *)v1144);
            v1146 = ((char *)(v1144)) + 16;
            *(uint128_t *)v1146 = v_fadd32x4(trunc128_256(v1145), *(uint128_u *)v1146);
            v1147 = ((char *)(v1144)) + 32;
            *(uint128_t *)v1147 = v_fadd32x4(trunc128_256(v1142), *(uint128_u *)v1147);
            v1148 = ((char *)(v1144)) + 48;
            *(uint128_t *)v1148 = v_fadd32x4(trunc128_256(v1143), *(uint128_u *)v1148);
            v1149 = ((char *)(v1144)) + 64;
            *(uint128_t *)v1149 = v_fadd32x4(extract128_256(v1141, 128), *(uint128_u *)v1149);
            v1150 = ((char *)(v1144)) + 80;
            *(uint128_t *)v1150 = v_fadd32x4(extract128_256(v1145, 128), *(uint128_u *)v1150);
            v1151 = ((char *)(v1144)) + 96;
            *(uint128_t *)v1151 = v_fadd32x4(extract128_256(v1142, 128), *(uint128_u *)v1151);
            v1152 = ((char *)(v1144)) + 112;
            *(uint128_t *)v1152 = v_fadd32x4(extract128_256(v1143, 128), *(uint128_u *)v1152);
            v891 = v891 + 32;
            v892 = v892 + 8;
            v893 = ((char *)(v893)) + 512;
        } while (v818 != v891);
    }
    if (((uint8_t)a20 & 7) == 0) {
        return;
    }
    v1153 = as_f32(a8);
    v1154 = as_f32(a32);
    v1155 = a31 != 0;
    v1156 = v1 + 224;
    *(uint128_t *)v1156 = v_shuffle32x4((uint128_t)as_u32(v1153), (uint128_t)as_u32(v1153), 0, 0, 0, 0);
    v1157 = v1 + 816;
    v1158 = v1 + 896;
    *(uint128_t *)v1158 = v_fsub32x4(*(uint128_t *)(v1 + 1200), *(uint128_u *)v1157);
    v1159 = v1 + 832;
    v1160 = v1 + 928;
    *(uint128_t *)v1160 = v_fsub32x4(*(uint128_t *)(v1 + 1216), *(uint128_u *)v1159);
    v1161 = v1 + 848;
    v1162 = v1 + 1056;
    *(uint128_t *)v1162 = v_fsub32x4(*(uint128_t *)(v1 + 1248), *(uint128_u *)v1161);
    v1163 = v1 + 800;
    *(uint128_t *)v25 = v_fsub32x4(*(uint128_t *)(v1 + 1232), *(uint128_u *)v1163);
    v1164 = a33;
    v1165 = (uint128_t)as_u32(v1153 * v1153);
    v1166 = v1 + 256;
    *(uint128_t *)v1166 = v_shuffle32x4(v1165, v1165, 0, 0, 0, 0);
    v1167 = v1155 & (uint8_t)((uint32_t)v_fcmp_olt32x4(0x358637bd, (uint128_t)as_u32(v1154)) & (uint32_t)v_fcmp_olt32x4(0x358637bd, v1164));
    v1168 = a20;
    v1169 = v1 + 512;
    *(float_u *)v1169 = v277 * 0.02173f;
    v1170 = v1 + 480;
    *(float_u *)v1170 = f32_fma(v277, 0.0105f, 0.25f);
    v1171 = v1 + 736;
    *(float_u *)v1171 = f32_fma(v277, 0.035f, 2.75f);
    v1172 = v1 + 704;
    *(float_u *)v1172 = f32_fma(v277, 0.0075f, 5.0f);
    v1173 = v1 + 672;
    *(float_u *)v1173 = f32_fma(v277, 0.051f, 5.0f);
    v1174 = v1 + 640;
    *(float_u *)v1174 = f32_fma(v277, 0.002f, 3.0f);
    v1175 = v1 + 608;
    *(float_u *)v1175 = f32_fma(v277, 0.083f, 8.0f);
    v1176 = v1 + 576;
    *(float_u *)v1176 = 1.0f / v1154;
    v1177 = v1168 & 0xfffffff8;
    v1178 = (uint64_t)(v1168 >> 3) << 7;
    do {
        v1179 = v1177 << 2;
        v1180 = *(float_u *)(a22 + v1179);
        v1181 = v1 + 384;
        *(float_u *)v1181 = v1180;
        if (!(v1180 >= 1e-6f)) goto continue_b106;
        v1182 = *(uint32_u *)(a26 + v1179);
        v1183 = v_shuffle32x4(v_shuffle32x4(v1182, (uint128_t)*(uint32_u *)(a27 + v1179), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a28 + v1179), 0, 1, 4, 3);
        v1184 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a12, v1183), *(uint128_u *)a17), 0, 0, 1, 2, 7);
        v1185 = v_fadd32x4(v_shuffle32x4(v1184, v1184, 0, 2, 4, 6), v_shuffle32x4(v1184, v1184, 1, 3, 5, 7));
        v1186 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1185, v1185, 0, 2, 4, 6), v_shuffle32x4(v1185, v1185, 1, 3, 5, 7)));
        v1187 = !(v1186 > 0.0f);
        if (v1187) {
            v1188 = (struct s_14514a150_33 *)a11;
            v1189 = *(uint128_t *)&v1188->f0x10_32;
            *(uint128_t *)(v1 + 96) = (uint128_t)as_u32(f32_max_x86(0.0f, f32_min_x86(1.0f, as_f32(as_u32(v1186) ^ 0x80000000) * (1.0f / as_f32(a19)))));
            *(uint32_u *)(v1 + 128) = *(uint128_t *)v278;
        } else {
            if (a5 != 2) {
                if (a5 == 1) {
                    v1190 = *(uint128_t *)(v1 + 1264);
                } else {
                    v1190 = *(uint128_t *)(*(uint64_u *)v2 + 16);
                }
            } else {
                v1191 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v1183, v1182, 0, 1, 2, 4), *(uint128_u *)a9), *(uint128_u *)(v1 + 432));
                v1192 = (uint32_t)v1191;
                v1193 = v_shuffle32x4(v1192, v1192, 0, 0, 0, 0);
                v1194 = v_fmuladd32x4(*(uint128_t *)v1162, v1193, *(uint128_u *)v1161);
                v1195 = v_fmuladd32x4(*(uint128_t *)v1158, v1193, *(uint128_u *)v1157);
                v1196 = v_shuffle32x4(v1191, v1191, 1, 1, 5, 5);
                v1197 = v_fmuladd32x4(v1196, v_fsub32x4(v_fmuladd32x4(*(uint128_t *)v1160, v1193, *(uint128_u *)v1159), v1195), v1195);
                v1190 = v_fmuladd32x4(v_shuffle32x4(v1191, v1191, 2, 2, 6, 6), v_fsub32x4(v_fmuladd32x4(v1196, v_fsub32x4(v_fmuladd32x4(*(uint128_t *)v25, v1193, *(uint128_u *)v1163), v1194), v1194), v1197), v1197);
            }
            v1188 = ((struct s_14514a150_33 *)(*(ptr_u *)v2));
            v1198 = v_shuffle32x4(v_fmul32x4(v1190, v1190), 0, 0, 1, 2, 7);
            v1199 = v_fadd32x4(v_shuffle32x4(v1198, v1198, 0, 2, 4, 6), v_shuffle32x4(v1198, v1198, 1, 3, 5, 7));
            v1200 = v_fadd32x4(v_shuffle32x4(v1199, v1199, 0, 2, 4, 6), v_shuffle32x4(v1199, v1199, 1, 3, 5, 7));
            v1201 = rsqrtps(v1200);
            v1202 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1201, v1201), v1200), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1201, v1201), v1190);
            v1189 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)v1166, v1200), v_fmul32x4(v1202, *(uint128_u *)v1156), v_select32x4(v_fcmp_olt32x4(v1200, 0), v_fmul32x4(v1202, 0), v1190));
            *(uint32_u *)(v1 + 128) = *(uint128_t *)v29;
            *(uint64_u *)(v1 + 96) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)(v1 + 96))) + 8) = 0;
        }
        v1203 = (void *)a21;
        v1204 = v1 + 96;
        v1205 = *(uint32_u *)v1204;
        v1206 = (void *)a24;
        v1207 = (void *)a25;
        v1208 = v_fmuladd32x4(v1189, v_shuffle32x4(v1205, v1205, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)(((char *)(v275)) + v1178)));
        v1209 = v1 + 192;
        *(uint32_u *)v1209 = v1188->f0x4_32;
        v1210 = (void *)a23;
        v1211 = v1 + 448;
        *(uint32_u *)v1211 = *(uint32_u *)(((char *)(v1203)) + v1179);
        v1212 = *(uint32_u *)(((char *)(v1210)) + v1179);
        v1213 = v_shuffle32x4(v_shuffle32x4(v1212, (uint128_t)*(uint32_u *)(((char *)(v1206)) + v1179), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v1207)) + v1179), 0, 1, 4, 3);
        v1214 = v_shuffle32x4(v1213, v1212, 0, 1, 2, 4);
        v1215 = v_shuffle32x4(v_fmul32x4(v1208, v1208), 0, 0, 1, 2, 7);
        v1216 = v_fadd32x4(v_shuffle32x4(v1215, v1215, 0, 2, 4, 6), v_shuffle32x4(v1215, v1215, 1, 3, 5, 7));
        v1217 = v_fadd32x4(v_shuffle32x4(v1216, v1216, 0, 2, 4, 6), v_shuffle32x4(v1216, v1216, 1, 3, 5, 7));
        v1218 = rsqrtps(v1217);
        v1219 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v1217) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1218, v1218), v1217), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1218, v1218), v1217);
        v1220 = v_shuffle32x4(v_fmul32x4(v1208, v1213), 0, 0, 1, 2, 7);
        v1221 = v_fadd32x4(v_shuffle32x4(v1220, v1220, 0, 2, 4, 6), v_shuffle32x4(v1220, v1220, 1, 3, 5, 7));
        v1222 = v1 + 160;
        *(uint128_t *)v1222 = v_fadd32x4(v_shuffle32x4(v1221, v1221, 0, 2, 4, 6), v_shuffle32x4(v1221, v1221, 1, 3, 5, 7));
        if (v1187) {
            v1223 = as_f32(v1219);
            v1224 = *(float_u *)v276;
        } else {
            if (!(as_f32(a14) > 1e-6f)) {
                if (v1167 == 0) {
                    v1223 = as_f32(v1219);
                    v1224 = 0.0f;
                    goto L_b105;
                }
                v1225 = 1.0f;
                v1226 = 1.0f;
                v1227 = 1.0f;
            } else {
                v1228 = (float)(int64_t)(uint64_t)(uint32_t)v1177 * as_f32(a16);
                v1229 = v1228 * 0.05f;
                v1230 = sinf(v1229 + *(float_u *)v1169);
                v1231 = v1228 * 0.025f;
                v1232 = as_f32((uint32_t)v1230) * 6.0f;
                v1233 = sinf(v1231 + *(float_u *)v1170);
                v1234 = f32_fma(as_f32((uint32_t)v1233), 0.25f, f32_fma(0.15f, as_f32((uint32_t)as_u128(sinf(v1231 + *(float_u *)v1171))), 0.5f));
                v1235 = f32_fma(as_f32((uint32_t)as_u128(sinf(v1231 + *(float_u *)v1172))), 0.1f, v1234);
                v1236 = sinf(v1229 + *(float_u *)v1173);
                v1237 = sinf(v1229 + *(float_u *)v1174);
                v1238 = f32_fma(0.15f, as_f32((uint32_t)v1237) + as_f32((uint32_t)as_u128(sinf(v1229 + *(float_u *)v1175))), f32_fma(as_f32((uint32_t)v1236), 0.2f, 0.5f)) * v1235;
                v1226 = f32_fma(0.5f, f32_min_x86(as_f32(v1219) * 0.02f, 1.0f), 0.5f) * as_f32(a14);
                if (v1167 == 0) {
                    v1239 = (uint128_t)as_u32(f32_fma(v1226, f32_fma(v1238, 4.0f, -1.0f), 1.0f));
                    v1240 = v_shuffle32x4(v1239, v1239, 0, 0, 0, 0);
                    v1208 = v_fmul32x4(v1208, v1240);
                    v1223 = as_f32(v1219) * as_f32((uint32_t)v1240 & 0x7fffffff);
                    v1224 = 0.0f;
                    goto L_b105;
                }
                v1227 = v1232 - f32_round_floor(v1232);
                v1225 = v1238 * v1227;
            }
            v1241 = a31 + (v1178 << 2);
            v1242 = *(uint128_t *)(v1241 + 48);
            v1243 = (uint128_t)as_u32(f32_max_x86(as_f32(v1219), 1e-6f));
            v1244 = v_shuffle32x4(v1243, v1243, 0, 0, 0, 0);
            v1245 = rcpps(v1244);
            v1246 = v_fmul32x4(v1208, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1245, v1244, u128(0xbf800000bf800000, 0xbf800000bf800000))), v1245, v1245));
            v1247 = v_shuffle32x4(v_fmul32x4(v1246, v1242), 0, 0, 1, 2, 7);
            v1248 = v_fadd32x4(v_shuffle32x4(v1247, v1247, 0, 2, 4, 6), v_shuffle32x4(v1247, v1247, 1, 3, 5, 7));
            v1249 = f32_fma(-*(float_u *)(v1241 + 60), *(float_u *)v1176, 1.0f);
            v1250 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1248, v1248, 0, 2, 4, 6), v_shuffle32x4(v1248, v1248, 1, 3, 5, 7)));
            v1251 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v1249 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1249)), 0, 32)));
            if (v1250 > 0.0f) {
                v1252 = f32_fma(v1250, -2.0f, v1251);
                v1253 = v1252 * (v1250 * v1227);
                v1254 = f32_fma(-f32_fma(v1250, 1.0f - v1225, v1225), f32_fma(as_f32((uint32_t)as_u128(powf(v1250 * 0.75f, v1225 * 9.0f))), v1252 + -2.0f - v1253, v1253), v1252);
                v1255 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1226 < 0.0f) & as_u32(f32_min_x86(1.0f, v1226)));
            } else {
                v1254 = f32_fma(-v1251, v1225 * 5.0f, v1251);
                v1255 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1226 < 0.0f) & as_u32(f32_min_x86(1.0f, v1226)));
                v1252 = v1251;
            }
            v1256 = (uint128_t)as_u32(f32_fma(-v1255, v1254, v1252) * as_f32(a33));
            v1257 = v1219;
            v1208 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v1256, v1256, 0, 0, 0, 0), v1242, v1246), v_shuffle32x4(v1257, v1257, 0, 0, 0, 0));
            v1258 = v_shuffle32x4(v_fmul32x4(v1208, v1208), 0, 0, 1, 2, 7);
            v1259 = v_fadd32x4(v_shuffle32x4(v1258, v1258, 0, 2, 4, 6), v_shuffle32x4(v1258, v1258, 1, 3, 5, 7));
            v1260 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1259, v1259, 0, 2, 4, 6), v_shuffle32x4(v1259, v1259, 1, 3, 5, 7)));
            v1261 = as_f32(rsqrtss(as_u32(v1260)));
            v1223 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1260) & as_u32(f32_fma(f32_fma(-0.5f, v1261 * v1261 * v1260, 0.5f), v1261, v1261) * v1260));
            v1224 = 0.0f;
        }
    L_b105:
        v1262 = *(float_u *)v1211;
        v1263 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1208, v1208, 2, 0, 5, 7)), v_shuffle32x4(v1214, v1214, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1208, v1208, 1, 2, 4, 7), v_shuffle32x4(v1214, v1214, 2, 0, 5, 7)));
        v1264 = v1262 * *(float_u *)(v1 + 128);
        v1265 = as_f32((uint32_t)*(uint128_t *)v1222);
        v1266 = v_shuffle32x4(v_fmul32x4(v1263, v1263), 0, 0, 1, 2, 7);
        v1267 = v_fadd32x4(v_shuffle32x4(v1266, v1266, 0, 2, 4, 6), v_shuffle32x4(v1266, v1266, 1, 3, 5, 7));
        v1268 = (uint128_t)as_u32(v1223 * (v1264 * v1265));
        v1269 = (uint128_t)as_u32(v1264 * (*(float_u *)v1209 * *(float_u *)v3) * as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v1267, v1267, 0, 2, 4, 6), v_shuffle32x4(v1267, v1267, 1, 3, 5, 7))))));
        v1270 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1214, v_shuffle32x4((uint128_t)as_u32(v1265), (uint128_t)as_u32(v1265), 0, 0, 0, 0), v_fneg32x4(v1208))), v_shuffle32x4(v1269, v1269, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v1268, v1268, 0, 0, 0, 0), v1214));
        v1271 = v_shuffle64x2(v1270, v1270, 1, 2);
        v1272 = v_shuffle32x4(v1270, insert128(v1271, as_u32(f32_fma(v1224, as_f32((uint32_t)*(uint128_t *)v1204) * 0.005f * v1262, as_f32((uint32_t)v1271))), 0, 32), 0, 1, 4, 3);
        v1273 = v_shuffle32x4(v_fmul32x4(v1272, v1272), 0, 0, 1, 2, 7);
        v1274 = v_fadd32x4(v_shuffle32x4(v1273, v1273, 0, 2, 4, 6), v_shuffle32x4(v1273, v1273, 1, 3, 5, 7));
        v1275 = v_fadd32x4(v_shuffle32x4(v1274, v1274, 0, 2, 4, 6), v_shuffle32x4(v1274, v1274, 1, 3, 5, 7));
        v1276 = (uint128_t)as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4(insert128(v1275, (uint32_t)-(int32_t)(as_f32((uint32_t)v1275) == 0.0f), 0, 32), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rsqrtps(v1275))) * 50.0f / *(float_u *)v1181));
        v1277 = ((char *)(v274)) + v1178;
        *(uint128_t *)v1277 = v_fmuladd32x4(v1272, v_shuffle32x4(v1276, v1276, 0, 0, 0, 0), *(uint128_u *)v1277);
    continue_b106:
        v1177 = v1177 + 1;
        v1178 = v1178 + 16;
    } while (v1177 < v1168);
    return;
}

void *sub_14514e9e0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4;
    v256_t v3;
    uint8_t local_78[104];

    v1 = (uint64_t)local_78 & 0xffffffffffffffe0;
    v2 = a6;
    v3 = *(v256_t *)a5;
    *(uint64_u *)(v1 + 40) = v2;
    v4 = v1 + 64;
    *(uint64_u *)(v1 + 32) = v4;
    *(v256_t *)v4 = v3;
    sub_14514ea30(a1, a2, a3, a4, v4, v2);
    return a1;
}

void sub_14514ea30(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4;
    v256_t v3;
    uint8_t local_78[112];

    v1 = (uint64_t)local_78 & 0xffffffffffffffe0;
    v2 = a6;
    v3 = *(v256_t *)a5;
    *(uint64_u *)(v1 + 40) = v2;
    v4 = v1 + 64;
    *(uint64_u *)(v1 + 32) = v4;
    *(v256_t *)v4 = v3;
    sub_14027a160(a1, a2, a3, a4, v4, v2);
    return;
}

void *sub_14514ea70(void *a1, void *a2, uint8_t a3)
{
    uint16_t v1;
    uint8_t v2, v4;
    uint32_t v3;
    uint64_t v5;
    uint8_t local_60[24];
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    *(uint64_u *)local_60 = 0x3f800000;
    *(uint8_t *)&local_60[10] = 1;
    *(uint64_u *)&local_60[16] = 0;
    *(uint16_u *)&local_60[8] = 1;
    if (a3 != 0) {
        v1 = *(uint16_u *)&local_60[8];
        v2 = *(uint8_t *)&local_60[10];
        v3 = *(uint32_u *)&local_60[11];
        v4 = *(uint8_t *)&local_60[15];
        *(uint64_u *)&local_28[16] = *(uint64_u *)&local_60[16];
        v5 = *(uint64_u *)local_60;
        *(uint8_t *)&local_28[15] = v4;
        *(uint8_t *)&local_28[10] = v2;
        *(uint32_u *)&local_28[11] = v3;
        *(uint16_u *)&local_28[8] = v1;
        *(uint64_u *)local_28 = v5;
        local_38 = *(uint128_t *)a2;
        sub_14514eb50(a1, &local_38, ((struct s_1400fe7d0_3 *)(local_28)));
    } else {
        local_48 = *(uint128_t *)a2;
        sub_144f9e2b0(a1, &local_48, ((struct s_1400fe7d0_3 *)(local_60)));
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)a1 = 0;
    }
    return a1;
}

void sub_14514eb50(void *a1, void *a2, struct s_14514eb50_2 *a3)
{
    uint128_t local_18;

    a3->f0x9_8 = 1;
    a3->f0x0_32 = *(uint32_u *)&g_14a01ad44;
    local_18 = *(uint128_t *)a2;
    sub_144f9e2b0(a1, &local_18, a3);
    return;
}

void *sub_14514eb80(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint8_t v1, v3;
    uint32_t v2;
    uint64_t v4;
    v256_t v5, v6;
    uint8_t local_60[24];
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    *(uint64_u *)local_60 = 0x3f8000003f800000;
    *(uint8_t *)&local_60[10] = 1;
    *(uint64_u *)&local_60[16] = 0;
    *(uint16_u *)&local_60[8] = 1;
    if (a4 != 0) {
        v1 = *(uint8_t *)&local_60[10];
        v2 = *(uint32_u *)&local_60[11];
        v3 = *(uint8_t *)&local_60[15];
        *(uint64_u *)&local_28[16] = *(uint64_u *)&local_60[16];
        v4 = *(uint64_u *)local_60;
        *(uint8_t *)&local_28[15] = v3;
        *(uint8_t *)&local_28[10] = v1;
        *(uint32_u *)&local_28[11] = v2;
        *(uint64_u *)local_28 = v4;
        *(uint16_u *)&local_28[8] = *(uint16_u *)&local_60[8];
        local_38 = *(uint128_t *)a2;
        sub_14027a570(a1, &local_38, a3, ((struct s_1400fe7d0_3 *)(local_28)));
    } else {
        local_48 = *(uint128_t *)a2;
        sub_14514eca0(a1, &local_48, a3, ((struct s_1400fe7d0_3 *)(local_60)));
    }
    v5 = and256(*(v256_u *)a1, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v6 = v_eq32x8(v5, v5);
    if (eq1_256(and256(and256(not256(v_fcmp_olt32x8(v5, v256(0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000))), v6), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0)) && eq1_256(and256(and256(not256(v_fcmp_olt32x8(and256(*(v256_u *)(((char *)(a1)) + 32), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v256(0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000))), v6), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
        if (eq1_256(and256(not256(v_fcmp_olt32x8(and256(*(v256_u *)(((char *)(a1)) + 64), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v256(0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000))), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
            return a1;
        }
    }
    *(v256_t *)(((char *)(a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_t *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_t *)a1 = v256(0, 0, 0, 0);
    return a1;
}

void sub_14514eca0(void *a1, void *a2, void *a3, struct s_14514eca0_3 *a4)
{
    uint64_t r14;
    uint64_t v1, v12, v13, v14, v15, v16, v17, v24, v25, v26, v34, v35, v36, v37, v38, v54, v55, v56,
        v57, v59, v61, v62;
    uint8_t v2, v3, v22;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v27, v28, v29, v30, v31, v32, v33, v53, v58, v64;
    v256_t v18, v19, v20, v21, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v63,
        v65, v66, v67, v68;
    struct s_14514eca0_32 *v23;
    float v60;
    uint8_t local_218[464];

    v1 = (uint64_t)local_218 & 0xffffffffffffffe0;
    v2 = a4->f0x9_8;
    v3 = v2;
    if (a4->f0x8_8 != 1) {
        *(v256_t *)(v1 + 128) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 96) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 64) = v256(0, 0, 0, 0);
        v4 = 0;
        v5 = 0;
        r14 = 0;
    } else {
        if ((v2 & 1) != 0) {
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v4 = 0;
            v5 = 0;
        } else {
            v12 = v1 + 320;
            v13 = v1 + 304;
            v14 = v1 + 416;
            *(v256_t *)v14 = v256(0, 0, 0, 0);
            v15 = v1 + 384;
            *(v256_t *)v15 = v256(0, 0, 0, 0);
            v16 = v1 + 352;
            *(v256_t *)v16 = v256(0, 0, 0, 0);
            *(v256_t *)v12 = v256(0, 0, 0, 0);
            *(uint128_t *)v13 = *(uint128_t *)a2;
            v17 = sub_14514f0e0(((struct s_1401f48c0_0 *)(&g_149ff00f0)), ((void *)(v13)), a3, ((void *)(v12)));
            v18 = *(v256_t *)v12;
            v19 = *(v256_t *)v16;
            v20 = *(v256_t *)v15;
            v21 = *(v256_t *)v14;
            r14 = (uint32_t)v17;
            v22 = a4->f0x9_8;
            v3 = v22;
            if ((v22 & 1) == 0 && (uint8_t)movemask32x8(v_fcmp_une32x8(v21, *(v256_u *)&g_145f437e0)) == 0) {
                *(v256_t *)(v1 + 64) = v18;
                *(v256_t *)(v1 + 96) = v19;
                *(v256_t *)(v1 + 128) = v20;
                v4 = trunc128_256(v21);
                v5 = extract128_256(v21, 128);
                goto L_b11;
            }
            v6 = trunc128_256(v20);
            v7 = extract128_256(v20, 128);
            v8 = trunc128_256(v19);
            v9 = extract128_256(v19, 128);
            v10 = trunc128_256(v18);
            v11 = extract128_256(v18, 128);
            v4 = trunc128_256(v21);
            v5 = extract128_256(v21, 128);
        }
        v23 = ((struct s_1400fe7d0_32 *)(*(ptr_u *)&g_149ff82c0));
        *(v256_t *)(v1 + 416) = v256(0, 0, 0, 0);
        v24 = v1 + 384;
        *(v256_t *)v24 = v256(0, 0, 0, 0);
        v25 = v1 + 352;
        *(v256_t *)v25 = v256(0, 0, 0, 0);
        v26 = v1 + 320;
        *(v256_t *)v26 = v256(0, 0, 0, 0);
        if (v23 == NULL) {
            v27 = 0;
            v28 = 0;
            v29 = 0;
            v30 = 0;
            v31 = 0;
            v32 = 0;
        } else if (v23->f0x8198_8 != 1) {
            v27 = 0;
            v28 = 0;
            v29 = 0;
            v30 = 0;
            v31 = 0;
            v32 = 0;
        } else {
            v33 = *(uint128_t *)a2;
            v34 = v1 + 288;
            v35 = v1 + 128;
            *(v256_t *)v35 = concat256_128(v7, v6);
            v36 = v1 + 96;
            *(v256_t *)v36 = concat256_128(v9, v8);
            v37 = v1 + 64;
            *(v256_t *)v37 = concat256_128(v11, v10);
            v38 = v1 + 160;
            *(v256_t *)v38 = concat256_128(v5, v4);
            *(uint128_t *)v34 = v33;
            sub_14514f0e0(((struct s_1401f48c0_0 *)(v23)), ((void *)(v34)), a3, ((void *)(v26)));
            v39 = *(v256_t *)v38;
            v40 = *(v256_t *)v37;
            v41 = *(v256_t *)v36;
            v42 = *(v256_t *)v35;
            v43 = *(v256_t *)v26;
            v44 = *(v256_t *)v25;
            v45 = *(v256_t *)v24;
            v3 = a4->f0x9_8;
            v27 = trunc128_256(v45);
            v28 = extract128_256(v45, 128);
            v6 = trunc128_256(v42);
            v7 = extract128_256(v42, 128);
            v29 = trunc128_256(v44);
            v30 = extract128_256(v44, 128);
            v8 = trunc128_256(v41);
            v9 = extract128_256(v41, 128);
            v31 = trunc128_256(v43);
            v32 = extract128_256(v43, 128);
            v10 = trunc128_256(v40);
            v11 = extract128_256(v40, 128);
            v4 = trunc128_256(v39);
            v5 = extract128_256(v39, 128);
            r14 = v26;
        }
        if ((v3 & 1) == 0) {
            v46 = concat256_128(v7, v6);
            v47 = concat256_128(v9, v8);
            v48 = concat256_128(v11, v10);
            v49 = concat256_128(v5, v4);
            v50 = v_fmuladd32x8(v49, v_fsub32x8(concat256_128(v28, v27), v46), v46);
            v51 = v_fmuladd32x8(v49, v_fsub32x8(concat256_128(v30, v29), v47), v47);
            v52 = v_fmuladd32x8(v49, v_fsub32x8(concat256_128(v32, v31), v48), v48);
            v27 = trunc128_256(v50);
            v28 = extract128_256(v50, 128);
            v29 = trunc128_256(v51);
            v30 = extract128_256(v51, 128);
            v31 = trunc128_256(v52);
            v32 = extract128_256(v52, 128);
        }
        *(v256_t *)(v1 + 128) = concat256_128(v28, v27);
        *(v256_t *)(v1 + 96) = concat256_128(v30, v29);
        *(v256_t *)(v1 + 64) = concat256_128(v32, v31);
        r14 = (r14 & 0xffffffffffffff00) | 1;
    }
L_b11:
    if ((v3 & 1) != 0 || (uint8_t)movemask32x8(v_fcmp_uge32x8(v256(0x3a83126f3a83126f, 0x3a83126f3a83126f, 0x3a83126f3a83126f, 0x3a83126f3a83126f), concat256_128(v5, v4))) == 0) {
        v53 = 0;
    } else {
        v54 = v1 + 272;
        v55 = v1 + 256;
        *(uint128_t *)v55 = *(uint128_t *)a2;
        sub_14514f1e0(((void *)(v54)), ((void *)(v55)));
        v53 = *(uint128_t *)v54;
        if ((uint8_t)r14 == 0) {
            v56 = v1 + 240;
            v57 = v1 + 224;
            *(uint128_t *)v57 = *(uint128_t *)a2;
            sub_145150210(((void *)(v56)), ((struct s_140014c20_0 *)(v57)));
            r14 = 0;
            v53 = v_fadd32x4(v53, *(uint128_u *)v56);
        } else {
            r14 = (r14 & 0xffffffffffffff00) | 1;
        }
    }
    v58 = *(uint128_t *)a2;
    v59 = v1 + 192;
    v60 = *(float_u *)&g_149feffd0 * a4->f0x0_f32;
    *(ptr_u *)(v1 + 32) = a4;
    v61 = v1 + 208;
    *(uint128_t *)v59 = v58;
    v62 = v1 + 160;
    *(v256_t *)v62 = v_shuffle32x8(zext256_32(as_u32(v60)), zext256_32(as_u32(v60)), 0, 0, 0, 0, 0, 0, 0, 0);
    sub_14514f010(((void *)(v61)), ((void *)(v59)), 1, (uint8_t)r14, ((uint64_t)(a4)));
    v63 = *(v256_t *)v62;
    v64 = v_fmuladd32x4(v53, trunc128_256(v63), *(uint128_u *)v61);
    v65 = zext256_32((uint32_t)v64);
    v66 = zext256_64((uint64_t)v_shuffle32x4(v64, v64, 1, 1, 3, 3));
    v67 = zext256_64((uint64_t)v_shuffle32x4(v64, v64, 2, 2, 6, 6));
    *(v256_t *)a1 = v_fmuladd32x8(v63, *(v256_t *)(v1 + 64), v_shuffle32x8(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0));
    v68 = *(v256_t *)(v1 + 128);
    *(v256_t *)(((char *)(a1)) + 32) = v_fmuladd32x8(v63, *(v256_t *)(v1 + 96), v_shuffle64x4(v66, v66, 0, 0, 0, 0));
    *(v256_t *)(((char *)(a1)) + 64) = v_fmuladd32x8(v63, v68, v_shuffle64x4(v67, v67, 0, 0, 0, 0));
    return;
}

void sub_14514f010(void *a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    struct s_14514f010_32 *v1;
    float v2;
    uint128_t v3;
    uint8_t local_78[88];

    *(uint128_t *)a1 = 0;
    if ((a3 & a4) != 0) {
        return;
    }
    v1 = (struct s_14514f010_32 *)a5;
    v2 = v1->f0x4_f32;
    if (v2 == 0.0f) {
        return;
    }
    *(uint32_u *)&local_78[16] = 0xffffffff;
    *(uint128_t *)&local_78[32] = 0;
    *(uint32_u *)&local_78[48] = 0x7f7fffff;
    *(uint128_t *)&local_78[64] = 0;
    *(uint64_u *)&local_78[80] = 0;
    *(uint128_t *)local_78 = *(uint128_t *)a2;
    *(uint64_u *)&local_78[24] = v1->f0x10_64;
    if ((a4 | a3) == 1) {
        *(uint32_u *)&local_78[16] = a3 != 0 ? (a4 != 0 ? (uint32_t)0 : 0xffffffdf) : 32;
    }
    if ((uint8_t)sub_14027a5a0(((struct s_14027a5a0_0 *)(local_78))) != 0) {
        v3 = v1->f0x4_32;
        *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_78[64]);
    }
    return;
}

int8_t sub_14514f0e0(struct s_145152d70_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v12;
    void *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint8_t v11;
    v256_t v13, v14, v15;
    uint8_t local_d8[184];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = ((char *)(a4)) + 96;
    *(v256_t *)v2 = v256(0, 0, 0, 0);
    v3 = ((char *)(a4)) + 64;
    *(v256_t *)v3 = v256(0, 0, 0, 0);
    v4 = ((char *)(a4)) + 32;
    *(v256_t *)v4 = v256(0, 0, 0, 0);
    *(v256_t *)a4 = v256(0, 0, 0, 0);
    v5 = *(uint128_u *)(((char *)((void *)a1)) + 12);
    v6 = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 1, 1), *(uint128_u *)(((char *)((void *)a1)) + 8), 4, 1, 2, 3);
    v7 = v_shuffle16x8(v6, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v8 = v_shuffle16x8(v_lshr32x4(v6, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v9 = *(uint128_t *)a2;
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 560);
    v11 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v8, v8, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), v10)) & v_fcmp_ole32x4(v10, v9)) & 7;
    if (v11 == 7) {
        v12 = v1 + 32;
        sub_145152d70(a1, ((void *)(v12)), a3);
        v13 = *(v256_t *)v12;
        v14 = *(v256_t *)(v1 + 64);
        v15 = *(v256_t *)(v1 + 96);
        *(v256_t *)v2 = *(v256_t *)(v1 + 128);
        *(v256_t *)v3 = v15;
        *(v256_t *)v4 = v14;
        *(v256_t *)a4 = v13;
    }
    return v11 == 7;
}

void sub_14514f1e0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v11, v12, v13, v17, v18;
    void *v4, *v9;
    uint32_t v10;
    struct s_14514f770_0 *v14;
    uint64_t v15, v16;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (*(uint32_u *)&g_149ff009c == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        v3 = *(uint32_u *)&g_149ff0050;
        v4 = *(ptr_u *)&g_14a01ad90;
        local_f8 = *(uint128_t *)&g_149ff0040;
        local_e8 = v2;
        local_108 = 0x3f800000;
        local_118 = 0x3f80000000000000;
        local_128 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        sub_14514f4a0(&local_198, v4, &local_e8, &local_f8, ((uint64_t)(&local_108)), ((uint64_t)(&local_118)), ((uint64_t)(&local_128)));
        v5 = *(uint128_t *)a2;
        v6 = *(uint32_u *)&g_149ff0070;
        v7 = local_198;
        v8 = *(uint32_u *)&g_149ff0058;
        v9 = *(ptr_u *)&g_14a01ad90;
        local_148 = *(uint128_t *)&g_149ff0060;
        local_138 = v5;
        local_158 = 0x3f80000000000000;
        local_168 = 0x3f80000000000000;
        local_178 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        sub_14514f4a0(&local_198, v9, &local_138, &local_148, ((uint64_t)(&local_158)), ((uint64_t)(&local_168)), ((uint64_t)(&local_178)));
        v10 = *(uint32_u *)&g_149ff009c;
        v11 = v_fmul32x4(*(uint128_t *)&g_149fefff0, local_198);
        local_198 = 0;
        local_188 = 0;
        if (v10 == 0) {
            v12 = 0;
            v13 = 0;
        } else {
            v14 = ((struct s_14514f770_0 *)(*(ptr_u *)&g_149ff00a0));
            v15 = (uint64_t)v10 << 6;
            do {
                v16 = *(uint64_u *)&g_14a01ad78;
                local_b8 = v11;
                local_c8 = v7;
                local_d8 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v7, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v5);
                sub_14514f770(v14, &local_d8, &local_c8, &local_b8, ((uint64_t)(&local_198)), ((uint64_t)(&local_188)), v16);
                v14 = ((struct s_14514f770_0 *)(((char *)((void *)v14)) + 64));
                v15 = v15 - 64;
            } while (v15 != 0);
            v12 = local_188;
            v13 = local_198;
        }
        v17 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v1 = v_fmul32x4(v13, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    }
    *(uint128_t *)a1 = v1;
    return;
}

void *sub_14514f4a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    if (a2 == NULL) {
        *(uint128_t *)a1 = 0;
        return a1;
    }
    v4 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a4);
    v5 = *(uint128_t *)v1;
    v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v9 = rcpps(v5);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v11 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(*(uint64_u *)a2 + 8))), v_fsub32x4(v10, v_fround_rdn32x4(v10)));
    return ((void *)(sub_14514f550(a2, a1, f32_to_i32_trunc(as_f32((uint32_t)v11)), f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))))));
}

uint64_t sub_14514f550(void *a1, void *a2, int32_t a3, int32_t a4)
{
    uint32_t v1, v2, v3, v4, v13, v14, v16, v19;
    uint64_t v5, v8, v18, v21;
    uint8_t v6, v12, v15, v17;
    bool v7, v20;
    void *v9, *v10;
    struct s_14514f550_33 *v11;

    v1 = a4 >> 2;
    v2 = a3 >> 2;
    v3 = (v1 << 16) | v2;
    v4 = (uint8_t)(v1 << 4) | (v2 & 0xf);
    for (;;) {
        v5 = (uint64_t)a1 + v4 + 0x4408;
        v6 = *(uint8_t *)v5;
        v7 = v6 == 0;
        *(uint8_t *)v5 = v7 ? 1 : v6;
        if ((uint8_t)(v7 ? 0 : (uint64_t)v6) != 1) break;
        pause();
    }
    v8 = (uint64_t)a1 + ((uint64_t)v4 << 2) + 0x4008;
    if (*(uint32_u *)v8 != v3) {
        *(uint32_u *)v8 = v3;
        v9 = ((char *)(a1)) + (v4 << 6);
        v10 = ((char *)(v9)) + 8;
        v11 = (struct s_14514f550_33 *)sub_14514f910(((struct s_14514f550_32 *)(*(uint64_u *)a1)), (uint32_t)a3, (uint32_t)a4);
        v12 = *(uint8_t *)(*(uint64_u *)a1 + 15);
        v13 = (uint64_t)v12 - 98;
        if (v13 > 1) {
            v14 = (uint32_t)v12 - 71;
            if (v14 > 13) {
                __trap("bp");
            }
            switch ((uint64_t)v14) {
            case 0: case 1:
                sub_1453b09f0(v11, ((struct s_14027aab0_32 *)(v10)));
                break;
            case 2: case 3: case 4: case 5: case 8: case 11:
                __trap("bp");
            case 6: case 7:
                sub_1424893f0(((struct s_1424893f0_0 *)(v11)), ((struct s_14027aab0_32 *)(v10)));
                break;
            case 9: case 10:
                sub_142489770(v11, ((struct s_14027aab0_32 *)(v10)));
                break;
            case 12: case 13:
                sub_1424899d0(v11, ((struct s_14027aab0_32 *)(v10)));
                break;
            default:
                __unreachable();
            }
        } else {
            v15 = v11->f0x0_8;
            if ((v15 & 1) != 0) {
                sub_14027e5f0(v11, ((struct s_14027aab0_32 *)(v10)), v13);
            } else {
                v16 = 0xffffffff;
                v17 = v15;
                v18 = __clobbered_r9;
                do {
                    v19 = v16 + 1;
                    v20 = v19 > 6;
                    if (v20) {
                        v18 = 0;
                    } else {
                        v18 = (v18 & 0xffffffffffffff00) | (uint8_t)((v17 & 2) == 0);
                    }
                    v16 = v19;
                    v17 = v17 >> 1;
                } while ((uint8_t)v18 != 0);
                if (v20) {
                    *(v256_u *)(((char *)(v9)) + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)v10 = v256(0, 0, 0, 0);
                } else {
                    switch ((uint64_t)v19) {
                    case 0:
                        sub_14514f950(((struct s_1424850a0_0 *)(v11)), ((struct s_14027aab0_32 *)(v10)));
                        break;
                    case 1:
                        sub_14027ce40(v11, v10);
                        break;
                    case 2:
                        sub_14027aab0(v11, v10, __noarg, v18);
                        break;
                    case 3:
                        sub_145152960(((struct s_145152960_0 *)(v11)), v10);
                        break;
                    case 4:
                        sub_14027bb00(v11, v10);
                        break;
                    case 5:
                        sub_14027b140(v11, v10);
                        break;
                    case 6:
                        sub_14027c690(v11, ((struct s_14027aab0_32 *)(v10)));
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
        }
    }
    v21 = ((uint32_t)a3 & 3) + ((uint64_t)((uint32_t)a4 & 3) << 2);
    *(uint128_t *)a2 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(((char *)(a1)) + 8 + (v4 << 6) + (v21 << 2)))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint8_t *)v5 = 0;
    return v21;
}

void sub_14514f770(struct s_14514f770_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v2, *v3, *v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = (void *)a7;
    v3 = (void *)a5;
    v4 = (void *)a6;
    v5 = v_fmul32x4(v1, 0x3f800000);
    v6 = (uint128_t)as_u32(a1->f0xc_f32 * a1->f0x20_f32);
    v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v1);
    v8 = a1->f0x24_32;
    v9 = *(uint128_t *)a2;
    local_68 = *(uint128_t *)a1;
    local_58 = v9;
    local_78 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    local_88 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_98 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    sub_14514f4a0(&local_48, v2, &local_58, &local_68, ((uint64_t)(&local_78)), ((uint64_t)(&local_88)), ((uint64_t)(&local_98)));
    v10 = *(uint128_t *)a3;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = a1->f0xc_32;
    *(uint128_t *)v4 = v_fmax_x86_32x4(*(uint128_t *)v4, v_fmul32x4(v_fmul32x4(v_fmul32x4(local_48, *(uint128_u *)a4), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10)));
    v16 = *(uint128_t *)v3;
    *(uint128_t *)v3 = v_select32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v7, v16);
    return;
}

void *sub_14514f910(struct s_145151c90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_c;
    uint32_t local_8;
    uint32_t local_4;

    local_8 = a3;
    local_c = a2;
    local_4 = 0;
    return (void *)sub_145151c90(a1, &local_c, &local_8, &local_4, 0, 0);
}

void sub_14514f950(struct s_14514f950_0 *a1, struct s_14514f950_1 *a2)
{
    uint8_t v1, v3, v5, v7, v9, v10, v12, v13, v14, v16, v17;
    uint32_t v2, v19;
    uint64_t v4, v6;
    uint128_t v8, v11, v15, v18;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[16];

    v1 = a1->f0x0_8;
    v2 = a1->f0xa_32;
    v3 = ((uint8_t)(*(uint32_u *)(g_14638db40 + ((uint64_t)((uint32_t)v1 >> 5) << 2)) >> (v1 & 0x1c)) & 0xf) * 3 + 2;
    v4 = ((v2 >> 2) & 3) + ((((uint64_t)a1->f0xf_8 << 40) | (((uint64_t)a1->f0xe_8 << 32) | v2)) >> 4 << 3);
    v5 = a1->f0x7_8;
    v6 = (v3 > 63 ? v4 : v4 & (shl64(1, v3) - 1)) | ((((uint64_t)0xffffffffffffffff << (v3 & 0x3f)) & v4) << 1);
    v7 = a1->f0x8_8;
    v8 = pshufb(insert128((uint128_t)(v2 << 1), (uint8_t)v2, 8, 8) & u128(0x202020202020202, 0x202020202020202), u128(0x8080800180808001, 0x8080800080808000));
    v9 = a1->f0x4_8;
    v10 = a1->f0x9_8;
    v11 = insert128(insert128(insert128((uint128_t)(v5 & 0x3f), ((v7 << 2) | (v5 >> 6)) & 0x3f, 32, 8), ((v10 << 4) | (v7 >> 4)) & 0x3f, 64, 8), v10 >> 2, 96, 8);
    v12 = a1->f0x5_8;
    v13 = a1->f0x6_8;
    v14 = a1->f0x1_8;
    v15 = insert128(insert128(insert128((uint128_t)(v9 & 0x3f), ((v12 << 2) | (v9 >> 6)) & 0x3f, 32, 8), ((v13 << 4) | (v12 >> 4)) & 0x3f, 64, 8), v13 >> 2, 96, 8);
    v16 = a1->f0x2_8;
    v17 = a1->f0x3_8;
    v18 = insert128(insert128(insert128((uint128_t)(v14 & 0x3f), ((v16 << 2) | (v14 >> 6)) & 0x3f, 32, 8), ((v17 << 4) | (v16 >> 4)) & 0x3f, 64, 8), v17 >> 2, 96, 8);
    *(uint128_t *)local_38 = v_shl32x4(v_shl32x4(v11, 2) | v_lshr32x4(v11, 5) | v8, 16) | v8 | (v_shl16x8(v_shl32x4(v15, 2) | v_lshr32x4(v15, 5) | v8, 8) | (v_shl32x4(v18, 2) | v_lshr32x4(v18, 5))) | u128(0xff000000ff000000, 0xff000000ff000000);
    sub_14514fd70(((struct s_14012ea30_0 *)(local_78)), ((struct s_140005030_32 *)(local_38)));
    sub_14514fd70(((struct s_14012ea30_0 *)(local_58)), ((struct s_140005030_32 *)(&local_38[8])));
    v19 = *(uint32_u *)(g_14638db60 + ((uint64_t)((uint32_t)v1 >> 3) << 2)) >> (~(v1 << 2) & 0x10);
    a2->f0x0_32 = *(uint32_u *)(local_98 + ((v19 & 1) << 5) + 32 + ((uint64_t)((uint32_t)v6 & 7) << 2));
    a2->f0x4_32 = *(uint32_u *)(local_98 + ((v19 << 4) & 0x20) + 32 + ((uint64_t)(((uint32_t)v6 >> 3) & 7) << 2));
    a2->f0x8_32 = *(uint32_u *)(local_98 + ((uint64_t)(v19 & 4) << 3) + 32 + ((uint64_t)(((uint32_t)v6 >> 6) & 7) << 2));
    a2->f0xc_32 = *(uint32_u *)(local_98 + ((uint64_t)(v19 & 8) << 2) + 32 + ((uint64_t)(((uint32_t)v6 >> 9) & 7) << 2));
    a2->f0x10_32 = *(uint32_u *)(local_98 + ((uint64_t)(v19 & 0x10) << 1) + 32 + ((uint64_t)(((uint32_t)v6 >> 12) & 7) << 2));
    a2->f0x14_32 = *(uint32_u *)(local_98 + (v19 & 0x20) + 32 + ((uint64_t)(((uint32_t)v6 >> 15) & 7) << 2));
    a2->f0x18_32 = *(uint32_u *)(local_98 + ((v19 >> 1) & 0x20) + 32 + ((uint64_t)(((uint32_t)v6 >> 18) & 7) << 2));
    a2->f0x1c_32 = *(uint32_u *)(local_98 + ((v19 >> 2) & 0x20) + 32 + ((uint64_t)(((uint32_t)v6 >> 21) & 7) << 2));
    a2->f0x20_32 = *(uint32_u *)(local_98 + ((v19 >> 3) & 0x20) + 32 + ((uint64_t)(((uint32_t)v6 >> 24) & 7) << 2));
    a2->f0x24_32 = *(uint32_u *)(local_98 + ((v19 >> 4) & 0x20) + 32 + ((uint64_t)(((uint32_t)v6 >> 27) & 7) << 2));
    a2->f0x28_32 = *(uint32_u *)(local_98 + ((v19 >> 5) & 0x20) + 32 + ((uint64_t)((uint32_t)(v6 >> 30) & 7) << 2));
    a2->f0x2c_32 = *(uint32_u *)(local_98 + ((v19 >> 6) & 0x20) + 32 + ((uint64_t)((uint32_t)(v6 >> 33) & 7) << 2));
    a2->f0x30_32 = *(uint32_u *)(local_98 + ((v19 >> 7) & 0x20) + 32 + ((uint64_t)((uint32_t)(v6 >> 36) & 7) << 2));
    a2->f0x34_32 = *(uint32_u *)(local_98 + ((v19 >> 8) & 0x20) + 32 + ((uint64_t)((uint32_t)(v6 >> 39) & 7) << 2));
    a2->f0x38_32 = *(uint32_u *)(local_98 + ((v19 >> 9) & 0x20) + 32 + ((uint64_t)((uint32_t)(v6 >> 42) & 7) << 2));
    a2->f0x3c_32 = *(uint32_u *)(local_98 + ((v19 >> 10) & 0x20) + 32 + (v6 >> 45 << 2));
    return;
}

void sub_14514fd70(struct s_14514fd70_0 *a1, struct s_14514fd70_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = a2->f0x0_32;
    a1->f0x0_32 = v1;
    v2 = a2->f0x4_32;
    a1->f0x4_32 = (((((v2 >> 24) * 9 + (v1 >> 24) * 55) << 18) + 0x800000) & 0xff000000) | ((uint32_t)((v1 & 0xff) * 55 + (uint64_t)((v2 & 0xff) * 9) + 32) >> 6) | ((((((v2 >> 8) & 0xff) * 9 + ((v1 >> 8) & 0xff) * 55) << 2) + 128) & 0xff00) | ((((((v2 >> 16) & 0xff) * 9 + ((v1 >> 16) & 0xff) * 55) << 10) + 0x8000) & 0xff0000);
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    a1->f0x8_32 = ((((uint32_t)((v3 >> 24) * 46 + ((uint64_t)((v4 >> 24) * 9) << 1)) << 18) + 0x800000) & 0xff000000) | ((uint32_t)((v3 & 0xff) * 46 + ((uint64_t)((v4 & 0xff) * 9) << 1) + 32) >> 6) | ((((uint32_t)(((v3 >> 8) & 0xff) * 46 + ((uint64_t)(((v4 >> 8) & 0xff) * 9) << 1)) << 2) + 128) & 0xff00) | ((((uint32_t)(((v3 >> 16) & 0xff) * 46 + ((uint64_t)(((v4 >> 16) & 0xff) * 9) << 1)) << 10) + 0x8000) & 0xff0000);
    v5 = a2->f0x0_32;
    v6 = a2->f0x4_32;
    v7 = (v5 >> 16) & 0xff;
    v8 = v5 >> 24;
    v9 = v5 & 0xff;
    v10 = (v5 >> 8) & 0xff;
    a1->f0xc_32 = (((((v6 >> 24) * 27 + (uint32_t)(v8 + ((uint64_t)(v8 * 9) << 2))) << 18) + 0x800000) & 0xff000000) | ((uint32_t)((v6 & 0xff) * 27 + (v9 + ((uint64_t)(v9 * 9) << 2)) + 32) >> 6) | ((((((v6 >> 8) & 0xff) * 27 + (uint32_t)(v10 + ((uint64_t)(v10 * 9) << 2))) << 2) + 128) & 0xff00) | ((((((v6 >> 16) & 0xff) * 27 + (uint32_t)(v7 + ((uint64_t)(v7 * 9) << 2))) << 10) + 0x8000) & 0xff0000);
    v11 = a2->f0x0_32;
    v12 = a2->f0x4_32;
    v13 = (v12 >> 16) & 0xff;
    v14 = v12 >> 24;
    v15 = v12 & 0xff;
    v16 = (v12 >> 8) & 0xff;
    a1->f0x10_32 = (((((uint32_t)(v14 + ((uint64_t)(v14 * 9) << 2)) + (v11 >> 24) * 27) << 18) + 0x800000) & 0xff000000) | ((uint32_t)(v15 + ((uint64_t)(v15 * 9) << 2) + (v11 & 0xff) * 27 + 32) >> 6) | (((((uint32_t)(v16 + ((uint64_t)(v16 * 9) << 2)) + ((v11 >> 8) & 0xff) * 27) << 2) + 128) & 0xff00) | (((((uint32_t)(v13 + ((uint64_t)(v13 * 9) << 2)) + ((v11 >> 16) & 0xff) * 27) << 10) + 0x8000) & 0xff0000);
    v17 = a2->f0x4_32;
    v18 = a2->f0x0_32;
    a1->f0x14_32 = ((((uint32_t)((v17 >> 24) * 46 + ((uint64_t)((v18 >> 24) * 9) << 1)) << 18) + 0x800000) & 0xff000000) | ((uint32_t)((v17 & 0xff) * 46 + ((uint64_t)((v18 & 0xff) * 9) << 1) + 32) >> 6) | ((((uint32_t)(((v17 >> 8) & 0xff) * 46 + ((uint64_t)(((v18 >> 8) & 0xff) * 9) << 1)) << 2) + 128) & 0xff00) | ((((uint32_t)(((v17 >> 16) & 0xff) * 46 + ((uint64_t)(((v18 >> 16) & 0xff) * 9) << 1)) << 10) + 0x8000) & 0xff0000);
    v19 = a2->f0x4_32;
    v20 = a2->f0x0_32;
    a1->f0x18_32 = (((((v19 >> 24) * 55 + (v20 >> 24) * 9) << 18) + 0x800000) & 0xff000000) | ((uint32_t)((v19 & 0xff) * 55 + (uint64_t)((v20 & 0xff) * 9) + 32) >> 6) | ((((((v19 >> 8) & 0xff) * 55 + ((v20 >> 8) & 0xff) * 9) << 2) + 128) & 0xff00) | ((((((v19 >> 16) & 0xff) * 55 + ((v20 >> 16) & 0xff) * 9) << 10) + 0x8000) & 0xff0000);
    a1->f0x1c_32 = a2->f0x4_32;
    return;
}

uint128_t sub_145150210(void *a1, struct s_145150210_1 *a2)
{
    uint32_t v1, v4;
    uint128_t v2, v3;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144fe47e0(a1, a2->f0x8_32);
    local_48 = *(uint128_t *)a2;
    sub_1451502d0(((struct s_140005030_32 *)(&local_48)), &local_38, &local_8c);
    v1 = local_8c;
    local_68 = *(uint128_t *)a2;
    sub_145150310(&local_58, &local_68, v1);
    v2 = local_38;
    v3 = v_fadd32x4(*(uint128_t *)a1, local_58);
    *(uint128_t *)a1 = v3;
    v4 = a2->f0x8_32;
    local_88 = v2;
    local_78 = v3;
    return sub_145150730(a1, &local_78, v4, &local_88, v1);
}

void sub_1451502d0(struct s_1451502d0_0 *a1, void *a2, void *a3)
{
    sub_145150850(a2, a1->f0x0_32, a1->f0x4_32);
    *(uint32_u *)a3 = (uint32_t)sub_144e7a380(a1->f0x0_32, a1->f0x4_32);
    return;
}

void sub_145150310(void *a1, void *a2, uint128_t a3)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint32_u *)&g_149ff00cc != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)&g_149ff00d0;
            local_68 = *(uint128_t *)a2;
            sub_1451503b0(((struct s_1400044d0_32 *)(&local_58)), ((struct s_1451503b0_1 *)(*(uint64_u *)(((char *)(v3)) + (v1 << 3)))), ((struct s_1400044d0_32 *)(&local_68)), a3);
            v2 = v_fadd32x4(v2, local_58);
            v1 = v1 + 1;
            if (v1 >= *(uint32_u *)&g_149ff00cc) {
                *(uint128_t *)a1 = v2;
                return;
            }
        }
    }
    v2 = 0;
    *(uint128_t *)a1 = v2;
    return;
}

void sub_1451503b0(struct s_1451503b0_0 *a1, struct s_1451503b0_1 *a2, struct s_1451503b0_2 *a3, uint128_t a4)
{
    struct s_1451503b0_32 *v1;
    float v2, v5, v6, v7, v14, v15, v17, v18, v19;
    uint128_t v3, v4, v8, v9, v12, v13, v16, v20;
    bool v10;
    uint64_t v11;
    uint8_t local_68[16];
    uint128_t local_58;

    *(uint128_t *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1451503b0_32 *)sub_14027aa70(a2->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0xb4_f32;
    v3 = *(uint128_t *)a3;
    if (v2 != 0.0f) {
        v4 = (uint128_t)as_u32(a3->f0x8_f32 / v2);
    } else {
        v4 = 0;
    }
    local_58 = v3;
    sub_145150550(((struct s_145150550_0 *)(a2)), local_68, &local_58, v4);
    v5 = v1->f0x28_f32;
    v6 = a3->f0x8_f32;
    v7 = v1->f0x24_f32;
    v8 = v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v6 - (v5 + as_f32((uint32_t)a4))), insert128(a4, as_u32(as_f32((uint32_t)a4) - v6 + v7), 0, 32), 0, 4, 2, 3), v_fsub32x4(v_shuffle32x4((uint128_t)v1->f0x2c_32, (uint128_t)as_u32(v7), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)v1->f0x20_32, 0, 4, 2, 3)));
    v9 = v_fcmp_uge32x4(v8, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
    v10 = as_f32((uint32_t)v9) > 0.0f;
    if (v10) {
        v11 = 24;
    } else {
        v11 = 20;
    }
    v12 = *(uint128_t *)local_68;
    v13 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    if (v10) {
        v14 = as_f32((uint32_t)v9);
    } else {
        v14 = as_f32((uint32_t)v13);
    }
    v15 = *(float_u *)&local_68[8];
    v16 = (uint128_t)as_u32(v14 * *(float_u *)(((char *)((void *)v1)) + v11));
    *(uint64_u *)a1 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v12);
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    if (as_f32((uint32_t)v9) > as_f32((uint32_t)v13)) {
        v17 = as_f32((uint32_t)v9);
    } else {
        v17 = as_f32((uint32_t)v13);
    }
    a1->f0x8_f32 = (1.0f - v17) * v15 * v1->f0x1c_f32;
    v18 = a2->f0xb0_f32;
    if (!(1.0f > as_f32((uint32_t)v9))) {
        v19 = 0.0f;
    } else {
        v19 = 1.0f;
    }
    v20 = (uint128_t)as_u32(v18 * v19);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)a1);
    return;
}

void sub_145150550(struct s_145150550_0 *a1, void *a2, void *a3, float a4)
{
    float v1;
    int32_t v2, v3, v4;
    int64_t v5;
    uint128_t v6, v7;
    uint64_t v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = f32_round_floor(a4);
    v2 = f32_to_i32_trunc(v1);
    local_98 = *(uint128_t *)a3;
    sub_145150b70(a1, &local_a8, &local_98, (uint32_t)v2);
    v3 = f32_to_i32_trunc(f32_round_ceil(a4));
    v4 = a1->f0xdc_32 - 1;
    if (v3 < 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)(v3 < v4 ? v3 : v4);
    }
    if (v1 != a4 && (uint32_t)v5 != (uint32_t)v2) {
        local_78 = *(uint128_t *)a3;
        sub_145150b70(a1, &local_58, &local_78, v5);
        v6 = local_a8;
        v7 = (uint128_t)as_u32(a4 - v1);
        local_68 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fsub32x4(local_58, v6), v6);
        v8 = (uint64_t)&local_68;
    } else {
        local_88 = local_a8;
        v8 = (uint64_t)&local_88;
    }
    sub_145150660(a1->f0xb8_8, a2, ((void *)(v8)));
    return;
}

void sub_145150660(uint8_t a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    *(uint128_t *)a2 = *(uint128_t *)a3;
    if (a1 == 2) {
        v1 = *(uint128_t *)a2;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        v6 = v_shuffle32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), v1, 0, 1, 2, 7);
    } else {
        if (a1 != 1) {
            return;
        }
        v7 = *(uint128_t *)a2;
        v8 = v_fmul32x4(v7, v7);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = rsqrtps(v10);
        v6 = v_shuffle32x4(v7, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 4, 5, 2, 3);
    }
    *(uint128_t *)a2 = v6;
    return;
}

uint128_t sub_145150730(void *a1, void *a2, float a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16;
    float v14, v15;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fmuladd32x4(v_fneg32x4(v2), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v1);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = *(float_u *)&g_149ff0034;
    v15 = (v14 + as_f32(a5) - a3) / (v14 - *(float_u *)&g_149ff0030);
    v16 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))) * *(float_u *)&g_149ff0038);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), v1), v1);
    return v1;
}

void sub_145150850(void *a1, uint128_t a2, float a3)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];

    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3f800000;
    if (*(uint8_t *)&g_1476d5b50 == 1) {
        sub_144e78950(&local_cc, &local_d0, f32_fma(*(float_u *)&g_1476d5b18, -0.5f, as_f32((uint32_t)a2)), f32_fma(*(float_u *)&g_1476d5b1c, 0.5f, a3));
        v1 = local_d0;
        v2 = local_cc;
        v3 = v2 + 1;
        v4 = v1 - 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144e7a4c0)(v2, v1,   &v5);
        ((uint64_t (*)(FD_ANYARGS))sub_144e7a4c0)(v3, v1,   &v6);
        ((uint64_t (*)(FD_ANYARGS))sub_144e7a4c0)(v2, v4,   &v7);
        ((uint64_t (*)(FD_ANYARGS))sub_144e7a4c0)(v3, v4,   &v8);
        *(uint32_u *)&local_98[8] = v5;
        *(uint32_u *)&local_a8[8] = v6;
        *(uint32_u *)&local_b8[8] = v7;
        *(uint32_u *)&local_c8[8] = v8;
        sub_145150b00(local_98, &local_98[4], v2, v1);
        sub_145150b00(local_a8, &local_a8[4], v3, v1);
        sub_145150b00(local_b8, &local_b8[4], v2, v4);
        sub_145150b00(local_c8, &local_c8[4], v3, v4);
        v9 = *(uint64_u *)&g_1476d5b18;
        v10 = *(uint128_t *)local_a8;
        v11 = v_shuffle32x4(v9, v9, 0, 1, 4, 4);
        v12 = v_fmul32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v13 = (uint128_t)as_u32(a3);
        v14 = v_shuffle32x4(v_fsub32x4(a2, v12), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12), 0, 5, 2, 3);
        v15 = rcpps(v11);
        v16 = *(uint128_t *)local_c8;
        v17 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&g_1476d5af0, v_shuffle32x4(v14, v14, 0, 1, 4, 4)), v_fmuladd32x4(v_fmuladd32x4(v15, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)));
        v18 = *(uint128_t *)local_98;
        v19 = v_fsub32x4(v17, v_fround_rdn32x4(v17));
        v20 = *(uint128_t *)local_b8;
        v21 = v_fsub32x4(v10, v18);
        v22 = v_fsub32x4(v20, v18);
        v23 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fsub32x4(v16, v_fadd32x4(v20, v21)), v21);
        v24 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v19));
        v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fsub32x4(v16, v_fadd32x4(v22, v10)), v22);
        v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_shuffle32x4(v23, v23, 2, 0, 5, 7)));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), u128(0x3f800000, 0x0));
    }
    return;
}

int8_t sub_145150b00(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;

    *(uint32_u *)a1 = 0;
    *(uint32_u *)a2 = 0;
    if (*(uint32_u *)&g_1476d5b3c <= a4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_1476d5b38 > a3;
    }
    if (v1 != 0) {
        *(float_u *)a1 = f32_fma(*(float_u *)&g_1476d5b18, (float)(int32_t)a3 + 0.5f, *(float_u *)&g_1476d5af0);
        *(float_u *)a2 = f32_fma(*(float_u *)&g_1476d5b1c, (float)(int32_t)a4 + 0.5f, *(float_u *)&g_1476d5af4);
    }
    return v1;
}

uint64_t sub_145150b70(struct s_145150b70_0 *a1, void *a2, void *a3, int32_t a4)
{
    uint32_t v1, v5, v21, v28, v36, v48, v79, v80, v81, v100, v113;
    uint128_t v2, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v25, v31, v41, v46, v47, v62, v63,
        v64, v65, v66, v72, v73, v74, v75, v78, v83, v87, v88, v105, v109, v110, v111, v126, v127, v128;
    struct s_145150b70_33 *v3, *v32, *v42, *v53, *v67, *v91, *v96, *v106, *v118, *v129;
    int32_t v4;
    struct s_145150b70_32 *v6;
    bool v11, v56, v70, v132;
    void *v12, *v24, *v29, *v30, *v38, *v39, *v40, *v50, *v51, *v52, *v58, *v60, *v61, *v86, *v89, *v95,
        *v102, *v103, *v104, *v115, *v116, *v117, *v122, *v124, *v125;
    uint64_t v20, v23, v33, v35, v37, v43, v45, v49, v54, v57, v68, v76, v85, v90, v92, v94, v97, v99,
        v101, v107, v112, v114, v119, v121, v130;
    uint8_t v22, v26, v34, v44, v55, v59, v69, v71, v84, v93, v98, v108, v120, v123, v131, v133;
    float v27, v77, v82;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];

    v1 = a1->f0xdc_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = (struct s_145150b70_33 *)(uint64_t)v1;
        *(uint128_t *)a2 = v2;
        return (uint64_t)v3;
    }
    v4 = v1 - 1;
    if (a4 < 0) {
        v5 = 0;
    } else {
        v5 = a4 < v4 ? a4 : v4;
    }
    v3 = (struct s_145150b70_33 *)(uint64_t)v5;
    v6 = ((struct s_145150b70_32 *)(*(ptr_u *)(a1->f0xe0_64 + ((uint64_t)v3 << 3))));
    if (v6 == NULL) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return (uint64_t)v3;
    }
    v3 = (struct s_145150b70_33 *)v6->f0x1008_64;
    if (v3 == NULL) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return (uint64_t)v3;
    }
    v7 = *(uint128_t *)a3;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v10 = v_fsub32x4(v9, v8);
    v11 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v8, v7) & v_fcmp_ole32x4(v7, v9)) & 3) != 0;
    if (v11) {
        local_120 = (uint64_t)a1;
        if (v11) {
            v2 = 0;
            *(uint128_t *)a2 = v2;
            return (uint64_t)v3;
        }
        v12 = (void *)local_120;
        *(ptr_u *)&local_118[16] = a2;
        v13 = rcpps(v10);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), v_fsub32x4(v_fadd32x4(v8, *(uint128_u *)(((char *)(v12)) + 112)), v7));
        v15 = v_shuffle32x4(v14, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3))), 0, 32), 0, 4, 2, 3);
        v16 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v3->f0x8_32)), v15, u128(0xbf000000bf000000, 0xbf000000bf000000));
        v17 = v_ftosi_rtz32x4(v16);
        v18 = v_sub32x4(v17, v_eq32x4(v15, v15));
        v19 = v_fsub32x4(v16, v_fround_rtz32x4(v16));
        v20 = (uint32_t)(v18 >> 32);
        local_128 = (uint32_t)v18;
        v21 = (uint32_t)v18 & 0xf;
        v22 = (uint32_t)(v18 >> 32) << 4;
        v23 = ((uint32_t)(v21 + (uint64_t)v22) << 4) + (uint64_t)v6;
        do {
            v24 = (void *)(v23 + 12);
        } while (*(uint8_t *)v24 != 0);
        v25 = v_fcmp_olt32x4(v19, 0);
        v26 = movemask64x2(v_shuffle32x4(v25, v25, 0, 0, 5, 5));
        if ((v26 & 1) != 0) {
            v27 = 0.0f;
        } else {
            v27 = f32_min_x86(1.0f, as_f32((uint32_t)v19));
        }
        if ((v26 & 2) != 0) {
            v28 = 0;
        } else {
            v28 = as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))));
        }
        v29 = (void *)(v23 + 13);
        *(uint8_t *)v29 = *(uint8_t *)v29 + 1;
        *(uint64_u *)local_118 = 0x7fc000007fc00000;
        *(uint64_u *)&local_118[8] = 0x7fc000007fc00000;
        v30 = (void *)(v23 + 4);
        v31 = v_eq32x4(v18, v18);
        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)v30, v18)) & v31 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            *(uint128_t *)local_118 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v23)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v31 = u128(0x3b8080813b808081, 0x3b8080813b808081);
        }
        *(uint8_t *)v29 = *(uint8_t *)v29 - 1;
        if (*(uint128_u *)local_118 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            v32 = (struct s_145150b70_33 *)v6->f0x1008_64;
            v33 = *(uint64_u *)v32->f0x0_64;
            if (v33 != (uint64_t)class_1461e04b8__vf0) {
                ((fn_t)v33)(v32, local_118, local_128, v20, 0, 0, 0, 2, 0);
            } else {
                class_1461e04b8__vf0((struct class_1461e04b8 *)v32, ((struct s_14027d780_0 *)(local_118)), local_128, (uint32_t)(v18 >> 32), 0, 0, __noarg, 2, 0);
            }
            v34 = *(uint8_t *)v24;
            *(uint8_t *)v24 = v34 == 0 ? 1 : v34;
            if ((uint8_t)-v34 != 0) {
                v31 = __clobbered_xmm1;
            } else {
                v35 = local_128 + (v20 << 32);
                while (*(uint8_t *)v29 != 0) {
                }
                *(uint64_u *)v30 = v35;
                *(uint32_u *)v23 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)local_118, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(uint8_t *)v24 = 0;
                v31 = u128(0x437f0000437f0000, 0x437f0000437f0000);
            }
        }
        v36 = (uint32_t)v17 & 0xf;
        v37 = ((v36 | v22) << 4) + (uint64_t)v6;
        do {
            v38 = (void *)(v37 + 12);
        } while (*(uint8_t *)v38 != 0);
        v39 = (void *)(v37 + 13);
        *(uint8_t *)v39 = *(uint8_t *)v39 + 1;
        *(uint64_u *)local_d8 = 0x7fc000007fc00000;
        *(uint64_u *)&local_d8[8] = 0x7fc000007fc00000;
        v40 = (void *)(v37 + 4);
        if (*(uint32_u *)v40 == (uint32_t)v17 && *(uint32_u *)(v37 + 8) == (uint32_t)(v18 >> 32)) {
            *(uint128_t *)local_d8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v37)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v31 = u128(0x3b8080813b808081, 0x3b8080813b808081);
        }
        *(uint8_t *)v39 = *(uint8_t *)v39 - 1;
        v41 = *(uint128_t *)local_d8;
        if (v41 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            v42 = (struct s_145150b70_33 *)v6->f0x1008_64;
            v43 = *(uint64_u *)v42->f0x0_64;
            if (v43 != (uint64_t)class_1461e04b8__vf0) {
                ((fn_t)v43)(v42, local_d8, (uint32_t)v17, v20, 0, 0, 0, 2, 0);
            } else {
                class_1461e04b8__vf0((struct class_1461e04b8 *)v42, ((struct s_14027d780_0 *)(local_d8)), (uint32_t)v17, (uint32_t)(v18 >> 32), 0, 0, __noarg, 2, 0);
            }
            v44 = *(uint8_t *)v38;
            *(uint8_t *)v38 = v44 == 0 ? 1 : v44;
            if ((uint8_t)-v44 != 0) {
                v41 = *(uint128_t *)local_d8;
                v31 = __clobbered_xmm1;
            } else {
                while (*(uint8_t *)v39 != 0) {
                }
                *(uint32_u *)v40 = v17;
                *(uint32_u *)(((char *)(v40)) + 4) = (uint32_t)(v18 >> 32);
                v41 = *(uint128_t *)local_d8;
                *(uint32_u *)v37 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v41, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(uint8_t *)v38 = 0;
                v31 = u128(0x437f0000437f0000, 0x437f0000437f0000);
            }
        }
        v45 = (uint32_t)(v17 >> 32);
        v46 = *(uint128_t *)local_118;
        v47 = v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0);
        v48 = (uint8_t)((uint32_t)(v17 >> 32) << 4);
        v49 = ((v21 | v48) << 4) + (uint64_t)v6;
        do {
            v50 = (void *)(v49 + 12);
        } while (*(uint8_t *)v50 != 0);
        v51 = (void *)(v49 + 13);
        *(uint8_t *)v51 = *(uint8_t *)v51 + 1;
        local_e8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        v3 = (struct s_145150b70_33 *)local_128;
        v52 = (void *)(v49 + 4);
        if (*(uint32_u *)v52 == (uint32_t)(uint64_t)v3 && *(uint32_u *)(v49 + 8) == (uint32_t)(v17 >> 32)) {
            v31 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v49)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            local_e8 = v31;
        }
        *(uint8_t *)v51 = *(uint8_t *)v51 - 1;
        if (local_e8 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            v53 = (struct s_145150b70_33 *)v6->f0x1008_64;
            v54 = *(uint64_u *)v53->f0x0_64;
            if (v54 != (uint64_t)class_1461e04b8__vf0) {
                ((fn_t)v54)(v53, &local_e8, local_128, v45, 0, 0, 0, 2, 0);
            } else {
                class_1461e04b8__vf0((struct class_1461e04b8 *)v53, ((struct s_14027d780_0 *)(&local_e8)), local_128, (uint32_t)(v17 >> 32), 0, 0, __noarg, 2, 0);
            }
            v55 = *(uint8_t *)v50;
            v56 = v55 == 0;
            *(uint8_t *)v50 = v56 ? 1 : v55;
            if ((uint8_t)-v55 != 0) {
                v3 = (struct s_145150b70_33 *)(v56 ? 0 : (uint64_t)v55);
                v31 = __clobbered_xmm1;
            } else {
                local_128 = local_128 + (v45 << 32);
                while (*(uint8_t *)v51 != 0) {
                }
                v3 = (struct s_145150b70_33 *)local_128;
                *(ptr_u *)v52 = v3;
                *(uint32_u *)v49 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), local_e8, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(uint8_t *)v50 = 0;
                v31 = u128(0x437f0000437f0000, 0x437f0000437f0000);
            }
        }
        v57 = ((v36 | v48) << 4) + (uint64_t)v6;
        do {
            v58 = (void *)(v57 + 12);
            v59 = *(uint8_t *)v58;
            v3 = (struct s_145150b70_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v59);
        } while (v59 != 0);
        v60 = (void *)(v57 + 13);
        *(uint8_t *)v60 = *(uint8_t *)v60 + 1;
        local_f8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        v61 = (void *)(v57 + 4);
        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)v61, v17)) & v_eq32x4(v31, v31) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            local_f8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v57)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        }
        *(uint8_t *)v60 = *(uint8_t *)v60 - 1;
        v62 = local_f8;
        if (v62 != u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            v63 = v_fmuladd32x4(v_fsub32x4(local_e8, v62), v47, v62);
            v64 = v28;
            v65 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v47, v_fsub32x4(v46, v41), v41), v63), v_shuffle32x4(v64, v64, 0, 0, 0, 0), v63);
            a1 = (struct s_145150b70_0 *)local_120;
            a2 = *(ptr_u *)&local_118[16];
            v66 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v2 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v65, *(uint128_u *)(((char *)((void *)a1)) + 16)), *(uint128_u *)(((char *)((void *)a1)) + 48)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 80), v66), v66);
            *(uint128_t *)a2 = v2;
            return (uint64_t)v3;
        }
        v67 = (struct s_145150b70_33 *)v6->f0x1008_64;
        v68 = *(uint64_u *)v67->f0x0_64;
        if (v68 != (uint64_t)class_1461e04b8__vf0) {
            ((fn_t)v68)(v67, &local_f8, (uint32_t)v17, v45, 0, 0, 0, 2, 0);
        } else {
            class_1461e04b8__vf0((struct class_1461e04b8 *)v67, ((struct s_14027d780_0 *)(&local_f8)), (uint32_t)v17, (uint32_t)(v17 >> 32), 0, 0, __noarg, 2, 0);
        }
        v69 = *(uint8_t *)v58;
        v70 = v69 == 0;
        *(uint8_t *)v58 = v70 ? 1 : v69;
        v3 = (struct s_145150b70_33 *)(v70 ? 0 : (uint64_t)v69);
        if ((uint8_t)-v69 != 0) {
            v62 = local_f8;
        } else {
            do {
                v71 = *(uint8_t *)v60;
                v3 = (struct s_145150b70_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v71);
            } while (v71 != 0);
            *(uint64_u *)v61 = v17;
            v62 = local_f8;
            *(uint32_u *)v57 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v62, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            *(uint8_t *)v58 = 0;
        }
        v63 = v_fmuladd32x4(v_fsub32x4(local_e8, v62), v47, v62);
        v64 = v28;
        v65 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v47, v_fsub32x4(v46, v41), v41), v63), v_shuffle32x4(v64, v64, 0, 0, 0, 0), v63);
        a1 = (struct s_145150b70_0 *)local_120;
        a2 = *(ptr_u *)&local_118[16];
    } else {
        v72 = rcpps(v10);
        v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v72, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), v_fsub32x4(v_fadd32x4(v8, *(uint128_u *)(((char *)((void *)a1)) + 112)), v7));
        v74 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v3->f0x8_32)), v_shuffle32x4(v73, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3))), 0, 32), 0, 4, 2, 3), u128(0xbf000000bf000000, 0xbf000000bf000000));
        v75 = v_ftosi_rtz32x4(v74);
        v76 = (uint32_t)v75;
        v77 = as_f32((uint32_t)v74) - f32_round_trunc(as_f32((uint32_t)v74));
        v78 = v_shuffle32x4(v74, v74, 1, 1, 3, 3);
        v79 = (uint32_t)(v75 >> 32) + 1;
        v80 = (uint32_t)v75 + 1;
        v81 = v80 & 0xf;
        v82 = as_f32((uint32_t)v78) - as_f32((uint32_t)v_sitof32x4(v_shuffle32x4(v75, v75, 1, 1, 1, 1)));
        v83 = insert128(v78, as_u32(v82), 0, 32);
        v84 = v79 << 4;
        v85 = ((uint32_t)(v81 + (uint64_t)v84) << 4) + (uint64_t)v6;
        do {
            v86 = (void *)(v85 + 12);
        } while (*(uint8_t *)v86 != 0);
        if (v77 > 1.0f) {
            v87 = 0x3f800000;
        } else {
            v87 = insert128(v74, as_u32(v77), 0, 32);
        }
        if (v82 > 1.0f) {
            v88 = 0x3f800000;
        } else {
            v88 = v83;
        }
        if (0.0f > v77 || 0.0f > v82) {
            *(uint64_u *)&local_118[24] = v76;
            local_120 = (uint64_t)a1;
            *(ptr_u *)&local_118[16] = a2;
            v87 = v87 & insert128(v74, (uint32_t)-(int32_t)!(v77 < 0.0f), 0, 32);
            v89 = (void *)(v85 + 13);
            *(uint8_t *)v89 = *(uint8_t *)v89 + 1;
            v88 = ~insert128(v78, (uint32_t)-(int32_t)(v82 < 0.0f), 0, 32) & v88;
            *(uint64_u *)local_118 = 0x7fc000007fc00000;
            *(uint64_u *)&local_118[8] = 0x7fc000007fc00000;
            if (*(uint32_u *)(v85 + 4) != v80 || *(uint32_u *)(v85 + 8) != v79) {
                v83 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
            } else {
                *(uint128_t *)local_118 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v85)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                v83 = u128(0x3b8080813b808081, 0x3b8080813b808081);
            }
            *(uint8_t *)v89 = *(uint8_t *)v89 - 1;
            v90 = (uint64_t)v79 << 32;
            if (*(uint128_u *)local_118 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
                v91 = (struct s_145150b70_33 *)v6->f0x1008_64;
                v92 = *(uint64_u *)v91->f0x0_64;
                if (v92 != (uint64_t)class_1461e04b8__vf0) {
                    ((fn_t)v92)(v91, local_118, v80, v79, 0, 0, 0, 2, 0);
                } else {
                    class_1461e04b8__vf0((struct class_1461e04b8 *)v91, ((struct s_14027d780_0 *)(local_118)), v80, v79, 0, 0, __noarg, 2, 0);
                }
                v93 = *(uint8_t *)v86;
                *(uint8_t *)v86 = v93 == 0 ? 1 : v93;
                if ((uint8_t)-v93 == 0) {
                    while (*(uint8_t *)v89 != 0) {
                    }
                    v94 = v90 + v80;
                    a1 = (struct s_145150b70_0 *)local_120;
                    a2 = *(ptr_u *)&local_118[16];
                    goto L_b60;
                }
                v83 = __clobbered_xmm1;
            }
            a1 = (struct s_145150b70_0 *)local_120;
            a2 = *(ptr_u *)&local_118[16];
            goto L_b61;
        }
        v95 = (void *)(v85 + 13);
        *(uint8_t *)v95 = *(uint8_t *)v95 + 1;
        *(uint64_u *)local_118 = 0x7fc000007fc00000;
        *(uint64_u *)&local_118[8] = 0x7fc000007fc00000;
        if (*(uint32_u *)(v85 + 4) == v80 && *(uint32_u *)(v85 + 8) == v79) {
            *(uint128_t *)local_118 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v85)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v83 = u128(0x3b8080813b808081, 0x3b8080813b808081);
        }
        *(uint8_t *)v95 = *(uint8_t *)v95 - 1;
        v90 = (uint64_t)v79 << 32;
        if (*(uint128_u *)local_118 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            local_120 = (uint64_t)a1;
            v96 = (struct s_145150b70_33 *)v6->f0x1008_64;
            *(uint64_u *)&local_118[24] = v76;
            local_128 = (uint64_t)v6;
            v97 = *(uint64_u *)v96->f0x0_64;
            if (v97 != (uint64_t)class_1461e04b8__vf0) {
                ((fn_t)v97)(v96, local_118, v80, v79, 0, 0, 0, 2, 0);
            } else {
                class_1461e04b8__vf0((struct class_1461e04b8 *)v96, ((struct s_14027d780_0 *)(local_118)), v80, v79, 0, 0, __noarg, 2, 0);
            }
            v98 = *(uint8_t *)v86;
            *(uint8_t *)v86 = v98 == 0 ? 1 : v98;
            if ((uint8_t)-v98 != 0) {
                v6 = (struct s_145150b70_32 *)local_128;
                a1 = (struct s_145150b70_0 *)local_120;
                v83 = __clobbered_xmm1;
                goto L_b61;
            }
            a1 = (struct s_145150b70_0 *)local_120;
            v6 = (struct s_145150b70_32 *)local_128;
            while (*(uint8_t *)v95 != 0) {
            }
            v94 = v90 + v80;
        L_b60:
            *(uint64_u *)(v85 + 4) = v94;
            *(uint32_u *)v85 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)local_118, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            *(uint8_t *)v86 = 0;
            v83 = u128(0x437f0000437f0000, 0x437f0000437f0000);
        L_b61:
            v76 = *(uint64_u *)&local_118[24];
        }
        v99 = (uint32_t)v76;
        v100 = (uint32_t)v76 & 0xf;
        v101 = ((v100 | v84) << 4) + (uint64_t)v6;
        do {
            v102 = (void *)(v101 + 12);
        } while (*(uint8_t *)v102 != 0);
        v103 = (void *)(v101 + 13);
        *(uint8_t *)v103 = *(uint8_t *)v103 + 1;
        *(uint64_u *)local_d8 = 0x7fc000007fc00000;
        *(uint64_u *)&local_d8[8] = 0x7fc000007fc00000;
        v104 = (void *)(v101 + 4);
        if (*(uint32_u *)v104 == (uint32_t)v76 && *(uint32_u *)(v101 + 8) == v79) {
            *(uint128_t *)local_d8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v101)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v83 = u128(0x3b8080813b808081, 0x3b8080813b808081);
        }
        *(uint8_t *)v103 = *(uint8_t *)v103 - 1;
        v105 = *(uint128_t *)local_d8;
        if (v105 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            local_120 = (uint64_t)a1;
            v106 = (struct s_145150b70_33 *)v6->f0x1008_64;
            *(ptr_u *)&local_118[16] = a2;
            *(uint64_u *)&local_d8[24] = v99;
            local_128 = (uint64_t)v6;
            v107 = *(uint64_u *)v106->f0x0_64;
            if (v107 != (uint64_t)class_1461e04b8__vf0) {
                ((fn_t)v107)(v106, local_d8, v76, v79, 0, 0, 0, 2, 0);
            } else {
                class_1461e04b8__vf0((struct class_1461e04b8 *)v106, ((struct s_14027d780_0 *)(local_d8)), v76, v79, 0, 0, __noarg, 2, 0);
            }
            v108 = *(uint8_t *)v102;
            *(uint8_t *)v102 = v108 == 0 ? 1 : v108;
            v99 = *(uint64_u *)&local_d8[24];
            if ((uint8_t)-v108 != 0) {
                v6 = (struct s_145150b70_32 *)local_128;
                v105 = *(uint128_t *)local_d8;
                a1 = (struct s_145150b70_0 *)local_120;
                a2 = *(ptr_u *)&local_118[16];
                v83 = __clobbered_xmm1;
            } else {
                a2 = *(ptr_u *)&local_118[16];
                a1 = (struct s_145150b70_0 *)local_120;
                v6 = (struct s_145150b70_32 *)local_128;
                while (*(uint8_t *)v103 != 0) {
                }
                *(uint64_u *)v104 = v90 | v99;
                v105 = *(uint128_t *)local_d8;
                *(uint32_u *)v101 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v105, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(uint8_t *)v102 = 0;
                v83 = u128(0x437f0000437f0000, 0x437f0000437f0000);
            }
        }
        v109 = *(uint128_t *)local_118;
        v110 = (uint32_t)v87;
        v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
        v112 = (uint32_t)(v75 >> 32);
        v113 = (uint8_t)((uint32_t)(v75 >> 32) << 4);
        v114 = ((v81 | v113) << 4) + (uint64_t)v6;
        do {
            v115 = (void *)(v114 + 12);
        } while (*(uint8_t *)v115 != 0);
        v116 = (void *)(v114 + 13);
        *(uint8_t *)v116 = *(uint8_t *)v116 + 1;
        local_e8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        v117 = (void *)(v114 + 4);
        if (*(uint32_u *)v117 == v80 && *(uint32_u *)(v114 + 8) == (uint32_t)(v75 >> 32)) {
            v83 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v114)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            local_e8 = v83;
        }
        *(uint8_t *)v116 = *(uint8_t *)v116 - 1;
        if (local_e8 == u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            v118 = (struct s_145150b70_33 *)v6->f0x1008_64;
            *(uint64_u *)&local_d8[24] = v99;
            *(uint64_u *)&local_118[24] = v76;
            local_128 = (uint64_t)v6;
            v119 = *(uint64_u *)v118->f0x0_64;
            if (v119 != (uint64_t)class_1461e04b8__vf0) {
                ((fn_t)v119)(v118, &local_e8, v80, v112, 0, 0, 0, 2, 0);
            } else {
                class_1461e04b8__vf0((struct class_1461e04b8 *)v118, ((struct s_14027d780_0 *)(&local_e8)), v80, (uint32_t)(v75 >> 32), 0, 0, __noarg, 2, 0);
            }
            v120 = *(uint8_t *)v115;
            *(uint8_t *)v115 = v120 == 0 ? 1 : v120;
            v6 = (struct s_145150b70_32 *)local_128;
            v76 = *(uint64_u *)&local_118[24];
            v99 = *(uint64_u *)&local_d8[24];
            if ((uint8_t)-v120 != 0) {
                v83 = __clobbered_xmm1;
            } else {
                while (*(uint8_t *)v116 != 0) {
                }
                *(uint32_u *)v117 = v80;
                *(uint32_u *)(((char *)(v117)) + 4) = (uint32_t)(v75 >> 32);
                *(uint32_u *)v114 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), local_e8, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(uint8_t *)v115 = 0;
                v83 = u128(0x437f0000437f0000, 0x437f0000437f0000);
            }
        }
        v121 = ((v100 | v113) << 4) + (uint64_t)v6;
        do {
            v122 = (void *)(v121 + 12);
            v123 = *(uint8_t *)v122;
        } while (v123 != 0);
        v124 = (void *)(v121 + 13);
        *(uint8_t *)v124 = *(uint8_t *)v124 + 1;
        local_f8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        v125 = (void *)(v121 + 4);
        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)v125, v75)) & v_eq32x4(v83, v83) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            local_f8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)v121)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        }
        *(uint8_t *)v124 = *(uint8_t *)v124 - 1;
        v126 = local_f8;
        if (v126 != u128(0x7fc000007fc00000, 0x7fc000007fc00000)) {
            v3 = (struct s_145150b70_33 *)(uint64_t)v123;
            v127 = v_fmuladd32x4(v_fsub32x4(local_e8, v126), v111, v126);
            v128 = (uint32_t)v88;
            v65 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v111, v_fsub32x4(v109, v105), v105), v127), v_shuffle32x4(v128, v128, 0, 0, 0, 0), v127);
            v66 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v2 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v65, *(uint128_u *)(((char *)((void *)a1)) + 16)), *(uint128_u *)(((char *)((void *)a1)) + 48)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 80), v66), v66);
            *(uint128_t *)a2 = v2;
            return (uint64_t)v3;
        }
        v129 = (struct s_145150b70_33 *)v6->f0x1008_64;
        v130 = *(uint64_u *)v129->f0x0_64;
        if (v130 != (uint64_t)class_1461e04b8__vf0) {
            ((fn_t)v130)(v129, &local_f8, v76, v112, 0, 0, 0, 2, 0);
        } else {
            class_1461e04b8__vf0((struct class_1461e04b8 *)v129, ((struct s_14027d780_0 *)(&local_f8)), v76, (uint32_t)(v75 >> 32), 0, 0, __noarg, 2, 0);
        }
        v131 = *(uint8_t *)v122;
        v132 = v131 == 0;
        *(uint8_t *)v122 = v132 ? 1 : v131;
        v3 = (struct s_145150b70_33 *)(v132 ? 0 : (uint64_t)v131);
        if ((uint8_t)-v131 != 0) {
            v126 = local_f8;
        } else {
            do {
                v133 = *(uint8_t *)v124;
                v3 = (struct s_145150b70_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v133);
            } while (v133 != 0);
            *(uint64_u *)v125 = (v112 << 32) | v99;
            v126 = local_f8;
            *(uint32_u *)v121 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v126, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            *(uint8_t *)v122 = 0;
        }
        v127 = v_fmuladd32x4(v_fsub32x4(local_e8, v126), v111, v126);
        v128 = (uint32_t)v88;
        v65 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v111, v_fsub32x4(v109, v105), v105), v127), v_shuffle32x4(v128, v128, 0, 0, 0, 0), v127);
    }
    v66 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v65, *(uint128_u *)(((char *)((void *)a1)) + 16)), *(uint128_u *)(((char *)((void *)a1)) + 48)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 80), v66), v66);
    *(uint128_t *)a2 = v2;
    return (uint64_t)v3;
}

struct s_145151ff0_0 *class_1461e04b8__vf0(struct class_1461e04b8 *self, struct s_145151ff0_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    uint8_t v1;
    uint32_t v2, v3, v4;

    v1 = a9;
    v2 = a8;
    v3 = a5;
    v4 = a6;
    *(uint128_t *)a2 = 0;
    sub_145151c10(a2, self, a3, a4, v3, v4, v2, v1);
    return a2;
}

void sub_145151c10(struct s_145151ff0_0 *a1, struct class_1461e04b8 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint8_t v1, v4;
    uint32_t v2, v3;
    struct s_145151ff0_1 *v5;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    local_2c = a4;
    local_30 = a3;
    v4 = a2->f0xf_8;
    v5 = (struct s_145151ff0_1 *)sub_145151c90(((struct s_14514f550_32 *)(a2)), &local_30, &local_2c, &a5, v2, v1);
    sub_145151ff0(a1, v5, local_30, local_2c, v4, v3);
    return;
}

void *sub_145151c90(struct s_145151c90_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v2, v6, v8;
    uint32_t v3, v13, v14, v18, v21, v25, v26, v27, v28;
    uint64_t v4, v5, v9, v11, v15, v16, v20, v22, v23, v29;
    int64_t v7;
    struct s_145151c90_32 *v10, *v12;
    void *v17, *v24;
    int32_t v19;

    v1 = a6;
    v2 = a5;
    v3 = (uint32_t)sub_145151ef0(a1->f0xc_16, a1->f0xe_8, v2);
    v4 = sub_145151ee0(a1->f0xa_16, v2);
    v5 = sub_145151ee0(a1->f0x8_16, v2);
    sub_145151f60(a2, a3, a4, (uint32_t)v5, (uint32_t)v4, v3, v1);
    v6 = a1->f0xf_8;
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | v6;
    if ((((uint8_t)(v7 - 94) < 6) | ((uint8_t)(v7 - 70) < 15)) == 0) {
        v8 = v7 - 121;
        if (a1->f0x4a_8 != 0) {
            v9 = sub_144d9f3c0(v6);
            if (v8 < 4) goto L_b7;
            v10 = (struct s_145151c90_32 *)a1->f0x38_64;
            v11 = VCALL(v10, 3)(v10, *(uint32_u *)a2, *(uint32_u *)a3, *(uint32_u *)a4, 0);
            return (void *)(v11 + a1->f0x18_64);
        }
        v12 = (struct s_145151c90_32 *)a1->f0x38_64;
        v13 = *(uint32_u *)a4;
        v14 = *(uint32_u *)a3;
        if (v8 >= 4) {
            v15 = *(uint32_u *)a2;
            v16 = *(uint64_u *)(v12->f0x0_64 + 16);
            if (v16 != (uint64_t)class_1461ecef0__vf2) {
                v11 = ((fn_t)v16)(v12, v15, v14, v13, 0);
                return (void *)(v11 + a1->f0x18_64);
            }
            v17 = (void *)v12->f0x8_64;
            v18 = v12->f0x1c_32;
            v11 = VCALL(v17, 6)(v17, 0, v12->f0x14_32, v15, v14, v18 != 0 ? v18 : v13, 0, 0);
            return (void *)(v11 + a1->f0x18_64);
        }
        v19 = v14;
        v20 = v13;
    } else {
        if (a1->f0x4a_8 != 0) {
            v9 = sub_144d9f3c0(v6);
            goto L_b7;
        }
        v12 = (struct s_145151c90_32 *)a1->f0x38_64;
        v19 = *(uint32_u *)a3;
        v20 = *(uint32_u *)a4;
    }
    v21 = v19 >> 2;
    v22 = *(uint64_u *)(v12->f0x0_64 + 16);
    v23 = (uint32_t)(*(int32_u *)a2 >> 2);
    if (v22 != (uint64_t)class_1461ecef0__vf2) {
        v11 = ((fn_t)v22)(v12, v23, v21, v20, 0);
        return (void *)(v11 + a1->f0x18_64);
    }
    v24 = (void *)v12->f0x8_64;
    v25 = v12->f0x1c_32;
    v11 = VCALL(v24, 6)(v24, 0, v12->f0x14_32, v23, v21, v25 != 0 ? v25 : (uint32_t)v20, 0, 0);
    return (void *)(v11 + a1->f0x18_64);
L_b7:
    v26 = *(uint32_u *)a2 >> 2;
    v27 = *(uint32_u *)a3 >> 2;
    v28 = (uint32_t)sub_145151f10(a1->f0x8_16, v6, v2) >> 2;
    v29 = sub_145151f10(a1->f0xa_16, v6, v2);
    return (void *)(((((uint32_t)v29 >> 2) * *(uint32_u *)a4 + v27) * v28 + v26) * (((uint32_t)v9 << 1) & 0x1ffffffe) + a1->f0x18_64);
}

int32_t sub_145151ee0(uint16_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)a1 >> (a2 & 0x1f);
    return v1 + (v1 == 0);
}

int32_t sub_145151ef0(uint16_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;

    if (a2 == 3) {
        v1 = (uint32_t)a1 >> (a3 & 0x1f);
        return v1 + (v1 == 0);
    }
    return 1;
}

int32_t sub_145151f10(uint16_t a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    v1 = (uint8_t)((uint8_t)a2 - 121) < 4 ? 3 : ((uint8_t)(a2 - 70) < 15 ? 3 : (uint32_t)((uint64_t)((uint8_t)(a2 - 94) < 6) * 3));
    v2 = ~v1 & ((uint32_t)sub_145151ee0(a1, a3) + v1);
    return v2;
}

int32_t sub_145151f60(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    int32_t v1, v2, v3, v6, v7, v8, v9, v10, v11;
    uint32_t v4, v5;

    v1 = a5;
    v2 = a6;
    if (a7 != 0) {
        *(uint32_u *)a1 = (int32_t)((uint32_t)(*(int32_u *)a1 % (int32_t)a4) + a4) % (int32_t)a4;
        *(uint32_u *)a2 = (*(int32_u *)a2 % v1 + v1) % v1;
        v3 = *(int32_u *)a3 % v2 + v2;
        v4 = v3 / v2;
        v5 = v3 % v2;
    } else {
        v6 = *(uint32_u *)a1;
        v7 = (uint32_t)a4 - 1;
        v8 = v1 - 1;
        *(uint32_u *)a1 = v6 < 0 ? 0 : (v6 < v7 ? v6 : v7);
        v9 = *(uint32_u *)a2;
        v10 = v2 - 1;
        *(uint32_u *)a2 = v9 < 0 ? 0 : (v9 < v8 ? v9 : v8);
        v11 = *(uint32_u *)a3;
        v5 = v11 < 0 ? 0 : (v11 < v10 ? v11 : v10);
        v4 = v11;
    }
    *(uint32_u *)a3 = v5;
    return v4;
}

void sub_145151ff0(struct s_145151ff0_0 *a1, struct s_145151ff0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint64_t r13;
    uint64_t rax;
    uint8_t v1, v5, v24;
    uint64_t v2, v4, v6, v11, v36, v37, v47;
    uint32_t v3, v8, v9, v10, v17, v18, v25, v26, v27, v30, v38, v39, v48;
    bool v7, v21, v28;
    uint128_t v12, v13, v14, v15, v16, v19, v20, v22, v23, v29, v31, v32, v33, v34, v35, v40, v41, v42,
        v43, v44, v45, v46, v49, v50, v51;
    float v52, v53;
    uint8_t local_148[47];
    uint8_t local_119;
    uint8_t local_118[64];

    v1 = a5;
    v2 = (rax & 0xffffffffffffff00) | v1;
    v3 = a6;
    if ((uint8_t)(v2 - 70) > 14 && (uint32_t)((uint64_t)v1 - 94) >= 6 && (uint32_t)v1 - 121 >= 4) {
        sub_14027d780(a1, a2, (uint32_t)v2, v3); return;
    }
    local_119 = 0;
    v4 = sub_145152790((uint32_t)v2, &local_119, v1 == 118);
    v5 = local_119;
    v6 = (uint32_t)((r13 & 0xffffffffffffff00) | v5);
    v7 = v5 == 3;
    if (v7) {
        v6 = (v6 & 0xffffffffffffff00) | 2;
    }
    v8 = a3 & 3;
    v9 = a4 & 3;
    if ((uint8_t)v4 != 70) {
        if ((uint8_t)v4 != 97) {
            v10 = (uint64_t)(uint8_t)v4 - 73;
            if (v10 > 9) {
                if ((uint8_t)v4 != 94) {
                    *(uint128_u *)a1 = 0;
                    return;
                }
                sub_1424852c0(a2->f0x0_64, a2->f0x8_64, ((struct s_1424883d0_1 *)(local_118)));
                v11 = (uint64_t)local_148 + ((v9 << 5) + ((uint64_t)v8 << 3));
                v12 = *(uint32_u *)(v11 + 50);
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v11 + 48),   &v13);
                __unknown("unlifted vcvtph2ps",   v12,   &v14);
                v15 = v_shuffle32x4(v_shuffle32x4(v13, u128(0x3f80000000000000, 0x0), 0, 1, 6, 7), v14, 0, 3, 4, 5);
                v16 = v_shuffle32x4(v15, v15, 0, 2, 7, 5);
            } else {
                switch ((uint64_t)v10) {
                case 0:
                    sub_145eb27e0(a2->f0x8_16, a2->f0xa_16, ((struct s_1400f8e20_33 *)(local_118)));
                    v17 = *(uint32_u *)(local_148 + ((uint64_t)(lshr32((uint32_t)*(uint8_t *)(((char *)((void *)a2)) + v9 + 12), (uint8_t)(v8 << 1)) & 3) << 2) + 48);
                    v18 = (uint32_t)*(uint8_t *)(((char *)((void *)a2)) + ((uint32_t)(v8 + ((uint64_t)v9 << 2)) >> 1)) >> ((uint8_t)(v8 << 2) & 4);
                    v19 = v_zext8to32x4((uint32_t)insert128(insert128(insert128((uint128_t)v17, (uint8_t)(v17 >> 8), 8, 8), (uint8_t)(v17 >> 16), 16, 8), (uint8_t)((v18 << 4) | (v18 & 0xf)), 24, 8));
                    v16 = v_fmul32x4(v_sitof32x4(v19), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    break;
                case 1: case 2: case 4: case 5: case 7: case 8:
                    *(uint128_u *)a1 = 0;
                    return;
                case 3:
                    sub_1424850a0(a2, local_118, v8, v9);
                    v20 = v_zext8to32x4(*(uint32_u *)local_118);
                    v16 = v_fmul32x4(v_sitof32x4(v20), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    break;
                case 6:
                    v16 = v_shuffle32x4(sub_14027dfb0(a2, v8, v9, (uint8_t)v6 == 4), u128(0x3f80000000000000, 0x0), 0, 5, 6, 7);
                    break;
                case 9:
                    v21 = (uint8_t)v6 == 4;
                    v22 = sub_14027dfb0(((char *)((void *)a2)) + 8, v8, v9, v21);
                    v23 = (uint64_t)sub_14027dfb0(a2, v8, v9, v21);
                    v16 = v_shuffle64x2(v_shuffle32x4(v_shuffle64x2(v23, v23, 0, 0), v22, 0, 1, 2, 4), 0x3f80000000000000, 1, 2);
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            v24 = a2->f0x0_8;
            if ((v24 & 1) != 0) {
                sub_14027e5f0(((struct s_14027aab0_0 *)(a2)), ((struct s_14027aab0_32 *)(local_118)), __noarg);
            } else {
                v25 = 0xffffffff;
                v26 = (v6 & 0xffffffffffffff00) | v24;
                for (;;) {
                    v27 = v25 + 1;
                    v28 = v27 > 6;
                    if (v28) break;
                    if (((uint8_t)v26 & 2) == 0) {
                        v25 = v27;
                        v26 = ((uint64_t)v26 & 0xffffffffffffff00) | ((uint8_t)v26 >> 1);
                    } else {
                        break;
                    }
                }
                if (v28) {
                    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_118 = v256(0, 0, 0, 0);
                } else {
                    switch ((uint64_t)v27) {
                    case 0:
                        sub_14514f950(a2, ((struct s_14027aab0_32 *)(local_118)));
                        break;
                    case 1:
                        sub_14027ce40(((struct s_14027aab0_0 *)(a2)), local_118);
                        break;
                    case 2:
                        sub_14027aab0(((struct s_14027aab0_0 *)(a2)), local_118, __noarg, __noarg);
                        break;
                    case 3:
                        sub_145152960(((struct s_145152960_0 *)(a2)), local_118);
                        break;
                    case 4:
                        sub_14027bb00(((struct s_14027aab0_0 *)(a2)), local_118);
                        break;
                    case 5:
                        sub_14027b140(a2, local_118);
                        break;
                    case 6:
                        sub_14027c690(((struct s_14027aab0_0 *)(a2)), ((struct s_14027aab0_32 *)(local_118)));
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            v29 = v_zext8to32x4(*(uint32_u *)(local_148 + ((v9 << 4) + ((uint64_t)v8 << 2)) + 48));
            v16 = v_fmul32x4(v_sitof32x4(v29), u128(0x3b8080813b808081, 0x3b8080813b808081));
        }
    } else {
        v30 = a2->f0x0_32;
        v31 = v_zext16to32x4((uint64_t)v_lshr16x8((uint128_t)v30, 5) & 0x3f003f003f003f);
        v32 = (v_shl32x4(v31, 4) & u128(0x30000000300, 0x30000000300)) | v_shl32x4(v31, 10);
        v33 = v_zext16to32x4((uint64_t)v30 & 0x1f001f001f001f);
        v34 = v_zext16to32x4((uint64_t)v_lshr16x8((uint128_t)v30, 11));
        v35 = (v_shl32x4(v33, 14) & u128(0x7000000070000, 0x7000000070000)) | v_shl32x4(v33, 19);
        v36 = v_shl32x4(v34, 3) | v_lshr32x4(v34, 2);
        *(uint64_u *)local_118 = v36 | (uint64_t)v35 | ((uint64_t)v32 | 0xff000000ff000000);
        if ((uint16_t)v30 <= (uint16_t)(v30 >> 16)) {
            v37 = v_add32x4(v_shlv32x4(v_add32x4(v_lshrv32x4(v_shuffle32x4(v35, v32, 0, 4, 1, 5), u128(0x800000010, 0x800000010)), v_lshrv32x4(v_shuffle32x4(v_shuffle32x4(v35, v35, 1, 1, 1, 1), v32, 0, 5, 2, 3), u128(0x800000010, 0x800000010))), 0x70000000f), 0x8000008000) & 0xff0000ff0000;
            v38 = (uint32_t)(v37 >> 32) | ((uint32_t)v37 | (((uint32_t)((uint8_t)(v36 >> 32) + (uint64_t)(uint8_t)v36 + 1) >> 1) & 0xff));
            v39 = 0;
        } else {
            v40 = v_lshr32x4(v32, 8);
            v41 = v_lshr32x4(v35, 16);
            v42 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v40, 16), 16), 0x150000002b), v_mul32x4(v_ashr32x4(v40, 16), 0));
            v43 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v41, 16), 16), 0x150000002b), v_mul32x4(v_ashr32x4(v41, 16), 0));
            v44 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
            v45 = v_shuffle16x8(v_shuffle32x4(v44, v44, 1, 0, 2, 3), v_shuffle32x4(v41, v40, 0, 5, 2, 3), 0, 8, 1, 9, 2, 10, 3, 11);
            v46 = v_shuffle32x4(v45, v45, 0, 2, 2, 3);
            v38 = ((((uint32_t)v_add32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)) << 10) + 0x8000) & 0xff0000) | (((uint32_t)(((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)) << 2) + 128) & 0xff00) | ((uint32_t)((uint32_t)v36 * 43 + (uint64_t)(uint32_t)((uint32_t)(v36 >> 32) + ((uint64_t)((uint32_t)(v36 >> 32) * 5) << 2)) + 32) >> 6));
            v47 = v_add32x4(v_shlv32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v46, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v46, 16), u128(0x2b, 0x2b00000015))), 0x20000000a), 0x8000008000) & 0xff0000ff0000;
            v48 = (uint32_t)(v47 >> 32) | ((uint32_t)v47 | ((uint32_t)((uint32_t)(v36 >> 32) * 43 + (uint64_t)(uint32_t)((uint32_t)v36 + ((uint64_t)((uint32_t)v36 * 5) << 2)) + 32) >> 6)) | 0xff000000;
            v39 = v48;
        }
        *(uint32_u *)&local_118[8] = v38 | 0xff000000;
        *(uint32_u *)&local_118[12] = v39;
        v49 = v_zext8to32x4(*(uint32_u *)(local_148 + ((uint64_t)(lshr32((uint32_t)*(uint8_t *)(((char *)((void *)a2)) + v9 + 4), (uint8_t)(v8 << 1)) & 3) << 2) + 48));
        v16 = v_fmul32x4(v_sitof32x4(v49), u128(0x3b8080813b808081, 0x3b8080813b808081));
    }
    v50 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
    v51 = v_shuffle64x2(v16, v16, 1, 2);
    *(uint128_u *)a1 = v16;
    if (v7) {
        if (0.0f >= as_f32((uint32_t)v16)) {
            v52 = 0.0f;
        } else if (0.04045f >= as_f32((uint32_t)v16)) {
            v52 = as_f32((uint32_t)v16) * 0.07739938f;
        } else if (!(1.0f >= as_f32((uint32_t)v16))) {
            v52 = 1.0f;
        } else {
            v52 = as_f32((uint32_t)as_u128(powf(f32_fma(as_f32((uint32_t)v16), 0.94786733f, 0.052132703f), 2.4f)));
        }
        a1->f0x0_f32 = v52;
        if (0.0f >= as_f32((uint32_t)v50)) {
            v53 = 0.0f;
        } else if (0.04045f >= as_f32((uint32_t)v50)) {
            v53 = as_f32((uint32_t)v50) * 0.07739938f;
        } else if (!(1.0f >= as_f32((uint32_t)v50))) {
            v53 = 1.0f;
        } else {
            v53 = as_f32((uint32_t)as_u128(powf(f32_fma(as_f32((uint32_t)v50), 0.94786733f, 0.052132703f), 2.4f)));
        }
        a1->f0x4_f32 = v53;
        if (0.0f >= as_f32((uint32_t)v51)) {
            v51 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v51)) {
            v51 = insert128(v51, as_u32(as_f32((uint32_t)v51) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v51))) {
            v51 = 0x3f800000;
        } else {
            v51 = powf(f32_fma(as_f32((uint32_t)v51), 0.94786733f, 0.052132703f), 2.4f);
        }
        a1->f0x8_32 = v51;
    } else {
        v52 = as_f32((uint32_t)v16);
        v53 = as_f32((uint32_t)v50);
    }
    if (v3 != 2) {
        *(float_u *)local_118 = v52;
        *(float_u *)&local_118[4] = v53;
        *(uint32_u *)&local_118[8] = v51;
        *(uint32_u *)&local_118[12] = (uint32_t)(v16 >> 96);
        a1->f0x0_32 = (uint32_t)sub_1424882d0(((struct s_14007c4d0_32 *)(local_118)), v3 & 7);
        a1->f0x4_32 = (uint32_t)sub_1424882d0(((struct s_14007c4d0_32 *)(local_118)), (v3 >> 3) & 7);
        a1->f0x8_32 = (uint32_t)sub_1424882d0(((struct s_14007c4d0_32 *)(local_118)), (v3 >> 6) & 7);
        a1->f0xc_32 = (uint32_t)sub_1424882d0(((struct s_14007c4d0_32 *)(local_118)), (v3 >> 9) & 7);
    }
    return;
}

uint64_t sub_145152790(uint64_t a1, void *a2, uint8_t a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3;
    bool v4;

    if ((uint8_t)a1 == 71) {
        v1 = (rax & 0xffffffffffffff00) | 70;
    L_b2:
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
    L_b3:
        *(uint8_t *)a2 = v1;
        return v2;
    }
    v1 = (uint32_t)a1;
    v3 = (uint8_t)a1;
    if ((uint8_t)a1 > 127) {
        v2 = v1;
        v1 = 0;
        *(uint8_t *)a2 = v1;
        return v2;
    }
    a1 = *(int32_u *)(g_14674e648 + (v3 << 2)) + (uint64_t)g_14674e648;
    switch (v3) {
    case 0:
        v2 = v1;
        *(uint8_t *)a2 = v1;
        return v2;
    case 1:
        v2 = v1;
        *(uint8_t *)a2 = v1;
        return v2;
    case 2:
        v2 = (v1 & 0xffffffffffffff00) | 1;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 3:
        v2 = (v1 & 0xffffffffffffff00) | 1;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 4:
        v2 = (v1 & 0xffffffffffffff00) | 1;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 5: case 9: case 15: case 23: case 27: case 33: case 39: case 48: case 53: case 60: case 70: case 73: case 76: case 79: case 82: case 90: case 94: case 97:
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 1;
        *(uint8_t *)a2 = v1;
        return v2;
    case 6:
        v2 = (v1 & 0xffffffffffffff00) | 5;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 7:
        v2 = (v1 & 0xffffffffffffff00) | 5;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 8:
        v2 = (v1 & 0xffffffffffffff00) | 5;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 10:
        v2 = (v1 & 0xffffffffffffff00) | 9;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 11:
        v1 = (v1 & 0xffffffffffffff00) | 9;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 12:
        v2 = (v1 & 0xffffffffffffff00) | 9;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 13:
        v2 = (v1 & 0xffffffffffffff00) | 9;
    L_b62:
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 14:
        v2 = (v1 & 0xffffffffffffff00) | 9;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 16:
        v2 = (v1 & 0xffffffffffffff00) | 15;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 17:
        v2 = (v1 & 0xffffffffffffff00) | 15;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 18:
        v2 = (v1 & 0xffffffffffffff00) | 15;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 19: case 44: case 45: case 46: case 47: case 66: case 68: case 69: case 71: case 88: case 89: case 92: case 93: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 116: case 117: case 119: case 120: case 125: case 126:
        v2 = v1;
        v1 = 0;
        *(uint8_t *)a2 = v1;
        return v2;
    case 20:
        v4 = a3 == 1;
        v1 = (a1 & 0xffffffffffffff00) | (uint8_t)((v4 << 1) | 5);
        v2 = v4 ? (uint32_t)39 : 60;
        *(uint8_t *)a2 = v1;
        return v2;
    case 21:
        v1 = (v1 & 0xffffffffffffff00) | 23;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 22:
        v2 = (v1 & 0xffffffffffffff00) | 23;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 24:
        v1 = (v1 & 0xffffffffffffff00) | 23;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 25:
        v2 = (v1 & 0xffffffffffffff00) | 23;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 26:
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 8;
        *(uint8_t *)a2 = v1;
        return v2;
    case 28:
        v1 = (v1 & 0xffffffffffffff00) | 27;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 29:
        v2 = (v1 & 0xffffffffffffff00) | 27;
        v1 = (a1 & 0xffffffffffffff00) | 3;
        *(uint8_t *)a2 = v1;
        return v2;
    case 30:
        v2 = (v1 & 0xffffffffffffff00) | 27;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 31:
        v2 = (v1 & 0xffffffffffffff00) | 27;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 32:
        v2 = (v1 & 0xffffffffffffff00) | 27;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 34:
        v2 = (v1 & 0xffffffffffffff00) | 33;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 35:
        v1 = (v1 & 0xffffffffffffff00) | 33;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 36:
        v2 = (v1 & 0xffffffffffffff00) | 33;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 37:
        v2 = (v1 & 0xffffffffffffff00) | 33;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 38:
        v2 = (v1 & 0xffffffffffffff00) | 33;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 40:
        v2 = (v1 & 0xffffffffffffff00) | 39;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 41:
        v2 = (v1 & 0xffffffffffffff00) | 39;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 42:
        v2 = (v1 & 0xffffffffffffff00) | 39;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 43:
        v2 = (v1 & 0xffffffffffffff00) | 39;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 49:
        v1 = (v1 & 0xffffffffffffff00) | 48;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 50:
        v2 = (v1 & 0xffffffffffffff00) | 48;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 51:
        v2 = (v1 & 0xffffffffffffff00) | 48;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 52:
        v2 = (v1 & 0xffffffffffffff00) | 48;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 54:
        v2 = (v1 & 0xffffffffffffff00) | 53;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        *(uint8_t *)a2 = v1;
        return v2;
    case 55: case 57:
        v2 = (v1 & 0xffffffffffffff00) | 53;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 56:
        v1 = (v1 & 0xffffffffffffff00) | 53;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 58:
        v2 = (v1 & 0xffffffffffffff00) | 53;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 59:
        v2 = (v1 & 0xffffffffffffff00) | 53;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 61:
        v1 = (v1 & 0xffffffffffffff00) | 60;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 62:
        v2 = (v1 & 0xffffffffffffff00) | 60;
        v1 = (a1 & 0xffffffffffffff00) | 5;
        *(uint8_t *)a2 = v1;
        return v2;
    case 63:
        v2 = (v1 & 0xffffffffffffff00) | 60;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 64:
        v2 = (v1 & 0xffffffffffffff00) | 60;
        v1 = (a1 & 0xffffffffffffff00) | 6;
        *(uint8_t *)a2 = v1;
        return v2;
    case 65: case 85: case 86: case 115: case 121: case 122: case 123: case 124: case 127:
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 67:
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 8;
        *(uint8_t *)a2 = v1;
        return v2;
    case 72:
        v2 = (v1 & 0xffffffffffffff00) | 70;
        v1 = (a1 & 0xffffffffffffff00) | 3;
        *(uint8_t *)a2 = v1;
        return v2;
    case 74:
        v1 = (v1 & 0xffffffffffffff00) | 73;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 75:
        v2 = (v1 & 0xffffffffffffff00) | 73;
        v1 = (a1 & 0xffffffffffffff00) | 3;
        *(uint8_t *)a2 = v1;
        return v2;
    case 77:
        v1 = (v1 & 0xffffffffffffff00) | 76;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 78:
        v2 = (v1 & 0xffffffffffffff00) | 76;
        v1 = (a1 & 0xffffffffffffff00) | 3;
        *(uint8_t *)a2 = v1;
        return v2;
    case 80:
        v1 = (v1 & 0xffffffffffffff00) | 79;
        v2 = v1;
        v1 = (a1 & 0xffffffffffffff00) | 2;
        *(uint8_t *)a2 = v1;
        return v2;
    case 81:
        v2 = (v1 & 0xffffffffffffff00) | 79;
        v1 = (a1 & 0xffffffffffffff00) | 4;
        *(uint8_t *)a2 = v1;
        return v2;
    case 83:
        v1 = (v1 & 0xffffffffffffff00) | 82;
        goto L_b2;
    case 84:
        v2 = (v1 & 0xffffffffffffff00) | 82;
        goto L_b62;
    case 87:
        v1 = (v1 & 0xffffffffffffff00) | 90;
        goto L_b2;
    case 91:
        v2 = (v1 & 0xffffffffffffff00) | 90;
        v1 = (a1 & 0xffffffffffffff00) | 3;
        *(uint8_t *)a2 = v1;
        return v2;
    case 95:
        v2 = (v1 & 0xffffffffffffff00) | 94;
        v1 = (a1 & 0xffffffffffffff00) | 8;
        goto L_b3;
    case 96:
        v2 = (v1 & 0xffffffffffffff00) | 94;
        v1 = (a1 & 0xffffffffffffff00) | 7;
        goto L_b3;
    case 98:
        v1 = (v1 & 0xffffffffffffff00) | 97;
        goto L_b2;
    case 99:
        v2 = (v1 & 0xffffffffffffff00) | 97;
        v1 = (a1 & 0xffffffffffffff00) | 3;
        goto L_b3;
    case 118:
        v1 = (uint64_t)(a3 != 1) * 3 + 2;
        v2 = a3 == 1 ? (uint32_t)53 : 60;
        goto L_b3;
    default:
        __unreachable();
    }
}

__regs_t sub_145152960(struct s_145152960_0 *a1, void *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13, v17, v18, v19, v20, v25, v26, v27, v41, v44, v45,
        v48, v52, v55, v56, v58, v59, v60, v61, v62, v63, v66, v67, v68;
    uint64_t v8, v10, v11, v15, v24, v28, v42, v43, v47, v49, v50, v51, v53, v54, v57, v64, v65;
    uint128_t v14, v21, v22, v23, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    int8_t v16;
    bool v46;
    uint8_t local_e8[48];
    uint8_t local_b0[8];
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a1->f0xa_8;
    v2 = a1->f0x2_8;
    v3 = a1->f0x3_8;
    v4 = a1->f0x1_8;
    v5 = v4 & 0x1f;
    v6 = a1->f0x4_8;
    v7 = ((v2 & 0x70) << 4) | (uint16_t)(v2 >> 2 << 11);
    v8 = (v4 >> 5) + ((uint64_t)(v2 & 3) << 3);
    v9 = (v3 >> 4) | ((v6 << 4) & 0x10);
    v10 = ((v1 >> 1) & 3) | ((v1 & 0xfffffff8) | (uint64_t)((uint32_t)a1->f0xb_8 << 8) | ((uint32_t)a1->f0xc_16 << 16) | ((uint64_t)a1->f0xe_16 << 32));
    v11 = (v5 >> 2) + ((uint64_t)v5 << 3);
    v12 = a1->f0x5_8;
    v13 = ((v9 & 0xfffffffc) << 14) | (v9 << 19);
    v14 = (uint32_t)v11;
    v15 = ((uint32_t)v8 >> 2) + (v8 << 3);
    v16 = a1->f0x0_8;
    v17 = a1->f0x6_32;
    v18 = ((v12 & 0xc) << 22) | ((v6 >> 6 << 26) | (v12 << 28)) | v13;
    v19 = ((v3 & 0xe) << 7) | ((uint32_t)((v2 >> 7) + ((uint64_t)(v3 & 0xf) << 1)) << 11) | (uint32_t)v15;
    v20 = (uint32_t)((((uint64_t)(v1 & 1) << 32) | v17) >> 2);
    v21 = (uint32_t)v15;
    v22 = v_shuffle16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v23 = v_shuffle32x4(v22, v22, 0, 2, 2, 3);
    v24 = v20 & 1;
    v25 = ((v17 & 3) << 24) | ((v12 >> 4 << 26) | (v17 << 30));
    v26 = (uint32_t)(v7 + v11) | v18;
    v27 = ((v6 & 0x38) << 13) | ((v6 & 0x3e) << 18) | v25 | v19;
    *(uint32_u *)local_b0 = v26;
    *(uint32_u *)&local_e8[32] = v26;
    v28 = ((uint32_t)(uint8_t)v16 >> 5) & 3;
    *(uint32_u *)&local_b0[4] = v27;
    v29 = v7 >> 8;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v19 >> 8;
    v32 = v13 >> 16;
    v33 = (v27 >> 16) & 0xff;
    v34 = v25 >> 24;
    v35 = v_shuffle16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v36 = v18 >> 24;
    v37 = v_shuffle16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v38 = v_shuffle32x4(v35, v35, 0, 2, 2, 3);
    v39 = v_shuffle32x4(v37, v37, 0, 2, 2, 3);
    v40 = (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), 0x2b00000015), v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v30, 16), 16), 0x150000002b), v_mul32x4(v_ashr32x4(v30, 16), 0))), 2), u128(0x8000000080, 0x8000000080)) & 0xff000000ff00) | v_lshr32x4(v_add32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v23, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v23, 16), u128(0x2b, 0x2b00000015))), u128(0x2000000020, 0x2000000020)), 6) | (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v38, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v38, 16), u128(0x15, 0x150000002b))), 10), u128(0x800000008000, 0x800000008000)) & 0xff000000ff0000) | (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v39, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v39, 16), u128(0x15, 0x150000002b))), 18), u128(0x80000000800000, 0x80000000800000)) & 0xff000000ff000000);
    *(uint64_u *)&local_e8[36] = v40;
    *(uint32_u *)&local_e8[44] = v27;
    sub_14514fd70(((struct s_14012ea30_0 *)(local_a8)), ((struct s_140005030_32 *)(local_b0)));
    v41 = v24 + ((uint64_t)(v20 & 0xfffffffe) << 1);
    v42 = v41 >> 2;
    v43 = v10 >> 3;
    v44 = *(uint32_u *)(local_e8 + ((uint64_t)((uint32_t)v10 & 7) << 2) + 64);
    v45 = *(uint32_u *)(local_e8 + ((uint64_t)(v41 & 3) << 2) + 32);
    v46 = v16 > -1;
    v47 = v46 ? v45 : v44;
    v48 = v46 ? v44 : v45;
    v49 = (v28 << 2) + (uint64_t)g_14674e9a0;
    v50 = v48 >> 24;
    v51 = *(int32_u *)v49 + (uint64_t)g_14674e9a0;
    switch (v28) {
    case 0:
        v52 = v48;
        v53 = 0;
        break;
    case 1:
        v54 = 0;
        v55 = ((uint32_t)v47 & 0xffff00) | ((uint32_t)v47 << 24);
        v56 = v55 | (uint32_t)v50;
        v57 = v43;
        v58 = v42;
        goto L_b5;
    case 2:
        v54 = 0;
        v56 = ((uint32_t)v47 & 0xff00ff) | ((uint32_t)v50 << 8) | (((uint32_t)v47 << 16) & 0xff000000);
        v57 = v43;
        v58 = v42;
        goto L_b5;
    case 3:
        v54 = 0;
        v59 = ((uint32_t)v47 << 8) & 0xff000000;
        v60 = ((uint32_t)v50 << 16) | (uint16_t)v47;
        v56 = v59 | v60;
        v57 = v43;
        v58 = v42;
        goto L_b5;
    default:
        __indirect_jump(__undef64(),   0,   v28,   g_14674e9a0,   (uint8_t)v16,   v42,   a2,   v43,   v47,   v50,   v48,   v51,   v15,   v26,   v28,   v24);
    }
L_b7:
    v56 = ((uint32_t)v47 & 0xffffff) | (v52 & 0xff000000);
    v54 = v53;
    v57 = v43;
    v58 = v42;
    for (;;) {
    L_b5:
        *(uint32_u *)(((char *)(a2)) + (v54 << 2)) = v56;
        v53 = v54 + 1;
        if (v54 == 15) {
            return __regs(  v53,   v40);
        }
        v42 = v58 >> 2;
        v43 = v57 >> 3;
        v61 = *(uint32_u *)(local_e8 + ((uint64_t)((uint32_t)v57 & 7) << 2) + 64);
        v62 = *(uint32_u *)(local_e8 + ((uint64_t)(v58 & 3) << 2) + 32);
        v47 = v46 ? v62 : v61;
        v63 = v46 ? v61 : v62;
        v64 = *(int32_u *)v49 + (uint64_t)g_14674e9a0;
        v65 = v63 >> 24;
        switch (v28) {
        case 0:
            v52 = v63;
            goto L_b7;
        case 1:
            v66 = ((uint32_t)v47 & 0xffff00) | ((uint32_t)v47 << 24);
            v54 = v53;
            v57 = v43;
            v58 = v42;
            v56 = v66 | (uint32_t)v65;
            break;
        case 2:
            v54 = v53;
            v57 = v43;
            v58 = v42;
            v56 = ((uint32_t)v47 & 0xff00ff) | ((uint32_t)v65 << 8) | (((uint32_t)v47 << 16) & 0xff000000);
            break;
        case 3:
            v67 = ((uint32_t)v47 << 8) & 0xff000000;
            v68 = ((uint32_t)v65 << 16) | (uint16_t)v47;
            v54 = v53;
            v57 = v43;
            v58 = v42;
            v56 = v67 | v68;
            break;
        default:
            __indirect_jump(__undef64(),   v53,   v28,   g_14674e9a0,   (uint8_t)v16,   v42,   a2,   v43,   v47,   v65,   v63,   v64,   v15,   v26,   v28,   v24);
        }
    }
}

void sub_145152d70(struct s_145152d70_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v14, v15, v19, v22, v23, v28, v29, v38, v47, v48, v49, v50, v51, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v69, v70, v72, v73, v74, v76, v78, v79, v80, v81,
        v82, v83, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v105, v106,
        v110, v111, v112, v113, v114, v123, v124, v125, v126, v127, v133, v134, v135, v136, v137, v142,
        v143, v144, v145, v146, v147, v148;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    v256_t v11, v12, v13, v17, v18, v24, v26, v27, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41,
        v42, v43, v44, v45, v46, v52, v53, v67, v68, v71, v75, v77, v84, v85, v86, v88, v100, v103, v104,
        v107, v108, v109, v115, v116, v117, v118, v119, v120, v121, v122, v128, v129, v130, v131, v132,
        v138, v139, v140, v141, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169;
    int32_t v16;
    float v20, v21, v25;
    uint8_t local_a38[2416];

    v1 = (uint64_t)local_a38 & 0xffffffffffffffe0;
    v2 = (void *)a1->f0x240_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = zext256_32(a1->f0x230_32);
        v12 = zext256_32(a1->f0x234_32);
        v13 = zext256_32(a1->f0x238_32);
        v14 = v1 + 1824;
        v15 = v1 + 2272;
        v16 = a1->f0x20_32 >> 1;
        v17 = v_fsub32x8(*(v256_t *)a3, v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0));
        v18 = v_fsub32x8(*(v256_t *)(((char *)(a3)) + 32), v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0));
        v19 = v1 + 1856;
        v20 = (float)(int32_t)(a1->f0x1c_32 >> 1);
        v21 = (float)(int32_t)(a1->f0x18_32 >> 1);
        v22 = v1 + 1728;
        v23 = v1 + 1760;
        v24 = v_fsub32x8(*(v256_t *)(((char *)(a3)) + 64), v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0));
        v25 = a1->f0x14_f32;
        v26 = v_shuffle32x8(zext256_32(as_u32(v21)), zext256_32(as_u32(v21)), 0, 0, 0, 0, 0, 0, 0, 0);
        v27 = v_shuffle32x8(zext256_32(as_u32(v20)), zext256_32(as_u32(v20)), 0, 0, 0, 0, 0, 0, 0, 0);
        v28 = v1 + 96;
        *(v256_t *)v28 = v26;
        v29 = v1 + 64;
        *(v256_t *)v29 = v27;
        v30 = zext256_32(as_u32(-1.0f + v21));
        v31 = v_shuffle32x8(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0);
        v32 = zext256_32(as_u32(-1.0f + v20));
        v33 = v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0);
        v34 = zext256_32(as_u32(v25 + v25));
        v35 = v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0);
        v36 = concat256_128(rcpps(extract128_256(v35, 128)), rcpps(trunc128_256(v35)));
        v37 = v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v36, v35, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v36, v36);
        v38 = v1 + 1792;
        v39 = v_fmuladd32x8(v37, v24, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000));
        v40 = v_fmuladd32x8(v37, v18, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000));
        v41 = v_fmuladd32x8(v17, v37, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000));
        v42 = zext256_32(as_u32(-1.0f + (float)v16));
        v43 = v_shuffle32x8(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0);
        v44 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fround_rdn32x8(v40), v256(0, 0, 0, 0)), v33);
        v45 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fround_rdn32x8(v39), v256(0, 0, 0, 0)), v43);
        v46 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fround_rdn32x8(v41), v256(0, 0, 0, 0)), v31);
        v47 = v1 + 256;
        *(v256_t *)v47 = v46;
        v48 = v1 + 224;
        *(v256_t *)v48 = v44;
        v49 = v1 + 128;
        *(v256_t *)v49 = v45;
        v50 = v1 + 480;
        *(v256_t *)v50 = v_fsub32x8(v40, v44);
        v51 = v1 + 192;
        *(v256_t *)v51 = v_fsub32x8(v41, v46);
        v52 = v_fmin_x86_32x8(v_fround_rdn32x8(v_fadd32x8(v46, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v31);
        v53 = v_fmin_x86_32x8(v_fround_rdn32x8(v_fadd32x8(v44, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v33);
        v54 = v1 + 576;
        *(v256_t *)v54 = v_fsub32x8(v39, v45);
        v55 = v1 + 448;
        *(v256_t *)v55 = v52;
        v56 = v1 + 160;
        *(v256_t *)v56 = v53;
        v57 = v1 + 288;
        *(v256_t *)v57 = v_fmin_x86_32x8(v_fround_rdn32x8(v_fadd32x8(v45, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000))), v43);
        *(v256_t *)v38 = v45;
        *(v256_t *)v14 = v53;
        *(v256_t *)v19 = v52;
        *(v256_t *)v22 = v27;
        *(v256_t *)v23 = v26;
        v58 = v1 + 48;
        *(uint64_u *)v58 = v22;
        v59 = v1 + 40;
        *(uint64_u *)v59 = v23;
        v60 = v1 + 32;
        *(uint64_u *)v60 = v38;
        sub_145153700(((void *)(v15)), v2, ((void *)(v19)), ((void *)(v14)), v38, v23, v22);
        v61 = v1 + 1664;
        v62 = v1 + 1696;
        v63 = v1 + 1632;
        v64 = v1 + 1568;
        v65 = v1 + 1600;
        v66 = v1 + 2144;
        *(v256_t *)v61 = *(v256_t *)v56;
        *(v256_t *)v62 = *(v256_t *)v47;
        *(v256_t *)v63 = *(v256_t *)v49;
        *(v256_t *)v64 = *(v256_t *)v29;
        *(v256_t *)v65 = *(v256_t *)v28;
        *(uint64_u *)v58 = v64;
        *(uint64_u *)v59 = v65;
        *(uint64_u *)v60 = v63;
        sub_145153700(((void *)(v66)), v2, ((void *)(v62)), ((void *)(v61)), v63, v65, v64);
        v67 = *(v256_t *)v66;
        v68 = *(v256_t *)v51;
        v69 = v1 + 2304;
        v70 = v1 + 2176;
        v71 = *(v256_t *)v70;
        v72 = v1 + 2336;
        v73 = v1 + 2368;
        v74 = v1 + 2208;
        v75 = *(v256_t *)v74;
        v76 = v1 + 2240;
        v77 = *(v256_t *)v76;
        v78 = v1 + 1504;
        v79 = v1 + 1536;
        v80 = v1 + 1472;
        v81 = v1 + 1408;
        v82 = v1 + 1440;
        v83 = v1 + 2016;
        v84 = v_fmuladd32x8(v68, v_fsub32x8(*(v256_t *)v73, v77), v77);
        v85 = v_fmuladd32x8(v68, v_fsub32x8(*(v256_t *)v72, v75), v75);
        v86 = v_fmuladd32x8(v68, v_fsub32x8(*(v256_t *)v69, v71), v71);
        v87 = v1 + 320;
        *(v256_t *)v87 = v_fmuladd32x8(v68, v_fsub32x8(*(v256_t *)v15, v67), v67);
        v88 = *(v256_t *)v48;
        v89 = v1 + 416;
        *(v256_t *)v89 = v84;
        v90 = v1 + 384;
        *(v256_t *)v90 = v85;
        v91 = v1 + 352;
        *(v256_t *)v91 = v86;
        *(v256_t *)v78 = v88;
        *(v256_t *)v79 = *(v256_t *)v55;
        *(v256_t *)v80 = *(v256_t *)v49;
        *(v256_t *)v81 = *(v256_t *)v29;
        *(v256_t *)v82 = *(v256_t *)v28;
        *(uint64_u *)v58 = v81;
        *(uint64_u *)v59 = v82;
        *(uint64_u *)v60 = v80;
        sub_145153700(((void *)(v83)), v2, ((void *)(v79)), ((void *)(v78)), v80, v82, v81);
        v92 = v1 + 1344;
        v93 = v1 + 1376;
        v94 = v1 + 1312;
        v95 = v1 + 1248;
        v96 = v1 + 1280;
        v97 = v1 + 1888;
        *(v256_t *)v92 = *(v256_t *)v48;
        *(v256_t *)v93 = *(v256_t *)v47;
        *(v256_t *)v94 = *(v256_t *)v49;
        *(v256_t *)v95 = *(v256_t *)v29;
        *(v256_t *)v96 = *(v256_t *)v28;
        *(uint64_u *)v58 = v95;
        *(uint64_u *)v59 = v96;
        *(uint64_u *)v60 = v94;
        sub_145153700(((void *)(v97)), v2, ((void *)(v93)), ((void *)(v92)), v94, v96, v95);
        v98 = v1 + 2048;
        v99 = v1 + 1920;
        v100 = *(v256_t *)v99;
        v101 = v1 + 2112;
        v102 = v1 + 1984;
        v103 = *(v256_t *)v102;
        v104 = *(v256_t *)v51;
        v105 = v1 + 2080;
        v106 = v1 + 1952;
        v107 = *(v256_t *)v106;
        v108 = *(v256_t *)v50;
        v109 = *(v256_t *)v97;
        v110 = v1 + 1184;
        v111 = v1 + 1216;
        v112 = v1 + 1152;
        v113 = v1 + 1088;
        v114 = v1 + 1120;
        v115 = v_fmuladd32x8(v104, v_fsub32x8(*(v256_t *)v98, v100), v100);
        v116 = v_fmuladd32x8(v104, v_fsub32x8(*(v256_t *)v101, v103), v103);
        v117 = v_fmuladd32x8(v104, v_fsub32x8(*(v256_t *)v105, v107), v107);
        v118 = v_fmuladd32x8(v104, v_fsub32x8(*(v256_t *)v83, v109), v109);
        v119 = *(v256_t *)v90;
        *(v256_t *)v89 = v_fmuladd32x8(v108, v_fsub32x8(*(v256_t *)v89, v116), v116);
        v120 = *(v256_t *)v91;
        *(v256_t *)v90 = v_fmuladd32x8(v108, v_fsub32x8(v119, v117), v117);
        v121 = *(v256_t *)v87;
        *(v256_t *)v91 = v_fmuladd32x8(v108, v_fsub32x8(v120, v115), v115);
        v122 = *(v256_t *)v56;
        *(v256_t *)v49 = v_fmuladd32x8(v108, v_fsub32x8(v121, v118), v118);
        *(v256_t *)v110 = v122;
        *(v256_t *)v111 = *(v256_t *)v55;
        *(v256_t *)v112 = *(v256_t *)v57;
        *(v256_t *)v113 = *(v256_t *)v29;
        *(v256_t *)v114 = *(v256_t *)v28;
        *(uint64_u *)v58 = v113;
        *(uint64_u *)v59 = v114;
        *(uint64_u *)v60 = v112;
        sub_145153700(((void *)(v15)), v2, ((void *)(v111)), ((void *)(v110)), v112, v114, v113);
        v123 = v1 + 1024;
        v124 = v1 + 1056;
        v125 = v1 + 992;
        v126 = v1 + 928;
        v127 = v1 + 960;
        *(v256_t *)v123 = *(v256_t *)v56;
        *(v256_t *)v124 = *(v256_t *)v47;
        *(v256_t *)v125 = *(v256_t *)v57;
        *(v256_t *)v126 = *(v256_t *)v29;
        *(v256_t *)v127 = *(v256_t *)v28;
        *(uint64_u *)v58 = v126;
        *(uint64_u *)v59 = v127;
        *(uint64_u *)v60 = v125;
        sub_145153700(((void *)(v66)), v2, ((void *)(v124)), ((void *)(v123)), v125, v127, v126);
        v128 = *(v256_t *)v66;
        v129 = *(v256_t *)v51;
        v130 = *(v256_t *)v70;
        v131 = *(v256_t *)v74;
        v132 = *(v256_t *)v76;
        v133 = v1 + 864;
        v134 = v1 + 896;
        v135 = v1 + 832;
        v136 = v1 + 768;
        v137 = v1 + 800;
        v138 = v_fmuladd32x8(v129, v_fsub32x8(*(v256_t *)v73, v132), v132);
        v139 = v_fmuladd32x8(v129, v_fsub32x8(*(v256_t *)v72, v131), v131);
        v140 = v_fmuladd32x8(v129, v_fsub32x8(*(v256_t *)v69, v130), v130);
        *(v256_t *)v56 = v_fmuladd32x8(v129, v_fsub32x8(*(v256_t *)v15, v128), v128);
        v141 = *(v256_t *)v48;
        *(v256_t *)v87 = v138;
        v142 = v1 + 544;
        *(v256_t *)v142 = v139;
        v143 = v1 + 512;
        *(v256_t *)v143 = v140;
        *(v256_t *)v133 = v141;
        *(v256_t *)v134 = *(v256_t *)v55;
        *(v256_t *)v135 = *(v256_t *)v57;
        *(v256_t *)v136 = *(v256_t *)v29;
        *(v256_t *)v137 = *(v256_t *)v28;
        *(uint64_u *)v58 = v136;
        *(uint64_u *)v59 = v137;
        *(uint64_u *)v60 = v135;
        sub_145153700(((void *)(v83)), v2, ((void *)(v134)), ((void *)(v133)), v135, v137, v136);
        v144 = v1 + 704;
        v145 = v1 + 736;
        v146 = v1 + 672;
        v147 = v1 + 608;
        v148 = v1 + 640;
        *(v256_t *)v144 = *(v256_t *)v48;
        *(v256_t *)v145 = *(v256_t *)v47;
        *(v256_t *)v146 = *(v256_t *)v57;
        *(v256_t *)v147 = *(v256_t *)v29;
        *(v256_t *)v148 = *(v256_t *)v28;
        *(uint64_u *)v58 = v147;
        *(uint64_u *)v59 = v148;
        *(uint64_u *)v60 = v146;
        sub_145153700(((void *)(v97)), v2, ((void *)(v145)), ((void *)(v144)), v146, v148, v147);
        v149 = *(v256_t *)v102;
        v150 = *(v256_t *)v51;
        v151 = *(v256_t *)v54;
        v152 = *(v256_t *)v90;
        v153 = *(v256_t *)v91;
        v154 = *(v256_t *)v49;
        v155 = v_fmuladd32x8(v150, v_fsub32x8(*(v256_t *)v101, v149), v149);
        v156 = *(v256_t *)v106;
        v157 = v_fmuladd32x8(v150, v_fsub32x8(*(v256_t *)v105, v156), v156);
        v158 = *(v256_t *)v99;
        v159 = v_fmuladd32x8(v150, v_fsub32x8(*(v256_t *)v98, v158), v158);
        v160 = *(v256_t *)v97;
        v161 = v_fmuladd32x8(v150, v_fsub32x8(*(v256_t *)v83, v160), v160);
        v162 = *(v256_t *)v50;
        v163 = *(v256_t *)v89;
        v164 = v_fmuladd32x8(v151, v_fsub32x8(v_fmuladd32x8(v162, v_fsub32x8(*(v256_t *)v87, v155), v155), v163), v163);
        v165 = v_fmuladd32x8(v151, v_fsub32x8(v_fmuladd32x8(v162, v_fsub32x8(*(v256_t *)v142, v157), v157), v152), v152);
        v166 = v_fmuladd32x8(v151, v_fsub32x8(v_fmuladd32x8(v162, v_fsub32x8(*(v256_t *)v143, v159), v159), v153), v153);
        v167 = v_fmuladd32x8(v151, v_fsub32x8(v_fmuladd32x8(v162, v_fsub32x8(*(v256_t *)v56, v161), v161), v154), v154);
        v3 = trunc128_256(v167);
        v4 = extract128_256(v167, 128);
        v5 = trunc128_256(v165);
        v6 = extract128_256(v165, 128);
        v7 = trunc128_256(v166);
        v8 = extract128_256(v166, 128);
        v9 = trunc128_256(v164);
        v10 = extract128_256(v164, 128);
    }
    v168 = zext256_32(a1->f0x24_32);
    v169 = v_shuffle32x8(v168, v168, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_t *)a2 = v_fmul32x8(v169, concat256_128(v4, v3));
    *(v256_t *)(((char *)(a2)) + 32) = v_fmul32x8(v169, concat256_128(v8, v7));
    *(v256_t *)(((char *)(a2)) + 64) = v_fmul32x8(v169, concat256_128(v6, v5));
    *(v256_t *)(((char *)(a2)) + 96) = concat256_128(v10, v9);
    return;
}

void *sub_145153700(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm3;
    uint128_t xmm4;
    uint128_t xmm5;
    v256_t v1, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t v11, v12;

    v1 = v_ftosi_rtz32x8(v_fmuladd32x8(*(v256_t *)a6, v_fmuladd32x8(*(v256_t *)a7, *(v256_t *)a5, *(v256_u *)a4), *(v256_u *)a3));
    v2 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)trunc32_256(v1) << 2));
    v3 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 32) << 2));
    v4 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 64) << 2));
    v5 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 96) << 2));
    v6 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 128) << 2));
    v7 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 160) << 2));
    v8 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 192) << 2));
    v9 = *(uint32_u *)(((char *)(a2)) + ((int64_t)(int32_t)extract32_256(v1, 224) << 2));
    v10 = concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm4, as_u32((float)(int32_t)((v6 >> 16) & 0xff) * 0.003921569f), 0, 32), insert128(xmm4, as_u32((float)(int32_t)((v7 >> 16) & 0xff) * 0.003921569f), 0, 32), 0, 4, 2, 3), insert128(xmm5, as_u32((float)(int32_t)((v8 >> 16) & 0xff) * 0.003921569f), 0, 32), 0, 1, 4, 3), insert128(xmm5, as_u32((float)(int32_t)((v9 >> 16) & 0xff) * 0.003921569f), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm3, as_u32((float)(int32_t)((v2 >> 16) & 0xff) * 0.003921569f), 0, 32), insert128(xmm3, as_u32((float)(int32_t)((v3 >> 16) & 0xff) * 0.003921569f), 0, 32), 0, 4, 2, 3), insert128(xmm4, as_u32((float)(int32_t)((v4 >> 16) & 0xff) * 0.003921569f), 0, 32), 0, 1, 4, 3), insert128(xmm4, as_u32((float)(int32_t)((v5 >> 16) & 0xff) * 0.003921569f), 0, 32), 0, 1, 2, 4));
    if ((uint8_t)sub_14027aaa0() == 0) {
        v11 = 0;
        v12 = 0;
    } else {
        v13 = v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm5, as_u32((float)(int32_t)((v6 >> 24) & 0xf) * 0.06666667f), 0, 32), insert128(xmm5, as_u32((float)(int32_t)((v7 >> 24) & 0xf) * 0.06666667f), 0, 32), 0, 4, 2, 3), insert128(xmm5, as_u32((float)(int32_t)((v8 >> 24) & 0xf) * 0.06666667f), 0, 32), 0, 1, 4, 3), insert128(xmm5, as_u32((float)(int32_t)((v9 >> 24) & 0xf) * 0.06666667f), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm5, as_u32((float)(int32_t)((v2 >> 24) & 0xf) * 0.06666667f), 0, 32), insert128(xmm5, as_u32((float)(int32_t)((v3 >> 24) & 0xf) * 0.06666667f), 0, 32), 0, 4, 2, 3), insert128(xmm5, as_u32((float)(int32_t)((v4 >> 24) & 0xf) * 0.06666667f), 0, 32), 0, 1, 4, 3), insert128(xmm5, as_u32((float)(int32_t)((v5 >> 24) & 0xf) * 0.06666667f), 0, 32), 0, 1, 2, 4)));
        v14 = zext256_32(as_u32(2.0f - *(float_u *)&g_14a01ad50));
        v15 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fsub32x8(v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0), v10), v256(0x3a83126f3a83126f, 0x3a83126f3a83126f, 0x3a83126f3a83126f, 0x3a83126f3a83126f)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
        v16 = concat256_128(rcpps(extract128_256(v15, 128)), rcpps(trunc128_256(v15)));
        v17 = or256(and256(v13, v256(0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
        v18 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v16, v15, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_select32x8(v_fcmp_oeq32x8(v13, v256(0, 0, 0, 0)), v256(0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x8(v_fmuladd32x8(v17, v_fmuladd32x8(v17, v_fmuladd32x8(v17, v_fmuladd32x8(v17, v256(0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f), v256(0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397)), v256(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), v256(0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6)), v256(0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x8(v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000), v17), v_sitof32x8(v_add32x8(and256(v_lshr32x8(v13, 23), *(v256_u *)&g_14615afc0), v256(0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81)))))), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v19 = v_ftosi_rne32x8(v_fadd32x8(v18, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)));
        v20 = v_fsub32x8(v18, v_sitof32x8(v19));
        v21 = v_fmuladd32x8(v_add32x8(v_shl32x8(v19, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x8(v20, v_fmuladd32x8(v20, v_fmuladd32x8(v20, v_fmuladd32x8(v20, v256(0xbc5dbe69bc5dbe69, 0xbc5dbe69bc5dbe69, 0xbc5dbe69bc5dbe69, 0xbc5dbe69bc5dbe69), v256(0xbd5509f9bd5509f9, 0xbd5509f9bd5509f9, 0xbd5509f9bd5509f9, 0xbd5509f9bd5509f9)), v256(0xbe773cc5be773cc5, 0xbe773cc5be773cc5, 0xbe773cc5be773cc5, 0xbe773cc5be773cc5)), v256(0xbf3168b3bf3168b3, 0xbf3168b3bf3168b3, 0xbf3168b3bf3168b3, 0xbf3168b3bf3168b3)), v256(0xbf800016bf800016, 0xbf800016bf800016, 0xbf800016bf800016, 0xbf800016bf800016)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
        v11 = trunc128_256(v21);
        v12 = extract128_256(v21, 128);
    }
    v22 = v_fmul32x8(v_shuffle32x8(v_sitof32x8(and256(concat256_128(insert128((uint128_t)v6, v6 >> 8, 32, 32), insert128((uint128_t)v2, v2 >> 8, 32, 32)), v256(0x0, 0xff000000ff, 0x0, 0xff000000ff))), v_sitof32x8(and256(concat256_128(insert128((uint128_t)v8, v8 >> 8, 32, 32), insert128((uint128_t)v4, v4 >> 8, 32, 32)), v256(0x0, 0xff000000ff, 0x0, 0xff000000ff))), 0, 8, 1, 9, 4, 12, 5, 13), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
    v23 = v_fmul32x8(v_shuffle32x8(v_sitof32x8(and256(concat256_128(insert128((uint128_t)v7, v7 >> 8, 32, 32), insert128((uint128_t)v3, v3 >> 8, 32, 32)), v256(0x0, 0xff000000ff, 0x0, 0xff000000ff))), v_sitof32x8(and256(concat256_128(insert128((uint128_t)v9, v9 >> 8, 32, 32), insert128((uint128_t)v5, v5 >> 8, 32, 32)), v256(0x0, 0xff000000ff, 0x0, 0xff000000ff))), 0, 8, 1, 9, 4, 12, 5, 13), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
    v24 = v_fmuladd32x8(v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000), v_shuffle32x8(v22, v23, 0, 8, 1, 9, 4, 12, 5, 13), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
    v25 = v_fmuladd32x8(v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000), v_shuffle32x8(v22, v23, 2, 10, 3, 11, 6, 14, 7, 15), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
    v26 = v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x8(and256(v25, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), and256(v24, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v27 = v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), xor256(v26, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000))));
    v28 = xor256(v27, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
    v29 = v_fadd32x8(v_select32x8(v_fcmp_ole32x8(v256(0, 0, 0, 0), v25), v28, v27), v25);
    v30 = v_fadd32x8(v_select32x8(v_fcmp_ole32x8(v256(0, 0, 0, 0), v24), v28, v27), v24);
    v31 = v_fmuladd32x8(v26, v26, v_fmuladd32x8(v29, v29, v_fmul32x8(v30, v30)));
    v32 = concat256_128(rsqrtps(extract128_256(v31, 128)), rsqrtps(trunc128_256(v31)));
    v33 = v_fmuladd32x8(v_fmuladd32x8(v_fmul32x8(v_fmul32x8(v32, v32), v31), v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v32, v32);
    v34 = not256(v_fcmp_oeq32x8(v256(0, 0, 0, 0), v31));
    *(v256_t *)a1 = v_fmul32x8(v10, and256(v34, v_fmul32x8(v33, v30)));
    *(v256_t *)(((char *)(a1)) + 32) = v_fmul32x8(v10, and256(v34, v_fmul32x8(v33, v29)));
    *(v256_t *)(((char *)(a1)) + 64) = v_fmul32x8(v10, and256(v34, v_fmul32x8(v33, v26)));
    *(v256_t *)(((char *)(a1)) + 96) = concat256_128(v12, v11);
    return a1;
}
