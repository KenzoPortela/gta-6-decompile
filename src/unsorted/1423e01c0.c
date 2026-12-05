#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423e01c0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1451f3eb0.h"

uint64_t sub_1423e01c0(struct s_1423e01c0_0 *a1, struct s_1423e01c0_1 *a2, int32_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t rax;
    uint8_t v1, v3, v47, v116, v155, v161, v163, v189, v208, v213, v219, v241, v290, v334, v336, v362,
        v381, v386, v392, v414, v463, v507, v509, v535, v554, v559, v565, v587, v636, v680, v682, v708,
        v727, v732, v793, v838, v883, v885, v912, v931, v937, v939, v943, v965, v1062, v1064, v1091, v1109,
        v1115, v1120, v1142, v1239, v1241, v1268, v1286, v1292, v1297, v1319, v1416, v1418, v1445, v1463,
        v1469;
    void *v2, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v33, *v34, *v102, *v276, *v449, *v622, *v742,
        *v753, *v754, *v755, *v756, *v757, *v758, *v759, *v824, *v998, *v1011, *v1175, *v1188, *v1352,
        *v1365;
    uint64_t v4, v6, v7, v12, v21, v28, v32, v45, v46, v69, v114, v217, v218, v243, v288, v390, v391,
        v416, v461, v563, v564, v589, v634, v746, v750, v751, v762, v769, v770, v771, v795, v836, v941,
        v942, v967, v968, v1014, v1118, v1119, v1144, v1145, v1191, v1295, v1296, v1321, v1322, v1368;
    v256_t v5, v14, v68, v98, v99, v115, v154, v160, v162, v182, v187, v188, v207, v240, v256, v272, v273,
        v289, v328, v333, v335, v355, v360, v361, v380, v413, v429, v445, v446, v462, v501, v506, v508,
        v528, v533, v534, v553, v586, v602, v618, v619, v635, v674, v679, v681, v701, v706, v707, v726,
        v752, v792, v822, v837, v874, v882, v884, v904, v910, v911, v926, v964, v981, v997, v1003, v1015,
        v1016, v1050, v1061, v1063, v1079, v1089, v1090, v1141, v1158, v1174, v1180, v1192, v1193, v1227,
        v1238, v1240, v1256, v1266, v1267, v1318, v1335, v1351, v1357, v1369, v1370, v1404, v1415, v1417,
        v1433, v1443, v1444;
    uint128_t v8, v9, v10, v22, v23, v24, v25, v26, v27, v29, v31, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v101, v103, v104, v105, v106, v107, v108,
        v109, v110, v113, v117, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v150,
        v151, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v178, v179,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v203, v204, v211, v215,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v238, v239, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255,
        v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v275,
        v277, v278, v279, v280, v281, v282, v283, v284, v287, v291, v295, v296, v297, v298, v299, v300,
        v301, v302, v303, v304, v305, v306, v307, v309, v310, v311, v312, v313, v314, v315, v316, v317,
        v318, v319, v320, v321, v322, v324, v325, v337, v338, v339, v340, v341, v342, v343, v344, v345,
        v346, v347, v348, v349, v351, v352, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372,
        v373, v374, v376, v377, v384, v388, v393, v394, v395, v396, v397, v398, v399, v400, v401, v402,
        v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v417, v418, v419, v420, v421, v422,
        v423, v424, v425, v426, v427, v428, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439,
        v440, v441, v442, v443, v444, v448, v450, v451, v452, v453, v454, v455, v456, v457, v460, v464,
        v468, v469, v470, v471, v472, v473, v474, v475, v476, v477, v478, v479, v480, v482, v483, v484,
        v485, v486, v487, v488, v489, v490, v491, v492, v493, v494, v495, v497, v498, v510, v511, v512,
        v513, v514, v515, v516, v517, v518, v519, v520, v521, v522, v524, v525, v536, v537, v538, v539,
        v540, v541, v542, v543, v544, v545, v546, v547, v549, v550, v557, v561, v566, v567, v568, v569,
        v570, v571, v572, v573, v574, v575, v576, v577, v578, v579, v580, v581, v582, v583, v584, v585,
        v590, v591, v592, v593, v594, v595, v596, v597, v598, v599, v600, v601, v603, v604, v605, v606,
        v607, v608, v609, v610, v611, v612, v613, v614, v615, v616, v617, v621, v623, v624, v625, v626,
        v627, v628, v629, v630, v633, v637, v641, v642, v643, v644, v645, v646, v647, v648, v649, v650,
        v651, v652, v653, v655, v656, v657, v658, v659, v660, v661, v662, v663, v664, v665, v666, v667,
        v668, v670, v671, v683, v684, v685, v686, v687, v688, v689, v690, v691, v692, v693, v694, v695,
        v697, v698, v709, v710, v711, v712, v713, v714, v715, v716, v717, v718, v719, v720, v722, v723,
        v730, v734, v735, v736, v737, v738, v739, v740, v741, v743, v744, v745, v747, v748, v749, v760,
        v761, v763, v764, v765, v766, v767, v768, v772, v773, v774, v775, v776, v777, v778, v779, v780,
        v781, v782, v783, v784, v785, v786, v787, v788, v789, v790, v791, v796, v797, v798, v799, v800,
        v801, v802, v803, v804, v805, v806, v807, v808, v809, v810, v811, v812, v813, v814, v815, v816,
        v817, v818, v819, v820, v821, v825, v826, v827, v828, v829, v830, v831, v832, v835, v841, v842,
        v844, v845, v846, v847, v848, v849, v850, v851, v852, v853, v854, v855, v857, v858, v859, v860,
        v861, v862, v863, v864, v865, v866, v867, v868, v869, v870, v871, v873, v886, v887, v888, v889,
        v890, v891, v892, v893, v894, v895, v896, v897, v898, v899, v901, v913, v914, v915, v916, v917,
        v918, v919, v920, v921, v922, v923, v924, v927, v928, v935, v944, v945, v946, v947, v948, v949,
        v950, v951, v952, v953, v954, v955, v956, v957, v958, v959, v960, v961, v962, v963, v969, v970,
        v971, v972, v973, v974, v975, v976, v977, v978, v979, v980, v982, v983, v984, v985, v986, v987,
        v988, v989, v990, v991, v992, v993, v994, v995, v996, v999, v1000, v1001, v1002, v1004, v1005,
        v1006, v1007, v1009, v1010, v1013, v1018, v1021, v1022, v1023, v1024, v1025, v1026, v1027, v1028,
        v1029, v1030, v1031, v1032, v1033, v1035, v1036, v1037, v1038, v1039, v1040, v1041, v1042, v1043,
        v1044, v1045, v1046, v1047, v1048, v1051, v1052, v1065, v1066, v1067, v1068, v1069, v1070, v1071,
        v1072, v1073, v1074, v1075, v1076, v1077, v1080, v1081, v1092, v1093, v1094, v1095, v1096, v1097,
        v1098, v1099, v1100, v1101, v1102, v1103, v1105, v1106, v1113, v1121, v1122, v1123, v1124, v1125,
        v1126, v1127, v1128, v1129, v1130, v1131, v1132, v1133, v1134, v1135, v1136, v1137, v1138, v1139,
        v1140, v1146, v1147, v1148, v1149, v1150, v1151, v1152, v1153, v1154, v1155, v1156, v1157, v1159,
        v1160, v1161, v1162, v1163, v1164, v1165, v1166, v1167, v1168, v1169, v1170, v1171, v1172, v1173,
        v1176, v1177, v1178, v1179, v1181, v1182, v1183, v1184, v1186, v1187, v1190, v1195, v1198, v1199,
        v1200, v1201, v1202, v1203, v1204, v1205, v1206, v1207, v1208, v1209, v1210, v1212, v1213, v1214,
        v1215, v1216, v1217, v1218, v1219, v1220, v1221, v1222, v1223, v1224, v1225, v1228, v1229, v1242,
        v1243, v1244, v1245, v1246, v1247, v1248, v1249, v1250, v1251, v1252, v1253, v1254, v1257, v1258,
        v1269, v1270, v1271, v1272, v1273, v1274, v1275, v1276, v1277, v1278, v1279, v1280, v1282, v1283,
        v1290, v1298, v1299, v1300, v1301, v1302, v1303, v1304, v1305, v1306, v1307, v1308, v1309, v1310,
        v1311, v1312, v1313, v1314, v1315, v1316, v1317, v1323, v1324, v1325, v1326, v1327, v1328, v1329,
        v1330, v1331, v1332, v1333, v1334, v1336, v1337, v1338, v1339, v1340, v1341, v1342, v1343, v1344,
        v1345, v1346, v1347, v1348, v1349, v1350, v1353, v1354, v1355, v1356, v1358, v1359, v1360, v1361,
        v1363, v1364, v1367, v1372, v1375, v1376, v1377, v1378, v1379, v1380, v1381, v1382, v1383, v1384,
        v1385, v1386, v1387, v1389, v1390, v1391, v1392, v1393, v1394, v1395, v1396, v1397, v1398, v1399,
        v1400, v1401, v1402, v1405, v1406, v1419, v1420, v1421, v1422, v1423, v1424, v1425, v1426, v1427,
        v1428, v1429, v1430, v1431, v1434, v1435, v1446, v1447, v1448, v1449, v1450, v1451, v1452, v1453,
        v1454, v1455, v1456, v1457, v1459, v1460, v1467, v1471, v1472;
    int32_t v11, v216, v389, v562, v940, v1117, v1294;
    uint32_t v30, v44, v82, v100, v111, v214, v242, v274, v285, v387, v415, v447, v458, v560, v588, v620,
        v631, v733, v794, v823, v833, v843, v938, v966, v1008, v1017, v1020, v1116, v1143, v1185, v1194,
        v1197, v1293, v1320, v1362, v1371, v1374, v1470;
    struct s_1451f4010_1 *v112;
    float v118, v119, v120, v134, v149, v152, v153, v156, v157, v158, v159, v177, v180, v181, v183, v184,
        v185, v186, v202, v205, v206, v209, v210, v212, v292, v293, v294, v308, v323, v326, v327, v329,
        v330, v331, v332, v350, v353, v354, v356, v357, v358, v359, v375, v378, v379, v382, v383, v385,
        v465, v466, v467, v481, v496, v499, v500, v502, v503, v504, v505, v523, v526, v527, v529, v530,
        v531, v532, v548, v551, v552, v555, v556, v558, v638, v639, v640, v654, v669, v672, v673, v675,
        v676, v677, v678, v696, v699, v700, v702, v703, v704, v705, v721, v724, v725, v728, v729, v731,
        v839, v840, v856, v872, v875, v876, v877, v878, v879, v880, v881, v900, v902, v903, v905, v906,
        v907, v908, v909, v925, v929, v930, v932, v933, v934, v936, v1019, v1034, v1049, v1053, v1054,
        v1055, v1056, v1057, v1058, v1059, v1060, v1078, v1082, v1083, v1084, v1085, v1086, v1087, v1088,
        v1104, v1107, v1108, v1110, v1111, v1112, v1114, v1196, v1211, v1226, v1230, v1231, v1232, v1233,
        v1234, v1235, v1236, v1237, v1255, v1259, v1260, v1261, v1262, v1263, v1264, v1265, v1281, v1284,
        v1285, v1287, v1288, v1289, v1291, v1373, v1388, v1403, v1407, v1408, v1409, v1410, v1411, v1412,
        v1413, v1414, v1432, v1436, v1437, v1438, v1439, v1440, v1441, v1442, v1458, v1461, v1462, v1464,
        v1465, v1466, v1468;
    struct s_1451f4010_1 *v286;
    struct s_1451f4010_1 *v459;
    struct s_1451f4010_1 *v632;
    struct s_1451f4010_1 *v834;
    struct s_1451f4010_1 *v1012;
    struct s_1451f4010_1 *v1189;
    struct s_1451f4010_1 *v1366;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint8_t local_1b8[208];

    v1 = a1->f0x718_8;
    v2 = (void *)((rax & 0xffffffffffffff00) | v1);
    v3 = a5 & 1;
    *(ptr_u *)&local_1b8[24] = a2;
    v4 = (uint64_t)1 << (v1 & 0x3f);
    v5 = v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0);
    *(v256_u *)local_268 = v5;
    if (v3 == 0 || (a1->f0x709_8 & 8) == 0) {
        if (a3 < 1) {
            return (uint64_t)v2;
        }
        v6 = (uint32_t)a3;
        *(ptr_u *)&local_1b8[160] = (void *)a1 + 192;
        *(uint64_u *)&local_1b8[144] = v6;
        *(ptr_u *)&local_1b8[128] = (void *)a1 + 1472;
        *(ptr_u *)&local_1b8[112] = (void *)a1 + 1392;
        *(uint64_u *)&local_1b8[64] = 0x8000000080000000;
        *(uint64_u *)&local_1b8[72] = 0x8000000080000000;
        v7 = 0;
        v8 = trunc128_256(v5);
        v9 = extract128_256(v5, 128);
        v10 = u128(0x8000000080000000, 0x8000000080000000);
        do {
            v2 = (void *)a2->f0xb0_64;
            v11 = v7 << 2;
            v12 = (int64_t)v11 << 3;
            v13 = v2 + v12;
            v14 = *(v256_t *)v13;
            if (eq1_256(and256(not256(v14), concat256_128(v9, v8)), v256(0, 0, 0, 0))) goto continue_b138;
            *(uint32_u *)local_248 = v11;
            v15 = (void *)a2->f0x48_64;
            v16 = (void *)a2->f0x38_64;
            v17 = (void *)a2->f0x40_64;
            v18 = (void *)a2->f0x60_64;
            v19 = (void *)a2->f0x58_64;
            v20 = (void *)a2->f0x50_64;
            *(v256_u *)&local_1b8[176] = v14;
            v21 = v7 << 4;
            v22 = *(uint128_t *)(v15 + v21);
            v23 = *(uint128_t *)(v17 + v21);
            v24 = *(uint128_t *)(v16 + v21);
            v25 = *(uint128_t *)(v18 + v21);
            v26 = *(uint128_t *)(v19 + v21);
            v27 = *(uint128_t *)(v20 + v21);
            v28 = a1->f0x708_64;
            if (((uint8_t)v28 & 1) == 0) {
                v29 = 0;
            } else {
                v30 = a1->f0x80_32;
                if (v30 == 0) {
                    v31 = 0;
                } else {
                    v32 = 0;
                    v33 = *(ptr_u *)&local_1b8[160];
                    v31 = 0;
                    do {
                        v34 = (void *)a1 + v32;
                        v32 = v32 + 48;
                        v31 = v_fcmp_olt32x4(v10 ^ *(uint128_u *)v33, v_fmuladd32x4(v_fadd32x4(v25 ^ *(uint128_u *)(v34 + 688), v22), *(uint128_u *)(v33 - 16), v_fmuladd32x4(v_fadd32x4(v27 ^ *(uint128_u *)(v34 + 656), v24), *(uint128_u *)(v33 - 48), v_fmul32x4(v_fadd32x4(v26 ^ *(uint128_u *)(v34 + 672), v23), *(uint128_u *)(v33 - 32))))) | v31;
                        v33 = v33 + 64;
                    } while (((uint64_t)v30 << 4) + ((uint64_t)v30 << 5) != v32);
                }
                v29 = ~v31;
                a2 = *(ptr_u *)&local_1b8[24];
            }
            if (((uint8_t)v28 & 2) != 0) {
                v35 = *(uint128_t *)((void *)a1 + 1456);
                v36 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 1408), v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v27), 0);
                v37 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 1424), v23) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v26), 0);
                v38 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 1440), v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v25), 0);
                v29 = v_fcmp_ole32x4(v_fmuladd32x4(v38, v38, v_fmuladd32x4(v37, v37, v_fmul32x4(v36, v36))), v_fmul32x4(v35, v35)) | v29;
            }
            v39 = ~v29;
            if ((v28 >> 20) & 1) {
                v40 = *(uint128_t *)((void *)a1 + 1536);
                v41 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 1488), v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v27), 0);
                v42 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 1504), v23) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v26), 0);
                v43 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 1520), v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v25), 0);
                v39 = v39 | v_fcmp_ugt32x4(v_fmuladd32x4(v43, v43, v_fmuladd32x4(v42, v42, v_fmul32x4(v41, v41))), v_fmul32x4(v40, v40));
            }
            if ((*(uint64_u *)v13 & v4) != 0) {
                v44 = *(uint32_u *)local_248;
            } else if ((uint32_t)v39 != 0) {
                v44 = *(uint32_u *)local_248;
            } else {
                if ((v28 & 0xc00000000) != 0) {
                    if ((v28 & 0x1000000000) != 0) {
                        v45 = *(uint32_u *)local_248;
                        v46 = v45 << 2;
                        if (*(int8_t *)(a2->f0x30_64 + v46) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v46 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                            *(v256_u *)&local_1b8[32] = zext256_128(v39);
                            if ((v28 & 0x4000000000) == 0) {
                                v47 = 0;
                                goto L_b29;
                            }
                            v48 = *(uint32_u *)(v16 + v46);
                            v49 = *(uint128_t *)((void *)a1 + 1248);
                            v50 = *(uint128_t *)((void *)a1 + 1312);
                            v51 = *(uint128_t *)((void *)a1 + 1264);
                            v52 = *(uint128_t *)((void *)a1 + 1280);
                            v53 = *(uint128_t *)((void *)a1 + 1344);
                            v54 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v48, (uint128_t)*(uint32_u *)(v17 + v46), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v15 + v46), 0, 1, 4, 3), v48, 0, 1, 2, 4);
                            v55 = *(uint32_u *)(v20 + v46);
                            v56 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v55, (uint128_t)*(uint32_u *)(v19 + v46), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v18 + v46), 0, 1, 4, 3), v55, 0, 1, 2, 4);
                            v57 = v_fsub32x4(v54, v56);
                            v58 = v_fadd32x4(v56, v54);
                            v59 = (uint32_t)v57;
                            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                            v61 = (uint32_t)v58;
                            v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                            v63 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
                            v64 = v_shuffle32x4(v58, v58, 1, 1, 5, 5);
                            v65 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
                            v66 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
                            v67 = *(uint128_t *)((void *)a1 + 1328);
                            v68 = *(v256_u *)local_268;
                            v47 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v49, v_select32x4(v_fcmp_olt32x4(0, v49), v60, v62), v_fmuladd32x4(v51, v_select32x4(v_fcmp_olt32x4(0, v51), v63, v64), v_fmuladd32x4(v52, v_select32x4(v_fcmp_olt32x4(0, v52), v65, v66), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v50, v_select32x4(v_fcmp_olt32x4(0, v50), v60, v62), v_fmuladd32x4(v67, v_select32x4(v_fcmp_olt32x4(0, v67), v63, v64), v_fmuladd32x4(v53, v_select32x4(v_fcmp_olt32x4(0, v53), v65, v66), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                            v8 = trunc128_256(v68);
                            v9 = extract128_256(v68, 128);
                            v44 = *(uint32_u *)local_248;
                            goto L_b30;
                        }
                    } else {
                        v45 = *(uint32_u *)local_248;
                    }
                    v69 = v45 << 2;
                    v70 = *(uint32_u *)(v16 + v69);
                    v71 = v_shuffle32x4(v_shuffle32x4(v70, (uint128_t)*(uint32_u *)(v17 + v69), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v15 + v69), 0, 1, 4, 3);
                    v72 = v_shuffle32x4(v71, v70, 0, 1, 2, 4);
                    v73 = *(uint32_u *)(v20 + v69);
                    *(uint128_t *)local_218 = v71;
                    v74 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v73, (uint128_t)*(uint32_u *)(v19 + v69), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v18 + v69), 0, 1, 4, 3), v73, 0, 1, 2, 4);
                    v75 = v_fsub32x4(v72, v74);
                    v76 = v_fadd32x4(v74, v72);
                    if ((v28 & 0x400000000) != 0) {
                        v77 = *(uint128_t *)((void *)a1 + 1184);
                        v78 = *(uint128_t *)((void *)a1 + 1216);
                        v79 = (uint32_t)v75;
                        v80 = (uint32_t)v76;
                        v81 = *(uint128_t *)((void *)a1 + 1200);
                        if ((v_fcmp_ugt32x4(v_fmuladd32x4(v77, v_select32x4(v_fcmp_olt32x4(0, v77), v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v80, v80, 0, 0, 0, 0)), v_fmuladd32x4(v81, v_select32x4(v_fcmp_olt32x4(0, v81), v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v76, v76, 1, 1, 5, 5)), v_fmuladd32x4(v78, v_select32x4(v_fcmp_olt32x4(0, v78), v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v76, v76, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v82 = 0xffffffff;
                            v44 = *(uint32_u *)local_248;
                            goto L_b31;
                        }
                    }
                    v44 = *(uint32_u *)local_248;
                    if ((v28 & 0x800000000) == 0) {
                        v83 = 0;
                    } else {
                        *(v256_u *)&local_1b8[32] = zext256_128(v39);
                        v84 = *(uint128_t *)((void *)a1 + 1072);
                        v85 = *(uint128_t *)((void *)a1 + 1040);
                        v86 = *(uint128_t *)((void *)a1 + 1104);
                        v87 = (uint32_t)v75;
                        v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                        v89 = (uint32_t)v76;
                        v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                        v91 = *(uint128_t *)((void *)a1 + 1056);
                        v92 = v_shuffle32x4(v75, v75, 1, 1, 5, 5);
                        v93 = v_shuffle32x4(v76, v76, 1, 1, 5, 5);
                        v94 = v_shuffle32x4(v75, v75, 2, 2, 6, 6);
                        v95 = v_shuffle32x4(v76, v76, 2, 2, 6, 6);
                        *(uint128_t *)local_1d8 = v_fcmp_olt32x4(0, v84);
                        v96 = *(uint128_t *)((void *)a1 + 1120);
                        *(uint128_t *)local_228 = v_select32x4(v_fcmp_olt32x4(0, v86), v88, v90);
                        v97 = *(uint128_t *)((void *)a1 + 1136);
                        v98 = *(v256_u *)&local_1b8[32];
                        v10 = *(uint128_t *)&local_1b8[64];
                        v99 = *(v256_u *)local_268;
                        if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v85, v_select32x4(v_fcmp_olt32x4(0, v85), v88, v90), v_fmuladd32x4(v91, v_select32x4(v_fcmp_olt32x4(0, v91), v92, v93), v_fmuladd32x4(v84, v_select32x4(*(uint128_t *)local_1d8, v94, v95), *(uint128_u *)((void *)a1 + 1088)))), v_fmuladd32x4(v86, *(uint128_u *)local_228, v_fmuladd32x4(v96, v_select32x4(v_fcmp_olt32x4(0, v96), v92, v93), v_fmuladd32x4(v97, v_select32x4(v_fcmp_olt32x4(0, v97), v94, v95), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v100 = 0xffffffff;
                            v101 = trunc128_256(v98);
                            v8 = trunc128_256(v99);
                            v9 = extract128_256(v99, 128);
                            v39 = insert128(v101, -(v100 & 1), 0, 32);
                            goto L_b32;
                        }
                        v39 = trunc128_256(v98);
                        v83 = extract128_256(v98, 128);
                        v8 = trunc128_256(v99);
                        v9 = extract128_256(v99, 128);
                    }
                    v102 = (void *)a1 + 2848;
                    v103 = *(uint128_t *)v102;
                    v104 = *(uint128_t *)((v28 >> 20) & 1 ? *(uint64_u *)&local_1b8[128] : *(uint64_u *)&local_1b8[112]);
                    v105 = v_fmul32x4(v_fadd32x4(v76, v75), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v106 = v_fmul32x4(v_fsub32x4(v76, v75), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v107 = v_fmul32x4(v103, v103);
                    v108 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_shuffle32x4(v104, v103, 0, 1, 2, 7), v105) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v106));
                    v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), v_shuffle32x4(v107, v107, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v111 = 0xffffffff;
                        v39 = insert128(v39, -(v111 & 1), 0, 32);
                        goto L_b32;
                    }
                    *(v256_u *)&local_1b8[32] = concat256_128(v83, v39);
                    if ((v28 & 0x2000000000) != 0) {
                        v112 = (struct s_1451f4010_1 *)a6;
                        v113 = v_shuffle32x4(*(uint128_t *)local_218, (uint128_t)*(uint32_u *)(a2->f0x68_64 + v69), 0, 1, 2, 4);
                        local_1c8 = v104;
                        *(uint128_t *)local_1b8 = v113;
                        v114 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v104, v104, 3, 3, 7, 7), local_1b8, v112);
                        v115 = *(v256_u *)local_268;
                        if ((uint8_t)v114 == 0) {
                            v116 = 1;
                            v8 = trunc128_256(v115);
                            v9 = extract128_256(v115, 128);
                            v82 = (uint32_t)v116 & 1;
                            v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v2 = (void *)a2->f0xb0_64;
                            v10 = *(uint128_t *)&local_1b8[64];
                            goto L_b31;
                        }
                        v28 = a1->f0x708_64;
                        v8 = trunc128_256(v115);
                        v9 = extract128_256(v115, 128);
                    }
                    if ((v28 & 0x80000000000) != 0) {
                        v117 = *(uint128_t *)v102;
                        v118 = a1->f0xb30_f32;
                        v119 = a1->f0xb34_f32;
                        v120 = a1->f0xb38_f32;
                        v121 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                        *(uint32_u *)local_1d8 = a1->f0xb3c_32;
                        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                        *(uint32_u *)local_228 = a1->f0xb40_32;
                        v124 = rsqrtps(v123);
                        *(uint32_u *)local_218 = a1->f0xb44_32;
                        v125 = v_fsub32x4(v105, v104);
                        v126 = v_shuffle32x4(v_fmul32x4(v117, v125), 0, 0, 1, 2, 7);
                        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                        v128 = v_fmuladd32x4(v117, v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)), v_fneg32x4(v125));
                        v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                        v132 = rsqrtps(v131);
                        v133 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132);
                        v134 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v123) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v123));
                        v135 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v131)) & as_u32(as_f32((uint32_t)v133) * as_f32((uint32_t)v131))), v134));
                        v136 = v_fmuladd32x4(v_fmul32x4(v133, v128), v_shuffle32x4(v135, v135, 0, 0, 0, 0), v105);
                        v137 = v_fsub32x4(v136, v104);
                        v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                        v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                        v141 = rsqrtps(v140);
                        v142 = v_fmul32x4(v117, v137);
                        v143 = v_shuffle32x4(v142, 0, 0, 1, 2, 7);
                        v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                        v145 = v_shuffle32x4(v_fmul32x4(v142, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141)), 0, 0, 1, 2, 7);
                        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                        v147 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                        v148 = v_fmuladd32x4(v_fneg32x4(v147), v117, v137);
                        v149 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)));
                        v150 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                        v152 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7)));
                        v153 = as_f32(rsqrtss(as_u32(v152)));
                        v154 = *(v256_u *)local_268;
                        if (!(0.0f >= f32_fma(v118, as_f32((uint32_t)~(int32_t)-(int32_t)(v149 < 0.0f) & as_u32(f32_min_x86(1.0f, v149))), v119))) {
                            if (v120 == 0.0f) {
                                v8 = trunc128_256(v154);
                                v9 = extract128_256(v154, 128);
                                v155 = 0;
                                goto L_b341;
                            }
                            v156 = *(float_u *)local_218;
                            v157 = f32_max_x86(as_f32((uint32_t)v147) - *(float_u *)local_1d8, 0.0f) * v120;
                            v158 = as_f32((uint32_t)~(int32_t)-(int32_t)(v157 < 0.0f) & as_u32(f32_min_x86(1.0f, v157)));
                            v159 = f32_fma(f32_fma(v158, 2.0f, -3.0f), v158 * v158 * (v156 - *(float_u *)local_228), v156) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v152) & as_u32(f32_fma(f32_fma(v153 * v153 * v152, -0.5f, 0.5f), v153, v153) * v152));
                            if (0.0f > v159) {
                                v160 = *(v256_u *)local_268;
                                v161 = 0;
                                v8 = trunc128_256(v160);
                                v9 = extract128_256(v160, 128);
                                goto L_b342;
                            }
                            v162 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v159)) {
                                v163 = 0;
                                v8 = trunc128_256(v162);
                                v9 = extract128_256(v162, 128);
                                v82 = (uint32_t)v163 & 1;
                                v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v2 = (void *)a2->f0xb0_64;
                                v10 = *(uint128_t *)&local_1b8[64];
                                goto L_b31;
                            }
                            v28 = 0;
                        }
                        v164 = v_fmul32x4(v117, v_shuffle32x4((uint128_t)as_u32(v134), (uint128_t)as_u32(v134), 0, 0, 0, 0));
                        v165 = v_fadd32x4(v136, v_fsub32x4(v164, v104));
                        v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                        v169 = rsqrtps(v168);
                        v170 = v_fmul32x4(v117, v165);
                        v171 = v_shuffle32x4(v170, 0, 0, 1, 2, 7);
                        v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                        v173 = v_shuffle32x4(v_fmul32x4(v170, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169)), 0, 0, 1, 2, 7);
                        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                        v175 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                        v176 = v_fmuladd32x4(v_fneg32x4(v175), v117, v165);
                        v177 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7)));
                        v178 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
                        v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                        v180 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7)));
                        v181 = as_f32(rsqrtss(as_u32(v180)));
                        v182 = *(v256_u *)local_268;
                        if (!(0.0f >= f32_fma(v118, as_f32((uint32_t)~(int32_t)-(int32_t)(v177 < 0.0f) & as_u32(f32_min_x86(1.0f, v177))), v119))) {
                            if (v120 == 0.0f) {
                                v8 = trunc128_256(v182);
                                v9 = extract128_256(v182, 128);
                                v155 = 0;
                                goto L_b341;
                            }
                            v183 = *(float_u *)local_218;
                            v184 = f32_max_x86(as_f32((uint32_t)v175) - *(float_u *)local_1d8, 0.0f) * v120;
                            v185 = as_f32((uint32_t)~(int32_t)-(int32_t)(v184 < 0.0f) & as_u32(f32_min_x86(1.0f, v184)));
                            v186 = f32_fma(f32_fma(v185, 2.0f, -3.0f), v185 * v185 * (v183 - *(float_u *)local_228), v183) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v180) & as_u32(f32_fma(f32_fma(v181 * v181 * v180, -0.5f, 0.5f), v181, v181) * v180));
                            if (0.0f > v186) {
                                v187 = *(v256_u *)local_268;
                                v161 = 0;
                                v8 = trunc128_256(v187);
                                v9 = extract128_256(v187, 128);
                                goto L_b342;
                            }
                            v188 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v186)) {
                                v189 = 0;
                                v8 = trunc128_256(v188);
                                v9 = extract128_256(v188, 128);
                                v82 = (uint32_t)v189 & 1;
                                v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v2 = (void *)a2->f0xb0_64;
                                v10 = *(uint128_t *)&local_1b8[64];
                                goto L_b31;
                            }
                            v28 = 0;
                        }
                        v190 = v_fsub32x4(v136, v_fadd32x4(v104, v164));
                        v191 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
                        v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                        v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                        v194 = rsqrtps(v193);
                        v195 = v_fmul32x4(v117, v190);
                        v196 = v_shuffle32x4(v195, 0, 0, 1, 2, 7);
                        v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                        v198 = v_shuffle32x4(v_fmul32x4(v195, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194)), 0, 0, 1, 2, 7);
                        v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                        v200 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                        v201 = v_fmuladd32x4(v_fneg32x4(v200), v117, v190);
                        v202 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7)));
                        v203 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
                        v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                        v205 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7)));
                        v206 = as_f32(rsqrtss(as_u32(v205)));
                        v207 = *(v256_u *)local_268;
                        if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v202 < 0.0f) & as_u32(f32_min_x86(1.0f, v202))), v118, v119)) {
                            v208 = 1;
                            v8 = trunc128_256(v207);
                            v9 = extract128_256(v207, 128);
                            v82 = (uint32_t)v208 & 1;
                            v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v2 = (void *)a2->f0xb0_64;
                            v10 = *(uint128_t *)&local_1b8[64];
                            goto L_b31;
                        }
                        if (v120 == 0.0f) {
                            v8 = trunc128_256(v207);
                            v9 = extract128_256(v207, 128);
                            v155 = 0;
                            goto L_b341;
                        }
                        v209 = *(float_u *)local_218;
                        v210 = f32_max_x86(as_f32((uint32_t)v200) - *(float_u *)local_1d8, 0.0f) * v120;
                        v211 = ~insert128(v200, (uint32_t)-(int32_t)(v210 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v210)), 0, 32);
                        v212 = f32_fma(f32_fma(as_f32((uint32_t)v211), 2.0f, -3.0f), as_f32((uint32_t)v211) * as_f32((uint32_t)v211) * (v209 - *(float_u *)local_228), v209) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v205) & as_u32(f32_fma(f32_fma(v206 * v206 * v205, -0.5f, 0.5f), v206, v206) * v205));
                        v213 = (uint32_t)v_fcmp_uge32x4(insert128(v211, as_u32(v212), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v212)), 0, 32), 0x3f800000);
                        v8 = trunc128_256(v207);
                        v9 = extract128_256(v207, 128);
                        v82 = (uint32_t)v213 & 1;
                        v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                        v2 = (void *)a2->f0xb0_64;
                        v10 = *(uint128_t *)&local_1b8[64];
                        goto L_b31;
                    L_b342:
                        v82 = (uint32_t)v161 & 1;
                        v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                        v2 = (void *)a2->f0xb0_64;
                        v10 = *(uint128_t *)&local_1b8[64];
                        goto L_b31;
                    }
                    v155 = 0;
                L_b341:
                    v82 = (uint32_t)v155 & 1;
                    v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                    v2 = (void *)a2->f0xb0_64;
                    v10 = *(uint128_t *)&local_1b8[64];
                L_b31:
                    v39 = insert128(v39, -(v82 & 1), 0, 32);
                    goto L_b32;
                }
                *(v256_u *)&local_1b8[32] = zext256_128(v39);
                v47 = 0;
            L_b29:
                v44 = *(uint32_u *)local_248;
            L_b30:
                v214 = (uint32_t)v47 & 1;
                v215 = trunc128_256(*(v256_u *)&local_1b8[32]);
                v2 = (void *)a2->f0xb0_64;
                v10 = *(uint128_t *)&local_1b8[64];
                v39 = insert128(v215, -(v214 & 1), 0, 32);
            }
        L_b32:
            v216 = v44 | 1;
            if ((*(uint64_u *)(v2 + ((int64_t)v216 << 3)) & v4) == 0) {
                if ((uint32_t)(v39 >> 32) == 0) {
                    v217 = a1->f0x708_64;
                    if ((v217 & 0xc00000000) != 0) {
                        if ((v217 & 0x1000000000) != 0) {
                            v218 = (uint64_t)(uint32_t)v216 << 2;
                            if (*(int8_t *)(a2->f0x30_64 + v218) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v218 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                                *(v256_u *)&local_1b8[32] = zext256_128(v39);
                                if ((v217 & 0x4000000000) == 0) {
                                    v219 = 0;
                                    goto L_b65;
                                }
                                v220 = *(uint128_t *)((void *)a1 + 1248);
                                v221 = *(uint128_t *)((void *)a1 + 1312);
                                v222 = *(uint128_t *)((void *)a1 + 1264);
                                v223 = *(uint128_t *)((void *)a1 + 1280);
                                v224 = *(uint128_t *)((void *)a1 + 1344);
                                v225 = *(uint32_u *)(a2->f0x38_64 + v218);
                                v226 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v225, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v218), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v218), 0, 1, 4, 3), v225, 0, 1, 2, 4);
                                v227 = *(uint32_u *)(a2->f0x50_64 + v218);
                                v228 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v227, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v218), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v218), 0, 1, 4, 3), v227, 0, 1, 2, 4);
                                v229 = v_fsub32x4(v226, v228);
                                v230 = v_fadd32x4(v228, v226);
                                v231 = (uint32_t)v229;
                                v232 = v_shuffle32x4(v231, v231, 0, 0, 0, 0);
                                v233 = (uint32_t)v230;
                                v234 = v_shuffle32x4(v233, v233, 0, 0, 0, 0);
                                v235 = v_shuffle32x4(v229, v229, 1, 1, 5, 5);
                                v236 = v_shuffle32x4(v230, v230, 1, 1, 5, 5);
                                v237 = v_shuffle32x4(v229, v229, 2, 2, 6, 6);
                                v238 = v_shuffle32x4(v230, v230, 2, 2, 6, 6);
                                v239 = *(uint128_t *)((void *)a1 + 1328);
                                v240 = *(v256_u *)local_268;
                                v241 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v220, v_select32x4(v_fcmp_olt32x4(0, v220), v232, v234), v_fmuladd32x4(v222, v_select32x4(v_fcmp_olt32x4(0, v222), v235, v236), v_fmuladd32x4(v223, v_select32x4(v_fcmp_olt32x4(0, v223), v237, v238), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v221, v_select32x4(v_fcmp_olt32x4(0, v221), v232, v234), v_fmuladd32x4(v239, v_select32x4(v_fcmp_olt32x4(0, v239), v235, v236), v_fmuladd32x4(v224, v_select32x4(v_fcmp_olt32x4(0, v224), v237, v238), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v8 = trunc128_256(v240);
                                v9 = extract128_256(v240, 128);
                                v242 = (uint32_t)v241 & 1;
                                v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v2 = (void *)a2->f0xb0_64;
                                v10 = *(uint128_t *)&local_1b8[64];
                                goto L_b66;
                            }
                        }
                        v243 = (uint64_t)(uint32_t)v216 << 2;
                        v244 = *(uint32_u *)(a2->f0x38_64 + v243);
                        v245 = v_shuffle32x4(v_shuffle32x4(v244, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v243), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v243), 0, 1, 4, 3);
                        v246 = v_shuffle32x4(v245, v244, 0, 1, 2, 4);
                        v247 = *(uint32_u *)(a2->f0x50_64 + v243);
                        v248 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v247, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v243), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v243), 0, 1, 4, 3), v247, 0, 1, 2, 4);
                        v249 = v_fsub32x4(v246, v248);
                        v250 = v_fadd32x4(v248, v246);
                        if ((v217 & 0x400000000) != 0) {
                            v251 = *(uint128_t *)((void *)a1 + 1184);
                            v252 = *(uint128_t *)((void *)a1 + 1200);
                            v253 = *(uint128_t *)((void *)a1 + 1216);
                            v254 = (uint32_t)v249;
                            v255 = (uint32_t)v250;
                            v256 = *(v256_u *)local_268;
                            if ((v_fcmp_ugt32x4(v_fmuladd32x4(v251, v_select32x4(v_fcmp_olt32x4(0, v251), v_shuffle32x4(v254, v254, 0, 0, 0, 0), v_shuffle32x4(v255, v255, 0, 0, 0, 0)), v_fmuladd32x4(v252, v_select32x4(v_fcmp_olt32x4(0, v252), v_shuffle32x4(v249, v249, 1, 1, 5, 5), v_shuffle32x4(v250, v250, 1, 1, 5, 5)), v_fmuladd32x4(v253, v_select32x4(v_fcmp_olt32x4(0, v253), v_shuffle32x4(v249, v249, 2, 2, 6, 6), v_shuffle32x4(v250, v250, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v242 = 0xffffffff;
                                v8 = trunc128_256(v256);
                                v9 = extract128_256(v256, 128);
                                goto L_b66;
                            }
                            v8 = trunc128_256(v256);
                            v9 = extract128_256(v256, 128);
                        }
                        if ((v217 & 0x800000000) == 0) {
                            v257 = 0;
                        } else {
                            v258 = *(uint128_t *)((void *)a1 + 1072);
                            v259 = *(uint128_t *)((void *)a1 + 1040);
                            v260 = *(uint128_t *)((void *)a1 + 1104);
                            *(v256_u *)&local_1b8[32] = zext256_128(v39);
                            v261 = (uint32_t)v249;
                            v262 = v_shuffle32x4(v261, v261, 0, 0, 0, 0);
                            v263 = (uint32_t)v250;
                            v264 = v_shuffle32x4(v263, v263, 0, 0, 0, 0);
                            v265 = *(uint128_t *)((void *)a1 + 1056);
                            *(uint128_t *)local_248 = v245;
                            v266 = v_shuffle32x4(v249, v249, 1, 1, 5, 5);
                            v267 = v_shuffle32x4(v250, v250, 1, 1, 5, 5);
                            v268 = v_shuffle32x4(v249, v249, 2, 2, 6, 6);
                            v269 = v_shuffle32x4(v250, v250, 2, 2, 6, 6);
                            *(uint128_t *)local_228 = v_fcmp_olt32x4(0, v258);
                            v270 = *(uint128_t *)((void *)a1 + 1120);
                            *(uint128_t *)local_218 = v_select32x4(v_fcmp_olt32x4(0, v260), v262, v264);
                            v271 = *(uint128_t *)((void *)a1 + 1136);
                            v10 = *(uint128_t *)&local_1b8[64];
                            v272 = *(v256_u *)local_268;
                            v273 = *(v256_u *)&local_1b8[32];
                            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v259, v_select32x4(v_fcmp_olt32x4(0, v259), v262, v264), v_fmuladd32x4(v265, v_select32x4(v_fcmp_olt32x4(0, v265), v266, v267), v_fmuladd32x4(v258, v_select32x4(*(uint128_t *)local_228, v268, v269), *(uint128_u *)((void *)a1 + 1088)))), v_fmuladd32x4(v260, *(uint128_u *)local_218, v_fmuladd32x4(v270, v_select32x4(v_fcmp_olt32x4(0, v270), v266, v267), v_fmuladd32x4(v271, v_select32x4(v_fcmp_olt32x4(0, v271), v268, v269), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v274 = 0xffffffff;
                                v275 = trunc128_256(v273);
                                v8 = trunc128_256(v272);
                                v9 = extract128_256(v272, 128);
                                v39 = insert128(v275, -(v274 & 1), 32, 32);
                                goto L_b67;
                            }
                            v39 = trunc128_256(v273);
                            v257 = extract128_256(v273, 128);
                            v245 = *(uint128_t *)local_248;
                            v8 = trunc128_256(v272);
                            v9 = extract128_256(v272, 128);
                        }
                        v276 = (void *)a1 + 2848;
                        v277 = *(uint128_t *)v276;
                        v278 = *(uint128_t *)((v217 >> 20) & 1 ? *(uint64_u *)&local_1b8[128] : *(uint64_u *)&local_1b8[112]);
                        v279 = v_fmul32x4(v_fadd32x4(v250, v249), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v280 = v_fmul32x4(v_fsub32x4(v250, v249), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v281 = v_fmul32x4(v277, v277);
                        v282 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_shuffle32x4(v278, v277, 0, 1, 2, 7), v279) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v280));
                        v283 = v_shuffle32x4(v_fmul32x4(v282, v282), 0, 0, 1, 2, 7);
                        v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7)), v_shuffle32x4(v281, v281, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v285 = 0xffffffff;
                            v39 = insert128(v39, -(v285 & 1), 32, 32);
                            goto L_b67;
                        }
                        *(v256_u *)&local_1b8[32] = concat256_128(v257, v39);
                        if ((v217 & 0x2000000000) == 0) {
                            v219 = v216;
                        } else {
                            v286 = (struct s_1451f4010_1 *)a6;
                            v287 = v_shuffle32x4(v245, (uint128_t)*(uint32_u *)(a2->f0x68_64 + v243), 0, 1, 2, 4);
                            local_1c8 = v278;
                            *(uint128_t *)local_1b8 = v287;
                            v288 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v278, v278, 3, 3, 7, 7), local_1b8, v286);
                            v289 = *(v256_u *)local_268;
                            v219 = 1;
                            if ((uint8_t)v288 == 0) {
                                v8 = trunc128_256(v289);
                                v9 = extract128_256(v289, 128);
                                goto L_b65;
                            }
                            v217 = a1->f0x708_64;
                            v8 = trunc128_256(v289);
                            v9 = extract128_256(v289, 128);
                        }
                        if ((v217 & 0x80000000000) == 0) {
                            v290 = 0;
                            v242 = (uint32_t)v290 & 1;
                            v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v2 = (void *)a2->f0xb0_64;
                            v10 = *(uint128_t *)&local_1b8[64];
                        } else {
                            v291 = *(uint128_t *)v276;
                            v292 = a1->f0xb30_f32;
                            v293 = a1->f0xb34_f32;
                            v294 = a1->f0xb38_f32;
                            v295 = v_shuffle32x4(v_fmul32x4(v280, v280), 0, 0, 1, 2, 7);
                            v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
                            *(uint32_u *)local_228 = a1->f0xb3c_32;
                            v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
                            *(uint32_u *)local_218 = a1->f0xb40_32;
                            v298 = rsqrtps(v297);
                            *(uint32_u *)local_248 = a1->f0xb44_32;
                            v299 = v_fsub32x4(v279, v278);
                            v300 = v_shuffle32x4(v_fmul32x4(v291, v299), 0, 0, 1, 2, 7);
                            v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
                            v302 = v_fmuladd32x4(v291, v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7)), v_fneg32x4(v299));
                            v303 = v_shuffle32x4(v_fmul32x4(v302, v302), 0, 0, 1, 2, 7);
                            v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
                            v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
                            v306 = rsqrtps(v305);
                            v307 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v306, v306), v305), u128(0x3f0000003f000000, 0x3f0000003f000000)), v306, v306);
                            v308 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v297) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v298, v298), v297), u128(0x3f0000003f000000, 0x3f0000003f000000)), v298, v298), v297));
                            v309 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v305)) & as_u32(as_f32((uint32_t)v307) * as_f32((uint32_t)v305))), v308));
                            v310 = v_fmuladd32x4(v_fmul32x4(v307, v302), v_shuffle32x4(v309, v309, 0, 0, 0, 0), v279);
                            v311 = v_fsub32x4(v310, v278);
                            v312 = v_shuffle32x4(v_fmul32x4(v311, v311), 0, 0, 1, 2, 7);
                            v313 = v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7));
                            v314 = v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7));
                            v315 = rsqrtps(v314);
                            v316 = v_fmul32x4(v291, v311);
                            v317 = v_shuffle32x4(v316, 0, 0, 1, 2, 7);
                            v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                            v319 = v_shuffle32x4(v_fmul32x4(v316, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v315, v315), v314), u128(0x3f0000003f000000, 0x3f0000003f000000)), v315, v315)), 0, 0, 1, 2, 7);
                            v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
                            v321 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
                            v322 = v_fmuladd32x4(v_fneg32x4(v321), v291, v311);
                            v323 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7)));
                            v324 = v_shuffle32x4(v_fmul32x4(v322, v322), 0, 0, 1, 2, 7);
                            v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
                            v326 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7)));
                            v327 = as_f32(rsqrtss(as_u32(v326)));
                            v328 = *(v256_u *)local_268;
                            if (!(0.0f >= f32_fma(v292, as_f32((uint32_t)~(int32_t)-(int32_t)(v323 < 0.0f) & as_u32(f32_min_x86(1.0f, v323))), v293))) {
                                if (v294 == 0.0f) {
                                    v8 = trunc128_256(v328);
                                    v9 = extract128_256(v328, 128);
                                    v219 = 0;
                                    goto L_b65;
                                }
                                v329 = *(float_u *)local_248;
                                v330 = f32_max_x86(as_f32((uint32_t)v321) - *(float_u *)local_228, 0.0f) * v294;
                                v331 = as_f32((uint32_t)~(int32_t)-(int32_t)(v330 < 0.0f) & as_u32(f32_min_x86(1.0f, v330)));
                                v332 = f32_fma(f32_fma(v331, 2.0f, -3.0f), v331 * v331 * (v329 - *(float_u *)local_218), v329) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v326) & as_u32(f32_fma(f32_fma(v327 * v327 * v326, -0.5f, 0.5f), v327, v327) * v326));
                                if (0.0f > v332) {
                                    v333 = *(v256_u *)local_268;
                                    v334 = 0;
                                    v8 = trunc128_256(v333);
                                    v9 = extract128_256(v333, 128);
                                    goto L_b358;
                                }
                                v335 = *(v256_u *)local_268;
                                if (1.0f > f32_min_x86(1.0f, v332)) {
                                    v336 = 0;
                                    v8 = trunc128_256(v335);
                                    v9 = extract128_256(v335, 128);
                                    v242 = (uint32_t)v336 & 1;
                                    v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                    v2 = (void *)a2->f0xb0_64;
                                    v10 = *(uint128_t *)&local_1b8[64];
                                    goto L_b66;
                                }
                                v219 = 0;
                            }
                            v337 = v_fmul32x4(v291, v_shuffle32x4((uint128_t)as_u32(v308), (uint128_t)as_u32(v308), 0, 0, 0, 0));
                            v338 = v_fadd32x4(v310, v_fsub32x4(v337, v278));
                            v339 = v_shuffle32x4(v_fmul32x4(v338, v338), 0, 0, 1, 2, 7);
                            v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
                            v341 = v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7));
                            v342 = rsqrtps(v341);
                            v343 = v_fmul32x4(v291, v338);
                            v344 = v_shuffle32x4(v343, 0, 0, 1, 2, 7);
                            v345 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
                            v346 = v_shuffle32x4(v_fmul32x4(v343, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v342, v342), v341), u128(0x3f0000003f000000, 0x3f0000003f000000)), v342, v342)), 0, 0, 1, 2, 7);
                            v347 = v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
                            v348 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
                            v349 = v_fmuladd32x4(v_fneg32x4(v348), v291, v338);
                            v350 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7)));
                            v351 = v_shuffle32x4(v_fmul32x4(v349, v349), 0, 0, 1, 2, 7);
                            v352 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
                            v353 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7)));
                            v354 = as_f32(rsqrtss(as_u32(v353)));
                            v355 = *(v256_u *)local_268;
                            if (!(0.0f >= f32_fma(v292, as_f32((uint32_t)~(int32_t)-(int32_t)(v350 < 0.0f) & as_u32(f32_min_x86(1.0f, v350))), v293))) {
                                if (v294 == 0.0f) {
                                    v8 = trunc128_256(v355);
                                    v9 = extract128_256(v355, 128);
                                    v219 = 0;
                                    goto L_b65;
                                }
                                v356 = *(float_u *)local_248;
                                v357 = f32_max_x86(as_f32((uint32_t)v348) - *(float_u *)local_228, 0.0f) * v294;
                                v358 = as_f32((uint32_t)~(int32_t)-(int32_t)(v357 < 0.0f) & as_u32(f32_min_x86(1.0f, v357)));
                                v359 = f32_fma(f32_fma(v358, 2.0f, -3.0f), v358 * v358 * (v356 - *(float_u *)local_218), v356) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v353) & as_u32(f32_fma(f32_fma(v354 * v354 * v353, -0.5f, 0.5f), v354, v354) * v353));
                                if (0.0f > v359) {
                                    v360 = *(v256_u *)local_268;
                                    v334 = 0;
                                    v8 = trunc128_256(v360);
                                    v9 = extract128_256(v360, 128);
                                    goto L_b358;
                                }
                                v361 = *(v256_u *)local_268;
                                if (1.0f > f32_min_x86(1.0f, v359)) {
                                    v362 = 0;
                                    v8 = trunc128_256(v361);
                                    v9 = extract128_256(v361, 128);
                                    v242 = (uint32_t)v362 & 1;
                                    v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                    v2 = (void *)a2->f0xb0_64;
                                    v10 = *(uint128_t *)&local_1b8[64];
                                    goto L_b66;
                                }
                                v219 = 0;
                            }
                            v363 = v_fsub32x4(v310, v_fadd32x4(v278, v337));
                            v364 = v_shuffle32x4(v_fmul32x4(v363, v363), 0, 0, 1, 2, 7);
                            v365 = v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7));
                            v366 = v_fadd32x4(v_shuffle32x4(v365, v365, 0, 2, 4, 6), v_shuffle32x4(v365, v365, 1, 3, 5, 7));
                            v367 = rsqrtps(v366);
                            v368 = v_fmul32x4(v291, v363);
                            v369 = v_shuffle32x4(v368, 0, 0, 1, 2, 7);
                            v370 = v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7));
                            v371 = v_shuffle32x4(v_fmul32x4(v368, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v367, v367), v366), u128(0x3f0000003f000000, 0x3f0000003f000000)), v367, v367)), 0, 0, 1, 2, 7);
                            v372 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
                            v373 = v_fadd32x4(v_shuffle32x4(v370, v370, 0, 2, 4, 6), v_shuffle32x4(v370, v370, 1, 3, 5, 7));
                            v374 = v_fmuladd32x4(v_fneg32x4(v373), v291, v363);
                            v375 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v372, v372, 0, 2, 4, 6), v_shuffle32x4(v372, v372, 1, 3, 5, 7)));
                            v376 = v_shuffle32x4(v_fmul32x4(v374, v374), 0, 0, 1, 2, 7);
                            v377 = v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7));
                            v378 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7)));
                            v379 = as_f32(rsqrtss(as_u32(v378)));
                            v380 = *(v256_u *)local_268;
                            if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v375 < 0.0f) & as_u32(f32_min_x86(1.0f, v375))), v292, v293)) {
                                v381 = 1;
                                v8 = trunc128_256(v380);
                                v9 = extract128_256(v380, 128);
                                v242 = (uint32_t)v381 & 1;
                                v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v2 = (void *)a2->f0xb0_64;
                                v10 = *(uint128_t *)&local_1b8[64];
                                goto L_b66;
                            }
                            if (v294 == 0.0f) {
                                v8 = trunc128_256(v380);
                                v9 = extract128_256(v380, 128);
                                v219 = 0;
                                goto L_b65;
                            }
                            v382 = *(float_u *)local_248;
                            v383 = f32_max_x86(as_f32((uint32_t)v373) - *(float_u *)local_228, 0.0f) * v294;
                            v384 = ~insert128(v373, (uint32_t)-(int32_t)(v383 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v383)), 0, 32);
                            v385 = f32_fma(f32_fma(as_f32((uint32_t)v384), 2.0f, -3.0f), as_f32((uint32_t)v384) * as_f32((uint32_t)v384) * (v382 - *(float_u *)local_218), v382) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v378) & as_u32(f32_fma(f32_fma(v379 * v379 * v378, -0.5f, 0.5f), v379, v379) * v378));
                            v386 = (uint32_t)v_fcmp_uge32x4(insert128(v384, as_u32(v385), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v385)), 0, 32), 0x3f800000);
                            v8 = trunc128_256(v380);
                            v9 = extract128_256(v380, 128);
                            v242 = (uint32_t)v386 & 1;
                            v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v2 = (void *)a2->f0xb0_64;
                            v10 = *(uint128_t *)&local_1b8[64];
                            goto L_b66;
                        L_b358:
                            v242 = (uint32_t)v334 & 1;
                            v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v2 = (void *)a2->f0xb0_64;
                            v10 = *(uint128_t *)&local_1b8[64];
                        }
                    L_b66:
                        v39 = insert128(v39, -(v242 & 1), 32, 32);
                        goto L_b67;
                    }
                    *(v256_u *)&local_1b8[32] = zext256_128(v39);
                    v219 = 0;
                L_b65:
                    v387 = (uint32_t)v219 & 1;
                    v388 = trunc128_256(*(v256_u *)&local_1b8[32]);
                    v2 = (void *)a2->f0xb0_64;
                    v10 = *(uint128_t *)&local_1b8[64];
                    v39 = insert128(v388, -(v387 & 1), 32, 32);
                }
            }
        L_b67:
            v389 = v44 | 2;
            if ((*(uint64_u *)(v2 + ((int64_t)v389 << 3)) & v4) == 0) {
                if ((uint32_t)(v39 >> 64) == 0) {
                    v390 = a1->f0x708_64;
                    if ((v390 & 0xc00000000) != 0) {
                        if ((v390 & 0x1000000000) != 0) {
                            v391 = (uint64_t)(uint32_t)v389 << 2;
                            if (*(int8_t *)(a2->f0x30_64 + v391) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v391 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                                *(v256_u *)&local_1b8[32] = zext256_128(v39);
                                if ((v390 & 0x4000000000) == 0) {
                                    v392 = 0;
                                    goto L_b100;
                                }
                                v393 = *(uint128_t *)((void *)a1 + 1248);
                                v394 = *(uint128_t *)((void *)a1 + 1312);
                                v395 = *(uint128_t *)((void *)a1 + 1264);
                                v396 = *(uint128_t *)((void *)a1 + 1280);
                                v397 = *(uint128_t *)((void *)a1 + 1344);
                                v398 = *(uint32_u *)(a2->f0x38_64 + v391);
                                v399 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v398, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v391), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v391), 0, 1, 4, 3), v398, 0, 1, 2, 4);
                                v400 = *(uint32_u *)(a2->f0x50_64 + v391);
                                v401 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v400, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v391), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v391), 0, 1, 4, 3), v400, 0, 1, 2, 4);
                                v402 = v_fsub32x4(v399, v401);
                                v403 = v_fadd32x4(v401, v399);
                                v404 = (uint32_t)v402;
                                v405 = v_shuffle32x4(v404, v404, 0, 0, 0, 0);
                                v406 = (uint32_t)v403;
                                v407 = v_shuffle32x4(v406, v406, 0, 0, 0, 0);
                                v408 = v_shuffle32x4(v402, v402, 1, 1, 5, 5);
                                v409 = v_shuffle32x4(v403, v403, 1, 1, 5, 5);
                                v410 = v_shuffle32x4(v402, v402, 2, 2, 6, 6);
                                v411 = v_shuffle32x4(v403, v403, 2, 2, 6, 6);
                                v412 = *(uint128_t *)((void *)a1 + 1328);
                                v413 = *(v256_u *)local_268;
                                v414 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v393, v_select32x4(v_fcmp_olt32x4(0, v393), v405, v407), v_fmuladd32x4(v395, v_select32x4(v_fcmp_olt32x4(0, v395), v408, v409), v_fmuladd32x4(v396, v_select32x4(v_fcmp_olt32x4(0, v396), v410, v411), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v394, v_select32x4(v_fcmp_olt32x4(0, v394), v405, v407), v_fmuladd32x4(v412, v_select32x4(v_fcmp_olt32x4(0, v412), v408, v409), v_fmuladd32x4(v397, v_select32x4(v_fcmp_olt32x4(0, v397), v410, v411), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v8 = trunc128_256(v413);
                                v9 = extract128_256(v413, 128);
                                v415 = (uint32_t)v414 & 1;
                                v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v2 = (void *)a2->f0xb0_64;
                                v10 = *(uint128_t *)&local_1b8[64];
                                goto L_b101;
                            }
                        }
                        v416 = (uint64_t)(uint32_t)v389 << 2;
                        v417 = *(uint32_u *)(a2->f0x38_64 + v416);
                        v418 = v_shuffle32x4(v_shuffle32x4(v417, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v416), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v416), 0, 1, 4, 3);
                        v419 = v_shuffle32x4(v418, v417, 0, 1, 2, 4);
                        v420 = *(uint32_u *)(a2->f0x50_64 + v416);
                        v421 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v420, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v416), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v416), 0, 1, 4, 3), v420, 0, 1, 2, 4);
                        v422 = v_fsub32x4(v419, v421);
                        v423 = v_fadd32x4(v421, v419);
                        if ((v390 & 0x400000000) != 0) {
                            v424 = *(uint128_t *)((void *)a1 + 1184);
                            v425 = *(uint128_t *)((void *)a1 + 1200);
                            v426 = *(uint128_t *)((void *)a1 + 1216);
                            v427 = (uint32_t)v422;
                            v428 = (uint32_t)v423;
                            v429 = *(v256_u *)local_268;
                            if ((v_fcmp_ugt32x4(v_fmuladd32x4(v424, v_select32x4(v_fcmp_olt32x4(0, v424), v_shuffle32x4(v427, v427, 0, 0, 0, 0), v_shuffle32x4(v428, v428, 0, 0, 0, 0)), v_fmuladd32x4(v425, v_select32x4(v_fcmp_olt32x4(0, v425), v_shuffle32x4(v422, v422, 1, 1, 5, 5), v_shuffle32x4(v423, v423, 1, 1, 5, 5)), v_fmuladd32x4(v426, v_select32x4(v_fcmp_olt32x4(0, v426), v_shuffle32x4(v422, v422, 2, 2, 6, 6), v_shuffle32x4(v423, v423, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v415 = 0xffffffff;
                                v8 = trunc128_256(v429);
                                v9 = extract128_256(v429, 128);
                                goto L_b101;
                            }
                            v8 = trunc128_256(v429);
                            v9 = extract128_256(v429, 128);
                        }
                        if ((v390 & 0x800000000) == 0) {
                            v430 = 0;
                        } else {
                            v431 = *(uint128_t *)((void *)a1 + 1072);
                            v432 = *(uint128_t *)((void *)a1 + 1040);
                            v433 = *(uint128_t *)((void *)a1 + 1104);
                            *(v256_u *)&local_1b8[32] = zext256_128(v39);
                            v434 = (uint32_t)v422;
                            v435 = v_shuffle32x4(v434, v434, 0, 0, 0, 0);
                            v436 = (uint32_t)v423;
                            v437 = v_shuffle32x4(v436, v436, 0, 0, 0, 0);
                            v438 = *(uint128_t *)((void *)a1 + 1056);
                            *(uint128_t *)local_248 = v418;
                            v439 = v_shuffle32x4(v422, v422, 1, 1, 5, 5);
                            v440 = v_shuffle32x4(v423, v423, 1, 1, 5, 5);
                            v441 = v_shuffle32x4(v422, v422, 2, 2, 6, 6);
                            v442 = v_shuffle32x4(v423, v423, 2, 2, 6, 6);
                            *(uint128_t *)local_228 = v_fcmp_olt32x4(0, v431);
                            v443 = *(uint128_t *)((void *)a1 + 1120);
                            *(uint128_t *)local_218 = v_select32x4(v_fcmp_olt32x4(0, v433), v435, v437);
                            v444 = *(uint128_t *)((void *)a1 + 1136);
                            v10 = *(uint128_t *)&local_1b8[64];
                            v445 = *(v256_u *)local_268;
                            v446 = *(v256_u *)&local_1b8[32];
                            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v432, v_select32x4(v_fcmp_olt32x4(0, v432), v435, v437), v_fmuladd32x4(v438, v_select32x4(v_fcmp_olt32x4(0, v438), v439, v440), v_fmuladd32x4(v431, v_select32x4(*(uint128_t *)local_228, v441, v442), *(uint128_u *)((void *)a1 + 1088)))), v_fmuladd32x4(v433, *(uint128_u *)local_218, v_fmuladd32x4(v443, v_select32x4(v_fcmp_olt32x4(0, v443), v439, v440), v_fmuladd32x4(v444, v_select32x4(v_fcmp_olt32x4(0, v444), v441, v442), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v447 = 0xffffffff;
                                v448 = trunc128_256(v446);
                                v8 = trunc128_256(v445);
                                v9 = extract128_256(v445, 128);
                                v39 = insert128(v448, -(v447 & 1), 64, 32);
                                goto L_b102;
                            }
                            v39 = trunc128_256(v446);
                            v430 = extract128_256(v446, 128);
                            v418 = *(uint128_t *)local_248;
                            v8 = trunc128_256(v445);
                            v9 = extract128_256(v445, 128);
                        }
                        v449 = (void *)a1 + 2848;
                        v450 = *(uint128_t *)v449;
                        v451 = *(uint128_t *)((v390 >> 20) & 1 ? *(uint64_u *)&local_1b8[128] : *(uint64_u *)&local_1b8[112]);
                        v452 = v_fmul32x4(v_fadd32x4(v423, v422), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v453 = v_fmul32x4(v_fsub32x4(v423, v422), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v454 = v_fmul32x4(v450, v450);
                        v455 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_shuffle32x4(v451, v450, 0, 1, 2, 7), v452) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v453));
                        v456 = v_shuffle32x4(v_fmul32x4(v455, v455), 0, 0, 1, 2, 7);
                        v457 = v_fadd32x4(v_shuffle32x4(v456, v456, 0, 2, 4, 6), v_shuffle32x4(v456, v456, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v457, v457, 0, 2, 4, 6), v_shuffle32x4(v457, v457, 1, 3, 5, 7)), v_shuffle32x4(v454, v454, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v458 = 0xffffffff;
                            v39 = insert128(v39, -(v458 & 1), 64, 32);
                            goto L_b102;
                        }
                        *(v256_u *)&local_1b8[32] = concat256_128(v430, v39);
                        if ((v390 & 0x2000000000) == 0) {
                            v392 = v389;
                        } else {
                            v459 = (struct s_1451f4010_1 *)a6;
                            v460 = v_shuffle32x4(v418, (uint128_t)*(uint32_u *)(a2->f0x68_64 + v416), 0, 1, 2, 4);
                            local_1c8 = v451;
                            *(uint128_t *)local_1b8 = v460;
                            v461 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v451, v451, 3, 3, 7, 7), local_1b8, v459);
                            v462 = *(v256_u *)local_268;
                            v392 = 1;
                            if ((uint8_t)v461 == 0) {
                                v8 = trunc128_256(v462);
                                v9 = extract128_256(v462, 128);
                                goto L_b100;
                            }
                            v390 = a1->f0x708_64;
                            v8 = trunc128_256(v462);
                            v9 = extract128_256(v462, 128);
                        }
                        if ((v390 & 0x80000000000) == 0) {
                            v463 = 0;
                            v415 = (uint32_t)v463 & 1;
                            v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v2 = (void *)a2->f0xb0_64;
                            v10 = *(uint128_t *)&local_1b8[64];
                        } else {
                            v464 = *(uint128_t *)v449;
                            v465 = a1->f0xb30_f32;
                            v466 = a1->f0xb34_f32;
                            v467 = a1->f0xb38_f32;
                            v468 = v_shuffle32x4(v_fmul32x4(v453, v453), 0, 0, 1, 2, 7);
                            v469 = v_fadd32x4(v_shuffle32x4(v468, v468, 0, 2, 4, 6), v_shuffle32x4(v468, v468, 1, 3, 5, 7));
                            *(uint32_u *)local_228 = a1->f0xb3c_32;
                            v470 = v_fadd32x4(v_shuffle32x4(v469, v469, 0, 2, 4, 6), v_shuffle32x4(v469, v469, 1, 3, 5, 7));
                            *(uint32_u *)local_218 = a1->f0xb40_32;
                            v471 = rsqrtps(v470);
                            *(uint32_u *)local_248 = a1->f0xb44_32;
                            v472 = v_fsub32x4(v452, v451);
                            v473 = v_shuffle32x4(v_fmul32x4(v464, v472), 0, 0, 1, 2, 7);
                            v474 = v_fadd32x4(v_shuffle32x4(v473, v473, 0, 2, 4, 6), v_shuffle32x4(v473, v473, 1, 3, 5, 7));
                            v475 = v_fmuladd32x4(v464, v_fadd32x4(v_shuffle32x4(v474, v474, 0, 2, 4, 6), v_shuffle32x4(v474, v474, 1, 3, 5, 7)), v_fneg32x4(v472));
                            v476 = v_shuffle32x4(v_fmul32x4(v475, v475), 0, 0, 1, 2, 7);
                            v477 = v_fadd32x4(v_shuffle32x4(v476, v476, 0, 2, 4, 6), v_shuffle32x4(v476, v476, 1, 3, 5, 7));
                            v478 = v_fadd32x4(v_shuffle32x4(v477, v477, 0, 2, 4, 6), v_shuffle32x4(v477, v477, 1, 3, 5, 7));
                            v479 = rsqrtps(v478);
                            v480 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v479, v479), v478), u128(0x3f0000003f000000, 0x3f0000003f000000)), v479, v479);
                            v481 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v470) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v471, v471), v470), u128(0x3f0000003f000000, 0x3f0000003f000000)), v471, v471), v470));
                            v482 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v478)) & as_u32(as_f32((uint32_t)v480) * as_f32((uint32_t)v478))), v481));
                            v483 = v_fmuladd32x4(v_fmul32x4(v480, v475), v_shuffle32x4(v482, v482, 0, 0, 0, 0), v452);
                            v484 = v_fsub32x4(v483, v451);
                            v485 = v_shuffle32x4(v_fmul32x4(v484, v484), 0, 0, 1, 2, 7);
                            v486 = v_fadd32x4(v_shuffle32x4(v485, v485, 0, 2, 4, 6), v_shuffle32x4(v485, v485, 1, 3, 5, 7));
                            v487 = v_fadd32x4(v_shuffle32x4(v486, v486, 0, 2, 4, 6), v_shuffle32x4(v486, v486, 1, 3, 5, 7));
                            v488 = rsqrtps(v487);
                            v489 = v_fmul32x4(v464, v484);
                            v490 = v_shuffle32x4(v489, 0, 0, 1, 2, 7);
                            v491 = v_fadd32x4(v_shuffle32x4(v490, v490, 0, 2, 4, 6), v_shuffle32x4(v490, v490, 1, 3, 5, 7));
                            v492 = v_shuffle32x4(v_fmul32x4(v489, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v488, v488), v487), u128(0x3f0000003f000000, 0x3f0000003f000000)), v488, v488)), 0, 0, 1, 2, 7);
                            v493 = v_fadd32x4(v_shuffle32x4(v492, v492, 0, 2, 4, 6), v_shuffle32x4(v492, v492, 1, 3, 5, 7));
                            v494 = v_fadd32x4(v_shuffle32x4(v491, v491, 0, 2, 4, 6), v_shuffle32x4(v491, v491, 1, 3, 5, 7));
                            v495 = v_fmuladd32x4(v_fneg32x4(v494), v464, v484);
                            v496 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v493, v493, 0, 2, 4, 6), v_shuffle32x4(v493, v493, 1, 3, 5, 7)));
                            v497 = v_shuffle32x4(v_fmul32x4(v495, v495), 0, 0, 1, 2, 7);
                            v498 = v_fadd32x4(v_shuffle32x4(v497, v497, 0, 2, 4, 6), v_shuffle32x4(v497, v497, 1, 3, 5, 7));
                            v499 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v498, v498, 0, 2, 4, 6), v_shuffle32x4(v498, v498, 1, 3, 5, 7)));
                            v500 = as_f32(rsqrtss(as_u32(v499)));
                            v501 = *(v256_u *)local_268;
                            if (!(0.0f >= f32_fma(v465, as_f32((uint32_t)~(int32_t)-(int32_t)(v496 < 0.0f) & as_u32(f32_min_x86(1.0f, v496))), v466))) {
                                if (v467 == 0.0f) {
                                    v8 = trunc128_256(v501);
                                    v9 = extract128_256(v501, 128);
                                    v392 = 0;
                                    goto L_b100;
                                }
                                v502 = *(float_u *)local_248;
                                v503 = f32_max_x86(as_f32((uint32_t)v494) - *(float_u *)local_228, 0.0f) * v467;
                                v504 = as_f32((uint32_t)~(int32_t)-(int32_t)(v503 < 0.0f) & as_u32(f32_min_x86(1.0f, v503)));
                                v505 = f32_fma(f32_fma(v504, 2.0f, -3.0f), v504 * v504 * (v502 - *(float_u *)local_218), v502) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v499) & as_u32(f32_fma(f32_fma(v500 * v500 * v499, -0.5f, 0.5f), v500, v500) * v499));
                                if (0.0f > v505) {
                                    v506 = *(v256_u *)local_268;
                                    v507 = 0;
                                    v8 = trunc128_256(v506);
                                    v9 = extract128_256(v506, 128);
                                    goto L_b373;
                                }
                                v508 = *(v256_u *)local_268;
                                if (1.0f > f32_min_x86(1.0f, v505)) {
                                    v509 = 0;
                                    v8 = trunc128_256(v508);
                                    v9 = extract128_256(v508, 128);
                                    v415 = (uint32_t)v509 & 1;
                                    v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                    v2 = (void *)a2->f0xb0_64;
                                    v10 = *(uint128_t *)&local_1b8[64];
                                    goto L_b101;
                                }
                                v392 = 0;
                            }
                            v510 = v_fmul32x4(v464, v_shuffle32x4((uint128_t)as_u32(v481), (uint128_t)as_u32(v481), 0, 0, 0, 0));
                            v511 = v_fadd32x4(v483, v_fsub32x4(v510, v451));
                            v512 = v_shuffle32x4(v_fmul32x4(v511, v511), 0, 0, 1, 2, 7);
                            v513 = v_fadd32x4(v_shuffle32x4(v512, v512, 0, 2, 4, 6), v_shuffle32x4(v512, v512, 1, 3, 5, 7));
                            v514 = v_fadd32x4(v_shuffle32x4(v513, v513, 0, 2, 4, 6), v_shuffle32x4(v513, v513, 1, 3, 5, 7));
                            v515 = rsqrtps(v514);
                            v516 = v_fmul32x4(v464, v511);
                            v517 = v_shuffle32x4(v516, 0, 0, 1, 2, 7);
                            v518 = v_fadd32x4(v_shuffle32x4(v517, v517, 0, 2, 4, 6), v_shuffle32x4(v517, v517, 1, 3, 5, 7));
                            v519 = v_shuffle32x4(v_fmul32x4(v516, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v515, v515), v514), u128(0x3f0000003f000000, 0x3f0000003f000000)), v515, v515)), 0, 0, 1, 2, 7);
                            v520 = v_fadd32x4(v_shuffle32x4(v519, v519, 0, 2, 4, 6), v_shuffle32x4(v519, v519, 1, 3, 5, 7));
                            v521 = v_fadd32x4(v_shuffle32x4(v518, v518, 0, 2, 4, 6), v_shuffle32x4(v518, v518, 1, 3, 5, 7));
                            v522 = v_fmuladd32x4(v_fneg32x4(v521), v464, v511);
                            v523 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v520, v520, 0, 2, 4, 6), v_shuffle32x4(v520, v520, 1, 3, 5, 7)));
                            v524 = v_shuffle32x4(v_fmul32x4(v522, v522), 0, 0, 1, 2, 7);
                            v525 = v_fadd32x4(v_shuffle32x4(v524, v524, 0, 2, 4, 6), v_shuffle32x4(v524, v524, 1, 3, 5, 7));
                            v526 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v525, v525, 0, 2, 4, 6), v_shuffle32x4(v525, v525, 1, 3, 5, 7)));
                            v527 = as_f32(rsqrtss(as_u32(v526)));
                            v528 = *(v256_u *)local_268;
                            if (!(0.0f >= f32_fma(v465, as_f32((uint32_t)~(int32_t)-(int32_t)(v523 < 0.0f) & as_u32(f32_min_x86(1.0f, v523))), v466))) {
                                if (v467 == 0.0f) {
                                    v8 = trunc128_256(v528);
                                    v9 = extract128_256(v528, 128);
                                    v392 = 0;
                                    goto L_b100;
                                }
                                v529 = *(float_u *)local_248;
                                v530 = f32_max_x86(as_f32((uint32_t)v521) - *(float_u *)local_228, 0.0f) * v467;
                                v531 = as_f32((uint32_t)~(int32_t)-(int32_t)(v530 < 0.0f) & as_u32(f32_min_x86(1.0f, v530)));
                                v532 = f32_fma(f32_fma(v531, 2.0f, -3.0f), v531 * v531 * (v529 - *(float_u *)local_218), v529) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v526) & as_u32(f32_fma(f32_fma(v527 * v527 * v526, -0.5f, 0.5f), v527, v527) * v526));
                                if (0.0f > v532) {
                                    v533 = *(v256_u *)local_268;
                                    v507 = 0;
                                    v8 = trunc128_256(v533);
                                    v9 = extract128_256(v533, 128);
                                    goto L_b373;
                                }
                                v534 = *(v256_u *)local_268;
                                if (1.0f > f32_min_x86(1.0f, v532)) {
                                    v535 = 0;
                                    v8 = trunc128_256(v534);
                                    v9 = extract128_256(v534, 128);
                                    v415 = (uint32_t)v535 & 1;
                                    v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                    v2 = (void *)a2->f0xb0_64;
                                    v10 = *(uint128_t *)&local_1b8[64];
                                    goto L_b101;
                                }
                                v392 = 0;
                            }
                            v536 = v_fsub32x4(v483, v_fadd32x4(v451, v510));
                            v537 = v_shuffle32x4(v_fmul32x4(v536, v536), 0, 0, 1, 2, 7);
                            v538 = v_fadd32x4(v_shuffle32x4(v537, v537, 0, 2, 4, 6), v_shuffle32x4(v537, v537, 1, 3, 5, 7));
                            v539 = v_fadd32x4(v_shuffle32x4(v538, v538, 0, 2, 4, 6), v_shuffle32x4(v538, v538, 1, 3, 5, 7));
                            v540 = rsqrtps(v539);
                            v541 = v_fmul32x4(v464, v536);
                            v542 = v_shuffle32x4(v541, 0, 0, 1, 2, 7);
                            v543 = v_fadd32x4(v_shuffle32x4(v542, v542, 0, 2, 4, 6), v_shuffle32x4(v542, v542, 1, 3, 5, 7));
                            v544 = v_shuffle32x4(v_fmul32x4(v541, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v540, v540), v539), u128(0x3f0000003f000000, 0x3f0000003f000000)), v540, v540)), 0, 0, 1, 2, 7);
                            v545 = v_fadd32x4(v_shuffle32x4(v544, v544, 0, 2, 4, 6), v_shuffle32x4(v544, v544, 1, 3, 5, 7));
                            v546 = v_fadd32x4(v_shuffle32x4(v543, v543, 0, 2, 4, 6), v_shuffle32x4(v543, v543, 1, 3, 5, 7));
                            v547 = v_fmuladd32x4(v_fneg32x4(v546), v464, v536);
                            v548 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v545, v545, 0, 2, 4, 6), v_shuffle32x4(v545, v545, 1, 3, 5, 7)));
                            v549 = v_shuffle32x4(v_fmul32x4(v547, v547), 0, 0, 1, 2, 7);
                            v550 = v_fadd32x4(v_shuffle32x4(v549, v549, 0, 2, 4, 6), v_shuffle32x4(v549, v549, 1, 3, 5, 7));
                            v551 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v550, v550, 0, 2, 4, 6), v_shuffle32x4(v550, v550, 1, 3, 5, 7)));
                            v552 = as_f32(rsqrtss(as_u32(v551)));
                            v553 = *(v256_u *)local_268;
                            if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v548 < 0.0f) & as_u32(f32_min_x86(1.0f, v548))), v465, v466)) {
                                v554 = 1;
                                v8 = trunc128_256(v553);
                                v9 = extract128_256(v553, 128);
                                v415 = (uint32_t)v554 & 1;
                                v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v2 = (void *)a2->f0xb0_64;
                                v10 = *(uint128_t *)&local_1b8[64];
                                goto L_b101;
                            }
                            if (v467 == 0.0f) {
                                v8 = trunc128_256(v553);
                                v9 = extract128_256(v553, 128);
                                v392 = 0;
                                goto L_b100;
                            }
                            v555 = *(float_u *)local_248;
                            v556 = f32_max_x86(as_f32((uint32_t)v546) - *(float_u *)local_228, 0.0f) * v467;
                            v557 = ~insert128(v546, (uint32_t)-(int32_t)(v556 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v556)), 0, 32);
                            v558 = f32_fma(f32_fma(as_f32((uint32_t)v557), 2.0f, -3.0f), as_f32((uint32_t)v557) * as_f32((uint32_t)v557) * (v555 - *(float_u *)local_218), v555) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v551) & as_u32(f32_fma(f32_fma(v552 * v552 * v551, -0.5f, 0.5f), v552, v552) * v551));
                            v559 = (uint32_t)v_fcmp_uge32x4(insert128(v557, as_u32(v558), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v558)), 0, 32), 0x3f800000);
                            v8 = trunc128_256(v553);
                            v9 = extract128_256(v553, 128);
                            v415 = (uint32_t)v559 & 1;
                            v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v2 = (void *)a2->f0xb0_64;
                            v10 = *(uint128_t *)&local_1b8[64];
                            goto L_b101;
                        L_b373:
                            v415 = (uint32_t)v507 & 1;
                            v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v2 = (void *)a2->f0xb0_64;
                            v10 = *(uint128_t *)&local_1b8[64];
                        }
                    L_b101:
                        v39 = insert128(v39, -(v415 & 1), 64, 32);
                        goto L_b102;
                    }
                    *(v256_u *)&local_1b8[32] = zext256_128(v39);
                    v392 = 0;
                L_b100:
                    v560 = (uint32_t)v392 & 1;
                    v561 = trunc128_256(*(v256_u *)&local_1b8[32]);
                    v2 = (void *)a2->f0xb0_64;
                    v10 = *(uint128_t *)&local_1b8[64];
                    v39 = insert128(v561, -(v560 & 1), 64, 32);
                }
            }
        L_b102:
            v562 = v44 | 3;
            if ((*(uint64_u *)(v2 + ((int64_t)v562 << 3)) & v4) == 0) {
                if ((uint32_t)(v39 >> 96) == 0) {
                    v563 = a1->f0x708_64;
                    if ((v563 & 0xc00000000) != 0) {
                        if ((v563 & 0x1000000000) != 0) {
                            v564 = (uint64_t)(uint32_t)v562 << 2;
                            if (*(int8_t *)(a2->f0x30_64 + v564) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v564 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                                *(v256_u *)&local_1b8[32] = zext256_128(v39);
                                if ((v563 & 0x4000000000) == 0) {
                                    v565 = 0;
                                    goto L_b135;
                                }
                                v566 = *(uint128_t *)((void *)a1 + 1248);
                                v567 = *(uint128_t *)((void *)a1 + 1312);
                                v568 = *(uint128_t *)((void *)a1 + 1264);
                                v569 = *(uint128_t *)((void *)a1 + 1280);
                                v570 = *(uint128_t *)((void *)a1 + 1344);
                                v571 = *(uint32_u *)(a2->f0x38_64 + v564);
                                v572 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v571, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v564), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v564), 0, 1, 4, 3), v571, 0, 1, 2, 4);
                                v573 = *(uint32_u *)(a2->f0x50_64 + v564);
                                v574 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v573, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v564), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v564), 0, 1, 4, 3), v573, 0, 1, 2, 4);
                                v575 = v_fsub32x4(v572, v574);
                                v576 = v_fadd32x4(v574, v572);
                                v577 = (uint32_t)v575;
                                v578 = v_shuffle32x4(v577, v577, 0, 0, 0, 0);
                                v579 = (uint32_t)v576;
                                v580 = v_shuffle32x4(v579, v579, 0, 0, 0, 0);
                                v581 = v_shuffle32x4(v575, v575, 1, 1, 5, 5);
                                v582 = v_shuffle32x4(v576, v576, 1, 1, 5, 5);
                                v583 = v_shuffle32x4(v575, v575, 2, 2, 6, 6);
                                v584 = v_shuffle32x4(v576, v576, 2, 2, 6, 6);
                                v585 = *(uint128_t *)((void *)a1 + 1328);
                                v586 = *(v256_u *)local_268;
                                v587 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v566, v_select32x4(v_fcmp_olt32x4(0, v566), v578, v580), v_fmuladd32x4(v568, v_select32x4(v_fcmp_olt32x4(0, v568), v581, v582), v_fmuladd32x4(v569, v_select32x4(v_fcmp_olt32x4(0, v569), v583, v584), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v567, v_select32x4(v_fcmp_olt32x4(0, v567), v578, v580), v_fmuladd32x4(v585, v_select32x4(v_fcmp_olt32x4(0, v585), v581, v582), v_fmuladd32x4(v570, v_select32x4(v_fcmp_olt32x4(0, v570), v583, v584), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v8 = trunc128_256(v586);
                                v9 = extract128_256(v586, 128);
                                v588 = (uint32_t)v587 & 1;
                                v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v2 = (void *)a2->f0xb0_64;
                                v10 = *(uint128_t *)&local_1b8[64];
                                goto L_b136;
                            }
                        }
                        v589 = (uint64_t)(uint32_t)v562 << 2;
                        v590 = *(uint32_u *)(a2->f0x38_64 + v589);
                        v591 = v_shuffle32x4(v_shuffle32x4(v590, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v589), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v589), 0, 1, 4, 3);
                        v592 = v_shuffle32x4(v591, v590, 0, 1, 2, 4);
                        v593 = *(uint32_u *)(a2->f0x50_64 + v589);
                        v594 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v593, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v589), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v589), 0, 1, 4, 3), v593, 0, 1, 2, 4);
                        v595 = v_fsub32x4(v592, v594);
                        v596 = v_fadd32x4(v594, v592);
                        if ((v563 & 0x400000000) != 0) {
                            v597 = *(uint128_t *)((void *)a1 + 1184);
                            v598 = *(uint128_t *)((void *)a1 + 1200);
                            v599 = *(uint128_t *)((void *)a1 + 1216);
                            v600 = (uint32_t)v595;
                            v601 = (uint32_t)v596;
                            v602 = *(v256_u *)local_268;
                            if ((v_fcmp_ugt32x4(v_fmuladd32x4(v597, v_select32x4(v_fcmp_olt32x4(0, v597), v_shuffle32x4(v600, v600, 0, 0, 0, 0), v_shuffle32x4(v601, v601, 0, 0, 0, 0)), v_fmuladd32x4(v598, v_select32x4(v_fcmp_olt32x4(0, v598), v_shuffle32x4(v595, v595, 1, 1, 5, 5), v_shuffle32x4(v596, v596, 1, 1, 5, 5)), v_fmuladd32x4(v599, v_select32x4(v_fcmp_olt32x4(0, v599), v_shuffle32x4(v595, v595, 2, 2, 6, 6), v_shuffle32x4(v596, v596, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v588 = 0xffffffff;
                                v8 = trunc128_256(v602);
                                v9 = extract128_256(v602, 128);
                                goto L_b136;
                            }
                            v8 = trunc128_256(v602);
                            v9 = extract128_256(v602, 128);
                        }
                        if ((v563 & 0x800000000) == 0) {
                            v603 = 0;
                        } else {
                            v604 = *(uint128_t *)((void *)a1 + 1072);
                            v605 = *(uint128_t *)((void *)a1 + 1040);
                            v606 = *(uint128_t *)((void *)a1 + 1104);
                            *(v256_u *)&local_1b8[32] = zext256_128(v39);
                            v607 = (uint32_t)v595;
                            v608 = v_shuffle32x4(v607, v607, 0, 0, 0, 0);
                            v609 = (uint32_t)v596;
                            v610 = v_shuffle32x4(v609, v609, 0, 0, 0, 0);
                            v611 = *(uint128_t *)((void *)a1 + 1056);
                            *(uint128_t *)local_248 = v591;
                            v612 = v_shuffle32x4(v595, v595, 1, 1, 5, 5);
                            v613 = v_shuffle32x4(v596, v596, 1, 1, 5, 5);
                            v614 = v_shuffle32x4(v595, v595, 2, 2, 6, 6);
                            v615 = v_shuffle32x4(v596, v596, 2, 2, 6, 6);
                            *(uint128_t *)local_228 = v_fcmp_olt32x4(0, v604);
                            v616 = *(uint128_t *)((void *)a1 + 1120);
                            *(uint128_t *)local_218 = v_select32x4(v_fcmp_olt32x4(0, v606), v608, v610);
                            v617 = *(uint128_t *)((void *)a1 + 1136);
                            v10 = *(uint128_t *)&local_1b8[64];
                            v618 = *(v256_u *)local_268;
                            v619 = *(v256_u *)&local_1b8[32];
                            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v605, v_select32x4(v_fcmp_olt32x4(0, v605), v608, v610), v_fmuladd32x4(v611, v_select32x4(v_fcmp_olt32x4(0, v611), v612, v613), v_fmuladd32x4(v604, v_select32x4(*(uint128_t *)local_228, v614, v615), *(uint128_u *)((void *)a1 + 1088)))), v_fmuladd32x4(v606, *(uint128_u *)local_218, v_fmuladd32x4(v616, v_select32x4(v_fcmp_olt32x4(0, v616), v612, v613), v_fmuladd32x4(v617, v_select32x4(v_fcmp_olt32x4(0, v617), v614, v615), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v620 = 0xffffffff;
                                v621 = trunc128_256(v619);
                                v8 = trunc128_256(v618);
                                v9 = extract128_256(v618, 128);
                                v39 = insert128(v621, -(v620 & 1), 96, 32);
                                goto L_b137;
                            }
                            v39 = trunc128_256(v619);
                            v603 = extract128_256(v619, 128);
                            v591 = *(uint128_t *)local_248;
                            v8 = trunc128_256(v618);
                            v9 = extract128_256(v618, 128);
                        }
                        v622 = (void *)a1 + 2848;
                        v623 = *(uint128_t *)v622;
                        v624 = *(uint128_t *)((v563 >> 20) & 1 ? *(uint64_u *)&local_1b8[128] : *(uint64_u *)&local_1b8[112]);
                        v625 = v_fmul32x4(v_fadd32x4(v596, v595), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v626 = v_fmul32x4(v_fsub32x4(v596, v595), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v627 = v_fmul32x4(v623, v623);
                        v628 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_shuffle32x4(v624, v623, 0, 1, 2, 7), v625) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v626));
                        v629 = v_shuffle32x4(v_fmul32x4(v628, v628), 0, 0, 1, 2, 7);
                        v630 = v_fadd32x4(v_shuffle32x4(v629, v629, 0, 2, 4, 6), v_shuffle32x4(v629, v629, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v630, v630, 0, 2, 4, 6), v_shuffle32x4(v630, v630, 1, 3, 5, 7)), v_shuffle32x4(v627, v627, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v631 = 0xffffffff;
                            v39 = insert128(v39, -(v631 & 1), 96, 32);
                            goto L_b137;
                        }
                        *(v256_u *)&local_1b8[32] = concat256_128(v603, v39);
                        if ((v563 & 0x2000000000) == 0) {
                            v565 = v562;
                        } else {
                            v632 = (struct s_1451f4010_1 *)a6;
                            v633 = v_shuffle32x4(v591, (uint128_t)*(uint32_u *)(a2->f0x68_64 + v589), 0, 1, 2, 4);
                            local_1c8 = v624;
                            *(uint128_t *)local_1b8 = v633;
                            v634 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v624, v624, 3, 3, 7, 7), local_1b8, v632);
                            v635 = *(v256_u *)local_268;
                            v565 = 1;
                            if ((uint8_t)v634 == 0) {
                                v8 = trunc128_256(v635);
                                v9 = extract128_256(v635, 128);
                                goto L_b135;
                            }
                            v563 = a1->f0x708_64;
                            v8 = trunc128_256(v635);
                            v9 = extract128_256(v635, 128);
                        }
                        if ((v563 & 0x80000000000) == 0) {
                            v636 = 0;
                            v588 = (uint32_t)v636 & 1;
                            v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v2 = (void *)a2->f0xb0_64;
                            v10 = *(uint128_t *)&local_1b8[64];
                        } else {
                            v637 = *(uint128_t *)v622;
                            v638 = a1->f0xb30_f32;
                            v639 = a1->f0xb34_f32;
                            v640 = a1->f0xb38_f32;
                            v641 = v_shuffle32x4(v_fmul32x4(v626, v626), 0, 0, 1, 2, 7);
                            v642 = v_fadd32x4(v_shuffle32x4(v641, v641, 0, 2, 4, 6), v_shuffle32x4(v641, v641, 1, 3, 5, 7));
                            *(uint32_u *)local_228 = a1->f0xb3c_32;
                            v643 = v_fadd32x4(v_shuffle32x4(v642, v642, 0, 2, 4, 6), v_shuffle32x4(v642, v642, 1, 3, 5, 7));
                            *(uint32_u *)local_218 = a1->f0xb40_32;
                            v644 = rsqrtps(v643);
                            *(uint32_u *)local_248 = a1->f0xb44_32;
                            v645 = v_fsub32x4(v625, v624);
                            v646 = v_shuffle32x4(v_fmul32x4(v637, v645), 0, 0, 1, 2, 7);
                            v647 = v_fadd32x4(v_shuffle32x4(v646, v646, 0, 2, 4, 6), v_shuffle32x4(v646, v646, 1, 3, 5, 7));
                            v648 = v_fmuladd32x4(v637, v_fadd32x4(v_shuffle32x4(v647, v647, 0, 2, 4, 6), v_shuffle32x4(v647, v647, 1, 3, 5, 7)), v_fneg32x4(v645));
                            v649 = v_shuffle32x4(v_fmul32x4(v648, v648), 0, 0, 1, 2, 7);
                            v650 = v_fadd32x4(v_shuffle32x4(v649, v649, 0, 2, 4, 6), v_shuffle32x4(v649, v649, 1, 3, 5, 7));
                            v651 = v_fadd32x4(v_shuffle32x4(v650, v650, 0, 2, 4, 6), v_shuffle32x4(v650, v650, 1, 3, 5, 7));
                            v652 = rsqrtps(v651);
                            v653 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v652, v652), v651), u128(0x3f0000003f000000, 0x3f0000003f000000)), v652, v652);
                            v654 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v643) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v644, v644), v643), u128(0x3f0000003f000000, 0x3f0000003f000000)), v644, v644), v643));
                            v655 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v651)) & as_u32(as_f32((uint32_t)v653) * as_f32((uint32_t)v651))), v654));
                            v656 = v_fmuladd32x4(v_fmul32x4(v653, v648), v_shuffle32x4(v655, v655, 0, 0, 0, 0), v625);
                            v657 = v_fsub32x4(v656, v624);
                            v658 = v_shuffle32x4(v_fmul32x4(v657, v657), 0, 0, 1, 2, 7);
                            v659 = v_fadd32x4(v_shuffle32x4(v658, v658, 0, 2, 4, 6), v_shuffle32x4(v658, v658, 1, 3, 5, 7));
                            v660 = v_fadd32x4(v_shuffle32x4(v659, v659, 0, 2, 4, 6), v_shuffle32x4(v659, v659, 1, 3, 5, 7));
                            v661 = rsqrtps(v660);
                            v662 = v_fmul32x4(v637, v657);
                            v663 = v_shuffle32x4(v662, 0, 0, 1, 2, 7);
                            v664 = v_fadd32x4(v_shuffle32x4(v663, v663, 0, 2, 4, 6), v_shuffle32x4(v663, v663, 1, 3, 5, 7));
                            v665 = v_shuffle32x4(v_fmul32x4(v662, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v661, v661), v660), u128(0x3f0000003f000000, 0x3f0000003f000000)), v661, v661)), 0, 0, 1, 2, 7);
                            v666 = v_fadd32x4(v_shuffle32x4(v665, v665, 0, 2, 4, 6), v_shuffle32x4(v665, v665, 1, 3, 5, 7));
                            v667 = v_fadd32x4(v_shuffle32x4(v664, v664, 0, 2, 4, 6), v_shuffle32x4(v664, v664, 1, 3, 5, 7));
                            v668 = v_fmuladd32x4(v_fneg32x4(v667), v637, v657);
                            v669 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v666, v666, 0, 2, 4, 6), v_shuffle32x4(v666, v666, 1, 3, 5, 7)));
                            v670 = v_shuffle32x4(v_fmul32x4(v668, v668), 0, 0, 1, 2, 7);
                            v671 = v_fadd32x4(v_shuffle32x4(v670, v670, 0, 2, 4, 6), v_shuffle32x4(v670, v670, 1, 3, 5, 7));
                            v672 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v671, v671, 0, 2, 4, 6), v_shuffle32x4(v671, v671, 1, 3, 5, 7)));
                            v673 = as_f32(rsqrtss(as_u32(v672)));
                            v674 = *(v256_u *)local_268;
                            if (!(0.0f >= f32_fma(v638, as_f32((uint32_t)~(int32_t)-(int32_t)(v669 < 0.0f) & as_u32(f32_min_x86(1.0f, v669))), v639))) {
                                if (v640 == 0.0f) {
                                    v8 = trunc128_256(v674);
                                    v9 = extract128_256(v674, 128);
                                    v565 = 0;
                                    goto L_b135;
                                }
                                v675 = *(float_u *)local_248;
                                v676 = f32_max_x86(as_f32((uint32_t)v667) - *(float_u *)local_228, 0.0f) * v640;
                                v677 = as_f32((uint32_t)~(int32_t)-(int32_t)(v676 < 0.0f) & as_u32(f32_min_x86(1.0f, v676)));
                                v678 = f32_fma(f32_fma(v677, 2.0f, -3.0f), v677 * v677 * (v675 - *(float_u *)local_218), v675) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v672) & as_u32(f32_fma(f32_fma(v673 * v673 * v672, -0.5f, 0.5f), v673, v673) * v672));
                                if (0.0f > v678) {
                                    v679 = *(v256_u *)local_268;
                                    v680 = 0;
                                    v8 = trunc128_256(v679);
                                    v9 = extract128_256(v679, 128);
                                    goto L_b388;
                                }
                                v681 = *(v256_u *)local_268;
                                if (1.0f > f32_min_x86(1.0f, v678)) {
                                    v682 = 0;
                                    v8 = trunc128_256(v681);
                                    v9 = extract128_256(v681, 128);
                                    v588 = (uint32_t)v682 & 1;
                                    v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                    v2 = (void *)a2->f0xb0_64;
                                    v10 = *(uint128_t *)&local_1b8[64];
                                    goto L_b136;
                                }
                                v565 = 0;
                            }
                            v683 = v_fmul32x4(v637, v_shuffle32x4((uint128_t)as_u32(v654), (uint128_t)as_u32(v654), 0, 0, 0, 0));
                            v684 = v_fadd32x4(v656, v_fsub32x4(v683, v624));
                            v685 = v_shuffle32x4(v_fmul32x4(v684, v684), 0, 0, 1, 2, 7);
                            v686 = v_fadd32x4(v_shuffle32x4(v685, v685, 0, 2, 4, 6), v_shuffle32x4(v685, v685, 1, 3, 5, 7));
                            v687 = v_fadd32x4(v_shuffle32x4(v686, v686, 0, 2, 4, 6), v_shuffle32x4(v686, v686, 1, 3, 5, 7));
                            v688 = rsqrtps(v687);
                            v689 = v_fmul32x4(v637, v684);
                            v690 = v_shuffle32x4(v689, 0, 0, 1, 2, 7);
                            v691 = v_fadd32x4(v_shuffle32x4(v690, v690, 0, 2, 4, 6), v_shuffle32x4(v690, v690, 1, 3, 5, 7));
                            v692 = v_shuffle32x4(v_fmul32x4(v689, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v688, v688), v687), u128(0x3f0000003f000000, 0x3f0000003f000000)), v688, v688)), 0, 0, 1, 2, 7);
                            v693 = v_fadd32x4(v_shuffle32x4(v692, v692, 0, 2, 4, 6), v_shuffle32x4(v692, v692, 1, 3, 5, 7));
                            v694 = v_fadd32x4(v_shuffle32x4(v691, v691, 0, 2, 4, 6), v_shuffle32x4(v691, v691, 1, 3, 5, 7));
                            v695 = v_fmuladd32x4(v_fneg32x4(v694), v637, v684);
                            v696 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v693, v693, 0, 2, 4, 6), v_shuffle32x4(v693, v693, 1, 3, 5, 7)));
                            v697 = v_shuffle32x4(v_fmul32x4(v695, v695), 0, 0, 1, 2, 7);
                            v698 = v_fadd32x4(v_shuffle32x4(v697, v697, 0, 2, 4, 6), v_shuffle32x4(v697, v697, 1, 3, 5, 7));
                            v699 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v698, v698, 0, 2, 4, 6), v_shuffle32x4(v698, v698, 1, 3, 5, 7)));
                            v700 = as_f32(rsqrtss(as_u32(v699)));
                            v701 = *(v256_u *)local_268;
                            if (!(0.0f >= f32_fma(v638, as_f32((uint32_t)~(int32_t)-(int32_t)(v696 < 0.0f) & as_u32(f32_min_x86(1.0f, v696))), v639))) {
                                if (v640 == 0.0f) {
                                    v8 = trunc128_256(v701);
                                    v9 = extract128_256(v701, 128);
                                    v565 = 0;
                                    goto L_b135;
                                }
                                v702 = *(float_u *)local_248;
                                v703 = f32_max_x86(as_f32((uint32_t)v694) - *(float_u *)local_228, 0.0f) * v640;
                                v704 = as_f32((uint32_t)~(int32_t)-(int32_t)(v703 < 0.0f) & as_u32(f32_min_x86(1.0f, v703)));
                                v705 = f32_fma(f32_fma(v704, 2.0f, -3.0f), v704 * v704 * (v702 - *(float_u *)local_218), v702) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v699) & as_u32(f32_fma(f32_fma(v700 * v700 * v699, -0.5f, 0.5f), v700, v700) * v699));
                                if (0.0f > v705) {
                                    v706 = *(v256_u *)local_268;
                                    v680 = 0;
                                    v8 = trunc128_256(v706);
                                    v9 = extract128_256(v706, 128);
                                    goto L_b388;
                                }
                                v707 = *(v256_u *)local_268;
                                if (1.0f > f32_min_x86(1.0f, v705)) {
                                    v708 = 0;
                                    v8 = trunc128_256(v707);
                                    v9 = extract128_256(v707, 128);
                                    v588 = (uint32_t)v708 & 1;
                                    v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                    v2 = (void *)a2->f0xb0_64;
                                    v10 = *(uint128_t *)&local_1b8[64];
                                    goto L_b136;
                                }
                                v565 = 0;
                            }
                            v709 = v_fsub32x4(v656, v_fadd32x4(v624, v683));
                            v710 = v_shuffle32x4(v_fmul32x4(v709, v709), 0, 0, 1, 2, 7);
                            v711 = v_fadd32x4(v_shuffle32x4(v710, v710, 0, 2, 4, 6), v_shuffle32x4(v710, v710, 1, 3, 5, 7));
                            v712 = v_fadd32x4(v_shuffle32x4(v711, v711, 0, 2, 4, 6), v_shuffle32x4(v711, v711, 1, 3, 5, 7));
                            v713 = rsqrtps(v712);
                            v714 = v_fmul32x4(v637, v709);
                            v715 = v_shuffle32x4(v714, 0, 0, 1, 2, 7);
                            v716 = v_fadd32x4(v_shuffle32x4(v715, v715, 0, 2, 4, 6), v_shuffle32x4(v715, v715, 1, 3, 5, 7));
                            v717 = v_shuffle32x4(v_fmul32x4(v714, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v713, v713), v712), u128(0x3f0000003f000000, 0x3f0000003f000000)), v713, v713)), 0, 0, 1, 2, 7);
                            v718 = v_fadd32x4(v_shuffle32x4(v717, v717, 0, 2, 4, 6), v_shuffle32x4(v717, v717, 1, 3, 5, 7));
                            v719 = v_fadd32x4(v_shuffle32x4(v716, v716, 0, 2, 4, 6), v_shuffle32x4(v716, v716, 1, 3, 5, 7));
                            v720 = v_fmuladd32x4(v_fneg32x4(v719), v637, v709);
                            v721 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v718, v718, 0, 2, 4, 6), v_shuffle32x4(v718, v718, 1, 3, 5, 7)));
                            v722 = v_shuffle32x4(v_fmul32x4(v720, v720), 0, 0, 1, 2, 7);
                            v723 = v_fadd32x4(v_shuffle32x4(v722, v722, 0, 2, 4, 6), v_shuffle32x4(v722, v722, 1, 3, 5, 7));
                            v724 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v723, v723, 0, 2, 4, 6), v_shuffle32x4(v723, v723, 1, 3, 5, 7)));
                            v725 = as_f32(rsqrtss(as_u32(v724)));
                            v726 = *(v256_u *)local_268;
                            if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v721 < 0.0f) & as_u32(f32_min_x86(1.0f, v721))), v638, v639)) {
                                v727 = 1;
                                v8 = trunc128_256(v726);
                                v9 = extract128_256(v726, 128);
                                v588 = (uint32_t)v727 & 1;
                                v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                                v2 = (void *)a2->f0xb0_64;
                                v10 = *(uint128_t *)&local_1b8[64];
                                goto L_b136;
                            }
                            if (v640 == 0.0f) {
                                v8 = trunc128_256(v726);
                                v9 = extract128_256(v726, 128);
                                v565 = 0;
                                goto L_b135;
                            }
                            v728 = *(float_u *)local_248;
                            v729 = f32_max_x86(as_f32((uint32_t)v719) - *(float_u *)local_228, 0.0f) * v640;
                            v730 = ~insert128(v719, (uint32_t)-(int32_t)(v729 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v729)), 0, 32);
                            v731 = f32_fma(f32_fma(as_f32((uint32_t)v730), 2.0f, -3.0f), as_f32((uint32_t)v730) * as_f32((uint32_t)v730) * (v728 - *(float_u *)local_218), v728) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v724) & as_u32(f32_fma(f32_fma(v725 * v725 * v724, -0.5f, 0.5f), v725, v725) * v724));
                            v732 = (uint32_t)v_fcmp_uge32x4(insert128(v730, as_u32(v731), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v731)), 0, 32), 0x3f800000);
                            v8 = trunc128_256(v726);
                            v9 = extract128_256(v726, 128);
                            v588 = (uint32_t)v732 & 1;
                            v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v2 = (void *)a2->f0xb0_64;
                            v10 = *(uint128_t *)&local_1b8[64];
                            goto L_b136;
                        L_b388:
                            v588 = (uint32_t)v680 & 1;
                            v39 = trunc128_256(*(v256_u *)&local_1b8[32]);
                            v2 = (void *)a2->f0xb0_64;
                            v10 = *(uint128_t *)&local_1b8[64];
                        }
                    L_b136:
                        v39 = insert128(v39, -(v588 & 1), 96, 32);
                        goto L_b137;
                    }
                    *(v256_u *)&local_1b8[32] = zext256_128(v39);
                    v565 = 0;
                L_b135:
                    v733 = (uint32_t)v565 & 1;
                    v734 = trunc128_256(*(v256_u *)&local_1b8[32]);
                    v2 = (void *)a2->f0xb0_64;
                    v10 = *(uint128_t *)&local_1b8[64];
                    v39 = insert128(v734, -(v733 & 1), 96, 32);
                }
            }
        L_b137:
            v6 = *(uint64_u *)&local_1b8[144];
            __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v39,   u128(0x300000003, 0x200000002),   0,   &v735,   &v736);
            *(v256_t *)(v2 + v12) = or256(and256(concat256_128(v9, v8), concat256_128(v735, v736)), *(v256_u *)&local_1b8[176]);
        continue_b138:
            v7 = v7 + 1;
        } while (v7 != v6);
    } else {
        if (a3 < 1) {
            return (uint64_t)v2;
        }
        v737 = a1->f0x5c4_32;
        v738 = a1->f0x5cc_32;
        v739 = a1->f0x5c0_32;
        v740 = a1->f0x5c8_32;
        v741 = v_shuffle32x4(v740, v740, 0, 0, 0, 0);
        v742 = (void *)a1 + 1392;
        v743 = v_fmax_x86_32x4(*(uint128_t *)&a1->f0x5c0_32, *(uint128_u *)v742);
        *(ptr_u *)&local_1b8[88] = (void *)a1 + 1472;
        *(ptr_u *)&local_1b8[80] = v742;
        *(uint128_t *)&local_1b8[64] = v_shuffle32x4(v737, v737, 0, 0, 0, 0);
        *(uint128_t *)&local_1b8[144] = v_shuffle32x4(v738, v738, 0, 0, 0, 0);
        *(uint128_t *)&local_1b8[176] = v_shuffle32x4(v739, v739, 0, 0, 0, 0);
        *(uint128_t *)local_1d8 = v741;
        *(uint64_u *)&local_1b8[96] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1b8[104] = 0x7fffffff7fffffff;
        v744 = (uint32_t)v743;
        *(uint128_t *)&local_1b8[128] = v_shuffle32x4(v744, v744, 0, 0, 0, 0);
        *(uint128_t *)&local_1b8[112] = v_shuffle32x4(v743, v743, 1, 1, 5, 5);
        *(uint128_t *)local_218 = v_shuffle32x4(v743, v743, 3, 3, 7, 7);
        *(uint128_t *)&local_1b8[160] = v_shuffle32x4(v743, v743, 2, 2, 6, 6);
        v745 = a4 & 1;
        *(uint128_t *)local_228 = v_shuffle32x4(v745, v745, 0, 0, 0, 0);
        v746 = 0;
        v747 = trunc128_256(v5);
        v748 = extract128_256(v5, 128);
        v749 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        do {
            v2 = (void *)a2->f0xb0_64;
            v750 = (int32_t)v746;
            v751 = v750 << 3;
            v752 = *(v256_t *)(v2 + v751);
            if (eq1_256(and256(not256(v752), concat256_128(v748, v747)), v256(0, 0, 0, 0))) goto continue_b262;
            v753 = (void *)a2->f0x98_64;
            *(v256_u *)&local_1b8[32] = v752;
            v754 = (void *)a2->f0x38_64;
            v755 = (void *)a2->f0x40_64;
            v756 = (void *)a2->f0x48_64;
            v757 = (void *)a2->f0x50_64;
            v758 = (void *)a2->f0x58_64;
            v759 = (void *)a2->f0x60_64;
            v760 = v_sub32x4(0, *(uint128_t *)local_228 & *(uint128_u *)(v753 + (v750 << 2)));
            v761 = v_select32x4(v760, *(uint128_u *)local_218, *(uint128_t *)&local_1b8[144]);
            v762 = v746 << 2;
            v763 = v_fmul32x4(v761, v761);
            v764 = v_fmax_x86_32x4(v_fsub32x4(v749 & v_fsub32x4(v_select32x4(v760, *(uint128_u *)&local_1b8[128], *(uint128_t *)&local_1b8[176]), *(uint128_u *)(v754 + v762)), *(uint128_u *)(v757 + v762)), 0);
            v765 = v_fmax_x86_32x4(v_fsub32x4(v749 & v_fsub32x4(v_select32x4(v760, *(uint128_u *)&local_1b8[112], *(uint128_t *)&local_1b8[64]), *(uint128_u *)(v755 + v762)), *(uint128_u *)(v758 + v762)), 0);
            v766 = v_fmax_x86_32x4(v_fsub32x4(v749 & v_fsub32x4(v_select32x4(v760, *(uint128_u *)&local_1b8[160], v741), *(uint128_u *)(v756 + v762)), *(uint128_u *)(v759 + v762)), 0);
            v767 = v_fmuladd32x4(v766, v766, v_fmuladd32x4(v765, v765, v_fmul32x4(v764, v764)));
            v768 = v_fcmp_ugt32x4(v767, v763);
            if ((trunc64_256(v752) & v4) == 0 && as_f32((uint32_t)v763) >= as_f32((uint32_t)v767)) {
                v769 = a1->f0x708_64;
                *(v256_u *)local_248 = zext256_128(v768);
                if ((v769 & 0xc00000000) != 0) {
                    if ((v769 & 0x1000000000) != 0) {
                        v770 = (uint32_t)v746;
                        v771 = v770 << 2;
                        if (*(int8_t *)(a2->f0x30_64 + v771) < 0 || ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_1b8[24] + 40) + v771 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                            if ((v769 & 0x4000000000) != 0) {
                                v772 = *(uint32_u *)(v754 + v771);
                                v773 = *(uint128_t *)((void *)a1 + 1248);
                                v774 = *(uint128_t *)((void *)a1 + 1312);
                                v775 = *(uint128_t *)((void *)a1 + 1264);
                                v776 = *(uint128_t *)((void *)a1 + 1280);
                                v777 = *(uint128_t *)((void *)a1 + 1344);
                                v778 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v772, (uint128_t)*(uint32_u *)(v755 + v771), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v756 + v771), 0, 1, 4, 3), v772, 0, 1, 2, 4);
                                v779 = *(uint32_u *)(v757 + v771);
                                v780 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v779, (uint128_t)*(uint32_u *)(v758 + v771), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v759 + v771), 0, 1, 4, 3), v779, 0, 1, 2, 4);
                                v781 = v_fsub32x4(v778, v780);
                                v782 = v_fadd32x4(v780, v778);
                                v783 = (uint32_t)v781;
                                v784 = v_shuffle32x4(v783, v783, 0, 0, 0, 0);
                                v785 = (uint32_t)v782;
                                v786 = v_shuffle32x4(v785, v785, 0, 0, 0, 0);
                                v787 = v_shuffle32x4(v781, v781, 1, 1, 5, 5);
                                v788 = v_shuffle32x4(v782, v782, 1, 1, 5, 5);
                                v789 = v_shuffle32x4(v781, v781, 2, 2, 6, 6);
                                v790 = v_shuffle32x4(v782, v782, 2, 2, 6, 6);
                                v791 = *(uint128_t *)((void *)a1 + 1328);
                                v792 = *(v256_u *)local_268;
                                v793 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v773, v_select32x4(v_fcmp_olt32x4(0, v773), v784, v786), v_fmuladd32x4(v775, v_select32x4(v_fcmp_olt32x4(0, v775), v787, v788), v_fmuladd32x4(v776, v_select32x4(v_fcmp_olt32x4(0, v776), v789, v790), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v774, v_select32x4(v_fcmp_olt32x4(0, v774), v784, v786), v_fmuladd32x4(v791, v_select32x4(v_fcmp_olt32x4(0, v791), v787, v788), v_fmuladd32x4(v777, v_select32x4(v_fcmp_olt32x4(0, v777), v789, v790), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v749 = *(uint128_t *)&local_1b8[96];
                                v747 = trunc128_256(v792);
                                v748 = extract128_256(v792, 128);
                                v741 = *(uint128_t *)local_1d8;
                            } else {
                                v793 = 0;
                            }
                            a2 = *(ptr_u *)&local_1b8[24];
                            v794 = (uint32_t)v793 & 1;
                            v2 = (void *)a2->f0xb0_64;
                            goto L_b209;
                        }
                        a2 = *(ptr_u *)&local_1b8[24];
                    } else {
                        v770 = (uint32_t)v746;
                    }
                    v795 = v770 << 2;
                    v796 = *(uint32_u *)(v754 + v795);
                    v797 = v_shuffle32x4(v_shuffle32x4(v796, (uint128_t)*(uint32_u *)(v755 + v795), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v756 + v795), 0, 1, 4, 3);
                    v798 = v_shuffle32x4(v797, v796, 0, 1, 2, 4);
                    v799 = *(uint32_u *)(v757 + v795);
                    v800 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v799, (uint128_t)*(uint32_u *)(v758 + v795), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v759 + v795), 0, 1, 4, 3), v799, 0, 1, 2, 4);
                    v801 = v_fsub32x4(v798, v800);
                    v802 = v_fadd32x4(v800, v798);
                    if ((v769 & 0x400000000) != 0) {
                        v803 = *(uint128_t *)((void *)a1 + 1184);
                        v804 = *(uint128_t *)((void *)a1 + 1200);
                        v805 = *(uint128_t *)((void *)a1 + 1216);
                        v806 = (uint32_t)v801;
                        v807 = (uint32_t)v802;
                        v741 = *(uint128_t *)local_1d8;
                        if ((v_fcmp_ugt32x4(v_fmuladd32x4(v803, v_select32x4(v_fcmp_olt32x4(0, v803), v_shuffle32x4(v806, v806, 0, 0, 0, 0), v_shuffle32x4(v807, v807, 0, 0, 0, 0)), v_fmuladd32x4(v804, v_select32x4(v_fcmp_olt32x4(0, v804), v_shuffle32x4(v801, v801, 1, 1, 5, 5), v_shuffle32x4(v802, v802, 1, 1, 5, 5)), v_fmuladd32x4(v805, v_select32x4(v_fcmp_olt32x4(0, v805), v_shuffle32x4(v801, v801, 2, 2, 6, 6), v_shuffle32x4(v802, v802, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v794 = 0xffffffff;
                            goto L_b209;
                        }
                    }
                    *(uint128_t *)local_208 = v797;
                    if ((v769 & 0x800000000) != 0) {
                        v808 = *(uint128_t *)((void *)a1 + 1072);
                        v809 = *(uint128_t *)((void *)a1 + 1040);
                        v810 = *(uint128_t *)((void *)a1 + 1104);
                        v811 = (uint32_t)v801;
                        v812 = v_shuffle32x4(v811, v811, 0, 0, 0, 0);
                        v813 = (uint32_t)v802;
                        v814 = v_shuffle32x4(v813, v813, 0, 0, 0, 0);
                        v815 = *(uint128_t *)((void *)a1 + 1056);
                        v816 = v_shuffle32x4(v801, v801, 1, 1, 5, 5);
                        v817 = v_shuffle32x4(v802, v802, 1, 1, 5, 5);
                        v818 = v_shuffle32x4(v801, v801, 2, 2, 6, 6);
                        v819 = v_shuffle32x4(v802, v802, 2, 2, 6, 6);
                        *(uint128_t *)local_1e8 = v_fcmp_olt32x4(0, v808);
                        v820 = *(uint128_t *)((void *)a1 + 1120);
                        *(uint128_t *)local_1f8 = v_select32x4(v_fcmp_olt32x4(0, v810), v812, v814);
                        v821 = *(uint128_t *)((void *)a1 + 1136);
                        v749 = *(uint128_t *)&local_1b8[96];
                        v822 = *(v256_u *)local_268;
                        v741 = *(uint128_t *)local_1d8;
                        if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v809, v_select32x4(v_fcmp_olt32x4(0, v809), v812, v814), v_fmuladd32x4(v815, v_select32x4(v_fcmp_olt32x4(0, v815), v816, v817), v_fmuladd32x4(v808, v_select32x4(*(uint128_t *)local_1e8, v818, v819), *(uint128_u *)((void *)a1 + 1088)))), v_fmuladd32x4(v810, *(uint128_u *)local_1f8, v_fmuladd32x4(v820, v_select32x4(v_fcmp_olt32x4(0, v820), v816, v817), v_fmuladd32x4(v821, v_select32x4(v_fcmp_olt32x4(0, v821), v818, v819), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v823 = 0xffffffff;
                            v747 = trunc128_256(v822);
                            v748 = extract128_256(v822, 128);
                            v768 = insert128(trunc128_256(*(v256_u *)local_248), -(v823 & 1), 0, 32);
                            goto L_b210;
                        }
                        v747 = trunc128_256(v822);
                        v748 = extract128_256(v822, 128);
                    }
                    v824 = (void *)a1 + 2848;
                    v825 = *(uint128_t *)v824;
                    v826 = *(uint128_t *)((v769 >> 20) & 1 ? *(uint64_u *)&local_1b8[88] : *(uint64_u *)&local_1b8[80]);
                    v827 = v_fmul32x4(v_fadd32x4(v802, v801), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v828 = v_fmul32x4(v_fsub32x4(v802, v801), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v829 = v_fmul32x4(v825, v825);
                    v830 = v_fmax_x86_32x4(0, v_fsub32x4(v749 & v_fsub32x4(v_shuffle32x4(v826, v825, 0, 1, 2, 7), v827), v828));
                    v831 = v_shuffle32x4(v_fmul32x4(v830, v830), 0, 0, 1, 2, 7);
                    v832 = v_fadd32x4(v_shuffle32x4(v831, v831, 0, 2, 4, 6), v_shuffle32x4(v831, v831, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v832, v832, 0, 2, 4, 6), v_shuffle32x4(v832, v832, 1, 3, 5, 7)), v_shuffle32x4(v829, v829, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v833 = 0xffffffff;
                        v768 = insert128(trunc128_256(*(v256_u *)local_248), -(v833 & 1), 0, 32);
                        goto L_b210;
                    }
                    if ((v769 & 0x2000000000) != 0) {
                        v834 = (struct s_1451f4010_1 *)a6;
                        v835 = v_shuffle32x4(*(uint128_t *)local_208, (uint128_t)*(uint32_u *)(a2->f0x68_64 + v795), 0, 1, 2, 4);
                        local_1c8 = v826;
                        *(uint128_t *)local_1b8 = v835;
                        v836 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v826, v826, 3, 3, 7, 7), local_1b8, v834);
                        v837 = *(v256_u *)local_268;
                        if ((uint8_t)v836 == 0) {
                            v838 = 1;
                            v747 = trunc128_256(v837);
                            v748 = extract128_256(v837, 128);
                            goto L_b208;
                        }
                        v769 = a1->f0x708_64;
                        v747 = trunc128_256(v837);
                        v748 = extract128_256(v837, 128);
                    }
                    if ((v769 & 0x80000000000) != 0) {
                        v839 = a1->f0xb30_f32;
                        v840 = a1->f0xb34_f32;
                        v841 = v_shuffle32x4(v_fmul32x4(v828, v828), 0, 0, 1, 2, 7);
                        v842 = v_fadd32x4(v_shuffle32x4(v841, v841, 0, 2, 4, 6), v_shuffle32x4(v841, v841, 1, 3, 5, 7));
                        *(uint32_u *)local_208 = a1->f0xb38_32;
                        v843 = a1->f0xb3c_32;
                        *(float_u *)local_1e8 = v840;
                        *(float_u *)local_1f8 = v839;
                        v844 = v_fadd32x4(v_shuffle32x4(v842, v842, 0, 2, 4, 6), v_shuffle32x4(v842, v842, 1, 3, 5, 7));
                        local_274 = v843;
                        v845 = rsqrtps(v844);
                        local_26c = a1->f0xb40_32;
                        local_270 = a1->f0xb44_32;
                        v846 = *(uint128_t *)v824;
                        v847 = v_fsub32x4(v827, v826);
                        v848 = v_shuffle32x4(v_fmul32x4(v846, v847), 0, 0, 1, 2, 7);
                        v849 = v_fadd32x4(v_shuffle32x4(v848, v848, 0, 2, 4, 6), v_shuffle32x4(v848, v848, 1, 3, 5, 7));
                        v850 = v_fmuladd32x4(v846, v_fadd32x4(v_shuffle32x4(v849, v849, 0, 2, 4, 6), v_shuffle32x4(v849, v849, 1, 3, 5, 7)), v_fneg32x4(v847));
                        v851 = v_shuffle32x4(v_fmul32x4(v850, v850), 0, 0, 1, 2, 7);
                        v852 = v_fadd32x4(v_shuffle32x4(v851, v851, 0, 2, 4, 6), v_shuffle32x4(v851, v851, 1, 3, 5, 7));
                        v853 = v_fadd32x4(v_shuffle32x4(v852, v852, 0, 2, 4, 6), v_shuffle32x4(v852, v852, 1, 3, 5, 7));
                        v854 = rsqrtps(v853);
                        v855 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v854, v854), v853), u128(0x3f0000003f000000, 0x3f0000003f000000)), v854, v854);
                        v856 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v844) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v845, v845), v844), u128(0x3f0000003f000000, 0x3f0000003f000000)), v845, v845), v844));
                        v857 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v853)) & as_u32(as_f32((uint32_t)v855) * as_f32((uint32_t)v853))), v856));
                        v858 = v_fmuladd32x4(v_fmul32x4(v855, v850), v_shuffle32x4(v857, v857, 0, 0, 0, 0), v827);
                        v859 = v_fsub32x4(v858, v826);
                        v860 = v_shuffle32x4(v_fmul32x4(v859, v859), 0, 0, 1, 2, 7);
                        v861 = v_fadd32x4(v_shuffle32x4(v860, v860, 0, 2, 4, 6), v_shuffle32x4(v860, v860, 1, 3, 5, 7));
                        v862 = v_fadd32x4(v_shuffle32x4(v861, v861, 0, 2, 4, 6), v_shuffle32x4(v861, v861, 1, 3, 5, 7));
                        v863 = rsqrtps(v862);
                        v864 = v_fmul32x4(v859, v846);
                        v865 = v_shuffle32x4(v864, 0, 0, 1, 2, 7);
                        v866 = v_fadd32x4(v_shuffle32x4(v865, v865, 0, 2, 4, 6), v_shuffle32x4(v865, v865, 1, 3, 5, 7));
                        v867 = v_fadd32x4(v_shuffle32x4(v866, v866, 0, 2, 4, 6), v_shuffle32x4(v866, v866, 1, 3, 5, 7));
                        v868 = v_shuffle32x4(v_fmul32x4(v864, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v863, v863), v862), u128(0x3f0000003f000000, 0x3f0000003f000000)), v863, v863)), 0, 0, 1, 2, 7);
                        v869 = v_fadd32x4(v_shuffle32x4(v868, v868, 0, 2, 4, 6), v_shuffle32x4(v868, v868, 1, 3, 5, 7));
                        v870 = v_fmuladd32x4(v_fneg32x4(v867), v846, v859);
                        v871 = v_shuffle32x4(v_fmul32x4(v870, v870), 0, 0, 1, 2, 7);
                        v872 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v869, v869, 0, 2, 4, 6), v_shuffle32x4(v869, v869, 1, 3, 5, 7)));
                        v873 = v_fadd32x4(v_shuffle32x4(v871, v871, 0, 2, 4, 6), v_shuffle32x4(v871, v871, 1, 3, 5, 7));
                        v874 = *(v256_u *)local_268;
                        v875 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v873, v873, 0, 2, 4, 6), v_shuffle32x4(v873, v873, 1, 3, 5, 7)));
                        v876 = as_f32(rsqrtss(as_u32(v875)));
                        if (!(0.0f >= f32_fma(v839, as_f32((uint32_t)~(int32_t)-(int32_t)(v872 < 0.0f) & as_u32(f32_min_x86(1.0f, v872))), v840))) {
                            v877 = *(float_u *)local_208;
                            if (v877 == 0.0f) {
                                v747 = trunc128_256(v874);
                                v748 = extract128_256(v874, 128);
                                v838 = 0;
                                goto L_b208;
                            }
                            v878 = f32_max_x86(as_f32((uint32_t)v867) - as_f32(local_274), 0.0f) * v877;
                            v879 = as_f32(local_270);
                            v880 = as_f32((uint32_t)~(int32_t)-(int32_t)(v878 < 0.0f) & as_u32(f32_min_x86(1.0f, v878)));
                            v881 = f32_fma(f32_fma(v880, 2.0f, -3.0f), (v879 - as_f32(local_26c)) * (v880 * v880), v879) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v875) & as_u32(f32_fma(f32_fma(v875 * (v876 * v876), -0.5f, 0.5f), v876, v876) * v875));
                            if (0.0f > v881) {
                                v882 = *(v256_u *)local_268;
                                v883 = 0;
                                v747 = trunc128_256(v882);
                                v748 = extract128_256(v882, 128);
                                goto L_b408;
                            }
                            v884 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v881)) {
                                v885 = 0;
                                v747 = trunc128_256(v884);
                                v748 = extract128_256(v884, 128);
                                v794 = (uint32_t)v885 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b209;
                            }
                            v769 = 0;
                        }
                        v886 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v856), (uint128_t)as_u32(v856), 0, 0, 0, 0), v846);
                        v887 = v_fadd32x4(v_fsub32x4(v886, v826), v858);
                        v888 = v_shuffle32x4(v_fmul32x4(v887, v887), 0, 0, 1, 2, 7);
                        v889 = v_fadd32x4(v_shuffle32x4(v888, v888, 0, 2, 4, 6), v_shuffle32x4(v888, v888, 1, 3, 5, 7));
                        v890 = v_fadd32x4(v_shuffle32x4(v889, v889, 0, 2, 4, 6), v_shuffle32x4(v889, v889, 1, 3, 5, 7));
                        v891 = rsqrtps(v890);
                        v892 = v_fmul32x4(v887, v846);
                        v893 = v_shuffle32x4(v892, 0, 0, 1, 2, 7);
                        v894 = v_fadd32x4(v_shuffle32x4(v893, v893, 0, 2, 4, 6), v_shuffle32x4(v893, v893, 1, 3, 5, 7));
                        v895 = v_fadd32x4(v_shuffle32x4(v894, v894, 0, 2, 4, 6), v_shuffle32x4(v894, v894, 1, 3, 5, 7));
                        v896 = v_shuffle32x4(v_fmul32x4(v892, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v891, v891), v890), u128(0x3f0000003f000000, 0x3f0000003f000000)), v891, v891)), 0, 0, 1, 2, 7);
                        v897 = v_fadd32x4(v_shuffle32x4(v896, v896, 0, 2, 4, 6), v_shuffle32x4(v896, v896, 1, 3, 5, 7));
                        v898 = v_fmuladd32x4(v_fneg32x4(v895), v846, v887);
                        v899 = v_shuffle32x4(v_fmul32x4(v898, v898), 0, 0, 1, 2, 7);
                        v900 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v897, v897, 0, 2, 4, 6), v_shuffle32x4(v897, v897, 1, 3, 5, 7)));
                        v901 = v_fadd32x4(v_shuffle32x4(v899, v899, 0, 2, 4, 6), v_shuffle32x4(v899, v899, 1, 3, 5, 7));
                        v902 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v901, v901, 0, 2, 4, 6), v_shuffle32x4(v901, v901, 1, 3, 5, 7)));
                        v903 = as_f32(rsqrtss(as_u32(v902)));
                        v904 = *(v256_u *)local_268;
                        if (!(0.0f >= f32_fma(*(float_u *)local_1f8, as_f32((uint32_t)~(int32_t)-(int32_t)(v900 < 0.0f) & as_u32(f32_min_x86(1.0f, v900))), *(float_u *)local_1e8))) {
                            v905 = *(float_u *)local_208;
                            if (v905 == 0.0f) {
                                v747 = trunc128_256(v904);
                                v748 = extract128_256(v904, 128);
                                v838 = 0;
                                goto L_b208;
                            }
                            v906 = f32_max_x86(as_f32((uint32_t)v895) - as_f32(local_274), 0.0f) * v905;
                            v907 = as_f32(local_270);
                            v908 = as_f32((uint32_t)~(int32_t)-(int32_t)(v906 < 0.0f) & as_u32(f32_min_x86(1.0f, v906)));
                            v909 = f32_fma(f32_fma(v908, 2.0f, -3.0f), (v907 - as_f32(local_26c)) * (v908 * v908), v907) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v902) & as_u32(f32_fma(f32_fma(v902 * (v903 * v903), -0.5f, 0.5f), v903, v903) * v902));
                            if (0.0f > v909) {
                                v910 = *(v256_u *)local_268;
                                v883 = 0;
                                v747 = trunc128_256(v910);
                                v748 = extract128_256(v910, 128);
                                goto L_b408;
                            }
                            v911 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v909)) {
                                v912 = 0;
                                v747 = trunc128_256(v911);
                                v748 = extract128_256(v911, 128);
                                v794 = (uint32_t)v912 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b209;
                            }
                            v769 = 0;
                        }
                        v913 = v_fsub32x4(v858, v_fadd32x4(v826, v886));
                        v914 = v_shuffle32x4(v_fmul32x4(v913, v913), 0, 0, 1, 2, 7);
                        v915 = v_fadd32x4(v_shuffle32x4(v914, v914, 0, 2, 4, 6), v_shuffle32x4(v914, v914, 1, 3, 5, 7));
                        v916 = v_fadd32x4(v_shuffle32x4(v915, v915, 0, 2, 4, 6), v_shuffle32x4(v915, v915, 1, 3, 5, 7));
                        v917 = rsqrtps(v916);
                        v918 = v_fmul32x4(v913, v846);
                        v919 = v_shuffle32x4(v918, 0, 0, 1, 2, 7);
                        v920 = v_fadd32x4(v_shuffle32x4(v919, v919, 0, 2, 4, 6), v_shuffle32x4(v919, v919, 1, 3, 5, 7));
                        v921 = v_shuffle32x4(v_fmul32x4(v918, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v917, v917), v916), u128(0x3f0000003f000000, 0x3f0000003f000000)), v917, v917)), 0, 0, 1, 2, 7);
                        v922 = v_fadd32x4(v_shuffle32x4(v921, v921, 0, 2, 4, 6), v_shuffle32x4(v921, v921, 1, 3, 5, 7));
                        v923 = v_fadd32x4(v_shuffle32x4(v920, v920, 0, 2, 4, 6), v_shuffle32x4(v920, v920, 1, 3, 5, 7));
                        v924 = v_fmuladd32x4(v_fneg32x4(v923), v846, v913);
                        v925 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v922, v922, 0, 2, 4, 6), v_shuffle32x4(v922, v922, 1, 3, 5, 7)));
                        v926 = *(v256_u *)local_268;
                        v927 = v_shuffle32x4(v_fmul32x4(v924, v924), 0, 0, 1, 2, 7);
                        v928 = v_fadd32x4(v_shuffle32x4(v927, v927, 0, 2, 4, 6), v_shuffle32x4(v927, v927, 1, 3, 5, 7));
                        v929 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v928, v928, 0, 2, 4, 6), v_shuffle32x4(v928, v928, 1, 3, 5, 7)));
                        v930 = as_f32(rsqrtss(as_u32(v929)));
                        if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v925 < 0.0f) & as_u32(f32_min_x86(1.0f, v925))), *(float_u *)local_1f8, *(float_u *)local_1e8)) {
                            v931 = 1;
                            v747 = trunc128_256(v926);
                            v748 = extract128_256(v926, 128);
                            v794 = (uint32_t)v931 & 1;
                            v2 = (void *)a2->f0xb0_64;
                            goto L_b209;
                        }
                        v932 = *(float_u *)local_208;
                        if (v932 == 0.0f) {
                            v747 = trunc128_256(v926);
                            v748 = extract128_256(v926, 128);
                            v838 = 0;
                            goto L_b208;
                        }
                        v933 = f32_max_x86(as_f32((uint32_t)v923) - as_f32(local_274), 0.0f) * v932;
                        v934 = as_f32(local_270);
                        v935 = ~insert128(v923, (uint32_t)-(int32_t)(v933 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v933)), 0, 32);
                        v936 = f32_fma(f32_fma(as_f32((uint32_t)v935), 2.0f, -3.0f), as_f32((uint32_t)v935) * as_f32((uint32_t)v935) * (v934 - as_f32(local_26c)), v934) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v929) & as_u32(f32_fma(f32_fma(v930 * v930 * v929, -0.5f, 0.5f), v930, v930) * v929));
                        v937 = (uint32_t)v_fcmp_uge32x4(insert128(v935, as_u32(v936), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v936)), 0, 32), 0x3f800000);
                        v747 = trunc128_256(v926);
                        v748 = extract128_256(v926, 128);
                        v794 = (uint32_t)v937 & 1;
                        v2 = (void *)a2->f0xb0_64;
                        goto L_b209;
                    L_b408:
                        v794 = (uint32_t)v883 & 1;
                        v2 = (void *)a2->f0xb0_64;
                        goto L_b209;
                    }
                    v838 = 0;
                L_b208:
                    v938 = (uint32_t)v838 & 1;
                    v2 = (void *)a2->f0xb0_64;
                    v768 = insert128(trunc128_256(*(v256_u *)local_248), -(v938 & 1), 0, 32);
                    goto L_b210;
                }
                v939 = 0;
                v794 = (uint32_t)v939 & 1;
                v2 = (void *)a2->f0xb0_64;
            L_b209:
                v768 = insert128(trunc128_256(*(v256_u *)local_248), -(v794 & 1), 0, 32);
            }
        L_b210:
            v940 = v746 + 1;
            if ((*(uint64_u *)(v2 + ((int64_t)v940 << 3)) & v4) == 0) {
                if ((uint32_t)(v768 >> 32) == 0) {
                    v941 = a1->f0x708_64;
                    if ((v941 & 0xc00000000) != 0) {
                        if ((v941 & 0x1000000000) != 0) {
                            v942 = (uint64_t)(uint32_t)v940 << 2;
                            if (*(int8_t *)(a2->f0x30_64 + v942) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v942 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                                if ((v941 & 0x4000000000) == 0) {
                                    v943 = 0;
                                    goto L_b225;
                                }
                                v944 = *(uint128_t *)((void *)a1 + 1248);
                                v945 = *(uint128_t *)((void *)a1 + 1312);
                                v946 = *(uint128_t *)((void *)a1 + 1264);
                                v947 = *(uint128_t *)((void *)a1 + 1280);
                                v948 = *(uint32_u *)(a2->f0x38_64 + v942);
                                v949 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v948, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v942), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v942), 0, 1, 4, 3), v948, 0, 1, 2, 4);
                                v950 = *(uint32_u *)(a2->f0x50_64 + v942);
                                v951 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v950, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v942), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v942), 0, 1, 4, 3), v950, 0, 1, 2, 4);
                                v952 = v_fsub32x4(v949, v951);
                                v953 = v_fadd32x4(v951, v949);
                                v954 = (uint32_t)v952;
                                v955 = v_shuffle32x4(v954, v954, 0, 0, 0, 0);
                                v956 = (uint32_t)v953;
                                v957 = v_shuffle32x4(v956, v956, 0, 0, 0, 0);
                                v958 = v_shuffle32x4(v952, v952, 1, 1, 5, 5);
                                v959 = v_shuffle32x4(v953, v953, 1, 1, 5, 5);
                                v960 = v_shuffle32x4(v952, v952, 2, 2, 6, 6);
                                v961 = v_shuffle32x4(v953, v953, 2, 2, 6, 6);
                                v962 = *(uint128_t *)((void *)a1 + 1328);
                                v963 = *(uint128_t *)((void *)a1 + 1344);
                                v964 = *(v256_u *)local_268;
                                v965 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v944, v_select32x4(v_fcmp_olt32x4(0, v944), v955, v957), v_fmuladd32x4(v946, v_select32x4(v_fcmp_olt32x4(0, v946), v958, v959), v_fmuladd32x4(v947, v_select32x4(v_fcmp_olt32x4(0, v947), v960, v961), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v945, v_select32x4(v_fcmp_olt32x4(0, v945), v955, v957), v_fmuladd32x4(v962, v_select32x4(v_fcmp_olt32x4(0, v962), v958, v959), v_fmuladd32x4(v963, v_select32x4(v_fcmp_olt32x4(0, v963), v960, v961), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v749 = *(uint128_t *)&local_1b8[96];
                                v747 = trunc128_256(v964);
                                v748 = extract128_256(v964, 128);
                                v741 = *(uint128_t *)local_1d8;
                                v966 = (uint32_t)v965 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b226;
                            }
                            *(v256_u *)local_248 = zext256_128(v768);
                            v967 = (uint32_t)v940;
                        } else {
                            *(v256_u *)local_248 = zext256_128(v768);
                            v967 = (uint32_t)v940;
                        }
                        v968 = v967 << 2;
                        v969 = *(uint32_u *)(a2->f0x38_64 + v968);
                        v970 = v_shuffle32x4(v_shuffle32x4(v969, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v968), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v968), 0, 1, 4, 3);
                        v971 = v_shuffle32x4(v970, v969, 0, 1, 2, 4);
                        v972 = *(uint32_u *)(a2->f0x50_64 + v968);
                        v973 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v972, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v968), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v968), 0, 1, 4, 3), v972, 0, 1, 2, 4);
                        v974 = v_fsub32x4(v971, v973);
                        v975 = v_fadd32x4(v973, v971);
                        if ((v941 & 0x400000000) != 0) {
                            v976 = *(uint128_t *)((void *)a1 + 1184);
                            v977 = *(uint128_t *)((void *)a1 + 1200);
                            v978 = *(uint128_t *)((void *)a1 + 1216);
                            v979 = (uint32_t)v974;
                            v980 = (uint32_t)v975;
                            v981 = *(v256_u *)local_268;
                            if ((v_fcmp_ugt32x4(v_fmuladd32x4(v976, v_select32x4(v_fcmp_olt32x4(0, v976), v_shuffle32x4(v979, v979, 0, 0, 0, 0), v_shuffle32x4(v980, v980, 0, 0, 0, 0)), v_fmuladd32x4(v977, v_select32x4(v_fcmp_olt32x4(0, v977), v_shuffle32x4(v974, v974, 1, 1, 5, 5), v_shuffle32x4(v975, v975, 1, 1, 5, 5)), v_fmuladd32x4(v978, v_select32x4(v_fcmp_olt32x4(0, v978), v_shuffle32x4(v974, v974, 2, 2, 6, 6), v_shuffle32x4(v975, v975, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v966 = 0xffffffff;
                                v747 = trunc128_256(v981);
                                v748 = extract128_256(v981, 128);
                                v768 = trunc128_256(*(v256_u *)local_248);
                                goto L_b226;
                            }
                            v747 = trunc128_256(v981);
                            v748 = extract128_256(v981, 128);
                        }
                        if ((v941 & 0x800000000) != 0) {
                            v982 = *(uint128_t *)((void *)a1 + 1040);
                            v983 = *(uint128_t *)((void *)a1 + 1104);
                            v984 = (uint32_t)v974;
                            v985 = v_shuffle32x4(v984, v984, 0, 0, 0, 0);
                            v986 = (uint32_t)v975;
                            v987 = v_shuffle32x4(v986, v986, 0, 0, 0, 0);
                            v988 = v_shuffle32x4(v974, v974, 1, 1, 5, 5);
                            v989 = v_shuffle32x4(v975, v975, 1, 1, 5, 5);
                            v990 = *(uint128_t *)((void *)a1 + 1056);
                            v991 = *(uint128_t *)((void *)a1 + 1072);
                            *(uint128_t *)local_208 = v970;
                            v992 = v_shuffle32x4(v974, v974, 2, 2, 6, 6);
                            v993 = v_shuffle32x4(v975, v975, 2, 2, 6, 6);
                            *(uint128_t *)local_1f8 = v982;
                            v994 = *(uint128_t *)((void *)a1 + 1120);
                            v995 = v_fmuladd32x4(v991, v_select32x4(v_fcmp_olt32x4(0, v991), v992, v993), *(uint128_u *)((void *)a1 + 1088));
                            *(uint128_t *)local_1e8 = v_select32x4(v_fcmp_olt32x4(0, v983), v985, v987);
                            v996 = *(uint128_t *)((void *)a1 + 1136);
                            v741 = *(uint128_t *)local_1d8;
                            v997 = *(v256_u *)local_268;
                            v749 = *(uint128_t *)&local_1b8[96];
                            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(0, v982), v985, v987), *(uint128_u *)local_1f8, v_fmuladd32x4(v990, v_select32x4(v_fcmp_olt32x4(0, v990), v988, v989), v995)), v_fmuladd32x4(v983, *(uint128_u *)local_1e8, v_fmuladd32x4(v994, v_select32x4(v_fcmp_olt32x4(0, v994), v988, v989), v_fmuladd32x4(v996, v_select32x4(v_fcmp_olt32x4(0, v996), v992, v993), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v966 = 0xffffffff;
                                v747 = trunc128_256(v997);
                                v748 = extract128_256(v997, 128);
                                v768 = trunc128_256(*(v256_u *)local_248);
                                goto L_b226;
                            }
                            v970 = *(uint128_t *)local_208;
                            v747 = trunc128_256(v997);
                            v748 = extract128_256(v997, 128);
                        }
                        v998 = (void *)a1 + 2848;
                        v999 = *(uint128_t *)v998;
                        v1000 = *(uint128_t *)((v941 >> 20) & 1 ? *(uint64_u *)&local_1b8[88] : *(uint64_u *)&local_1b8[80]);
                        v1001 = v_fmul32x4(v_fadd32x4(v975, v974), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v1002 = v_fmul32x4(v_fsub32x4(v975, v974), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v1003 = *(v256_u *)local_248;
                        v1004 = v_fmul32x4(v999, v999);
                        v1005 = v_fmax_x86_32x4(0, v_fsub32x4(v749 & v_fsub32x4(v_shuffle32x4(v1000, v999, 0, 1, 2, 7), v1001), v1002));
                        v1006 = v_shuffle32x4(v_fmul32x4(v1005, v1005), 0, 0, 1, 2, 7);
                        v1007 = v_fadd32x4(v_shuffle32x4(v1006, v1006, 0, 2, 4, 6), v_shuffle32x4(v1006, v1006, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v1007, v1007, 0, 2, 4, 6), v_shuffle32x4(v1007, v1007, 1, 3, 5, 7)), v_shuffle32x4(v1004, v1004, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v1008 = 0xffffffff;
                            v1009 = trunc128_256(v1003);
                            v768 = insert128(v1009, -(v1008 & 1), 32, 32);
                            goto L_b227;
                        }
                        if ((v941 & 0x2000000000) == 0) {
                            v768 = trunc128_256(v1003);
                            v1010 = extract128_256(v1003, 128);
                        } else {
                            v1011 = (void *)a2->f0x68_64;
                            v1012 = (struct s_1451f4010_1 *)a6;
                            *(v256_u *)local_248 = v1003;
                            v1013 = v_shuffle32x4(v970, (uint128_t)*(uint32_u *)(v1011 + v968), 0, 1, 2, 4);
                            local_1c8 = v1000;
                            *(uint128_t *)local_1b8 = v1013;
                            v1014 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v1000, v1000, 3, 3, 7, 7), local_1b8, v1012);
                            v1015 = *(v256_u *)local_248;
                            v1016 = *(v256_u *)local_268;
                            v967 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v1014 == 0) {
                                v768 = trunc128_256(v1015);
                                v747 = trunc128_256(v1016);
                                v748 = extract128_256(v1016, 128);
                                v966 = (uint32_t)(uint8_t)v967 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b226;
                            }
                            v941 = a1->f0x708_64;
                            v768 = trunc128_256(v1015);
                            v1010 = extract128_256(v1015, 128);
                            v747 = trunc128_256(v1016);
                            v748 = extract128_256(v1016, 128);
                        }
                        if ((v941 & 0x80000000000) == 0) {
                            v943 = 0;
                            goto L_b225;
                        }
                        v1017 = a1->f0xb30_32;
                        v1018 = *(uint128_t *)v998;
                        v1019 = a1->f0xb34_f32;
                        *(v256_u *)local_248 = concat256_128(v1010, v768);
                        *(uint32_u *)local_208 = v1017;
                        v1020 = a1->f0xb38_32;
                        *(float_u *)local_1e8 = v1019;
                        *(uint32_u *)local_1f8 = v1020;
                        local_274 = a1->f0xb3c_32;
                        local_270 = a1->f0xb40_32;
                        local_26c = a1->f0xb44_32;
                        v1021 = v_shuffle32x4(v_fmul32x4(v1002, v1002), 0, 0, 1, 2, 7);
                        v1022 = v_fadd32x4(v_shuffle32x4(v1021, v1021, 0, 2, 4, 6), v_shuffle32x4(v1021, v1021, 1, 3, 5, 7));
                        v1023 = v_fadd32x4(v_shuffle32x4(v1022, v1022, 0, 2, 4, 6), v_shuffle32x4(v1022, v1022, 1, 3, 5, 7));
                        v1024 = rsqrtps(v1023);
                        v1025 = v_fsub32x4(v1001, v1000);
                        v1026 = v_shuffle32x4(v_fmul32x4(v1018, v1025), 0, 0, 1, 2, 7);
                        v1027 = v_fadd32x4(v_shuffle32x4(v1026, v1026, 0, 2, 4, 6), v_shuffle32x4(v1026, v1026, 1, 3, 5, 7));
                        v1028 = v_fmuladd32x4(v1018, v_fadd32x4(v_shuffle32x4(v1027, v1027, 0, 2, 4, 6), v_shuffle32x4(v1027, v1027, 1, 3, 5, 7)), v_fneg32x4(v1025));
                        v1029 = v_shuffle32x4(v_fmul32x4(v1028, v1028), 0, 0, 1, 2, 7);
                        v1030 = v_fadd32x4(v_shuffle32x4(v1029, v1029, 0, 2, 4, 6), v_shuffle32x4(v1029, v1029, 1, 3, 5, 7));
                        v1031 = v_fadd32x4(v_shuffle32x4(v1030, v1030, 0, 2, 4, 6), v_shuffle32x4(v1030, v1030, 1, 3, 5, 7));
                        v1032 = rsqrtps(v1031);
                        v1033 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1032, v1032), v1031), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1032, v1032);
                        v1034 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v1023) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1024, v1024), v1023), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1024, v1024), v1023));
                        v1035 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v1031)) & as_u32(as_f32((uint32_t)v1033) * as_f32((uint32_t)v1031))), v1034));
                        v1036 = v_fmuladd32x4(v_fmul32x4(v1033, v1028), v_shuffle32x4(v1035, v1035, 0, 0, 0, 0), v1001);
                        v1037 = v_fsub32x4(v1036, v1000);
                        v1038 = v_shuffle32x4(v_fmul32x4(v1037, v1037), 0, 0, 1, 2, 7);
                        v1039 = v_fadd32x4(v_shuffle32x4(v1038, v1038, 0, 2, 4, 6), v_shuffle32x4(v1038, v1038, 1, 3, 5, 7));
                        v1040 = v_fadd32x4(v_shuffle32x4(v1039, v1039, 0, 2, 4, 6), v_shuffle32x4(v1039, v1039, 1, 3, 5, 7));
                        v1041 = rsqrtps(v1040);
                        v1042 = v_fmul32x4(v1037, v1018);
                        v1043 = v_shuffle32x4(v1042, 0, 0, 1, 2, 7);
                        v1044 = v_fadd32x4(v_shuffle32x4(v1043, v1043, 0, 2, 4, 6), v_shuffle32x4(v1043, v1043, 1, 3, 5, 7));
                        v1045 = v_shuffle32x4(v_fmul32x4(v1042, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1041, v1041), v1040), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1041, v1041)), 0, 0, 1, 2, 7);
                        v1046 = v_fadd32x4(v_shuffle32x4(v1045, v1045, 0, 2, 4, 6), v_shuffle32x4(v1045, v1045, 1, 3, 5, 7));
                        v1047 = v_fadd32x4(v_shuffle32x4(v1044, v1044, 0, 2, 4, 6), v_shuffle32x4(v1044, v1044, 1, 3, 5, 7));
                        v1048 = v_fmuladd32x4(v_fneg32x4(v1047), v1018, v1037);
                        v1049 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1046, v1046, 0, 2, 4, 6), v_shuffle32x4(v1046, v1046, 1, 3, 5, 7)));
                        v1050 = *(v256_u *)local_268;
                        v1051 = v_shuffle32x4(v_fmul32x4(v1048, v1048), 0, 0, 1, 2, 7);
                        v1052 = v_fadd32x4(v_shuffle32x4(v1051, v1051, 0, 2, 4, 6), v_shuffle32x4(v1051, v1051, 1, 3, 5, 7));
                        v1053 = *(float_u *)local_208;
                        v1054 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1052, v1052, 0, 2, 4, 6), v_shuffle32x4(v1052, v1052, 1, 3, 5, 7)));
                        v1055 = as_f32(rsqrtss(as_u32(v1054)));
                        v768 = trunc128_256(*(v256_u *)local_248);
                        if (!(0.0f >= f32_fma(v1053, as_f32((uint32_t)~(int32_t)-(int32_t)(v1049 < 0.0f) & as_u32(f32_min_x86(1.0f, v1049))), v1019))) {
                            v1056 = *(float_u *)local_1f8;
                            if (v1056 == 0.0f) {
                                v747 = trunc128_256(v1050);
                                v748 = extract128_256(v1050, 128);
                                v943 = 0;
                                goto L_b225;
                            }
                            v1057 = as_f32(local_26c);
                            v1058 = v1056 * f32_max_x86(as_f32((uint32_t)v1047) - as_f32(local_274), 0.0f);
                            v1059 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1058 < 0.0f) & as_u32(f32_min_x86(1.0f, v1058)));
                            v1060 = f32_fma(f32_fma(v1059, 2.0f, -3.0f), (v1057 - as_f32(local_270)) * (v1059 * v1059), v1057) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1054) & as_u32(v1054 * f32_fma(f32_fma(v1054 * (v1055 * v1055), -0.5f, 0.5f), v1055, v1055)));
                            if (0.0f > v1060) {
                                v1061 = *(v256_u *)local_268;
                                v1062 = 0;
                                v747 = trunc128_256(v1061);
                                v748 = extract128_256(v1061, 128);
                                goto L_b425;
                            }
                            v1063 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v1060)) {
                                v1064 = 0;
                                v747 = trunc128_256(v1063);
                                v748 = extract128_256(v1063, 128);
                                v966 = (uint32_t)v1064 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b226;
                            }
                            v1053 = *(float_u *)local_208;
                            v967 = 0;
                        }
                        v1065 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1034), (uint128_t)as_u32(v1034), 0, 0, 0, 0), v1018);
                        v1066 = v_fadd32x4(v_fsub32x4(v1065, v1000), v1036);
                        v1067 = v_shuffle32x4(v_fmul32x4(v1066, v1066), 0, 0, 1, 2, 7);
                        v1068 = v_fadd32x4(v_shuffle32x4(v1067, v1067, 0, 2, 4, 6), v_shuffle32x4(v1067, v1067, 1, 3, 5, 7));
                        v1069 = v_fadd32x4(v_shuffle32x4(v1068, v1068, 0, 2, 4, 6), v_shuffle32x4(v1068, v1068, 1, 3, 5, 7));
                        v1070 = rsqrtps(v1069);
                        v1071 = v_fmul32x4(v1066, v1018);
                        v1072 = v_shuffle32x4(v1071, 0, 0, 1, 2, 7);
                        v1073 = v_fadd32x4(v_shuffle32x4(v1072, v1072, 0, 2, 4, 6), v_shuffle32x4(v1072, v1072, 1, 3, 5, 7));
                        v1074 = v_shuffle32x4(v_fmul32x4(v1071, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1070, v1070), v1069), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1070, v1070)), 0, 0, 1, 2, 7);
                        v1075 = v_fadd32x4(v_shuffle32x4(v1074, v1074, 0, 2, 4, 6), v_shuffle32x4(v1074, v1074, 1, 3, 5, 7));
                        v1076 = v_fadd32x4(v_shuffle32x4(v1073, v1073, 0, 2, 4, 6), v_shuffle32x4(v1073, v1073, 1, 3, 5, 7));
                        v1077 = v_fmuladd32x4(v_fneg32x4(v1076), v1018, v1066);
                        v1078 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1075, v1075, 0, 2, 4, 6), v_shuffle32x4(v1075, v1075, 1, 3, 5, 7)));
                        v1079 = *(v256_u *)local_268;
                        v1080 = v_shuffle32x4(v_fmul32x4(v1077, v1077), 0, 0, 1, 2, 7);
                        v1081 = v_fadd32x4(v_shuffle32x4(v1080, v1080, 0, 2, 4, 6), v_shuffle32x4(v1080, v1080, 1, 3, 5, 7));
                        v1082 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1081, v1081, 0, 2, 4, 6), v_shuffle32x4(v1081, v1081, 1, 3, 5, 7)));
                        v1083 = as_f32(rsqrtss(as_u32(v1082)));
                        v768 = trunc128_256(*(v256_u *)local_248);
                        if (0.0f >= f32_fma(v1053, as_f32((uint32_t)~(int32_t)-(int32_t)(v1078 < 0.0f) & as_u32(f32_min_x86(1.0f, v1078))), *(float_u *)local_1e8)) {
                            v747 = trunc128_256(v1079);
                            v748 = extract128_256(v1079, 128);
                        } else {
                            v1084 = *(float_u *)local_1f8;
                            if (v1084 == 0.0f) {
                                v747 = trunc128_256(v1079);
                                v748 = extract128_256(v1079, 128);
                                v943 = 0;
                                goto L_b225;
                            }
                            v1085 = as_f32(local_26c);
                            v1086 = v1084 * f32_max_x86(as_f32((uint32_t)v1076) - as_f32(local_274), 0.0f);
                            v1087 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1086 < 0.0f) & as_u32(f32_min_x86(1.0f, v1086)));
                            v1088 = f32_fma(f32_fma(v1087, 2.0f, -3.0f), (v1085 - as_f32(local_270)) * (v1087 * v1087), v1085) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1082) & as_u32(v1082 * f32_fma(f32_fma(v1082 * (v1083 * v1083), -0.5f, 0.5f), v1083, v1083)));
                            if (0.0f > v1088) {
                                v1089 = *(v256_u *)local_268;
                                v1062 = 0;
                                v747 = trunc128_256(v1089);
                                v748 = extract128_256(v1089, 128);
                                goto L_b425;
                            }
                            v1090 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v1088)) {
                                v1091 = 0;
                                v747 = trunc128_256(v1090);
                                v748 = extract128_256(v1090, 128);
                                v966 = (uint32_t)v1091 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b226;
                            }
                            v967 = 0;
                            v1053 = *(float_u *)local_208;
                            v747 = trunc128_256(v1090);
                            v748 = extract128_256(v1090, 128);
                        }
                        v1092 = v_fsub32x4(v1036, v_fadd32x4(v1000, v1065));
                        v1093 = v_shuffle32x4(v_fmul32x4(v1092, v1092), 0, 0, 1, 2, 7);
                        v1094 = v_fadd32x4(v_shuffle32x4(v1093, v1093, 0, 2, 4, 6), v_shuffle32x4(v1093, v1093, 1, 3, 5, 7));
                        v1095 = v_fadd32x4(v_shuffle32x4(v1094, v1094, 0, 2, 4, 6), v_shuffle32x4(v1094, v1094, 1, 3, 5, 7));
                        v1096 = rsqrtps(v1095);
                        v1097 = v_fmul32x4(v1092, v1018);
                        v1098 = v_shuffle32x4(v1097, 0, 0, 1, 2, 7);
                        v1099 = v_fadd32x4(v_shuffle32x4(v1098, v1098, 0, 2, 4, 6), v_shuffle32x4(v1098, v1098, 1, 3, 5, 7));
                        v1100 = v_shuffle32x4(v_fmul32x4(v1097, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1096, v1096), v1095), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1096, v1096)), 0, 0, 1, 2, 7);
                        v1101 = v_fadd32x4(v_shuffle32x4(v1100, v1100, 0, 2, 4, 6), v_shuffle32x4(v1100, v1100, 1, 3, 5, 7));
                        v1102 = v_fadd32x4(v_shuffle32x4(v1099, v1099, 0, 2, 4, 6), v_shuffle32x4(v1099, v1099, 1, 3, 5, 7));
                        v1103 = v_fmuladd32x4(v_fneg32x4(v1102), v1018, v1092);
                        v1104 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1101, v1101, 0, 2, 4, 6), v_shuffle32x4(v1101, v1101, 1, 3, 5, 7)));
                        v1105 = v_shuffle32x4(v_fmul32x4(v1103, v1103), 0, 0, 1, 2, 7);
                        v1106 = v_fadd32x4(v_shuffle32x4(v1105, v1105, 0, 2, 4, 6), v_shuffle32x4(v1105, v1105, 1, 3, 5, 7));
                        v1107 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1106, v1106, 0, 2, 4, 6), v_shuffle32x4(v1106, v1106, 1, 3, 5, 7)));
                        v1108 = as_f32(rsqrtss(as_u32(v1107)));
                        if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1104 < 0.0f) & as_u32(f32_min_x86(1.0f, v1104))), v1053, *(float_u *)local_1e8)) {
                            v1109 = 1;
                            v966 = (uint32_t)v1109 & 1;
                            v2 = (void *)a2->f0xb0_64;
                            goto L_b226;
                        }
                        v1110 = *(float_u *)local_1f8;
                        v1111 = as_f32(local_26c);
                        if (v1110 == 0.0f) {
                            v943 = 0;
                            goto L_b225;
                        }
                        v1112 = v1110 * f32_max_x86(as_f32((uint32_t)v1102) - as_f32(local_274), 0.0f);
                        v1113 = ~(uint128_t)(uint32_t)-(int32_t)(v1112 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1112)), 0, 32);
                        v1114 = f32_fma(f32_fma(as_f32((uint32_t)v1113), 2.0f, -3.0f), as_f32((uint32_t)v1113) * as_f32((uint32_t)v1113) * (v1111 - as_f32(local_270)), v1111) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1107) & as_u32(f32_fma(f32_fma(v1108 * v1108 * v1107, -0.5f, 0.5f), v1108, v1108) * v1107));
                        v1115 = (uint32_t)v_fcmp_uge32x4(insert128(v1113, as_u32(v1114), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1114)), 0, 32), 0x3f800000);
                        v966 = (uint32_t)v1115 & 1;
                        v2 = (void *)a2->f0xb0_64;
                        goto L_b226;
                    L_b425:
                        v966 = (uint32_t)v1062 & 1;
                        v2 = (void *)a2->f0xb0_64;
                    L_b226:
                        v768 = insert128(v768, -(v966 & 1), 32, 32);
                        goto L_b227;
                    }
                    v943 = 0;
                L_b225:
                    v1116 = (uint32_t)v943 & 1;
                    v2 = (void *)a2->f0xb0_64;
                    v768 = insert128(v768, -(v1116 & 1), 32, 32);
                }
            }
        L_b227:
            v1117 = v746 + 2;
            if ((*(uint64_u *)(v2 + ((int64_t)v1117 << 3)) & v4) == 0) {
                if ((uint32_t)(v768 >> 64) == 0) {
                    v1118 = a1->f0x708_64;
                    if ((v1118 & 0xc00000000) != 0) {
                        if ((v1118 & 0x1000000000) != 0) {
                            v1119 = (uint64_t)(uint32_t)v1117 << 2;
                            if (*(int8_t *)(a2->f0x30_64 + v1119) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v1119 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                                if ((v1118 & 0x4000000000) == 0) {
                                    v1120 = 0;
                                    goto L_b242;
                                }
                                v1121 = *(uint128_t *)((void *)a1 + 1248);
                                v1122 = *(uint128_t *)((void *)a1 + 1312);
                                v1123 = *(uint128_t *)((void *)a1 + 1264);
                                v1124 = *(uint128_t *)((void *)a1 + 1280);
                                v1125 = *(uint32_u *)(a2->f0x38_64 + v1119);
                                v1126 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1125, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v1119), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v1119), 0, 1, 4, 3), v1125, 0, 1, 2, 4);
                                v1127 = *(uint32_u *)(a2->f0x50_64 + v1119);
                                v1128 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1127, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v1119), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v1119), 0, 1, 4, 3), v1127, 0, 1, 2, 4);
                                v1129 = v_fsub32x4(v1126, v1128);
                                v1130 = v_fadd32x4(v1128, v1126);
                                v1131 = (uint32_t)v1129;
                                v1132 = v_shuffle32x4(v1131, v1131, 0, 0, 0, 0);
                                v1133 = (uint32_t)v1130;
                                v1134 = v_shuffle32x4(v1133, v1133, 0, 0, 0, 0);
                                v1135 = v_shuffle32x4(v1129, v1129, 1, 1, 5, 5);
                                v1136 = v_shuffle32x4(v1130, v1130, 1, 1, 5, 5);
                                v1137 = v_shuffle32x4(v1129, v1129, 2, 2, 6, 6);
                                v1138 = v_shuffle32x4(v1130, v1130, 2, 2, 6, 6);
                                v1139 = *(uint128_t *)((void *)a1 + 1328);
                                v1140 = *(uint128_t *)((void *)a1 + 1344);
                                v1141 = *(v256_u *)local_268;
                                v1142 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v1121, v_select32x4(v_fcmp_olt32x4(0, v1121), v1132, v1134), v_fmuladd32x4(v1123, v_select32x4(v_fcmp_olt32x4(0, v1123), v1135, v1136), v_fmuladd32x4(v1124, v_select32x4(v_fcmp_olt32x4(0, v1124), v1137, v1138), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v1122, v_select32x4(v_fcmp_olt32x4(0, v1122), v1132, v1134), v_fmuladd32x4(v1139, v_select32x4(v_fcmp_olt32x4(0, v1139), v1135, v1136), v_fmuladd32x4(v1140, v_select32x4(v_fcmp_olt32x4(0, v1140), v1137, v1138), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v749 = *(uint128_t *)&local_1b8[96];
                                v747 = trunc128_256(v1141);
                                v748 = extract128_256(v1141, 128);
                                v741 = *(uint128_t *)local_1d8;
                                v1143 = (uint32_t)v1142 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b243;
                            }
                            *(v256_u *)local_248 = zext256_128(v768);
                            v1144 = (uint32_t)v1117;
                        } else {
                            *(v256_u *)local_248 = zext256_128(v768);
                            v1144 = (uint32_t)v1117;
                        }
                        v1145 = v1144 << 2;
                        v1146 = *(uint32_u *)(a2->f0x38_64 + v1145);
                        v1147 = v_shuffle32x4(v_shuffle32x4(v1146, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v1145), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v1145), 0, 1, 4, 3);
                        v1148 = v_shuffle32x4(v1147, v1146, 0, 1, 2, 4);
                        v1149 = *(uint32_u *)(a2->f0x50_64 + v1145);
                        v1150 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1149, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v1145), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v1145), 0, 1, 4, 3), v1149, 0, 1, 2, 4);
                        v1151 = v_fsub32x4(v1148, v1150);
                        v1152 = v_fadd32x4(v1150, v1148);
                        if ((v1118 & 0x400000000) != 0) {
                            v1153 = *(uint128_t *)((void *)a1 + 1184);
                            v1154 = *(uint128_t *)((void *)a1 + 1200);
                            v1155 = *(uint128_t *)((void *)a1 + 1216);
                            v1156 = (uint32_t)v1151;
                            v1157 = (uint32_t)v1152;
                            v1158 = *(v256_u *)local_268;
                            if ((v_fcmp_ugt32x4(v_fmuladd32x4(v1153, v_select32x4(v_fcmp_olt32x4(0, v1153), v_shuffle32x4(v1156, v1156, 0, 0, 0, 0), v_shuffle32x4(v1157, v1157, 0, 0, 0, 0)), v_fmuladd32x4(v1154, v_select32x4(v_fcmp_olt32x4(0, v1154), v_shuffle32x4(v1151, v1151, 1, 1, 5, 5), v_shuffle32x4(v1152, v1152, 1, 1, 5, 5)), v_fmuladd32x4(v1155, v_select32x4(v_fcmp_olt32x4(0, v1155), v_shuffle32x4(v1151, v1151, 2, 2, 6, 6), v_shuffle32x4(v1152, v1152, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v1143 = 0xffffffff;
                                v747 = trunc128_256(v1158);
                                v748 = extract128_256(v1158, 128);
                                v768 = trunc128_256(*(v256_u *)local_248);
                                goto L_b243;
                            }
                            v747 = trunc128_256(v1158);
                            v748 = extract128_256(v1158, 128);
                        }
                        if ((v1118 & 0x800000000) != 0) {
                            v1159 = *(uint128_t *)((void *)a1 + 1040);
                            v1160 = *(uint128_t *)((void *)a1 + 1104);
                            v1161 = (uint32_t)v1151;
                            v1162 = v_shuffle32x4(v1161, v1161, 0, 0, 0, 0);
                            v1163 = (uint32_t)v1152;
                            v1164 = v_shuffle32x4(v1163, v1163, 0, 0, 0, 0);
                            v1165 = v_shuffle32x4(v1151, v1151, 1, 1, 5, 5);
                            v1166 = v_shuffle32x4(v1152, v1152, 1, 1, 5, 5);
                            v1167 = *(uint128_t *)((void *)a1 + 1056);
                            v1168 = *(uint128_t *)((void *)a1 + 1072);
                            *(uint128_t *)local_208 = v1147;
                            v1169 = v_shuffle32x4(v1151, v1151, 2, 2, 6, 6);
                            v1170 = v_shuffle32x4(v1152, v1152, 2, 2, 6, 6);
                            *(uint128_t *)local_1f8 = v1159;
                            v1171 = *(uint128_t *)((void *)a1 + 1120);
                            v1172 = v_fmuladd32x4(v1168, v_select32x4(v_fcmp_olt32x4(0, v1168), v1169, v1170), *(uint128_u *)((void *)a1 + 1088));
                            *(uint128_t *)local_1e8 = v_select32x4(v_fcmp_olt32x4(0, v1160), v1162, v1164);
                            v1173 = *(uint128_t *)((void *)a1 + 1136);
                            v741 = *(uint128_t *)local_1d8;
                            v1174 = *(v256_u *)local_268;
                            v749 = *(uint128_t *)&local_1b8[96];
                            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(0, v1159), v1162, v1164), *(uint128_u *)local_1f8, v_fmuladd32x4(v1167, v_select32x4(v_fcmp_olt32x4(0, v1167), v1165, v1166), v1172)), v_fmuladd32x4(v1160, *(uint128_u *)local_1e8, v_fmuladd32x4(v1171, v_select32x4(v_fcmp_olt32x4(0, v1171), v1165, v1166), v_fmuladd32x4(v1173, v_select32x4(v_fcmp_olt32x4(0, v1173), v1169, v1170), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v1143 = 0xffffffff;
                                v747 = trunc128_256(v1174);
                                v748 = extract128_256(v1174, 128);
                                v768 = trunc128_256(*(v256_u *)local_248);
                                goto L_b243;
                            }
                            v1147 = *(uint128_t *)local_208;
                            v747 = trunc128_256(v1174);
                            v748 = extract128_256(v1174, 128);
                        }
                        v1175 = (void *)a1 + 2848;
                        v1176 = *(uint128_t *)v1175;
                        v1177 = *(uint128_t *)((v1118 >> 20) & 1 ? *(uint64_u *)&local_1b8[88] : *(uint64_u *)&local_1b8[80]);
                        v1178 = v_fmul32x4(v_fadd32x4(v1152, v1151), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v1179 = v_fmul32x4(v_fsub32x4(v1152, v1151), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v1180 = *(v256_u *)local_248;
                        v1181 = v_fmul32x4(v1176, v1176);
                        v1182 = v_fmax_x86_32x4(0, v_fsub32x4(v749 & v_fsub32x4(v_shuffle32x4(v1177, v1176, 0, 1, 2, 7), v1178), v1179));
                        v1183 = v_shuffle32x4(v_fmul32x4(v1182, v1182), 0, 0, 1, 2, 7);
                        v1184 = v_fadd32x4(v_shuffle32x4(v1183, v1183, 0, 2, 4, 6), v_shuffle32x4(v1183, v1183, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v1184, v1184, 0, 2, 4, 6), v_shuffle32x4(v1184, v1184, 1, 3, 5, 7)), v_shuffle32x4(v1181, v1181, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v1185 = 0xffffffff;
                            v1186 = trunc128_256(v1180);
                            v768 = insert128(v1186, -(v1185 & 1), 64, 32);
                            goto L_b244;
                        }
                        if ((v1118 & 0x2000000000) == 0) {
                            v768 = trunc128_256(v1180);
                            v1187 = extract128_256(v1180, 128);
                        } else {
                            v1188 = (void *)a2->f0x68_64;
                            v1189 = (struct s_1451f4010_1 *)a6;
                            *(v256_u *)local_248 = v1180;
                            v1190 = v_shuffle32x4(v1147, (uint128_t)*(uint32_u *)(v1188 + v1145), 0, 1, 2, 4);
                            local_1c8 = v1177;
                            *(uint128_t *)local_1b8 = v1190;
                            v1191 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v1177, v1177, 3, 3, 7, 7), local_1b8, v1189);
                            v1192 = *(v256_u *)local_248;
                            v1193 = *(v256_u *)local_268;
                            v1144 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v1191 == 0) {
                                v768 = trunc128_256(v1192);
                                v747 = trunc128_256(v1193);
                                v748 = extract128_256(v1193, 128);
                                v1143 = (uint32_t)(uint8_t)v1144 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b243;
                            }
                            v1118 = a1->f0x708_64;
                            v768 = trunc128_256(v1192);
                            v1187 = extract128_256(v1192, 128);
                            v747 = trunc128_256(v1193);
                            v748 = extract128_256(v1193, 128);
                        }
                        if ((v1118 & 0x80000000000) == 0) {
                            v1120 = 0;
                            goto L_b242;
                        }
                        v1194 = a1->f0xb30_32;
                        v1195 = *(uint128_t *)v1175;
                        v1196 = a1->f0xb34_f32;
                        *(v256_u *)local_248 = concat256_128(v1187, v768);
                        *(uint32_u *)local_208 = v1194;
                        v1197 = a1->f0xb38_32;
                        *(float_u *)local_1e8 = v1196;
                        *(uint32_u *)local_1f8 = v1197;
                        local_274 = a1->f0xb3c_32;
                        local_270 = a1->f0xb40_32;
                        local_26c = a1->f0xb44_32;
                        v1198 = v_shuffle32x4(v_fmul32x4(v1179, v1179), 0, 0, 1, 2, 7);
                        v1199 = v_fadd32x4(v_shuffle32x4(v1198, v1198, 0, 2, 4, 6), v_shuffle32x4(v1198, v1198, 1, 3, 5, 7));
                        v1200 = v_fadd32x4(v_shuffle32x4(v1199, v1199, 0, 2, 4, 6), v_shuffle32x4(v1199, v1199, 1, 3, 5, 7));
                        v1201 = rsqrtps(v1200);
                        v1202 = v_fsub32x4(v1178, v1177);
                        v1203 = v_shuffle32x4(v_fmul32x4(v1195, v1202), 0, 0, 1, 2, 7);
                        v1204 = v_fadd32x4(v_shuffle32x4(v1203, v1203, 0, 2, 4, 6), v_shuffle32x4(v1203, v1203, 1, 3, 5, 7));
                        v1205 = v_fmuladd32x4(v1195, v_fadd32x4(v_shuffle32x4(v1204, v1204, 0, 2, 4, 6), v_shuffle32x4(v1204, v1204, 1, 3, 5, 7)), v_fneg32x4(v1202));
                        v1206 = v_shuffle32x4(v_fmul32x4(v1205, v1205), 0, 0, 1, 2, 7);
                        v1207 = v_fadd32x4(v_shuffle32x4(v1206, v1206, 0, 2, 4, 6), v_shuffle32x4(v1206, v1206, 1, 3, 5, 7));
                        v1208 = v_fadd32x4(v_shuffle32x4(v1207, v1207, 0, 2, 4, 6), v_shuffle32x4(v1207, v1207, 1, 3, 5, 7));
                        v1209 = rsqrtps(v1208);
                        v1210 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1209, v1209), v1208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1209, v1209);
                        v1211 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v1200) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1201, v1201), v1200), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1201, v1201), v1200));
                        v1212 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v1208)) & as_u32(as_f32((uint32_t)v1210) * as_f32((uint32_t)v1208))), v1211));
                        v1213 = v_fmuladd32x4(v_fmul32x4(v1210, v1205), v_shuffle32x4(v1212, v1212, 0, 0, 0, 0), v1178);
                        v1214 = v_fsub32x4(v1213, v1177);
                        v1215 = v_shuffle32x4(v_fmul32x4(v1214, v1214), 0, 0, 1, 2, 7);
                        v1216 = v_fadd32x4(v_shuffle32x4(v1215, v1215, 0, 2, 4, 6), v_shuffle32x4(v1215, v1215, 1, 3, 5, 7));
                        v1217 = v_fadd32x4(v_shuffle32x4(v1216, v1216, 0, 2, 4, 6), v_shuffle32x4(v1216, v1216, 1, 3, 5, 7));
                        v1218 = rsqrtps(v1217);
                        v1219 = v_fmul32x4(v1214, v1195);
                        v1220 = v_shuffle32x4(v1219, 0, 0, 1, 2, 7);
                        v1221 = v_fadd32x4(v_shuffle32x4(v1220, v1220, 0, 2, 4, 6), v_shuffle32x4(v1220, v1220, 1, 3, 5, 7));
                        v1222 = v_shuffle32x4(v_fmul32x4(v1219, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1218, v1218), v1217), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1218, v1218)), 0, 0, 1, 2, 7);
                        v1223 = v_fadd32x4(v_shuffle32x4(v1222, v1222, 0, 2, 4, 6), v_shuffle32x4(v1222, v1222, 1, 3, 5, 7));
                        v1224 = v_fadd32x4(v_shuffle32x4(v1221, v1221, 0, 2, 4, 6), v_shuffle32x4(v1221, v1221, 1, 3, 5, 7));
                        v1225 = v_fmuladd32x4(v_fneg32x4(v1224), v1195, v1214);
                        v1226 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1223, v1223, 0, 2, 4, 6), v_shuffle32x4(v1223, v1223, 1, 3, 5, 7)));
                        v1227 = *(v256_u *)local_268;
                        v1228 = v_shuffle32x4(v_fmul32x4(v1225, v1225), 0, 0, 1, 2, 7);
                        v1229 = v_fadd32x4(v_shuffle32x4(v1228, v1228, 0, 2, 4, 6), v_shuffle32x4(v1228, v1228, 1, 3, 5, 7));
                        v1230 = *(float_u *)local_208;
                        v1231 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1229, v1229, 0, 2, 4, 6), v_shuffle32x4(v1229, v1229, 1, 3, 5, 7)));
                        v1232 = as_f32(rsqrtss(as_u32(v1231)));
                        v768 = trunc128_256(*(v256_u *)local_248);
                        if (!(0.0f >= f32_fma(v1230, as_f32((uint32_t)~(int32_t)-(int32_t)(v1226 < 0.0f) & as_u32(f32_min_x86(1.0f, v1226))), v1196))) {
                            v1233 = *(float_u *)local_1f8;
                            if (v1233 == 0.0f) {
                                v747 = trunc128_256(v1227);
                                v748 = extract128_256(v1227, 128);
                                v1120 = 0;
                                goto L_b242;
                            }
                            v1234 = as_f32(local_26c);
                            v1235 = v1233 * f32_max_x86(as_f32((uint32_t)v1224) - as_f32(local_274), 0.0f);
                            v1236 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1235 < 0.0f) & as_u32(f32_min_x86(1.0f, v1235)));
                            v1237 = f32_fma(f32_fma(v1236, 2.0f, -3.0f), (v1234 - as_f32(local_270)) * (v1236 * v1236), v1234) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1231) & as_u32(v1231 * f32_fma(f32_fma(v1231 * (v1232 * v1232), -0.5f, 0.5f), v1232, v1232)));
                            if (0.0f > v1237) {
                                v1238 = *(v256_u *)local_268;
                                v1239 = 0;
                                v747 = trunc128_256(v1238);
                                v748 = extract128_256(v1238, 128);
                                goto L_b440;
                            }
                            v1240 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v1237)) {
                                v1241 = 0;
                                v747 = trunc128_256(v1240);
                                v748 = extract128_256(v1240, 128);
                                v1143 = (uint32_t)v1241 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b243;
                            }
                            v1230 = *(float_u *)local_208;
                            v1144 = 0;
                        }
                        v1242 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1211), (uint128_t)as_u32(v1211), 0, 0, 0, 0), v1195);
                        v1243 = v_fadd32x4(v_fsub32x4(v1242, v1177), v1213);
                        v1244 = v_shuffle32x4(v_fmul32x4(v1243, v1243), 0, 0, 1, 2, 7);
                        v1245 = v_fadd32x4(v_shuffle32x4(v1244, v1244, 0, 2, 4, 6), v_shuffle32x4(v1244, v1244, 1, 3, 5, 7));
                        v1246 = v_fadd32x4(v_shuffle32x4(v1245, v1245, 0, 2, 4, 6), v_shuffle32x4(v1245, v1245, 1, 3, 5, 7));
                        v1247 = rsqrtps(v1246);
                        v1248 = v_fmul32x4(v1243, v1195);
                        v1249 = v_shuffle32x4(v1248, 0, 0, 1, 2, 7);
                        v1250 = v_fadd32x4(v_shuffle32x4(v1249, v1249, 0, 2, 4, 6), v_shuffle32x4(v1249, v1249, 1, 3, 5, 7));
                        v1251 = v_shuffle32x4(v_fmul32x4(v1248, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1247, v1247), v1246), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1247, v1247)), 0, 0, 1, 2, 7);
                        v1252 = v_fadd32x4(v_shuffle32x4(v1251, v1251, 0, 2, 4, 6), v_shuffle32x4(v1251, v1251, 1, 3, 5, 7));
                        v1253 = v_fadd32x4(v_shuffle32x4(v1250, v1250, 0, 2, 4, 6), v_shuffle32x4(v1250, v1250, 1, 3, 5, 7));
                        v1254 = v_fmuladd32x4(v_fneg32x4(v1253), v1195, v1243);
                        v1255 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1252, v1252, 0, 2, 4, 6), v_shuffle32x4(v1252, v1252, 1, 3, 5, 7)));
                        v1256 = *(v256_u *)local_268;
                        v1257 = v_shuffle32x4(v_fmul32x4(v1254, v1254), 0, 0, 1, 2, 7);
                        v1258 = v_fadd32x4(v_shuffle32x4(v1257, v1257, 0, 2, 4, 6), v_shuffle32x4(v1257, v1257, 1, 3, 5, 7));
                        v1259 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1258, v1258, 0, 2, 4, 6), v_shuffle32x4(v1258, v1258, 1, 3, 5, 7)));
                        v1260 = as_f32(rsqrtss(as_u32(v1259)));
                        v768 = trunc128_256(*(v256_u *)local_248);
                        if (0.0f >= f32_fma(v1230, as_f32((uint32_t)~(int32_t)-(int32_t)(v1255 < 0.0f) & as_u32(f32_min_x86(1.0f, v1255))), *(float_u *)local_1e8)) {
                            v747 = trunc128_256(v1256);
                            v748 = extract128_256(v1256, 128);
                        } else {
                            v1261 = *(float_u *)local_1f8;
                            if (v1261 == 0.0f) {
                                v747 = trunc128_256(v1256);
                                v748 = extract128_256(v1256, 128);
                                v1120 = 0;
                                goto L_b242;
                            }
                            v1262 = as_f32(local_26c);
                            v1263 = v1261 * f32_max_x86(as_f32((uint32_t)v1253) - as_f32(local_274), 0.0f);
                            v1264 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1263 < 0.0f) & as_u32(f32_min_x86(1.0f, v1263)));
                            v1265 = f32_fma(f32_fma(v1264, 2.0f, -3.0f), (v1262 - as_f32(local_270)) * (v1264 * v1264), v1262) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1259) & as_u32(v1259 * f32_fma(f32_fma(v1259 * (v1260 * v1260), -0.5f, 0.5f), v1260, v1260)));
                            if (0.0f > v1265) {
                                v1266 = *(v256_u *)local_268;
                                v1239 = 0;
                                v747 = trunc128_256(v1266);
                                v748 = extract128_256(v1266, 128);
                                goto L_b440;
                            }
                            v1267 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v1265)) {
                                v1268 = 0;
                                v747 = trunc128_256(v1267);
                                v748 = extract128_256(v1267, 128);
                                v1143 = (uint32_t)v1268 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b243;
                            }
                            v1144 = 0;
                            v1230 = *(float_u *)local_208;
                            v747 = trunc128_256(v1267);
                            v748 = extract128_256(v1267, 128);
                        }
                        v1269 = v_fsub32x4(v1213, v_fadd32x4(v1177, v1242));
                        v1270 = v_shuffle32x4(v_fmul32x4(v1269, v1269), 0, 0, 1, 2, 7);
                        v1271 = v_fadd32x4(v_shuffle32x4(v1270, v1270, 0, 2, 4, 6), v_shuffle32x4(v1270, v1270, 1, 3, 5, 7));
                        v1272 = v_fadd32x4(v_shuffle32x4(v1271, v1271, 0, 2, 4, 6), v_shuffle32x4(v1271, v1271, 1, 3, 5, 7));
                        v1273 = rsqrtps(v1272);
                        v1274 = v_fmul32x4(v1269, v1195);
                        v1275 = v_shuffle32x4(v1274, 0, 0, 1, 2, 7);
                        v1276 = v_fadd32x4(v_shuffle32x4(v1275, v1275, 0, 2, 4, 6), v_shuffle32x4(v1275, v1275, 1, 3, 5, 7));
                        v1277 = v_shuffle32x4(v_fmul32x4(v1274, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1273, v1273), v1272), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1273, v1273)), 0, 0, 1, 2, 7);
                        v1278 = v_fadd32x4(v_shuffle32x4(v1277, v1277, 0, 2, 4, 6), v_shuffle32x4(v1277, v1277, 1, 3, 5, 7));
                        v1279 = v_fadd32x4(v_shuffle32x4(v1276, v1276, 0, 2, 4, 6), v_shuffle32x4(v1276, v1276, 1, 3, 5, 7));
                        v1280 = v_fmuladd32x4(v_fneg32x4(v1279), v1195, v1269);
                        v1281 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1278, v1278, 0, 2, 4, 6), v_shuffle32x4(v1278, v1278, 1, 3, 5, 7)));
                        v1282 = v_shuffle32x4(v_fmul32x4(v1280, v1280), 0, 0, 1, 2, 7);
                        v1283 = v_fadd32x4(v_shuffle32x4(v1282, v1282, 0, 2, 4, 6), v_shuffle32x4(v1282, v1282, 1, 3, 5, 7));
                        v1284 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1283, v1283, 0, 2, 4, 6), v_shuffle32x4(v1283, v1283, 1, 3, 5, 7)));
                        v1285 = as_f32(rsqrtss(as_u32(v1284)));
                        if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1281 < 0.0f) & as_u32(f32_min_x86(1.0f, v1281))), v1230, *(float_u *)local_1e8)) {
                            v1286 = 1;
                            v1143 = (uint32_t)v1286 & 1;
                            v2 = (void *)a2->f0xb0_64;
                            goto L_b243;
                        }
                        v1287 = *(float_u *)local_1f8;
                        v1288 = as_f32(local_26c);
                        if (v1287 == 0.0f) {
                            v1120 = 0;
                            goto L_b242;
                        }
                        v1289 = v1287 * f32_max_x86(as_f32((uint32_t)v1279) - as_f32(local_274), 0.0f);
                        v1290 = ~(uint128_t)(uint32_t)-(int32_t)(v1289 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1289)), 0, 32);
                        v1291 = f32_fma(f32_fma(as_f32((uint32_t)v1290), 2.0f, -3.0f), as_f32((uint32_t)v1290) * as_f32((uint32_t)v1290) * (v1288 - as_f32(local_270)), v1288) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1284) & as_u32(f32_fma(f32_fma(v1285 * v1285 * v1284, -0.5f, 0.5f), v1285, v1285) * v1284));
                        v1292 = (uint32_t)v_fcmp_uge32x4(insert128(v1290, as_u32(v1291), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1291)), 0, 32), 0x3f800000);
                        v1143 = (uint32_t)v1292 & 1;
                        v2 = (void *)a2->f0xb0_64;
                        goto L_b243;
                    L_b440:
                        v1143 = (uint32_t)v1239 & 1;
                        v2 = (void *)a2->f0xb0_64;
                    L_b243:
                        v768 = insert128(v768, -(v1143 & 1), 64, 32);
                        goto L_b244;
                    }
                    v1120 = 0;
                L_b242:
                    v1293 = (uint32_t)v1120 & 1;
                    v2 = (void *)a2->f0xb0_64;
                    v768 = insert128(v768, -(v1293 & 1), 64, 32);
                }
            }
        L_b244:
            v1294 = v746 + 3;
            if ((*(uint64_u *)(v2 + ((int64_t)v1294 << 3)) & v4) == 0) {
                if ((uint32_t)(v768 >> 96) == 0) {
                    v1295 = a1->f0x708_64;
                    if ((v1295 & 0xc00000000) != 0) {
                        if ((v1295 & 0x1000000000) != 0) {
                            v1296 = (uint64_t)(uint32_t)v1294 << 2;
                            if (*(int8_t *)(a2->f0x30_64 + v1296) < 0 || ((*(uint8_t *)(a2->f0x28_64 + v1296 + 3) & 0x40) != 0 && a1->f0x71c_32 != 0)) {
                                if ((v1295 & 0x4000000000) == 0) {
                                    v1297 = 0;
                                    goto L_b259;
                                }
                                v1298 = *(uint128_t *)((void *)a1 + 1248);
                                v1299 = *(uint128_t *)((void *)a1 + 1312);
                                v1300 = *(uint128_t *)((void *)a1 + 1264);
                                v1301 = *(uint128_t *)((void *)a1 + 1280);
                                v1302 = *(uint32_u *)(a2->f0x38_64 + v1296);
                                v1303 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1302, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v1296), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v1296), 0, 1, 4, 3), v1302, 0, 1, 2, 4);
                                v1304 = *(uint32_u *)(a2->f0x50_64 + v1296);
                                v1305 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1304, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v1296), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v1296), 0, 1, 4, 3), v1304, 0, 1, 2, 4);
                                v1306 = v_fsub32x4(v1303, v1305);
                                v1307 = v_fadd32x4(v1305, v1303);
                                v1308 = (uint32_t)v1306;
                                v1309 = v_shuffle32x4(v1308, v1308, 0, 0, 0, 0);
                                v1310 = (uint32_t)v1307;
                                v1311 = v_shuffle32x4(v1310, v1310, 0, 0, 0, 0);
                                v1312 = v_shuffle32x4(v1306, v1306, 1, 1, 5, 5);
                                v1313 = v_shuffle32x4(v1307, v1307, 1, 1, 5, 5);
                                v1314 = v_shuffle32x4(v1306, v1306, 2, 2, 6, 6);
                                v1315 = v_shuffle32x4(v1307, v1307, 2, 2, 6, 6);
                                v1316 = *(uint128_t *)((void *)a1 + 1328);
                                v1317 = *(uint128_t *)((void *)a1 + 1344);
                                v1318 = *(v256_u *)local_268;
                                v1319 = (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v1298, v_select32x4(v_fcmp_olt32x4(0, v1298), v1309, v1311), v_fmuladd32x4(v1300, v_select32x4(v_fcmp_olt32x4(0, v1300), v1312, v1313), v_fmuladd32x4(v1301, v_select32x4(v_fcmp_olt32x4(0, v1301), v1314, v1315), *(uint128_u *)((void *)a1 + 1296)))), v_fmuladd32x4(v1299, v_select32x4(v_fcmp_olt32x4(0, v1299), v1309, v1311), v_fmuladd32x4(v1316, v_select32x4(v_fcmp_olt32x4(0, v1316), v1312, v1313), v_fmuladd32x4(v1317, v_select32x4(v_fcmp_olt32x4(0, v1317), v1314, v1315), *(uint128_u *)((void *)a1 + 1360))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                                v747 = trunc128_256(v1318);
                                v748 = extract128_256(v1318, 128);
                                v741 = *(uint128_t *)local_1d8;
                                v749 = *(uint128_t *)&local_1b8[96];
                                v1320 = (uint32_t)v1319 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b260;
                            }
                            *(v256_u *)local_248 = zext256_128(v768);
                            v1321 = (uint32_t)v1294;
                        } else {
                            *(v256_u *)local_248 = zext256_128(v768);
                            v1321 = (uint32_t)v1294;
                        }
                        v1322 = v1321 << 2;
                        v1323 = *(uint32_u *)(a2->f0x38_64 + v1322);
                        v1324 = v_shuffle32x4(v_shuffle32x4(v1323, (uint128_t)*(uint32_u *)(a2->f0x40_64 + v1322), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x48_64 + v1322), 0, 1, 4, 3);
                        v1325 = v_shuffle32x4(v1324, v1323, 0, 1, 2, 4);
                        v1326 = *(uint32_u *)(a2->f0x50_64 + v1322);
                        v1327 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1326, (uint128_t)*(uint32_u *)(a2->f0x58_64 + v1322), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a2->f0x60_64 + v1322), 0, 1, 4, 3), v1326, 0, 1, 2, 4);
                        v1328 = v_fsub32x4(v1325, v1327);
                        v1329 = v_fadd32x4(v1327, v1325);
                        if ((v1295 & 0x400000000) != 0) {
                            v1330 = *(uint128_t *)((void *)a1 + 1184);
                            v1331 = *(uint128_t *)((void *)a1 + 1200);
                            v1332 = *(uint128_t *)((void *)a1 + 1216);
                            v1333 = (uint32_t)v1328;
                            v1334 = (uint32_t)v1329;
                            v1335 = *(v256_u *)local_268;
                            if ((v_fcmp_ugt32x4(v_fmuladd32x4(v1330, v_select32x4(v_fcmp_olt32x4(0, v1330), v_shuffle32x4(v1333, v1333, 0, 0, 0, 0), v_shuffle32x4(v1334, v1334, 0, 0, 0, 0)), v_fmuladd32x4(v1331, v_select32x4(v_fcmp_olt32x4(0, v1331), v_shuffle32x4(v1328, v1328, 1, 1, 5, 5), v_shuffle32x4(v1329, v1329, 1, 1, 5, 5)), v_fmuladd32x4(v1332, v_select32x4(v_fcmp_olt32x4(0, v1332), v_shuffle32x4(v1328, v1328, 2, 2, 6, 6), v_shuffle32x4(v1329, v1329, 2, 2, 6, 6)), *(uint128_u *)((void *)a1 + 1232)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v1320 = 0xffffffff;
                                v747 = trunc128_256(v1335);
                                v748 = extract128_256(v1335, 128);
                                v768 = trunc128_256(*(v256_u *)local_248);
                                goto L_b260;
                            }
                            v747 = trunc128_256(v1335);
                            v748 = extract128_256(v1335, 128);
                        }
                        if ((v1295 & 0x800000000) != 0) {
                            v1336 = *(uint128_t *)((void *)a1 + 1040);
                            v1337 = *(uint128_t *)((void *)a1 + 1104);
                            v1338 = (uint32_t)v1328;
                            v1339 = v_shuffle32x4(v1338, v1338, 0, 0, 0, 0);
                            v1340 = (uint32_t)v1329;
                            v1341 = v_shuffle32x4(v1340, v1340, 0, 0, 0, 0);
                            v1342 = v_shuffle32x4(v1328, v1328, 1, 1, 5, 5);
                            v1343 = v_shuffle32x4(v1329, v1329, 1, 1, 5, 5);
                            v1344 = *(uint128_t *)((void *)a1 + 1056);
                            v1345 = *(uint128_t *)((void *)a1 + 1072);
                            *(uint128_t *)local_208 = v1324;
                            v1346 = v_shuffle32x4(v1328, v1328, 2, 2, 6, 6);
                            v1347 = v_shuffle32x4(v1329, v1329, 2, 2, 6, 6);
                            *(uint128_t *)local_1f8 = v1336;
                            v1348 = *(uint128_t *)((void *)a1 + 1120);
                            v1349 = v_fmuladd32x4(v1345, v_select32x4(v_fcmp_olt32x4(0, v1345), v1346, v1347), *(uint128_u *)((void *)a1 + 1088));
                            *(uint128_t *)local_1e8 = v_select32x4(v_fcmp_olt32x4(0, v1337), v1339, v1341);
                            v1350 = *(uint128_t *)((void *)a1 + 1136);
                            v741 = *(uint128_t *)local_1d8;
                            v1351 = *(v256_u *)local_268;
                            v749 = *(uint128_t *)&local_1b8[96];
                            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(0, v1336), v1339, v1341), *(uint128_u *)local_1f8, v_fmuladd32x4(v1344, v_select32x4(v_fcmp_olt32x4(0, v1344), v1342, v1343), v1349)), v_fmuladd32x4(v1337, *(uint128_u *)local_1e8, v_fmuladd32x4(v1348, v_select32x4(v_fcmp_olt32x4(0, v1348), v1342, v1343), v_fmuladd32x4(v1350, v_select32x4(v_fcmp_olt32x4(0, v1350), v1346, v1347), *(uint128_u *)((void *)a1 + 1152))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v1320 = 0xffffffff;
                                v747 = trunc128_256(v1351);
                                v748 = extract128_256(v1351, 128);
                                v768 = trunc128_256(*(v256_u *)local_248);
                                goto L_b260;
                            }
                            v1324 = *(uint128_t *)local_208;
                            v747 = trunc128_256(v1351);
                            v748 = extract128_256(v1351, 128);
                        }
                        v1352 = (void *)a1 + 2848;
                        v1353 = *(uint128_t *)v1352;
                        v1354 = *(uint128_t *)((v1295 >> 20) & 1 ? *(uint64_u *)&local_1b8[88] : *(uint64_u *)&local_1b8[80]);
                        v1355 = v_fmul32x4(v_fadd32x4(v1329, v1328), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v1356 = v_fmul32x4(v_fsub32x4(v1329, v1328), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v1357 = *(v256_u *)local_248;
                        v1358 = v_fmul32x4(v1353, v1353);
                        v1359 = v_fmax_x86_32x4(0, v_fsub32x4(v749 & v_fsub32x4(v_shuffle32x4(v1354, v1353, 0, 1, 2, 7), v1355), v1356));
                        v1360 = v_shuffle32x4(v_fmul32x4(v1359, v1359), 0, 0, 1, 2, 7);
                        v1361 = v_fadd32x4(v_shuffle32x4(v1360, v1360, 0, 2, 4, 6), v_shuffle32x4(v1360, v1360, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v1361, v1361, 0, 2, 4, 6), v_shuffle32x4(v1361, v1361, 1, 3, 5, 7)), v_shuffle32x4(v1358, v1358, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v1362 = 0xffffffff;
                            v1363 = trunc128_256(v1357);
                            v768 = insert128(v1363, -(v1362 & 1), 96, 32);
                            goto L_b261;
                        }
                        if ((v1295 & 0x2000000000) == 0) {
                            v768 = trunc128_256(v1357);
                            v1364 = extract128_256(v1357, 128);
                        } else {
                            v1365 = (void *)a2->f0x68_64;
                            v1366 = (struct s_1451f4010_1 *)a6;
                            *(v256_u *)local_248 = v1357;
                            v1367 = v_shuffle32x4(v1324, (uint128_t)*(uint32_u *)(v1365 + v1322), 0, 1, 2, 4);
                            local_1c8 = v1354;
                            *(uint128_t *)local_1b8 = v1367;
                            v1368 = sub_1451f3eb0(&local_1c8, v_shuffle32x4(v1354, v1354, 3, 3, 7, 7), local_1b8, v1366);
                            v1369 = *(v256_u *)local_248;
                            v1370 = *(v256_u *)local_268;
                            v1321 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v1368 == 0) {
                                v768 = trunc128_256(v1369);
                                v747 = trunc128_256(v1370);
                                v748 = extract128_256(v1370, 128);
                                v1320 = (uint32_t)(uint8_t)v1321 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b260;
                            }
                            v1295 = a1->f0x708_64;
                            v768 = trunc128_256(v1369);
                            v1364 = extract128_256(v1369, 128);
                            v747 = trunc128_256(v1370);
                            v748 = extract128_256(v1370, 128);
                        }
                        if ((v1295 & 0x80000000000) == 0) {
                            v1297 = 0;
                            goto L_b259;
                        }
                        v1371 = a1->f0xb30_32;
                        v1372 = *(uint128_t *)v1352;
                        v1373 = a1->f0xb34_f32;
                        *(v256_u *)local_248 = concat256_128(v1364, v768);
                        *(uint32_u *)local_208 = v1371;
                        v1374 = a1->f0xb38_32;
                        *(float_u *)local_1e8 = v1373;
                        *(uint32_u *)local_1f8 = v1374;
                        local_274 = a1->f0xb3c_32;
                        local_270 = a1->f0xb40_32;
                        local_26c = a1->f0xb44_32;
                        v1375 = v_shuffle32x4(v_fmul32x4(v1356, v1356), 0, 0, 1, 2, 7);
                        v1376 = v_fadd32x4(v_shuffle32x4(v1375, v1375, 0, 2, 4, 6), v_shuffle32x4(v1375, v1375, 1, 3, 5, 7));
                        v1377 = v_fadd32x4(v_shuffle32x4(v1376, v1376, 0, 2, 4, 6), v_shuffle32x4(v1376, v1376, 1, 3, 5, 7));
                        v1378 = rsqrtps(v1377);
                        v1379 = v_fsub32x4(v1355, v1354);
                        v1380 = v_shuffle32x4(v_fmul32x4(v1372, v1379), 0, 0, 1, 2, 7);
                        v1381 = v_fadd32x4(v_shuffle32x4(v1380, v1380, 0, 2, 4, 6), v_shuffle32x4(v1380, v1380, 1, 3, 5, 7));
                        v1382 = v_fmuladd32x4(v1372, v_fadd32x4(v_shuffle32x4(v1381, v1381, 0, 2, 4, 6), v_shuffle32x4(v1381, v1381, 1, 3, 5, 7)), v_fneg32x4(v1379));
                        v1383 = v_shuffle32x4(v_fmul32x4(v1382, v1382), 0, 0, 1, 2, 7);
                        v1384 = v_fadd32x4(v_shuffle32x4(v1383, v1383, 0, 2, 4, 6), v_shuffle32x4(v1383, v1383, 1, 3, 5, 7));
                        v1385 = v_fadd32x4(v_shuffle32x4(v1384, v1384, 0, 2, 4, 6), v_shuffle32x4(v1384, v1384, 1, 3, 5, 7));
                        v1386 = rsqrtps(v1385);
                        v1387 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1386, v1386), v1385), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1386, v1386);
                        v1388 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v1377) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1378, v1378), v1377), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1378, v1378), v1377));
                        v1389 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v1385)) & as_u32(as_f32((uint32_t)v1387) * as_f32((uint32_t)v1385))), v1388));
                        v1390 = v_fmuladd32x4(v_fmul32x4(v1387, v1382), v_shuffle32x4(v1389, v1389, 0, 0, 0, 0), v1355);
                        v1391 = v_fsub32x4(v1390, v1354);
                        v1392 = v_shuffle32x4(v_fmul32x4(v1391, v1391), 0, 0, 1, 2, 7);
                        v1393 = v_fadd32x4(v_shuffle32x4(v1392, v1392, 0, 2, 4, 6), v_shuffle32x4(v1392, v1392, 1, 3, 5, 7));
                        v1394 = v_fadd32x4(v_shuffle32x4(v1393, v1393, 0, 2, 4, 6), v_shuffle32x4(v1393, v1393, 1, 3, 5, 7));
                        v1395 = rsqrtps(v1394);
                        v1396 = v_fmul32x4(v1391, v1372);
                        v1397 = v_shuffle32x4(v1396, 0, 0, 1, 2, 7);
                        v1398 = v_fadd32x4(v_shuffle32x4(v1397, v1397, 0, 2, 4, 6), v_shuffle32x4(v1397, v1397, 1, 3, 5, 7));
                        v1399 = v_shuffle32x4(v_fmul32x4(v1396, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1395, v1395), v1394), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1395, v1395)), 0, 0, 1, 2, 7);
                        v1400 = v_fadd32x4(v_shuffle32x4(v1399, v1399, 0, 2, 4, 6), v_shuffle32x4(v1399, v1399, 1, 3, 5, 7));
                        v1401 = v_fadd32x4(v_shuffle32x4(v1398, v1398, 0, 2, 4, 6), v_shuffle32x4(v1398, v1398, 1, 3, 5, 7));
                        v1402 = v_fmuladd32x4(v_fneg32x4(v1401), v1372, v1391);
                        v1403 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1400, v1400, 0, 2, 4, 6), v_shuffle32x4(v1400, v1400, 1, 3, 5, 7)));
                        v1404 = *(v256_u *)local_268;
                        v1405 = v_shuffle32x4(v_fmul32x4(v1402, v1402), 0, 0, 1, 2, 7);
                        v1406 = v_fadd32x4(v_shuffle32x4(v1405, v1405, 0, 2, 4, 6), v_shuffle32x4(v1405, v1405, 1, 3, 5, 7));
                        v1407 = *(float_u *)local_208;
                        v1408 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1406, v1406, 0, 2, 4, 6), v_shuffle32x4(v1406, v1406, 1, 3, 5, 7)));
                        v1409 = as_f32(rsqrtss(as_u32(v1408)));
                        v768 = trunc128_256(*(v256_u *)local_248);
                        if (!(0.0f >= f32_fma(v1407, as_f32((uint32_t)~(int32_t)-(int32_t)(v1403 < 0.0f) & as_u32(f32_min_x86(1.0f, v1403))), v1373))) {
                            v1410 = *(float_u *)local_1f8;
                            if (v1410 == 0.0f) {
                                v747 = trunc128_256(v1404);
                                v748 = extract128_256(v1404, 128);
                                v1297 = 0;
                                goto L_b259;
                            }
                            v1411 = as_f32(local_26c);
                            v1412 = v1410 * f32_max_x86(as_f32((uint32_t)v1401) - as_f32(local_274), 0.0f);
                            v1413 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1412 < 0.0f) & as_u32(f32_min_x86(1.0f, v1412)));
                            v1414 = f32_fma(f32_fma(v1413, 2.0f, -3.0f), (v1411 - as_f32(local_270)) * (v1413 * v1413), v1411) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1408) & as_u32(v1408 * f32_fma(f32_fma(v1408 * (v1409 * v1409), -0.5f, 0.5f), v1409, v1409)));
                            if (0.0f > v1414) {
                                v1415 = *(v256_u *)local_268;
                                v1416 = 0;
                                v747 = trunc128_256(v1415);
                                v748 = extract128_256(v1415, 128);
                                goto L_b455;
                            }
                            v1417 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v1414)) {
                                v1418 = 0;
                                v747 = trunc128_256(v1417);
                                v748 = extract128_256(v1417, 128);
                                v1320 = (uint32_t)v1418 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b260;
                            }
                            v1407 = *(float_u *)local_208;
                            v1321 = 0;
                        }
                        v1419 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1388), (uint128_t)as_u32(v1388), 0, 0, 0, 0), v1372);
                        v1420 = v_fadd32x4(v_fsub32x4(v1419, v1354), v1390);
                        v1421 = v_shuffle32x4(v_fmul32x4(v1420, v1420), 0, 0, 1, 2, 7);
                        v1422 = v_fadd32x4(v_shuffle32x4(v1421, v1421, 0, 2, 4, 6), v_shuffle32x4(v1421, v1421, 1, 3, 5, 7));
                        v1423 = v_fadd32x4(v_shuffle32x4(v1422, v1422, 0, 2, 4, 6), v_shuffle32x4(v1422, v1422, 1, 3, 5, 7));
                        v1424 = rsqrtps(v1423);
                        v1425 = v_fmul32x4(v1420, v1372);
                        v1426 = v_shuffle32x4(v1425, 0, 0, 1, 2, 7);
                        v1427 = v_fadd32x4(v_shuffle32x4(v1426, v1426, 0, 2, 4, 6), v_shuffle32x4(v1426, v1426, 1, 3, 5, 7));
                        v1428 = v_shuffle32x4(v_fmul32x4(v1425, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1424, v1424), v1423), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1424, v1424)), 0, 0, 1, 2, 7);
                        v1429 = v_fadd32x4(v_shuffle32x4(v1428, v1428, 0, 2, 4, 6), v_shuffle32x4(v1428, v1428, 1, 3, 5, 7));
                        v1430 = v_fadd32x4(v_shuffle32x4(v1427, v1427, 0, 2, 4, 6), v_shuffle32x4(v1427, v1427, 1, 3, 5, 7));
                        v1431 = v_fmuladd32x4(v_fneg32x4(v1430), v1372, v1420);
                        v1432 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1429, v1429, 0, 2, 4, 6), v_shuffle32x4(v1429, v1429, 1, 3, 5, 7)));
                        v1433 = *(v256_u *)local_268;
                        v1434 = v_shuffle32x4(v_fmul32x4(v1431, v1431), 0, 0, 1, 2, 7);
                        v1435 = v_fadd32x4(v_shuffle32x4(v1434, v1434, 0, 2, 4, 6), v_shuffle32x4(v1434, v1434, 1, 3, 5, 7));
                        v1436 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1435, v1435, 0, 2, 4, 6), v_shuffle32x4(v1435, v1435, 1, 3, 5, 7)));
                        v1437 = as_f32(rsqrtss(as_u32(v1436)));
                        v768 = trunc128_256(*(v256_u *)local_248);
                        if (0.0f >= f32_fma(v1407, as_f32((uint32_t)~(int32_t)-(int32_t)(v1432 < 0.0f) & as_u32(f32_min_x86(1.0f, v1432))), *(float_u *)local_1e8)) {
                            v747 = trunc128_256(v1433);
                            v748 = extract128_256(v1433, 128);
                        } else {
                            v1438 = *(float_u *)local_1f8;
                            if (v1438 == 0.0f) {
                                v747 = trunc128_256(v1433);
                                v748 = extract128_256(v1433, 128);
                                v1297 = 0;
                                goto L_b259;
                            }
                            v1439 = as_f32(local_26c);
                            v1440 = v1438 * f32_max_x86(as_f32((uint32_t)v1430) - as_f32(local_274), 0.0f);
                            v1441 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1440 < 0.0f) & as_u32(f32_min_x86(1.0f, v1440)));
                            v1442 = f32_fma(f32_fma(v1441, 2.0f, -3.0f), (v1439 - as_f32(local_270)) * (v1441 * v1441), v1439) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1436) & as_u32(v1436 * f32_fma(f32_fma(v1436 * (v1437 * v1437), -0.5f, 0.5f), v1437, v1437)));
                            if (0.0f > v1442) {
                                v1443 = *(v256_u *)local_268;
                                v1416 = 0;
                                v747 = trunc128_256(v1443);
                                v748 = extract128_256(v1443, 128);
                                goto L_b455;
                            }
                            v1444 = *(v256_u *)local_268;
                            if (1.0f > f32_min_x86(1.0f, v1442)) {
                                v1445 = 0;
                                v747 = trunc128_256(v1444);
                                v748 = extract128_256(v1444, 128);
                                v1320 = (uint32_t)v1445 & 1;
                                v2 = (void *)a2->f0xb0_64;
                                goto L_b260;
                            }
                            v1321 = 0;
                            v1407 = *(float_u *)local_208;
                            v747 = trunc128_256(v1444);
                            v748 = extract128_256(v1444, 128);
                        }
                        v1446 = v_fsub32x4(v1390, v_fadd32x4(v1354, v1419));
                        v1447 = v_shuffle32x4(v_fmul32x4(v1446, v1446), 0, 0, 1, 2, 7);
                        v1448 = v_fadd32x4(v_shuffle32x4(v1447, v1447, 0, 2, 4, 6), v_shuffle32x4(v1447, v1447, 1, 3, 5, 7));
                        v1449 = v_fadd32x4(v_shuffle32x4(v1448, v1448, 0, 2, 4, 6), v_shuffle32x4(v1448, v1448, 1, 3, 5, 7));
                        v1450 = rsqrtps(v1449);
                        v1451 = v_fmul32x4(v1446, v1372);
                        v1452 = v_shuffle32x4(v1451, 0, 0, 1, 2, 7);
                        v1453 = v_fadd32x4(v_shuffle32x4(v1452, v1452, 0, 2, 4, 6), v_shuffle32x4(v1452, v1452, 1, 3, 5, 7));
                        v1454 = v_shuffle32x4(v_fmul32x4(v1451, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1450, v1450), v1449), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1450, v1450)), 0, 0, 1, 2, 7);
                        v1455 = v_fadd32x4(v_shuffle32x4(v1454, v1454, 0, 2, 4, 6), v_shuffle32x4(v1454, v1454, 1, 3, 5, 7));
                        v1456 = v_fadd32x4(v_shuffle32x4(v1453, v1453, 0, 2, 4, 6), v_shuffle32x4(v1453, v1453, 1, 3, 5, 7));
                        v1457 = v_fmuladd32x4(v_fneg32x4(v1456), v1372, v1446);
                        v1458 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1455, v1455, 0, 2, 4, 6), v_shuffle32x4(v1455, v1455, 1, 3, 5, 7)));
                        v1459 = v_shuffle32x4(v_fmul32x4(v1457, v1457), 0, 0, 1, 2, 7);
                        v1460 = v_fadd32x4(v_shuffle32x4(v1459, v1459, 0, 2, 4, 6), v_shuffle32x4(v1459, v1459, 1, 3, 5, 7));
                        v1461 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1460, v1460, 0, 2, 4, 6), v_shuffle32x4(v1460, v1460, 1, 3, 5, 7)));
                        v1462 = as_f32(rsqrtss(as_u32(v1461)));
                        if (0.0f >= f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1458 < 0.0f) & as_u32(f32_min_x86(1.0f, v1458))), v1407, *(float_u *)local_1e8)) {
                            v1463 = 1;
                            v1320 = (uint32_t)v1463 & 1;
                            v2 = (void *)a2->f0xb0_64;
                            goto L_b260;
                        }
                        v1464 = *(float_u *)local_1f8;
                        v1465 = as_f32(local_26c);
                        if (v1464 == 0.0f) {
                            v1297 = 0;
                            goto L_b259;
                        }
                        v1466 = v1464 * f32_max_x86(as_f32((uint32_t)v1456) - as_f32(local_274), 0.0f);
                        v1467 = ~(uint128_t)(uint32_t)-(int32_t)(v1466 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1466)), 0, 32);
                        v1468 = f32_fma(f32_fma(as_f32((uint32_t)v1467), 2.0f, -3.0f), as_f32((uint32_t)v1467) * as_f32((uint32_t)v1467) * (v1465 - as_f32(local_270)), v1465) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1461) & as_u32(f32_fma(f32_fma(v1462 * v1462 * v1461, -0.5f, 0.5f), v1462, v1462) * v1461));
                        v1469 = (uint32_t)v_fcmp_uge32x4(insert128(v1467, as_u32(v1468), 0, 32), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1468)), 0, 32), 0x3f800000);
                        v1320 = (uint32_t)v1469 & 1;
                        v2 = (void *)a2->f0xb0_64;
                        goto L_b260;
                    L_b455:
                        v1320 = (uint32_t)v1416 & 1;
                        v2 = (void *)a2->f0xb0_64;
                    L_b260:
                        v768 = insert128(v768, -(v1320 & 1), 96, 32);
                        goto L_b261;
                    }
                    v1297 = 0;
                L_b259:
                    v1470 = (uint32_t)v1297 & 1;
                    v2 = (void *)a2->f0xb0_64;
                    v768 = insert128(v768, -(v1470 & 1), 96, 32);
                }
            }
        L_b261:
            __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v768,   u128(0x300000003, 0x200000002),   0,   &v1471,   &v1472);
            *(v256_t *)(v2 + v751) = or256(and256(concat256_128(v748, v747), concat256_128(v1471, v1472)), *(v256_u *)&local_1b8[32]);
        continue_b262:
            v746 = v746 + 4;
        } while ((uint64_t)(uint32_t)a3 << 2 != v746);
    }
    return (uint64_t)v2;
}
