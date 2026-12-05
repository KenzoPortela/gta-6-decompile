#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142763010.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/1400f2190.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140155ea0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401e54c0.h"
#include "unsorted/140225b60.h"
#include "unsorted/140250850.h"
#include "unsorted/140263ed0.h"
#include "unsorted/1402a65f0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140371ae0.h"
#include "unsorted/1403ada20.h"
#include "unsorted/1403df6e0.h"
#include "unsorted/14049f4f0.h"
#include "unsorted/1404a98e0.h"
#include "unsorted/140536b40.h"
#include "unsorted/14053c220.h"
#include "unsorted/14055e3f0.h"
#include "unsorted/14056e730.h"
#include "unsorted/14059e840.h"
#include "unsorted/1405cebc0.h"
#include "unsorted/140604a50.h"
#include "unsorted/140606b60.h"
#include "unsorted/140643cd0.h"
#include "unsorted/140651eb0.h"
#include "unsorted/1407b9bd0.h"
#include "unsorted/1408ec540.h"
#include "unsorted/140987b30.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/1409f5310.h"
#include "unsorted/140a5db50.h"
#include "unsorted/140a6ca90.h"
#include "unsorted/140b8ce10.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140c415f0.h"
#include "unsorted/140d61170.h"
#include "unsorted/140d72880.h"
#include "unsorted/140d86370.h"
#include "unsorted/140ddcd00.h"
#include "unsorted/140e28840.h"
#include "unsorted/140e52d10.h"
#include "unsorted/140f51b60.h"
#include "unsorted/140f5ec40.h"
#include "unsorted/14106e550.h"
#include "unsorted/1410c05c0.h"
#include "unsorted/1410e0c50.h"
#include "unsorted/14110fab0.h"
#include "unsorted/1411462a0.h"
#include "unsorted/141203010.h"
#include "unsorted/14123ed60.h"
#include "unsorted/1413a1940.h"
#include "unsorted/14140a460.h"
#include "unsorted/1414a4a50.h"
#include "unsorted/1415161e0.h"
#include "unsorted/1417ff3d0.h"
#include "unsorted/141857270.h"
#include "unsorted/14186f2b0.h"
#include "unsorted/1418fac50.h"
#include "unsorted/141900c20.h"
#include "unsorted/141959d80.h"
#include "unsorted/141b998b0.h"
#include "unsorted/141c1b400.h"
#include "unsorted/141eb8880.h"
#include "unsorted/141f9f8b0.h"
#include "unsorted/141fa8c10.h"
#include "unsorted/141fd9c10.h"
#include "unsorted/141fede50.h"
#include "unsorted/142033700.h"
#include "unsorted/142058e20.h"
#include "unsorted/1420837d0.h"
#include "unsorted/1420ae370.h"
#include "unsorted/1420b57e0.h"
#include "unsorted/1424b7950.h"
#include "unsorted/14256e610.h"
#include "unsorted/142657680.h"
#include "unsorted/1426a1e40.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/142721d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145915720.h"
#include "unsorted/1459157c0.h"

void sub_142763010(void)
{
    uint128_t xmm7;
    struct s_14056eb30_0 *v1;
    struct s_14056eb30_0 *v2;
    uint32_t v3, v5, v6, v10, v11, v12, v13, v14, v16, v19, v20, v21, v22, v23, v30, v32, v33, v42, v43,
        v47, v48, v49, v53, v55, v58, v62, v63, v64, v69, v70, v85, v90, v93, v96, v97, v98, v101, v104,
        v105, v106, v109, v112, v113, v114, v117, v120, v121, v123, v124, v125, v128, v131, v132, v133,
        v136, v139, v140, v141, v144, v147, v148, v149, v152, v155, v156, v157, v160, v163, v164, v165,
        v168, v171, v172, v173, v176, v179, v180, v181, v184, v187, v188, v189, v192, v195, v196, v197,
        v200, v203, v204, v205, v208, v211, v212, v213, v216, v219, v220, v221, v224, v227, v228, v229,
        v232, v235, v236, v238, v239, v241, v242, v244, v245, v247, v248, v250, v251, v252, v255, v258,
        v259, v260, v263, v266, v267, v268, v271, v274, v275, v276, v279, v282, v283, v284, v287, v290,
        v291, v292, v295, v298, v299, v300, v302, v305, v308, v309, v310, v313, v316, v317, v318, v321,
        v324, v325, v327, v328, v329, v332, v335, v336, v337, v340, v343, v344, v345, v348, v351, v352,
        v353, v356, v359, v360, v361, v364, v367, v368, v369, v372, v375, v376, v377, v380, v383, v384,
        v385, v388, v391, v392, v393, v396, v399, v400, v401, v404, v407, v408, v409, v412, v415, v416,
        v417, v420, v423, v424, v425, v428, v431, v432, v434, v435, v436, v439, v442, v443, v444, v447,
        v450, v451, v452, v455, v458, v459, v460, v463, v466, v467, v468, v471, v474, v475, v476, v479,
        v482, v483, v484, v487, v490, v491, v492, v495, v498, v499, v500, v503, v506, v507, v508, v511,
        v514, v515, v516, v519, v522, v523, v524, v526, v529, v532, v533, v534, v537, v540, v541, v542,
        v545, v548, v549, v550, v553, v556, v557, v558, v561, v564, v565, v566, v569, v572, v573, v574,
        v577, v580, v581, v582, v585, v588, v589, v590, v593, v596, v597, v598, v601, v604, v605, v606,
        v609, v612, v613, v614, v617, v620, v621, v622, v625, v628, v629, v631, v632, v633, v636, v639,
        v640, v641, v644, v646, v647, v648, v650, v653, v656, v657, v658, v661, v664, v665, v666, v669,
        v672, v673, v674, v677, v680, v681, v682, v685, v688, v689, v690, v693, v696, v697, v698, v701,
        v704, v705, v706, v709, v712, v713, v714, v717, v720, v721, v723, v724, v725, v728, v731, v732,
        v733, v736, v739, v740, v741, v744, v747, v748, v749, v751, v754, v757, v758, v759, v762, v765,
        v766, v767, v770, v773, v774, v775, v778, v781, v782, v783, v786, v789, v790, v791, v794, v797,
        v798, v800, v801, v802, v805, v808, v809, v810, v813, v816, v817, v818, v821, v824, v825, v826,
        v829, v832, v833, v834, v837, v840, v841, v842, v845, v847, v848, v849, v851, v854, v857, v858,
        v859, v862, v865, v866, v867, v870, v873, v874, v875, v878, v881, v882, v883, v886, v889, v890,
        v891, v894, v897, v898, v899, v902, v905, v906, v907, v910, v913, v914, v915, v918, v921, v922,
        v923, v926, v929, v930, v931, v934, v937, v938, v939, v942, v945, v946, v947, v950, v953, v954,
        v955, v958, v961, v962, v963, v966, v969, v970, v971, v974, v977, v978, v979, v981, v984, v987,
        v988, v989, v992, v995, v996, v997, v1000, v1003, v1004, v1005, v1008, v1011, v1012, v1013, v1016,
        v1019, v1020, v1021, v1024, v1027, v1028, v1029, v1032, v1035, v1036, v1037, v1040, v1043, v1044,
        v1045, v1048, v1051, v1052, v1053, v1056, v1059, v1060, v1061, v1064, v1067, v1068, v1069, v1072,
        v1075, v1076, v1077, v1080, v1083, v1084, v1085, v1088, v1091, v1092, v1093, v1096, v1099, v1100,
        v1102, v1103, v1104, v1107, v1110, v1111, v1112, v1115, v1118, v1119, v1120, v1123, v1126, v1127,
        v1128, v1131, v1134, v1135, v1136, v1139, v1142, v1143, v1144, v1147, v1150, v1151, v1152, v1155,
        v1158, v1159, v1160, v1163, v1165, v1166, v1167, v1169, v1172, v1175, v1176, v1177, v1180, v1183,
        v1184, v1186, v1187, v1188, v1191, v1194, v1195, v1196, v1199, v1201, v1202, v1203, v1205, v1207,
        v1210, v1213, v1214, v1215, v1218, v1221, v1222, v1223, v1226, v1229, v1230, v1231, v1234, v1237,
        v1238, v1239, v1242, v1245, v1246, v1247, v1250, v1253, v1254, v1255, v1258, v1261, v1262, v1263,
        v1266, v1269, v1270, v1271, v1274, v1277, v1278, v1279, v1282, v1285, v1286, v1287, v1290, v1293,
        v1294, v1295, v1298, v1301, v1302, v1303, v1306, v1309, v1310, v1311, v1314, v1317, v1318, v1319,
        v1322, v1325, v1326, v1328, v1329, v1330, v1333, v1336, v1337, v1338, v1341, v1344, v1345, v1346,
        v1349, v1352, v1353, v1354, v1357, v1360, v1361, v1362, v1365, v1368, v1369, v1370, v1373, v1376,
        v1377, v1379, v1380, v1381, v1384, v1387, v1388, v1390, v1391, v1392, v1395, v1398, v1399, v1400,
        v1403, v1406, v1407, v1408, v1411, v1414, v1415, v1417, v1418, v1420, v1421, v1422, v1424, v1427,
        v1430, v1431, v1432, v1435, v1438, v1439, v1441, v1442, v1443, v1446, v1449, v1450, v1451, v1454,
        v1457, v1458, v1460, v1461, v1462, v1465, v1468, v1469, v1470, v1473, v1476, v1477, v1478, v1481,
        v1484, v1485, v1486, v1489, v1492, v1493, v1494, v1497, v1500, v1501, v1502, v1505, v1508, v1509,
        v1510, v1513, v1516, v1517, v1518, v1521, v1524, v1525, v1526;
    void *v4, *v8, *v9, *v18, *v26, *v29, *v31, *v36, *v44, *v46, *v52, *v56, *v60, *v67, *v71, *v82,
        *v88, *v89, *v92, *v100, *v108, *v116, *v127, *v135, *v143, *v151, *v159, *v167, *v175, *v183,
        *v191, *v199, *v207, *v215, *v223, *v231, *v254, *v262, *v270, *v278, *v286, *v294, *v304, *v312,
        *v320, *v331, *v339, *v347, *v355, *v363, *v371, *v379, *v387, *v395, *v403, *v411, *v419, *v427,
        *v438, *v446, *v454, *v462, *v470, *v478, *v486, *v494, *v502, *v510, *v518, *v528, *v536, *v544,
        *v552, *v560, *v568, *v576, *v584, *v592, *v600, *v608, *v616, *v624, *v635, *v643, *v652, *v660,
        *v668, *v676, *v684, *v692, *v700, *v708, *v716, *v727, *v735, *v743, *v753, *v761, *v769, *v777,
        *v785, *v793, *v804, *v812, *v820, *v828, *v836, *v844, *v853, *v861, *v869, *v877, *v885, *v893,
        *v901, *v909, *v917, *v925, *v933, *v941, *v949, *v957, *v965, *v973, *v983, *v991, *v999, *v1007,
        *v1015, *v1023, *v1031, *v1039, *v1047, *v1055, *v1063, *v1071, *v1079, *v1087, *v1095, *v1106,
        *v1114, *v1122, *v1130, *v1138, *v1146, *v1154, *v1162, *v1171, *v1179, *v1190, *v1198, *v1209,
        *v1217, *v1225, *v1233, *v1241, *v1249, *v1257, *v1265, *v1273, *v1281, *v1289, *v1297, *v1305,
        *v1313, *v1321, *v1332, *v1340, *v1348, *v1356, *v1364, *v1372, *v1383, *v1394, *v1402, *v1410,
        *v1426, *v1434, *v1445, *v1453, *v1464, *v1472, *v1480, *v1488, *v1496, *v1504, *v1512, *v1520;
    uint16_t v7, v34, v39, v1528;
    uint64_t v15, v17, v24, v25, v27, v28, v41, v45, v50, v51, v57, v59, v61, v65, v66, v68, v76, v83,
        v84, v86, v94, v95, v99, v102, v103, v107, v110, v111, v115, v118, v119, v122, v126, v129, v130,
        v134, v137, v138, v142, v145, v146, v150, v153, v154, v158, v161, v162, v166, v169, v170, v174,
        v177, v178, v182, v185, v186, v190, v193, v194, v198, v201, v202, v206, v209, v210, v214, v217,
        v218, v222, v225, v226, v230, v233, v234, v237, v240, v243, v246, v249, v253, v256, v257, v261,
        v264, v265, v269, v272, v273, v277, v280, v281, v285, v288, v289, v293, v296, v297, v301, v306,
        v307, v311, v314, v315, v319, v322, v323, v326, v330, v333, v334, v338, v341, v342, v346, v349,
        v350, v354, v357, v358, v362, v365, v366, v370, v373, v374, v378, v381, v382, v386, v389, v390,
        v394, v397, v398, v402, v405, v406, v410, v413, v414, v418, v421, v422, v426, v429, v430, v433,
        v437, v440, v441, v445, v448, v449, v453, v456, v457, v461, v464, v465, v469, v472, v473, v477,
        v480, v481, v485, v488, v489, v493, v496, v497, v501, v504, v505, v509, v512, v513, v517, v520,
        v521, v525, v530, v531, v535, v538, v539, v543, v546, v547, v551, v554, v555, v559, v562, v563,
        v567, v570, v571, v575, v578, v579, v583, v586, v587, v591, v594, v595, v599, v602, v603, v607,
        v610, v611, v615, v618, v619, v623, v626, v627, v630, v634, v637, v638, v642, v645, v649, v651,
        v654, v655, v659, v662, v663, v667, v670, v671, v675, v678, v679, v683, v686, v687, v691, v694,
        v695, v699, v702, v703, v707, v710, v711, v715, v718, v719, v722, v726, v729, v730, v734, v737,
        v738, v742, v745, v746, v750, v755, v756, v760, v763, v764, v768, v771, v772, v776, v779, v780,
        v784, v787, v788, v792, v795, v796, v799, v803, v806, v807, v811, v814, v815, v819, v822, v823,
        v827, v830, v831, v835, v838, v839, v843, v846, v850, v852, v855, v856, v860, v863, v864, v868,
        v871, v872, v876, v879, v880, v884, v887, v888, v892, v895, v896, v900, v903, v904, v908, v911,
        v912, v916, v919, v920, v924, v927, v928, v932, v935, v936, v940, v943, v944, v948, v951, v952,
        v956, v959, v960, v964, v967, v968, v972, v975, v976, v980, v985, v986, v990, v993, v994, v998,
        v1001, v1002, v1006, v1009, v1010, v1014, v1017, v1018, v1022, v1025, v1026, v1030, v1033, v1034,
        v1038, v1041, v1042, v1046, v1049, v1050, v1054, v1057, v1058, v1062, v1065, v1066, v1070, v1073,
        v1074, v1078, v1081, v1082, v1086, v1089, v1090, v1094, v1097, v1098, v1101, v1105, v1108, v1109,
        v1113, v1116, v1117, v1121, v1124, v1125, v1129, v1132, v1133, v1137, v1140, v1141, v1145, v1148,
        v1149, v1153, v1156, v1157, v1161, v1164, v1168, v1170, v1173, v1174, v1178, v1181, v1182, v1185,
        v1189, v1192, v1193, v1197, v1200, v1204, v1206, v1211, v1212, v1216, v1219, v1220, v1224, v1227,
        v1228, v1232, v1235, v1236, v1240, v1243, v1244, v1248, v1251, v1252, v1256, v1259, v1260, v1264,
        v1267, v1268, v1272, v1275, v1276, v1280, v1283, v1284, v1288, v1291, v1292, v1296, v1299, v1300,
        v1304, v1307, v1308, v1312, v1315, v1316, v1320, v1323, v1324, v1327, v1331, v1334, v1335, v1339,
        v1342, v1343, v1347, v1350, v1351, v1355, v1358, v1359, v1363, v1366, v1367, v1371, v1374, v1375,
        v1378, v1382, v1385, v1386, v1389, v1393, v1396, v1397, v1401, v1404, v1405, v1409, v1412, v1413,
        v1416, v1419, v1423, v1428, v1429, v1433, v1436, v1437, v1440, v1444, v1447, v1448, v1452, v1455,
        v1456, v1459, v1463, v1466, v1467, v1471, v1474, v1475, v1479, v1482, v1483, v1487, v1490, v1491,
        v1495, v1498, v1499, v1503, v1506, v1507, v1511, v1514, v1515, v1519, v1522, v1523, v1527, v1529;
    struct s_142763010_34 *v35;
    uint128_t v37, v40, v75, v79, v81;
    struct s_142763010_35 *v38;
    bool v54, v91, v303, v527, v752, v982, v1208, v1425;
    v256_t v72, v73, v74, v77, v78, v80;
    struct s_142763010_37 *v87;
    uint8_t local_d0[12];
    uint8_t local_c0[56];

    *(uint64_u *)local_c0 = 0;
    *(uint32_u *)&local_c0[8] = 0;
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, "common:/data/ModelTags.meta", 0) == 0) {
        return;
    }
    if ((uint8_t)sub_145915720(*(uint64_u *)&g_14abcd240, local_c0) != 0) {
        *(uint64_u *)local_d0 = 0;
        *(uint32_u *)&local_d0[8] = 0;
        v2 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v2, "common:/data/ModelTagMappings.meta", 0) != 0) {
            if ((uint8_t)sub_1459157c0(*(uint64_u *)&g_14abcd240, local_d0) != 0) {
                v3 = *(uint32_u *)&g_14999e78c;
                v4 = *(ptr_u *)&g_14999e790;
                v5 = v3;
                while (v5 != 0) {
                    if (*(uint32_u *)v4 != 0) {
                        v6 = v5 - 1;
                        *(uint32_u *)v4 = 0;
                        *(uint32_u *)&g_14999e78c = v6;
                        v5 = v6;
                    }
                    v4 = v4 + 48;
                }
                v7 = *(uint16_u *)&local_c0[8];
                if (v7 != 0) {
                    v8 = *(ptr_u *)local_c0;
                    v9 = v8;
                    do {
                        v10 = *(uint32_u *)v9;
                        v11 = *(uint32_u *)&g_14999e78c;
                        v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
                        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                        for (;;) {
                            v14 = *(uint32_u *)&g_14999e788;
                            if (v14 == 0) goto continue_142763231;
                            v15 = *(uint64_u *)&g_14999e790;
                            v16 = v14 - 1;
                            v17 = ((v13 >> 16) ^ v13) & v16;
                            v18 = (void *)(v15 + v17 * 48);
                            v19 = *(uint32_u *)v18;
                            if (v19 != v10) {
                                v20 = v19;
                                while (v20 != 0) {
                                    v17 = ((uint32_t)(((uint64_t)v18 - v15 + 48) >> 4) * 0xaaaaaaab) & v16;
                                    v18 = (void *)(v15 + v17 * 48);
                                    v21 = *(uint32_u *)v18;
                                    if (v21 == v10) goto L_b36;
                                    v20 = v21;
                                }
                                v22 = *(uint32_u *)&g_14999e78c;
                                if (v22 == v14 * 75 / 100) goto continue_142763231;
                                *(uint32_u *)v18 = v10;
                                *(uint32_u *)&g_14999e78c = v22 + 1;
                                v23 = (uint32_t)(((uint64_t)v18 - v15) >> 4) * 0xaaaaaaab;
                                for (;;) {
                                    if (v14 == v23) {
                                        v24 = v14;
                                        break;
                                    }
                                    v24 = v23;
                                    if (*(uint32_u *)(v15 + v24 * 48) != 0) break;
                                    v23 = v23 + 1;
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v25 = (uint32_t)v24;
                                v26 = (void *)(v15 + v25 * 48);
                                *(uint128_t *)(v26 + 16) = 0;
                                *(uint64_u *)(v26 + 32) = 0;
                                break;
                            }
                            for (;;) {
                            L_b36:
                                if (v14 == (uint32_t)v17) {
                                    v27 = v14;
                                    break;
                                }
                                v27 = (uint32_t)v17;
                                if (*(uint32_u *)(v15 + v27 * 48) != 0) break;
                                v17 = (uint32_t)v17 + 1;
                            }
                            v25 = (uint32_t)v27;
                            break;
                        continue_142763231:
                            sub_141fa8c10(v14 << 1);
                        }
                        v9 = v9 + 4;
                        v28 = v15 + v25 * 48 + ((uint64_t)(v11 >> 6) << 3) + 16;
                        *(uint64_u *)v28 = *(uint64_u *)v28 | ((uint64_t)1 << ((uint8_t)v11 & 0x3f));
                    } while ((uint64_t)v9 != (uint64_t)v8 + ((uint64_t)v7 << 2));
                }
                v29 = *(ptr_u *)&g_14999e780;
                v30 = *(uint32_u *)&g_14999e77c;
                v31 = v29;
                v32 = v30;
                while (v32 != 0) {
                    if (*(uint64_u *)v31 != 0) {
                        v33 = v32 - 1;
                        *(uint64_u *)v31 = 0;
                        *(uint32_u *)&g_14999e77c = v33;
                        v32 = v33;
                    }
                    v31 = v31 + 48;
                }
                if (*(uint32_u *)&g_14999e778 != 0) {
                    if (v29 != NULL) {
                        sub_144d9c130(v29);
                    }
                    *(uint64_u *)&g_14999e780 = 0;
                    *(uint32_u *)&g_14999e778 = 0;
                }
                v34 = *(uint16_u *)&local_d0[8];
                if (v34 != 0) {
                    v35 = *(ptr_u *)local_d0;
                    v36 = (void *)*(uint64_t __seg_gs *)0x58;
                    v37 = v_eq32x4(xmm7, xmm7);
                    *(ptr_u *)&local_c0[16] = (void *)v35 + (uint64_t)v34 * 24;
                    v38 = *(ptr_u *)v36;
                    *(v256_u *)&local_c0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                    do {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v39 = v35->f0x10_16;
                        if (v39 == 0) {
                            v40 = 0;
                            v41 = 0;
                        } else {
                            v42 = *(uint32_u *)&g_14999e788;
                            v43 = v42 - 1;
                            if (v42 != 0) {
                                v44 = (void *)v35->f0x8_64;
                                v45 = *(uint64_u *)&g_14999e790;
                                v46 = v44;
                                v40 = 0;
                                v41 = 0;
                                do {
                                    v47 = *(uint32_u *)v46;
                                    if (v47 == 0) goto continue_b65;
                                    v48 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                                    v50 = ((v49 >> 16) ^ v49) & v43;
                                    for (;;) {
                                        v51 = v50 * 48;
                                        v52 = (void *)(v45 + v51);
                                        v53 = *(uint32_u *)v52;
                                        v54 = v53 == 0;
                                        if (v54 || v53 == v47) break;
                                        v50 = v43 & ((uint32_t)((v51 + (v45 + 48) - v45) >> 4) * 0xaaaaaaab);
                                    }
                                    if (!v54) {
                                        v40 = v40 | *(uint128_u *)(v52 + 16);
                                        v41 = v41 | *(uint64_u *)(v52 + 32);
                                    }
                                continue_b65:
                                    v46 = v46 + 4;
                                } while ((uint64_t)v46 != (uint64_t)v44 + ((uint64_t)v39 << 2));
                            } else {
                                v40 = 0;
                                v41 = 0;
                            }
                        }
                        for (;;) {
                            v55 = *(uint32_u *)&g_14999e778;
                            v56 = *(ptr_u *)&g_14999e780;
                            if (v55 != 0) {
                                v57 = v35->f0x0_64;
                                v58 = v55 - 1;
                                v59 = v58 & (uint32_t)v57;
                                v60 = v56 + v59 * 48;
                                v61 = *(uint64_u *)v60;
                                if (v61 != v57) {
                                    while (v61 != 0) {
                                        v59 = ((uint32_t)(((uint64_t)v60 - (uint64_t)v56 + 48) >> 4) * 0xaaaaaaab) & v58;
                                        v60 = v56 + v59 * 48;
                                        v61 = *(uint64_u *)v60;
                                        if (v61 == v57) goto L_b101;
                                    }
                                    v62 = *(uint32_u *)&g_14999e77c;
                                    if (v62 == v55 * 75 / 100) {
                                        v63 = v55;
                                        goto L_b74;
                                    }
                                    *(uint64_u *)v60 = v57;
                                    *(uint32_u *)&g_14999e77c = v62 + 1;
                                    v64 = (uint32_t)(((uint64_t)v60 - (uint64_t)v56) >> 4) * 0xaaaaaaab;
                                    for (;;) {
                                        if (v55 == v64) {
                                            v65 = v55;
                                            break;
                                        }
                                        v65 = v64;
                                        if (*(uint64_u *)(v56 + v65 * 48) != 0) break;
                                        v64 = v64 + 1;
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v66 = (uint32_t)v65;
                                    v67 = v56 + v66 * 48;
                                    *(uint128_t *)(v67 + 16) = 0;
                                    *(uint64_u *)(v67 + 32) = 0;
                                    break;
                                }
                                for (;;) {
                                L_b101:
                                    if (v55 == (uint32_t)v59) {
                                        v68 = v55;
                                        break;
                                    }
                                    v68 = (uint32_t)v59;
                                    if (*(uint64_u *)(v56 + v68 * 48) != 0) break;
                                    v59 = (uint32_t)v59 + 1;
                                }
                                v66 = (uint32_t)v68;
                                break;
                            }
                            v63 = 0;
                        L_b74:
                            v69 = v55 << 1;
                            v70 = v69 < 33 ? 32 : v69;
                            v71 = (void *)sub_144d9c140(16, ((uint64_t)v70 << 4) + ((uint64_t)v70 << 5));
                            v72 = *(v256_u *)&local_c0[24];
                            *(ptr_u *)&g_14999e780 = v71;
                            *(uint32_u *)&g_14999e778 = v70;
                            v73 = zext256_64((uint64_t)v70 - 1);
                            v74 = v_shuffle64x4(v73, v73, 0, 0, 0, 0);
                            v75 = trunc128_256(v74) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v76 = 0;
                            do {
                                v77 = v_shuffle64x4(zext256_64(v76), zext256_64(v76), 0, 0, 0, 0);
                                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v77) ^ u128(0x8000000000000000, 0x8000000000000000), v75) & 1) != 0) {
                                    *(uint64_u *)v71 = 0;
                                }
                                v78 = or256(v77, v256(0x3, 0x2, 0x1, 0x0));
                                v79 = v_sgt64x2(trunc128_256(v78) ^ u128(0x8000000000000000, 0x8000000000000000), v75);
                                if (((uint8_t)((v_shuffle32x4(v79, v79, 2, 2, 2, 2) ^ v37) >> 32) & 1) != 0) {
                                    *(uint64_u *)(v71 + 48) = 0;
                                }
                                v80 = v_sgt64x4(xor256(v78, v72), xor256(v74, v72));
                                v81 = extract64_256(v80, 128);
                                if (((uint8_t)((v_shuffle64x2(v81, v81, 0, 0) ^ v37) >> 64) & 1) != 0) {
                                    *(uint64_u *)(v71 + 96) = 0;
                                }
                                if (((uint8_t)((v_shuffle32x4(extract128_256(v80, 128), extract128_256(v80, 128), 2, 2, 2, 2) ^ v37) >> 96) & 1) != 0) {
                                    *(uint64_u *)(v71 + 144) = 0;
                                }
                                v76 = v76 + 4;
                                v71 = v71 + 192;
                            } while ((((uint64_t)v70 + 3) & 0xfffffffffffffffc) != v76);
                            if (v63 != 0) {
                                v82 = v56;
                                do {
                                    v83 = *(uint64_u *)v82;
                                    if (v83 == 0) goto continue_b97;
                                    v84 = *(uint64_u *)&g_14999e780;
                                    v85 = *(uint32_u *)&g_14999e778 - 1;
                                    v86 = (uint32_t)v83 & v85;
                                    v87 = (struct s_142763010_37 *)(v84 + v86 * 48);
                                    if (v87->f0x0_64 != 0) {
                                        do {
                                            v86 = ((uint32_t)((v86 * 48 + (v84 + 48) - v84) >> 4) * 0xaaaaaaab) & v85;
                                            v87 = (struct s_142763010_37 *)(v84 + v86 * 48);
                                        } while (v87->f0x0_64 != 0);
                                    }
                                    v87->f0x0_64 = v83;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v88 = (void *)v87 + 16;
                                    if (v38->f0x1448_64 == 0) {
                                        *(uint128_t *)v88 = 0;
                                        v87->f0x20_64 = 0;
                                    }
                                    v87->f0x20_64 = *(uint64_u *)(v82 + 32);
                                    *(uint128_t *)v88 = *(uint128_t *)(v82 + 16);
                                    *(uint64_u *)v82 = 0;
                                continue_b97:
                                    v82 = v82 + 48;
                                } while ((uint64_t)v82 != (uint64_t)v63 * 48 + (uint64_t)v56);
                            }
                            if (v56 != NULL) {
                                sub_144d9c130(v56);
                            }
                        }
                        v35 = (void *)v35 + 24;
                        v89 = v56 + v66 * 48;
                        *(uint128_t *)(v89 + 16) = v40;
                        *(uint64_u *)(v89 + 32) = v41;
                    } while ((uint64_t)v35 != *(uint64_u *)&local_c0[16]);
                }
                v90 = *(uint32_u *)&g_14999e788;
                v91 = v90 == 0;
                if (v91) {
                    v92 = NULL;
                } else {
                    v93 = v90 - 1;
                    v94 = *(uint64_u *)&g_14999e790;
                    v95 = v93 & 0xee64edaa;
                    v92 = (void *)(v94 + v95 * 48);
                    v96 = *(uint32_u *)v92;
                    if (v96 == 0x85399671 || v96 == 0) {
                        v97 = v96;
                    } else {
                        do {
                            v95 = ((uint32_t)((v95 * 48 + (v94 + 48) - v94) >> 4) * 0xaaaaaaab) & v93;
                            v92 = (void *)(v94 + v95 * 48);
                            v98 = *(uint32_u *)v92;
                        } while (v98 != 0 && v98 != 0x85399671);
                        v97 = v98;
                    }
                    if (v97 == 0) {
                        v92 = NULL;
                    }
                }
                v99 = v92 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v92 + 16;
                *(uint64_u *)&g_1492514c0 = *(uint64_u *)(v99 + 16);
                *(uint128_t *)&g_1492514b0 = *(uint128_t *)v99;
                if (v91) {
                    v100 = NULL;
                } else {
                    v101 = v90 - 1;
                    v102 = *(uint64_u *)&g_14999e790;
                    v103 = v101 & 0x94284cb4;
                    v100 = (void *)(v102 + v103 * 48);
                    v104 = *(uint32_u *)v100;
                    if (v104 == 0xd029bb36 || v104 == 0) {
                        v105 = v104;
                    } else {
                        do {
                            v103 = ((uint32_t)((v103 * 48 + (v102 + 48) - v102) >> 4) * 0xaaaaaaab) & v101;
                            v100 = (void *)(v102 + v103 * 48);
                            v106 = *(uint32_u *)v100;
                        } while (v106 != 0 && v106 != 0xd029bb36);
                        v105 = v106;
                    }
                    if (v105 == 0) {
                        v100 = NULL;
                    }
                }
                v107 = v100 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v100 + 16;
                *(uint64_u *)&g_1492514e0 = *(uint64_u *)(v107 + 16);
                *(uint128_t *)&g_1492514d0 = *(uint128_t *)v107;
                if (v91) {
                    v108 = NULL;
                } else {
                    v109 = v90 - 1;
                    v110 = *(uint64_u *)&g_14999e790;
                    v111 = v109 & 0x1b33f8ba;
                    v108 = (void *)(v110 + v111 * 48);
                    v112 = *(uint32_u *)v108;
                    if (v112 == 0x982d7862 || v112 == 0) {
                        v113 = v112;
                    } else {
                        do {
                            v111 = ((uint32_t)((v111 * 48 + (v110 + 48) - v110) >> 4) * 0xaaaaaaab) & v109;
                            v108 = (void *)(v110 + v111 * 48);
                            v114 = *(uint32_u *)v108;
                        } while (v114 != 0 && v114 != 0x982d7862);
                        v113 = v114;
                    }
                    if (v113 == 0) {
                        v108 = NULL;
                    }
                }
                v115 = v108 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v108 + 16;
                *(uint64_u *)&g_1492ab410 = *(uint64_u *)(v115 + 16);
                *(uint128_t *)&g_1492ab400 = *(uint128_t *)v115;
                if (v91) {
                    v116 = NULL;
                } else {
                    v117 = v90 - 1;
                    v118 = *(uint64_u *)&g_14999e790;
                    v119 = v117 & 0xaa381a49;
                    v120 = *(uint32_u *)(v118 + v119 * 48);
                    if (v120 != 0xf098100f && v120 != 0) {
                        do {
                            v119 = ((uint32_t)((v119 * 48 + (v118 + 48) - v118) >> 4) * 0xaaaaaaab) & v117;
                            v121 = *(uint32_u *)(v118 + v119 * 48);
                        } while (v121 != 0 && v121 != 0xf098100f);
                    }
                    v122 = v117 & 0xf4cf621b;
                    v116 = (void *)(v118 + v122 * 48);
                    v123 = *(uint32_u *)v116;
                    if (v123 == 0) {
                        v124 = v123;
                    } else if (v123 == 0x1a6b2499) {
                        v124 = v123;
                    } else {
                        do {
                            v122 = ((uint32_t)((v122 * 48 + (v118 + 48) - v118) >> 4) * 0xaaaaaaab) & v117;
                            v116 = (void *)(v118 + v122 * 48);
                            v125 = *(uint32_u *)v116;
                        } while (v125 != 0x1a6b2499 && v125 != 0);
                        v124 = v125;
                    }
                    if (v124 == 0) {
                        v116 = NULL;
                    }
                }
                v126 = v116 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v116 + 16;
                *(uint64_u *)&g_1499ff050 = *(uint64_u *)(v126 + 16);
                *(uint128_t *)&g_1499ff040 = *(uint128_t *)v126;
                if (v91) {
                    v127 = NULL;
                } else {
                    v128 = v90 - 1;
                    v129 = *(uint64_u *)&g_14999e790;
                    v130 = v128 & 0x20918494;
                    v127 = (void *)(v129 + v130 * 48);
                    v131 = *(uint32_u *)v127;
                    if (v131 == 0x8647f423 || v131 == 0) {
                        v132 = v131;
                    } else {
                        do {
                            v130 = ((uint32_t)((v130 * 48 + (v129 + 48) - v129) >> 4) * 0xaaaaaaab) & v128;
                            v127 = (void *)(v129 + v130 * 48);
                            v133 = *(uint32_u *)v127;
                        } while (v133 != 0 && v133 != 0x8647f423);
                        v132 = v133;
                    }
                    if (v132 == 0) {
                        v127 = NULL;
                    }
                }
                v134 = v127 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v127 + 16;
                *(uint64_u *)&g_147f00e70 = *(uint64_u *)(v134 + 16);
                *(uint128_t *)&g_147f00e60 = *(uint128_t *)v134;
                if (v91) {
                    v135 = NULL;
                } else {
                    v136 = v90 - 1;
                    v137 = *(uint64_u *)&g_14999e790;
                    v138 = v136 & 0x1d91412a;
                    v135 = (void *)(v137 + v138 * 48);
                    v139 = *(uint32_u *)v135;
                    if (v139 == 0) {
                        v140 = v139;
                    } else if (v139 == 0x22efa396) {
                        v140 = v139;
                    } else {
                        do {
                            v138 = ((uint32_t)((v138 * 48 + (v137 + 48) - v137) >> 4) * 0xaaaaaaab) & v136;
                            v135 = (void *)(v137 + v138 * 48);
                            v141 = *(uint32_u *)v135;
                        } while (v141 != 0x22efa396 && v141 != 0);
                        v140 = v141;
                    }
                    if (v140 == 0) {
                        v135 = NULL;
                    }
                }
                v142 = v135 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v135 + 16;
                *(uint64_u *)&g_148fe3030 = *(uint64_u *)(v142 + 16);
                *(uint128_t *)&g_148fe3020 = *(uint128_t *)v142;
                if (v91) {
                    v143 = NULL;
                } else {
                    v144 = v90 - 1;
                    v145 = *(uint64_u *)&g_14999e790;
                    v146 = v144 & 0x41072973;
                    v143 = (void *)(v145 + v146 * 48);
                    v147 = *(uint32_u *)v143;
                    if (v147 == 0) {
                        v148 = v147;
                    } else if (v147 == 0x1cfab94b) {
                        v148 = v147;
                    } else {
                        do {
                            v146 = ((uint32_t)((v146 * 48 + (v145 + 48) - v145) >> 4) * 0xaaaaaaab) & v144;
                            v143 = (void *)(v145 + v146 * 48);
                            v149 = *(uint32_u *)v143;
                        } while (v149 != 0x1cfab94b && v149 != 0);
                        v148 = v149;
                    }
                    if (v148 == 0) {
                        v143 = NULL;
                    }
                }
                v150 = v143 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v143 + 16;
                *(uint64_u *)&g_147c32f40 = *(uint64_u *)(v150 + 16);
                *(uint128_t *)&g_147c32f30 = *(uint128_t *)v150;
                if (v91) {
                    v151 = NULL;
                } else {
                    v152 = v90 - 1;
                    v153 = *(uint64_u *)&g_14999e790;
                    v154 = v152 & 0x5300e42c;
                    v151 = (void *)(v153 + v154 * 48);
                    v155 = *(uint32_u *)v151;
                    if (v155 == 0) {
                        v156 = v155;
                    } else if (v155 == 0x290f3dba) {
                        v156 = v155;
                    } else {
                        do {
                            v154 = ((uint32_t)((v154 * 48 + (v153 + 48) - v153) >> 4) * 0xaaaaaaab) & v152;
                            v151 = (void *)(v153 + v154 * 48);
                            v157 = *(uint32_u *)v151;
                        } while (v157 != 0x290f3dba && v157 != 0);
                        v156 = v157;
                    }
                    if (v156 == 0) {
                        v151 = NULL;
                    }
                }
                v158 = v151 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v151 + 16;
                *(uint64_u *)&g_148fe3bd0 = *(uint64_u *)(v158 + 16);
                *(uint128_t *)&g_148fe3bc0 = *(uint128_t *)v158;
                if (v91) {
                    v159 = NULL;
                } else {
                    v160 = v90 - 1;
                    v161 = *(uint64_u *)&g_14999e790;
                    v162 = v160 & 0x5e2dcc8d;
                    v159 = (void *)(v161 + v162 * 48);
                    v163 = *(uint32_u *)v159;
                    if (v163 == 0xe361274f || v163 == 0) {
                        v164 = v163;
                    } else {
                        do {
                            v162 = ((uint32_t)((v162 * 48 + (v161 + 48) - v161) >> 4) * 0xaaaaaaab) & v160;
                            v159 = (void *)(v161 + v162 * 48);
                            v165 = *(uint32_u *)v159;
                        } while (v165 != 0 && v165 != 0xe361274f);
                        v164 = v165;
                    }
                    if (v164 == 0) {
                        v159 = NULL;
                    }
                }
                v166 = v159 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v159 + 16;
                *(uint64_u *)&g_148fe3c60 = *(uint64_u *)(v166 + 16);
                *(uint128_t *)&g_148fe3c50 = *(uint128_t *)v166;
                if (v91) {
                    v167 = NULL;
                } else {
                    v168 = v90 - 1;
                    v169 = *(uint64_u *)&g_14999e790;
                    v170 = v168 & 0x52a05036;
                    v167 = (void *)(v169 + v170 * 48);
                    v171 = *(uint32_u *)v167;
                    if (v171 == 0) {
                        v172 = v171;
                    } else if (v171 == 0x75bf5d26) {
                        v172 = v171;
                    } else {
                        do {
                            v170 = ((uint32_t)((v170 * 48 + (v169 + 48) - v169) >> 4) * 0xaaaaaaab) & v168;
                            v167 = (void *)(v169 + v170 * 48);
                            v173 = *(uint32_u *)v167;
                        } while (v173 != 0x75bf5d26 && v173 != 0);
                        v172 = v173;
                    }
                    if (v172 == 0) {
                        v167 = NULL;
                    }
                }
                v174 = v167 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v167 + 16;
                *(uint64_u *)&g_148fe3bf0 = *(uint64_u *)(v174 + 16);
                *(uint128_t *)&g_148fe3be0 = *(uint128_t *)v174;
                if (v91) {
                    v175 = NULL;
                } else {
                    v176 = v90 - 1;
                    v177 = *(uint64_u *)&g_14999e790;
                    v178 = v176 & 0xe4cf3e2d;
                    v175 = (void *)(v177 + v178 * 48);
                    v179 = *(uint32_u *)v175;
                    if (v179 == 0) {
                        v180 = v179;
                    } else if (v179 == 0x204e604) {
                        v180 = v179;
                    } else {
                        do {
                            v178 = ((uint32_t)((v178 * 48 + (v177 + 48) - v177) >> 4) * 0xaaaaaaab) & v176;
                            v175 = (void *)(v177 + v178 * 48);
                            v181 = *(uint32_u *)v175;
                        } while (v181 != 0x204e604 && v181 != 0);
                        v180 = v181;
                    }
                    if (v180 == 0) {
                        v175 = NULL;
                    }
                }
                v182 = v175 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v175 + 16;
                *(uint64_u *)&g_148758a10 = *(uint64_u *)(v182 + 16);
                *(uint128_t *)&g_148758a00 = *(uint128_t *)v182;
                if (v91) {
                    v183 = NULL;
                } else {
                    v184 = v90 - 1;
                    v185 = *(uint64_u *)&g_14999e790;
                    v186 = v184 & 0xe0f3f24;
                    v183 = (void *)(v185 + v186 * 48);
                    v187 = *(uint32_u *)v183;
                    if (v187 == 0xecd005ac || v187 == 0) {
                        v188 = v187;
                    } else {
                        do {
                            v186 = ((uint32_t)((v186 * 48 + (v185 + 48) - v185) >> 4) * 0xaaaaaaab) & v184;
                            v183 = (void *)(v185 + v186 * 48);
                            v189 = *(uint32_u *)v183;
                        } while (v189 != 0 && v189 != 0xecd005ac);
                        v188 = v189;
                    }
                    if (v188 == 0) {
                        v183 = NULL;
                    }
                }
                v190 = v183 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v183 + 16;
                *(uint64_u *)&g_1492aaa30 = *(uint64_u *)(v190 + 16);
                *(uint128_t *)&g_1492aaa20 = *(uint128_t *)v190;
                if (v91) {
                    v191 = NULL;
                } else {
                    v192 = v90 - 1;
                    v193 = *(uint64_u *)&g_14999e790;
                    v194 = v192 & 0xe653d678;
                    v191 = (void *)(v193 + v194 * 48);
                    v195 = *(uint32_u *)v191;
                    if (v195 == 0x910c246e || v195 == 0) {
                        v196 = v195;
                    } else {
                        do {
                            v194 = ((uint32_t)((v194 * 48 + (v193 + 48) - v193) >> 4) * 0xaaaaaaab) & v192;
                            v191 = (void *)(v193 + v194 * 48);
                            v197 = *(uint32_u *)v191;
                        } while (v197 != 0 && v197 != 0x910c246e);
                        v196 = v197;
                    }
                    if (v196 == 0) {
                        v191 = NULL;
                    }
                }
                v198 = v191 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v191 + 16;
                *(uint64_u *)&g_1499aa120 = *(uint64_u *)(v198 + 16);
                *(uint128_t *)&g_1499aa110 = *(uint128_t *)v198;
                if (v91) {
                    v199 = NULL;
                } else {
                    v200 = v90 - 1;
                    v201 = *(uint64_u *)&g_14999e790;
                    v202 = v200 & 0xb7181f5c;
                    v199 = (void *)(v201 + v202 * 48);
                    v203 = *(uint32_u *)v199;
                    if (v203 == 0xce4f1627 || v203 == 0) {
                        v204 = v203;
                    } else {
                        do {
                            v202 = ((uint32_t)((v202 * 48 + (v201 + 48) - v201) >> 4) * 0xaaaaaaab) & v200;
                            v199 = (void *)(v201 + v202 * 48);
                            v205 = *(uint32_u *)v199;
                        } while (v205 != 0 && v205 != 0xce4f1627);
                        v204 = v205;
                    }
                    if (v204 == 0) {
                        v199 = NULL;
                    }
                }
                v206 = v199 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v199 + 16;
                *(uint64_u *)&g_1499aa100 = *(uint64_u *)(v206 + 16);
                *(uint128_t *)&g_1499aa0f0 = *(uint128_t *)v206;
                if (v91) {
                    v207 = NULL;
                } else {
                    v208 = v90 - 1;
                    v209 = *(uint64_u *)&g_14999e790;
                    v210 = v208 & 0x5fcc4193;
                    v207 = (void *)(v209 + v210 * 48);
                    v211 = *(uint32_u *)v207;
                    if (v211 == 0) {
                        v212 = v211;
                    } else if (v211 == 0x7468683b) {
                        v212 = v211;
                    } else {
                        do {
                            v210 = ((uint32_t)((v210 * 48 + (v209 + 48) - v209) >> 4) * 0xaaaaaaab) & v208;
                            v207 = (void *)(v209 + v210 * 48);
                            v213 = *(uint32_u *)v207;
                        } while (v213 != 0x7468683b && v213 != 0);
                        v212 = v213;
                    }
                    if (v212 == 0) {
                        v207 = NULL;
                    }
                }
                v214 = v207 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v207 + 16;
                *(uint64_u *)&g_1492e1b50 = *(uint64_u *)(v214 + 16);
                *(uint128_t *)&g_1492e1b40 = *(uint128_t *)v214;
                if (v91) {
                    v215 = NULL;
                } else {
                    v216 = v90 - 1;
                    v217 = *(uint64_u *)&g_14999e790;
                    v218 = v216 & 0x9f98f76c;
                    v215 = (void *)(v217 + v218 * 48);
                    v219 = *(uint32_u *)v215;
                    if (v219 == 0) {
                        v220 = v219;
                    } else if (v219 == 0x6978b1c2) {
                        v220 = v219;
                    } else {
                        do {
                            v218 = ((uint32_t)((v218 * 48 + (v217 + 48) - v217) >> 4) * 0xaaaaaaab) & v216;
                            v215 = (void *)(v217 + v218 * 48);
                            v221 = *(uint32_u *)v215;
                        } while (v221 != 0x6978b1c2 && v221 != 0);
                        v220 = v221;
                    }
                    if (v220 == 0) {
                        v215 = NULL;
                    }
                }
                v222 = v215 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v215 + 16;
                *(uint64_u *)&g_14788f920 = *(uint64_u *)(v222 + 16);
                *(uint128_t *)&g_14788f910 = *(uint128_t *)v222;
                if (v91) {
                    v223 = NULL;
                } else {
                    v224 = v90 - 1;
                    v225 = *(uint64_u *)&g_14999e790;
                    v226 = v224 & 0xc18ec5c7;
                    v223 = (void *)(v225 + v226 * 48);
                    v227 = *(uint32_u *)v223;
                    if (v227 == 0) {
                        v228 = v227;
                    } else if (v227 == 0x50ccddd6) {
                        v228 = v227;
                    } else {
                        do {
                            v226 = ((uint32_t)((v226 * 48 + (v225 + 48) - v225) >> 4) * 0xaaaaaaab) & v224;
                            v223 = (void *)(v225 + v226 * 48);
                            v229 = *(uint32_u *)v223;
                        } while (v229 != 0x50ccddd6 && v229 != 0);
                        v228 = v229;
                    }
                    if (v228 == 0) {
                        v223 = NULL;
                    }
                }
                v230 = v223 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v223 + 16;
                *(uint64_u *)&g_1499ff090 = *(uint64_u *)(v230 + 16);
                *(uint128_t *)&g_1499ff080 = *(uint128_t *)v230;
                if (v91) {
                    v231 = NULL;
                } else {
                    v232 = v90 - 1;
                    v233 = *(uint64_u *)&g_14999e790;
                    v234 = v232 & 0xa650762b;
                    v235 = *(uint32_u *)(v233 + v234 * 48);
                    if (v235 != 0x98909be7 && v235 != 0) {
                        do {
                            v234 = ((uint32_t)((v234 * 48 + (v233 + 48) - v233) >> 4) * 0xaaaaaaab) & v232;
                            v236 = *(uint32_u *)(v233 + v234 * 48);
                        } while (v236 != 0 && v236 != 0x98909be7);
                    }
                    v237 = v232 & 0x886567eb;
                    v238 = *(uint32_u *)(v233 + v237 * 48);
                    if (v238 != 0) {
                        if (v238 != 0x680dd479) {
                            do {
                                v237 = ((uint32_t)((v237 * 48 + (v233 + 48) - v233) >> 4) * 0xaaaaaaab) & v232;
                                v239 = *(uint32_u *)(v233 + v237 * 48);
                            } while (v239 != 0x680dd479 && v239 != 0);
                        }
                    }
                    v240 = v232 & 0x16e13171;
                    v241 = *(uint32_u *)(v233 + v240 * 48);
                    if (v241 != 0xd1675e64 && v241 != 0) {
                        do {
                            v240 = ((uint32_t)((v240 * 48 + (v233 + 48) - v233) >> 4) * 0xaaaaaaab) & v232;
                            v242 = *(uint32_u *)(v233 + v240 * 48);
                        } while (v242 != 0 && v242 != 0xd1675e64);
                    }
                    v243 = v232 & 0x4c460df1;
                    v244 = *(uint32_u *)(v233 + v243 * 48);
                    if (v244 != 0) {
                        if (v244 != 0x250c34c5) {
                            do {
                                v243 = ((uint32_t)((v243 * 48 + (v233 + 48) - v233) >> 4) * 0xaaaaaaab) & v232;
                                v245 = *(uint32_u *)(v233 + v243 * 48);
                            } while (v245 != 0x250c34c5 && v245 != 0);
                        }
                    }
                    v246 = v232 & 0xeebad18e;
                    v247 = *(uint32_u *)(v233 + v246 * 48);
                    if (v247 != 0xdfec87a3 && v247 != 0) {
                        do {
                            v246 = ((uint32_t)((v246 * 48 + (v233 + 48) - v233) >> 4) * 0xaaaaaaab) & v232;
                            v248 = *(uint32_u *)(v233 + v246 * 48);
                        } while (v248 != 0 && v248 != 0xdfec87a3);
                    }
                    v249 = v232 & 0xe47ad5e3;
                    v231 = (void *)(v233 + v249 * 48);
                    v250 = *(uint32_u *)v231;
                    if (v250 == 0xb9b17f67 || v250 == 0) {
                        v251 = v250;
                    } else {
                        do {
                            v249 = ((uint32_t)((v249 * 48 + (v233 + 48) - v233) >> 4) * 0xaaaaaaab) & v232;
                            v231 = (void *)(v233 + v249 * 48);
                            v252 = *(uint32_u *)v231;
                        } while (v252 != 0 && v252 != 0xb9b17f67);
                        v251 = v252;
                    }
                    if (v251 == 0) {
                        v231 = NULL;
                    }
                }
                v253 = v231 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v231 + 16;
                *(uint64_u *)&g_149251500 = *(uint64_u *)(v253 + 16);
                *(uint128_t *)&g_1492514f0 = *(uint128_t *)v253;
                if (v91) {
                    v254 = NULL;
                } else {
                    v255 = v90 - 1;
                    v256 = *(uint64_u *)&g_14999e790;
                    v257 = v255 & 0xf8db8820;
                    v254 = (void *)(v256 + v257 * 48);
                    v258 = *(uint32_u *)v254;
                    if (v258 == 0xcfcd0f42 || v258 == 0) {
                        v259 = v258;
                    } else {
                        do {
                            v257 = ((uint32_t)((v257 * 48 + (v256 + 48) - v256) >> 4) * 0xaaaaaaab) & v255;
                            v254 = (void *)(v256 + v257 * 48);
                            v260 = *(uint32_u *)v254;
                        } while (v260 != 0 && v260 != 0xcfcd0f42);
                        v259 = v260;
                    }
                    if (v259 == 0) {
                        v254 = NULL;
                    }
                }
                v261 = v254 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v254 + 16;
                *(uint64_u *)&g_147f045a0 = *(uint64_u *)(v261 + 16);
                *(uint128_t *)&g_147f04590 = *(uint128_t *)v261;
                if (v91) {
                    v262 = NULL;
                } else {
                    v263 = v90 - 1;
                    v264 = *(uint64_u *)&g_14999e790;
                    v265 = v263 & 0xd3af959;
                    v262 = (void *)(v264 + v265 * 48);
                    v266 = *(uint32_u *)v262;
                    if (v266 == 0) {
                        v267 = v266;
                    } else if (v266 == 0x13b1036a) {
                        v267 = v266;
                    } else {
                        do {
                            v265 = ((uint32_t)((v265 * 48 + (v264 + 48) - v264) >> 4) * 0xaaaaaaab) & v263;
                            v262 = (void *)(v264 + v265 * 48);
                            v268 = *(uint32_u *)v262;
                        } while (v268 != 0x13b1036a && v268 != 0);
                        v267 = v268;
                    }
                    if (v267 == 0) {
                        v262 = NULL;
                    }
                }
                v269 = v262 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v262 + 16;
                *(uint64_u *)&g_147f04560 = *(uint64_u *)(v269 + 16);
                *(uint128_t *)&g_147f04550 = *(uint128_t *)v269;
                if (v91) {
                    v270 = NULL;
                } else {
                    v271 = v90 - 1;
                    v272 = *(uint64_u *)&g_14999e790;
                    v273 = v271 & 0x4fcacb6e;
                    v270 = (void *)(v272 + v273 * 48);
                    v274 = *(uint32_u *)v270;
                    if (v274 == 0) {
                        v275 = v274;
                    } else if (v274 == 0x75bf14e1) {
                        v275 = v274;
                    } else {
                        do {
                            v273 = ((uint32_t)((v273 * 48 + (v272 + 48) - v272) >> 4) * 0xaaaaaaab) & v271;
                            v270 = (void *)(v272 + v273 * 48);
                            v276 = *(uint32_u *)v270;
                        } while (v276 != 0x75bf14e1 && v276 != 0);
                        v275 = v276;
                    }
                    if (v275 == 0) {
                        v270 = NULL;
                    }
                }
                v277 = v270 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v270 + 16;
                *(uint64_u *)&g_147f04580 = *(uint64_u *)(v277 + 16);
                *(uint128_t *)&g_147f04570 = *(uint128_t *)v277;
                if (v91) {
                    v278 = NULL;
                } else {
                    v279 = v90 - 1;
                    v280 = *(uint64_u *)&g_14999e790;
                    v281 = v279 & 0xb2c998f8;
                    v278 = (void *)(v280 + v281 * 48);
                    v282 = *(uint32_u *)v278;
                    if (v282 == 0xbf5992c5 || v282 == 0) {
                        v283 = v282;
                    } else {
                        do {
                            v281 = ((uint32_t)((v281 * 48 + (v280 + 48) - v280) >> 4) * 0xaaaaaaab) & v279;
                            v278 = (void *)(v280 + v281 * 48);
                            v284 = *(uint32_u *)v278;
                        } while (v284 != 0 && v284 != 0xbf5992c5);
                        v283 = v284;
                    }
                    if (v283 == 0) {
                        v278 = NULL;
                    }
                }
                v285 = v278 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v278 + 16;
                *(uint64_u *)&g_1499a9e60 = *(uint64_u *)(v285 + 16);
                *(uint128_t *)&g_1499a9e50 = *(uint128_t *)v285;
                if (v91) {
                    v286 = NULL;
                } else {
                    v287 = v90 - 1;
                    v288 = *(uint64_u *)&g_14999e790;
                    v289 = v287 & 0x3fdc34e5;
                    v286 = (void *)(v288 + v289 * 48);
                    v290 = *(uint32_u *)v286;
                    if (v290 == 0xac190c5e || v290 == 0) {
                        v291 = v290;
                    } else {
                        do {
                            v289 = ((uint32_t)((v289 * 48 + (v288 + 48) - v288) >> 4) * 0xaaaaaaab) & v287;
                            v286 = (void *)(v288 + v289 * 48);
                            v292 = *(uint32_u *)v286;
                        } while (v292 != 0 && v292 != 0xac190c5e);
                        v291 = v292;
                    }
                    if (v291 == 0) {
                        v286 = NULL;
                    }
                }
                v293 = v286 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v286 + 16;
                *(uint64_u *)&g_149a9f770 = *(uint64_u *)(v293 + 16);
                *(uint128_t *)&g_149a9f760 = *(uint128_t *)v293;
                if (v91) {
                    v294 = NULL;
                } else {
                    v295 = v90 - 1;
                    v296 = *(uint64_u *)&g_14999e790;
                    v297 = v295 & 0x7ab51182;
                    v294 = (void *)(v296 + v297 * 48);
                    v298 = *(uint32_u *)v294;
                    if (v298 == 0) {
                        v299 = v298;
                    } else if (v298 == 0x50e8bec2) {
                        v299 = v298;
                    } else {
                        do {
                            v297 = ((uint32_t)((v297 * 48 + (v296 + 48) - v296) >> 4) * 0xaaaaaaab) & v295;
                            v294 = (void *)(v296 + v297 * 48);
                            v300 = *(uint32_u *)v294;
                        } while (v300 != 0x50e8bec2 && v300 != 0);
                        v299 = v300;
                    }
                    if (v299 == 0) {
                        v294 = NULL;
                    }
                }
                v301 = v294 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v294 + 16;
                *(uint64_u *)&g_147efddd0 = *(uint64_u *)(v301 + 16);
                v302 = *(uint32_u *)&g_14999e788;
                *(uint128_t *)&g_147efddc0 = *(uint128_t *)v301;
                v303 = v302 == 0;
                if (v303) {
                    v304 = NULL;
                } else {
                    v305 = v302 - 1;
                    v306 = *(uint64_u *)&g_14999e790;
                    v307 = v305 & 0xd81356c2;
                    v304 = (void *)(v306 + v307 * 48);
                    v308 = *(uint32_u *)v304;
                    if (v308 == 0xbce3242b || v308 == 0) {
                        v309 = v308;
                    } else {
                        do {
                            v307 = ((uint32_t)((v307 * 48 + (v306 + 48) - v306) >> 4) * 0xaaaaaaab) & v305;
                            v304 = (void *)(v306 + v307 * 48);
                            v310 = *(uint32_u *)v304;
                        } while (v310 != 0 && v310 != 0xbce3242b);
                        v309 = v310;
                    }
                    if (v309 == 0) {
                        v304 = NULL;
                    }
                }
                v311 = v304 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v304 + 16;
                *(uint64_u *)&g_148fe6460 = *(uint64_u *)(v311 + 16);
                *(uint128_t *)&g_148fe6450 = *(uint128_t *)v311;
                if (v303) {
                    v312 = NULL;
                } else {
                    v313 = v302 - 1;
                    v314 = *(uint64_u *)&g_14999e790;
                    v315 = v313 & 0x59f15084;
                    v312 = (void *)(v314 + v315 * 48);
                    v316 = *(uint32_u *)v312;
                    if (v316 == 0) {
                        v317 = v316;
                    } else if (v316 == 0x399bb9c4) {
                        v317 = v316;
                    } else {
                        do {
                            v315 = ((uint32_t)((v315 * 48 + (v314 + 48) - v314) >> 4) * 0xaaaaaaab) & v313;
                            v312 = (void *)(v314 + v315 * 48);
                            v318 = *(uint32_u *)v312;
                        } while (v318 != 0x399bb9c4 && v318 != 0);
                        v317 = v318;
                    }
                    if (v317 == 0) {
                        v312 = NULL;
                    }
                }
                v319 = v312 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v312 + 16;
                *(uint64_u *)&g_148fc7120 = *(uint64_u *)(v319 + 16);
                *(uint128_t *)&g_148fc7110 = *(uint128_t *)v319;
                if (v303) {
                    v320 = NULL;
                } else {
                    v321 = v302 - 1;
                    v322 = *(uint64_u *)&g_14999e790;
                    v323 = v321 & 0xa783d775;
                    v324 = *(uint32_u *)(v322 + v323 * 48);
                    if (v324 != 0xb9dec892 && v324 != 0) {
                        do {
                            v323 = ((uint32_t)((v323 * 48 + (v322 + 48) - v322) >> 4) * 0xaaaaaaab) & v321;
                            v325 = *(uint32_u *)(v322 + v323 * 48);
                        } while (v325 != 0 && v325 != 0xb9dec892);
                    }
                    v326 = v321 & 0xf0e446bf;
                    v320 = (void *)(v322 + v326 * 48);
                    v327 = *(uint32_u *)v320;
                    if (v327 == 0x977dc354 || v327 == 0) {
                        v328 = v327;
                    } else {
                        do {
                            v326 = ((uint32_t)((v326 * 48 + (v322 + 48) - v322) >> 4) * 0xaaaaaaab) & v321;
                            v320 = (void *)(v322 + v326 * 48);
                            v329 = *(uint32_u *)v320;
                        } while (v329 != 0 && v329 != 0x977dc354);
                        v328 = v329;
                    }
                    if (v328 == 0) {
                        v320 = NULL;
                    }
                }
                v330 = v320 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v320 + 16;
                *(uint64_u *)&g_149e714c0 = *(uint64_u *)(v330 + 16);
                *(uint128_t *)&g_149e714b0 = *(uint128_t *)v330;
                if (v303) {
                    v331 = NULL;
                } else {
                    v332 = v302 - 1;
                    v333 = *(uint64_u *)&g_14999e790;
                    v334 = v332 & 0x9806973a;
                    v331 = (void *)(v333 + v334 * 48);
                    v335 = *(uint32_u *)v331;
                    if (v335 == 0) {
                        v336 = v335;
                    } else if (v335 == 0x2a1c1441) {
                        v336 = v335;
                    } else {
                        do {
                            v334 = ((uint32_t)((v334 * 48 + (v333 + 48) - v333) >> 4) * 0xaaaaaaab) & v332;
                            v331 = (void *)(v333 + v334 * 48);
                            v337 = *(uint32_u *)v331;
                        } while (v337 != 0x2a1c1441 && v337 != 0);
                        v336 = v337;
                    }
                    if (v336 == 0) {
                        v331 = NULL;
                    }
                }
                v338 = v331 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v331 + 16;
                *(uint64_u *)&g_1492dfb60 = *(uint64_u *)(v338 + 16);
                *(uint128_t *)&g_1492dfb50 = *(uint128_t *)v338;
                if (v303) {
                    v339 = NULL;
                } else {
                    v340 = v302 - 1;
                    v341 = *(uint64_u *)&g_14999e790;
                    v342 = v340 & 0xc8e70f3d;
                    v339 = (void *)(v341 + v342 * 48);
                    v343 = *(uint32_u *)v339;
                    if (v343 == 0) {
                        v344 = v343;
                    } else if (v343 == 0x1aba9600) {
                        v344 = v343;
                    } else {
                        do {
                            v342 = ((uint32_t)((v342 * 48 + (v341 + 48) - v341) >> 4) * 0xaaaaaaab) & v340;
                            v339 = (void *)(v341 + v342 * 48);
                            v345 = *(uint32_u *)v339;
                        } while (v345 != 0x1aba9600 && v345 != 0);
                        v344 = v345;
                    }
                    if (v344 == 0) {
                        v339 = NULL;
                    }
                }
                v346 = v339 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v339 + 16;
                *(uint64_u *)&g_1489680f0 = *(uint64_u *)(v346 + 16);
                *(uint128_t *)&g_1489680e0 = *(uint128_t *)v346;
                if (v303) {
                    v347 = NULL;
                } else {
                    v348 = v302 - 1;
                    v349 = *(uint64_u *)&g_14999e790;
                    v350 = v348 & 0x35672a58;
                    v347 = (void *)(v349 + v350 * 48);
                    v351 = *(uint32_u *)v347;
                    if (v351 == 0xb90016db || v351 == 0) {
                        v352 = v351;
                    } else {
                        do {
                            v350 = ((uint32_t)((v350 * 48 + (v349 + 48) - v349) >> 4) * 0xaaaaaaab) & v348;
                            v347 = (void *)(v349 + v350 * 48);
                            v353 = *(uint32_u *)v347;
                        } while (v353 != 0 && v353 != 0xb90016db);
                        v352 = v353;
                    }
                    if (v352 == 0) {
                        v347 = NULL;
                    }
                }
                v354 = v347 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v347 + 16;
                *(uint64_u *)&g_1489680d0 = *(uint64_u *)(v354 + 16);
                *(uint128_t *)&g_1489680c0 = *(uint128_t *)v354;
                if (v303) {
                    v355 = NULL;
                } else {
                    v356 = v302 - 1;
                    v357 = *(uint64_u *)&g_14999e790;
                    v358 = v356 & 0x60d6b806;
                    v355 = (void *)(v357 + v358 * 48);
                    v359 = *(uint32_u *)v355;
                    if (v359 == 0xc68e3a6a || v359 == 0) {
                        v360 = v359;
                    } else {
                        do {
                            v358 = ((uint32_t)((v358 * 48 + (v357 + 48) - v357) >> 4) * 0xaaaaaaab) & v356;
                            v355 = (void *)(v357 + v358 * 48);
                            v361 = *(uint32_u *)v355;
                        } while (v361 != 0 && v361 != 0xc68e3a6a);
                        v360 = v361;
                    }
                    if (v360 == 0) {
                        v355 = NULL;
                    }
                }
                v362 = v355 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v355 + 16;
                *(uint64_u *)&g_148968110 = *(uint64_u *)(v362 + 16);
                *(uint128_t *)&g_148968100 = *(uint128_t *)v362;
                if (v303) {
                    v363 = NULL;
                } else {
                    v364 = v302 - 1;
                    v365 = *(uint64_u *)&g_14999e790;
                    v366 = v364 & 0x7bed4dee;
                    v363 = (void *)(v365 + v366 * 48);
                    v367 = *(uint32_u *)v363;
                    if (v367 == 0xa19e53d3 || v367 == 0) {
                        v368 = v367;
                    } else {
                        do {
                            v366 = ((uint32_t)((v366 * 48 + (v365 + 48) - v365) >> 4) * 0xaaaaaaab) & v364;
                            v363 = (void *)(v365 + v366 * 48);
                            v369 = *(uint32_u *)v363;
                        } while (v369 != 0 && v369 != 0xa19e53d3);
                        v368 = v369;
                    }
                    if (v368 == 0) {
                        v363 = NULL;
                    }
                }
                v370 = v363 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v363 + 16;
                *(uint64_u *)&g_148968090 = *(uint64_u *)(v370 + 16);
                *(uint128_t *)&g_148968080 = *(uint128_t *)v370;
                if (v303) {
                    v371 = NULL;
                } else {
                    v372 = v302 - 1;
                    v373 = *(uint64_u *)&g_14999e790;
                    v374 = v372 & 0xa69703f7;
                    v371 = (void *)(v373 + v374 * 48);
                    v375 = *(uint32_u *)v371;
                    if (v375 == 0) {
                        v376 = v375;
                    } else if (v375 == 0x7926918d) {
                        v376 = v375;
                    } else {
                        do {
                            v374 = ((uint32_t)((v374 * 48 + (v373 + 48) - v373) >> 4) * 0xaaaaaaab) & v372;
                            v371 = (void *)(v373 + v374 * 48);
                            v377 = *(uint32_u *)v371;
                        } while (v377 != 0x7926918d && v377 != 0);
                        v376 = v377;
                    }
                    if (v376 == 0) {
                        v371 = NULL;
                    }
                }
                v378 = v371 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v371 + 16;
                *(uint64_u *)&g_1489680b0 = *(uint64_u *)(v378 + 16);
                *(uint128_t *)&g_1489680a0 = *(uint128_t *)v378;
                if (v303) {
                    v379 = NULL;
                } else {
                    v380 = v302 - 1;
                    v381 = *(uint64_u *)&g_14999e790;
                    v382 = v380 & 0x22a1c7f9;
                    v379 = (void *)(v381 + v382 * 48);
                    v383 = *(uint32_u *)v379;
                    if (v383 == 0x87110696 || v383 == 0) {
                        v384 = v383;
                    } else {
                        do {
                            v382 = ((uint32_t)((v382 * 48 + (v381 + 48) - v381) >> 4) * 0xaaaaaaab) & v380;
                            v379 = (void *)(v381 + v382 * 48);
                            v385 = *(uint32_u *)v379;
                        } while (v385 != 0 && v385 != 0x87110696);
                        v384 = v385;
                    }
                    if (v384 == 0) {
                        v379 = NULL;
                    }
                }
                v386 = v379 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v379 + 16;
                *(uint64_u *)&g_14876fe70 = *(uint64_u *)(v386 + 16);
                *(uint128_t *)&g_14876fe60 = *(uint128_t *)v386;
                if (v303) {
                    v387 = NULL;
                } else {
                    v388 = v302 - 1;
                    v389 = *(uint64_u *)&g_14999e790;
                    v390 = v388 & 0x5553f6b0;
                    v387 = (void *)(v389 + v390 * 48);
                    v391 = *(uint32_u *)v387;
                    if (v391 == 0xe0daf0b8 || v391 == 0) {
                        v392 = v391;
                    } else {
                        do {
                            v390 = ((uint32_t)((v390 * 48 + (v389 + 48) - v389) >> 4) * 0xaaaaaaab) & v388;
                            v387 = (void *)(v389 + v390 * 48);
                            v393 = *(uint32_u *)v387;
                        } while (v393 != 0 && v393 != 0xe0daf0b8);
                        v392 = v393;
                    }
                    if (v392 == 0) {
                        v387 = NULL;
                    }
                }
                v394 = v387 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v387 + 16;
                *(uint64_u *)&g_14876fe90 = *(uint64_u *)(v394 + 16);
                *(uint128_t *)&g_14876fe80 = *(uint128_t *)v394;
                if (v303) {
                    v395 = NULL;
                } else {
                    v396 = v302 - 1;
                    v397 = *(uint64_u *)&g_14999e790;
                    v398 = v396 & 0x38442a52;
                    v395 = (void *)(v397 + v398 * 48);
                    v399 = *(uint32_u *)v395;
                    if (v399 == 0x8be56220 || v399 == 0) {
                        v400 = v399;
                    } else {
                        do {
                            v398 = ((uint32_t)((v398 * 48 + (v397 + 48) - v397) >> 4) * 0xaaaaaaab) & v396;
                            v395 = (void *)(v397 + v398 * 48);
                            v401 = *(uint32_u *)v395;
                        } while (v401 != 0 && v401 != 0x8be56220);
                        v400 = v401;
                    }
                    if (v400 == 0) {
                        v395 = NULL;
                    }
                }
                v402 = v395 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v395 + 16;
                *(uint64_u *)&g_1499fee10 = *(uint64_u *)(v402 + 16);
                *(uint128_t *)&g_1499fee00 = *(uint128_t *)v402;
                if (v303) {
                    v403 = NULL;
                } else {
                    v404 = v302 - 1;
                    v405 = *(uint64_u *)&g_14999e790;
                    v406 = v404 & 0x4c74ecbd;
                    v403 = (void *)(v405 + v406 * 48);
                    v407 = *(uint32_u *)v403;
                    if (v407 == 0xf2773bb5 || v407 == 0) {
                        v408 = v407;
                    } else {
                        do {
                            v406 = ((uint32_t)((v406 * 48 + (v405 + 48) - v405) >> 4) * 0xaaaaaaab) & v404;
                            v403 = (void *)(v405 + v406 * 48);
                            v409 = *(uint32_u *)v403;
                        } while (v409 != 0 && v409 != 0xf2773bb5);
                        v408 = v409;
                    }
                    if (v408 == 0) {
                        v403 = NULL;
                    }
                }
                v410 = v403 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v403 + 16;
                *(uint64_u *)&g_1477be880 = *(uint64_u *)(v410 + 16);
                *(uint128_t *)&g_1477be870 = *(uint128_t *)v410;
                if (v303) {
                    v411 = NULL;
                } else {
                    v412 = v302 - 1;
                    v413 = *(uint64_u *)&g_14999e790;
                    v414 = v412 & 0xcdfb57a4;
                    v411 = (void *)(v413 + v414 * 48);
                    v415 = *(uint32_u *)v411;
                    if (v415 == 0) {
                        v416 = v415;
                    } else if (v415 == 0x6c4dec7d) {
                        v416 = v415;
                    } else {
                        do {
                            v414 = ((uint32_t)((v414 * 48 + (v413 + 48) - v413) >> 4) * 0xaaaaaaab) & v412;
                            v411 = (void *)(v413 + v414 * 48);
                            v417 = *(uint32_u *)v411;
                        } while (v417 != 0x6c4dec7d && v417 != 0);
                        v416 = v417;
                    }
                    if (v416 == 0) {
                        v411 = NULL;
                    }
                }
                v418 = v411 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v411 + 16;
                *(uint64_u *)&g_1477be8a0 = *(uint64_u *)(v418 + 16);
                *(uint128_t *)&g_1477be890 = *(uint128_t *)v418;
                if (v303) {
                    v419 = NULL;
                } else {
                    v420 = v302 - 1;
                    v421 = *(uint64_u *)&g_14999e790;
                    v422 = v420 & 0x8bd20ed9;
                    v419 = (void *)(v421 + v422 * 48);
                    v423 = *(uint32_u *)v419;
                    if (v423 == 0) {
                        v424 = v423;
                    } else if (v423 == 0x3b134ffb) {
                        v424 = v423;
                    } else {
                        do {
                            v422 = ((uint32_t)((v422 * 48 + (v421 + 48) - v421) >> 4) * 0xaaaaaaab) & v420;
                            v419 = (void *)(v421 + v422 * 48);
                            v425 = *(uint32_u *)v419;
                        } while (v425 != 0x3b134ffb && v425 != 0);
                        v424 = v425;
                    }
                    if (v424 == 0) {
                        v419 = NULL;
                    }
                }
                v426 = v419 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v419 + 16;
                *(uint64_u *)&g_1487700b0 = *(uint64_u *)(v426 + 16);
                *(uint128_t *)&g_1487700a0 = *(uint128_t *)v426;
                if (v303) {
                    v427 = NULL;
                } else {
                    v428 = v302 - 1;
                    v429 = *(uint64_u *)&g_14999e790;
                    v430 = v428 & 0x71efa418;
                    v431 = *(uint32_u *)(v429 + v430 * 48);
                    if (v431 != 0xb0ed6aef && v431 != 0) {
                        do {
                            v430 = ((uint32_t)((v430 * 48 + (v429 + 48) - v429) >> 4) * 0xaaaaaaab) & v428;
                            v432 = *(uint32_u *)(v429 + v430 * 48);
                        } while (v432 != 0 && v432 != 0xb0ed6aef);
                    }
                    v433 = v428 & 0x9dbfee91;
                    v427 = (void *)(v429 + v433 * 48);
                    v434 = *(uint32_u *)v427;
                    if (v434 == 0) {
                        v435 = v434;
                    } else if (v434 == 0x62a2592f) {
                        v435 = v434;
                    } else {
                        do {
                            v433 = ((uint32_t)((v433 * 48 + (v429 + 48) - v429) >> 4) * 0xaaaaaaab) & v428;
                            v427 = (void *)(v429 + v433 * 48);
                            v436 = *(uint32_u *)v427;
                        } while (v436 != 0x62a2592f && v436 != 0);
                        v435 = v436;
                    }
                    if (v435 == 0) {
                        v427 = NULL;
                    }
                }
                v437 = v427 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v427 + 16;
                *(uint64_u *)&g_1487700f0 = *(uint64_u *)(v437 + 16);
                *(uint128_t *)&g_1487700e0 = *(uint128_t *)v437;
                if (v303) {
                    v438 = NULL;
                } else {
                    v439 = v302 - 1;
                    v440 = *(uint64_u *)&g_14999e790;
                    v441 = v439 & 0xc160dd64;
                    v438 = (void *)(v440 + v441 * 48);
                    v442 = *(uint32_u *)v438;
                    if (v442 == 0) {
                        v443 = v442;
                    } else if (v442 == 0x36098fc4) {
                        v443 = v442;
                    } else {
                        do {
                            v441 = ((uint32_t)((v441 * 48 + (v440 + 48) - v440) >> 4) * 0xaaaaaaab) & v439;
                            v438 = (void *)(v440 + v441 * 48);
                            v444 = *(uint32_u *)v438;
                        } while (v444 != 0x36098fc4 && v444 != 0);
                        v443 = v444;
                    }
                    if (v443 == 0) {
                        v438 = NULL;
                    }
                }
                v445 = v438 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v438 + 16;
                *(uint64_u *)&g_148770110 = *(uint64_u *)(v445 + 16);
                *(uint128_t *)&g_148770100 = *(uint128_t *)v445;
                if (v303) {
                    v446 = NULL;
                } else {
                    v447 = v302 - 1;
                    v448 = *(uint64_u *)&g_14999e790;
                    v449 = v447 & 0xd5c704d6;
                    v446 = (void *)(v448 + v449 * 48);
                    v450 = *(uint32_u *)v446;
                    if (v450 == 0) {
                        v451 = v450;
                    } else if (v450 == 0x750a194a) {
                        v451 = v450;
                    } else {
                        do {
                            v449 = ((uint32_t)((v449 * 48 + (v448 + 48) - v448) >> 4) * 0xaaaaaaab) & v447;
                            v446 = (void *)(v448 + v449 * 48);
                            v452 = *(uint32_u *)v446;
                        } while (v452 != 0x750a194a && v452 != 0);
                        v451 = v452;
                    }
                    if (v451 == 0) {
                        v446 = NULL;
                    }
                }
                v453 = v446 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v446 + 16;
                *(uint64_u *)&g_1487700d0 = *(uint64_u *)(v453 + 16);
                *(uint128_t *)&g_1487700c0 = *(uint128_t *)v453;
                if (v303) {
                    v454 = NULL;
                } else {
                    v455 = v302 - 1;
                    v456 = *(uint64_u *)&g_14999e790;
                    v457 = v455 & 0xfc1f2af6;
                    v454 = (void *)(v456 + v457 * 48);
                    v458 = *(uint32_u *)v454;
                    if (v458 == 0x9b2576c6 || v458 == 0) {
                        v459 = v458;
                    } else {
                        do {
                            v457 = ((uint32_t)((v457 * 48 + (v456 + 48) - v456) >> 4) * 0xaaaaaaab) & v455;
                            v454 = (void *)(v456 + v457 * 48);
                            v460 = *(uint32_u *)v454;
                        } while (v460 != 0 && v460 != 0x9b2576c6);
                        v459 = v460;
                    }
                    if (v459 == 0) {
                        v454 = NULL;
                    }
                }
                v461 = v454 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v454 + 16;
                *(uint64_u *)&g_148770130 = *(uint64_u *)(v461 + 16);
                *(uint128_t *)&g_148770120 = *(uint128_t *)v461;
                if (v303) {
                    v462 = NULL;
                } else {
                    v463 = v302 - 1;
                    v464 = *(uint64_u *)&g_14999e790;
                    v465 = v463 & 0x8abd51b6;
                    v462 = (void *)(v464 + v465 * 48);
                    v466 = *(uint32_u *)v462;
                    if (v466 == 0xec709445 || v466 == 0) {
                        v467 = v466;
                    } else {
                        do {
                            v465 = ((uint32_t)((v465 * 48 + (v464 + 48) - v464) >> 4) * 0xaaaaaaab) & v463;
                            v462 = (void *)(v464 + v465 * 48);
                            v468 = *(uint32_u *)v462;
                        } while (v468 != 0 && v468 != 0xec709445);
                        v467 = v468;
                    }
                    if (v467 == 0) {
                        v462 = NULL;
                    }
                }
                v469 = v462 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v462 + 16;
                *(uint64_u *)&g_14999b350 = *(uint64_u *)(v469 + 16);
                *(uint128_t *)&g_14999b340 = *(uint128_t *)v469;
                if (v303) {
                    v470 = NULL;
                } else {
                    v471 = v302 - 1;
                    v472 = *(uint64_u *)&g_14999e790;
                    v473 = v471 & 0x63dbb892;
                    v470 = (void *)(v472 + v473 * 48);
                    v474 = *(uint32_u *)v470;
                    if (v474 == 0xbf300266 || v474 == 0) {
                        v475 = v474;
                    } else {
                        do {
                            v473 = ((uint32_t)((v473 * 48 + (v472 + 48) - v472) >> 4) * 0xaaaaaaab) & v471;
                            v470 = (void *)(v472 + v473 * 48);
                            v476 = *(uint32_u *)v470;
                        } while (v476 != 0 && v476 != 0xbf300266);
                        v475 = v476;
                    }
                    if (v475 == 0) {
                        v470 = NULL;
                    }
                }
                v477 = v470 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v470 + 16;
                *(uint64_u *)&g_14999b370 = *(uint64_u *)(v477 + 16);
                *(uint128_t *)&g_14999b360 = *(uint128_t *)v477;
                if (v303) {
                    v478 = NULL;
                } else {
                    v479 = v302 - 1;
                    v480 = *(uint64_u *)&g_14999e790;
                    v481 = v479 & 0xe747e53a;
                    v478 = (void *)(v480 + v481 * 48);
                    v482 = *(uint32_u *)v478;
                    if (v482 == 0xa9525e5b || v482 == 0) {
                        v483 = v482;
                    } else {
                        do {
                            v481 = ((uint32_t)((v481 * 48 + (v480 + 48) - v480) >> 4) * 0xaaaaaaab) & v479;
                            v478 = (void *)(v480 + v481 * 48);
                            v484 = *(uint32_u *)v478;
                        } while (v484 != 0 && v484 != 0xa9525e5b);
                        v483 = v484;
                    }
                    if (v483 == 0) {
                        v478 = NULL;
                    }
                }
                v485 = v478 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v478 + 16;
                *(uint64_u *)&g_14929c520 = *(uint64_u *)(v485 + 16);
                *(uint128_t *)&g_14929c510 = *(uint128_t *)v485;
                if (v303) {
                    v486 = NULL;
                } else {
                    v487 = v302 - 1;
                    v488 = *(uint64_u *)&g_14999e790;
                    v489 = v487 & 0xdd246b1d;
                    v486 = (void *)(v488 + v489 * 48);
                    v490 = *(uint32_u *)v486;
                    if (v490 == 0) {
                        v491 = v490;
                    } else if (v490 == 0x665595c) {
                        v491 = v490;
                    } else {
                        do {
                            v489 = ((uint32_t)((v489 * 48 + (v488 + 48) - v488) >> 4) * 0xaaaaaaab) & v487;
                            v486 = (void *)(v488 + v489 * 48);
                            v492 = *(uint32_u *)v486;
                        } while (v492 != 0x665595c && v492 != 0);
                        v491 = v492;
                    }
                    if (v491 == 0) {
                        v486 = NULL;
                    }
                }
                v493 = v486 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v486 + 16;
                *(uint64_u *)&g_149e72040 = *(uint64_u *)(v493 + 16);
                *(uint128_t *)&g_149e72030 = *(uint128_t *)v493;
                if (v303) {
                    v494 = NULL;
                } else {
                    v495 = v302 - 1;
                    v496 = *(uint64_u *)&g_14999e790;
                    v497 = v495 & 0x64769b82;
                    v494 = (void *)(v496 + v497 * 48);
                    v498 = *(uint32_u *)v494;
                    if (v498 == 0) {
                        v499 = v498;
                    } else if (v498 == 0xe256267) {
                        v499 = v498;
                    } else {
                        do {
                            v497 = ((uint32_t)((v497 * 48 + (v496 + 48) - v496) >> 4) * 0xaaaaaaab) & v495;
                            v494 = (void *)(v496 + v497 * 48);
                            v500 = *(uint32_u *)v494;
                        } while (v500 != 0xe256267 && v500 != 0);
                        v499 = v500;
                    }
                    if (v499 == 0) {
                        v494 = NULL;
                    }
                }
                v501 = v494 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v494 + 16;
                *(uint64_u *)&g_14999eef0 = *(uint64_u *)(v501 + 16);
                *(uint128_t *)&g_14999eee0 = *(uint128_t *)v501;
                if (v303) {
                    v502 = NULL;
                } else {
                    v503 = v302 - 1;
                    v504 = *(uint64_u *)&g_14999e790;
                    v505 = v503 & 0x30e21ada;
                    v502 = (void *)(v504 + v505 * 48);
                    v506 = *(uint32_u *)v502;
                    if (v506 == 0) {
                        v507 = v506;
                    } else if (v506 == 0x643b7fdf) {
                        v507 = v506;
                    } else {
                        do {
                            v505 = ((uint32_t)((v505 * 48 + (v504 + 48) - v504) >> 4) * 0xaaaaaaab) & v503;
                            v502 = (void *)(v504 + v505 * 48);
                            v508 = *(uint32_u *)v502;
                        } while (v508 != 0x643b7fdf && v508 != 0);
                        v507 = v508;
                    }
                    if (v507 == 0) {
                        v502 = NULL;
                    }
                }
                v509 = v502 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v502 + 16;
                *(uint64_u *)&g_1477be830 = *(uint64_u *)(v509 + 16);
                *(uint128_t *)&g_1477be820 = *(uint128_t *)v509;
                if (v303) {
                    v510 = NULL;
                } else {
                    v511 = v302 - 1;
                    v512 = *(uint64_u *)&g_14999e790;
                    v513 = v511 & 0x731e733c;
                    v510 = (void *)(v512 + v513 * 48);
                    v514 = *(uint32_u *)v510;
                    if (v514 == 0) {
                        v515 = v514;
                    } else if (v514 == 0x8439352) {
                        v515 = v514;
                    } else {
                        do {
                            v513 = ((uint32_t)((v513 * 48 + (v512 + 48) - v512) >> 4) * 0xaaaaaaab) & v511;
                            v510 = (void *)(v512 + v513 * 48);
                            v516 = *(uint32_u *)v510;
                        } while (v516 != 0x8439352 && v516 != 0);
                        v515 = v516;
                    }
                    if (v515 == 0) {
                        v510 = NULL;
                    }
                }
                v517 = v510 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v510 + 16;
                *(uint64_u *)&g_148ef9af0 = *(uint64_u *)(v517 + 16);
                *(uint128_t *)&g_148ef9ae0 = *(uint128_t *)v517;
                if (v303) {
                    v518 = NULL;
                } else {
                    v519 = v302 - 1;
                    v520 = *(uint64_u *)&g_14999e790;
                    v521 = v519 & 0xe05e5880;
                    v518 = (void *)(v520 + v521 * 48);
                    v522 = *(uint32_u *)v518;
                    if (v522 == 0) {
                        v523 = v522;
                    } else if (v522 == 0x1edf5496) {
                        v523 = v522;
                    } else {
                        do {
                            v521 = ((uint32_t)((v521 * 48 + (v520 + 48) - v520) >> 4) * 0xaaaaaaab) & v519;
                            v518 = (void *)(v520 + v521 * 48);
                            v524 = *(uint32_u *)v518;
                        } while (v524 != 0x1edf5496 && v524 != 0);
                        v523 = v524;
                    }
                    if (v523 == 0) {
                        v518 = NULL;
                    }
                }
                v525 = v518 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v518 + 16;
                *(uint64_u *)&g_147ed05e0 = *(uint64_u *)(v525 + 16);
                v526 = *(uint32_u *)&g_14999e788;
                *(uint128_t *)&g_147ed05d0 = *(uint128_t *)v525;
                v527 = v526 == 0;
                if (v527) {
                    v528 = NULL;
                } else {
                    v529 = v526 - 1;
                    v530 = *(uint64_u *)&g_14999e790;
                    v531 = v529 & 0xa4f44ff4;
                    v528 = (void *)(v530 + v531 * 48);
                    v532 = *(uint32_u *)v528;
                    if (v532 == 0x932e149f || v532 == 0) {
                        v533 = v532;
                    } else {
                        do {
                            v531 = ((uint32_t)((v531 * 48 + (v530 + 48) - v530) >> 4) * 0xaaaaaaab) & v529;
                            v528 = (void *)(v530 + v531 * 48);
                            v534 = *(uint32_u *)v528;
                        } while (v534 != 0 && v534 != 0x932e149f);
                        v533 = v534;
                    }
                    if (v533 == 0) {
                        v528 = NULL;
                    }
                }
                v535 = v528 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v528 + 16;
                *(uint64_u *)&g_148fc7190 = *(uint64_u *)(v535 + 16);
                *(uint128_t *)&g_148fc7180 = *(uint128_t *)v535;
                if (v527) {
                    v536 = NULL;
                } else {
                    v537 = v526 - 1;
                    v538 = *(uint64_u *)&g_14999e790;
                    v539 = v537 & 0x450056dc;
                    v536 = (void *)(v538 + v539 * 48);
                    v540 = *(uint32_u *)v536;
                    if (v540 == 0) {
                        v541 = v540;
                    } else if (v540 == 0x2215b35) {
                        v541 = v540;
                    } else {
                        do {
                            v539 = ((uint32_t)((v539 * 48 + (v538 + 48) - v538) >> 4) * 0xaaaaaaab) & v537;
                            v536 = (void *)(v538 + v539 * 48);
                            v542 = *(uint32_u *)v536;
                        } while (v542 != 0x2215b35 && v542 != 0);
                        v541 = v542;
                    }
                    if (v541 == 0) {
                        v536 = NULL;
                    }
                }
                v543 = v536 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v536 + 16;
                *(uint64_u *)&g_1499ab840 = *(uint64_u *)(v543 + 16);
                *(uint128_t *)&g_1499ab830 = *(uint128_t *)v543;
                if (v527) {
                    v544 = NULL;
                } else {
                    v545 = v526 - 1;
                    v546 = *(uint64_u *)&g_14999e790;
                    v547 = v545 & 0x8ad4045e;
                    v544 = (void *)(v546 + v547 * 48);
                    v548 = *(uint32_u *)v544;
                    if (v548 == 0) {
                        v549 = v548;
                    } else if (v548 == 0x208739c8) {
                        v549 = v548;
                    } else {
                        do {
                            v547 = ((uint32_t)((v547 * 48 + (v546 + 48) - v546) >> 4) * 0xaaaaaaab) & v545;
                            v544 = (void *)(v546 + v547 * 48);
                            v550 = *(uint32_u *)v544;
                        } while (v550 != 0x208739c8 && v550 != 0);
                        v549 = v550;
                    }
                    if (v549 == 0) {
                        v544 = NULL;
                    }
                }
                v551 = v544 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v544 + 16;
                *(uint64_u *)&g_147ed0600 = *(uint64_u *)(v551 + 16);
                *(uint128_t *)&g_147ed05f0 = *(uint128_t *)v551;
                if (v527) {
                    v552 = NULL;
                } else {
                    v553 = v526 - 1;
                    v554 = *(uint64_u *)&g_14999e790;
                    v555 = v553 & 0x31fa37b5;
                    v552 = (void *)(v554 + v555 * 48);
                    v556 = *(uint32_u *)v552;
                    if (v556 == 0x98b9e08b || v556 == 0) {
                        v557 = v556;
                    } else {
                        do {
                            v555 = ((uint32_t)((v555 * 48 + (v554 + 48) - v554) >> 4) * 0xaaaaaaab) & v553;
                            v552 = (void *)(v554 + v555 * 48);
                            v558 = *(uint32_u *)v552;
                        } while (v558 != 0 && v558 != 0x98b9e08b);
                        v557 = v558;
                    }
                    if (v557 == 0) {
                        v552 = NULL;
                    }
                }
                v559 = v552 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v552 + 16;
                *(uint64_u *)&g_147f00e30 = *(uint64_u *)(v559 + 16);
                *(uint128_t *)&g_147f00e20 = *(uint128_t *)v559;
                if (v527) {
                    v560 = NULL;
                } else {
                    v561 = v526 - 1;
                    v562 = *(uint64_u *)&g_14999e790;
                    v563 = v561 & 0xf0cb1ae7;
                    v560 = (void *)(v562 + v563 * 48);
                    v564 = *(uint32_u *)v560;
                    if (v564 == 0xda2468a4 || v564 == 0) {
                        v565 = v564;
                    } else {
                        do {
                            v563 = ((uint32_t)((v563 * 48 + (v562 + 48) - v562) >> 4) * 0xaaaaaaab) & v561;
                            v560 = (void *)(v562 + v563 * 48);
                            v566 = *(uint32_u *)v560;
                        } while (v566 != 0 && v566 != 0xda2468a4);
                        v565 = v566;
                    }
                    if (v565 == 0) {
                        v560 = NULL;
                    }
                }
                v567 = v560 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v560 + 16;
                *(uint64_u *)&g_149dc2430 = *(uint64_u *)(v567 + 16);
                *(uint128_t *)&g_149dc2420 = *(uint128_t *)v567;
                if (v527) {
                    v568 = NULL;
                } else {
                    v569 = v526 - 1;
                    v570 = *(uint64_u *)&g_14999e790;
                    v571 = v569 & 0x231c6b95;
                    v568 = (void *)(v570 + v571 * 48);
                    v572 = *(uint32_u *)v568;
                    if (v572 == 0) {
                        v573 = v572;
                    } else if (v572 == 0x7f2d30b6) {
                        v573 = v572;
                    } else {
                        do {
                            v571 = ((uint32_t)((v571 * 48 + (v570 + 48) - v570) >> 4) * 0xaaaaaaab) & v569;
                            v568 = (void *)(v570 + v571 * 48);
                            v574 = *(uint32_u *)v568;
                        } while (v574 != 0x7f2d30b6 && v574 != 0);
                        v573 = v574;
                    }
                    if (v573 == 0) {
                        v568 = NULL;
                    }
                }
                v575 = v568 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v568 + 16;
                *(uint64_u *)&g_147f02650 = *(uint64_u *)(v575 + 16);
                *(uint128_t *)&g_147f02640 = *(uint128_t *)v575;
                if (v527) {
                    v576 = NULL;
                } else {
                    v577 = v526 - 1;
                    v578 = *(uint64_u *)&g_14999e790;
                    v579 = v577 & 0x627080e6;
                    v576 = (void *)(v578 + v579 * 48);
                    v580 = *(uint32_u *)v576;
                    if (v580 == 0) {
                        v581 = v580;
                    } else if (v580 == 0x3e1a01bc) {
                        v581 = v580;
                    } else {
                        do {
                            v579 = ((uint32_t)((v579 * 48 + (v578 + 48) - v578) >> 4) * 0xaaaaaaab) & v577;
                            v576 = (void *)(v578 + v579 * 48);
                            v582 = *(uint32_u *)v576;
                        } while (v582 != 0x3e1a01bc && v582 != 0);
                        v581 = v582;
                    }
                    if (v581 == 0) {
                        v576 = NULL;
                    }
                }
                v583 = v576 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v576 + 16;
                *(uint64_u *)&g_1492513c0 = *(uint64_u *)(v583 + 16);
                *(uint128_t *)&g_1492513b0 = *(uint128_t *)v583;
                if (v527) {
                    v584 = NULL;
                } else {
                    v585 = v526 - 1;
                    v586 = *(uint64_u *)&g_14999e790;
                    v587 = v585 & 0x7af74a8c;
                    v584 = (void *)(v586 + v587 * 48);
                    v588 = *(uint32_u *)v584;
                    if (v588 == 0x90379b35 || v588 == 0) {
                        v589 = v588;
                    } else {
                        do {
                            v587 = ((uint32_t)((v587 * 48 + (v586 + 48) - v586) >> 4) * 0xaaaaaaab) & v585;
                            v584 = (void *)(v586 + v587 * 48);
                            v590 = *(uint32_u *)v584;
                        } while (v590 != 0 && v590 != 0x90379b35);
                        v589 = v590;
                    }
                    if (v589 == 0) {
                        v584 = NULL;
                    }
                }
                v591 = v584 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v584 + 16;
                *(uint64_u *)&g_1484055a0 = *(uint64_u *)(v591 + 16);
                *(uint128_t *)&g_148405590 = *(uint128_t *)v591;
                if (v527) {
                    v592 = NULL;
                } else {
                    v593 = v526 - 1;
                    v594 = *(uint64_u *)&g_14999e790;
                    v595 = v593 & 0xe47a6129;
                    v592 = (void *)(v594 + v595 * 48);
                    v596 = *(uint32_u *)v592;
                    if (v596 == 0) {
                        v597 = v596;
                    } else if (v596 == 0x5cb9f45) {
                        v597 = v596;
                    } else {
                        do {
                            v595 = ((uint32_t)((v595 * 48 + (v594 + 48) - v594) >> 4) * 0xaaaaaaab) & v593;
                            v592 = (void *)(v594 + v595 * 48);
                            v598 = *(uint32_u *)v592;
                        } while (v598 != 0x5cb9f45 && v598 != 0);
                        v597 = v598;
                    }
                    if (v597 == 0) {
                        v592 = NULL;
                    }
                }
                v599 = v592 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v592 + 16;
                *(uint64_u *)&g_14788f940 = *(uint64_u *)(v599 + 16);
                *(uint128_t *)&g_14788f930 = *(uint128_t *)v599;
                if (v527) {
                    v600 = NULL;
                } else {
                    v601 = v526 - 1;
                    v602 = *(uint64_u *)&g_14999e790;
                    v603 = v601 & 0x4866d0f0;
                    v600 = (void *)(v602 + v603 * 48);
                    v604 = *(uint32_u *)v600;
                    if (v604 == 0) {
                        v605 = v604;
                    } else if (v604 == 0x1cd35ae6) {
                        v605 = v604;
                    } else {
                        do {
                            v603 = ((uint32_t)((v603 * 48 + (v602 + 48) - v602) >> 4) * 0xaaaaaaab) & v601;
                            v600 = (void *)(v602 + v603 * 48);
                            v606 = *(uint32_u *)v600;
                        } while (v606 != 0x1cd35ae6 && v606 != 0);
                        v605 = v606;
                    }
                    if (v605 == 0) {
                        v600 = NULL;
                    }
                }
                v607 = v600 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v600 + 16;
                *(uint64_u *)&g_149fd6440 = *(uint64_u *)(v607 + 16);
                *(uint128_t *)&g_149fd6430 = *(uint128_t *)v607;
                if (v527) {
                    v608 = NULL;
                } else {
                    v609 = v526 - 1;
                    v610 = *(uint64_u *)&g_14999e790;
                    v611 = v609 & 0xb94d15d;
                    v608 = (void *)(v610 + v611 * 48);
                    v612 = *(uint32_u *)v608;
                    if (v612 == 0x973de809 || v612 == 0) {
                        v613 = v612;
                    } else {
                        do {
                            v611 = ((uint32_t)((v611 * 48 + (v610 + 48) - v610) >> 4) * 0xaaaaaaab) & v609;
                            v608 = (void *)(v610 + v611 * 48);
                            v614 = *(uint32_u *)v608;
                        } while (v614 != 0 && v614 != 0x973de809);
                        v613 = v614;
                    }
                    if (v613 == 0) {
                        v608 = NULL;
                    }
                }
                v615 = v608 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v608 + 16;
                *(uint64_u *)&g_14788f960 = *(uint64_u *)(v615 + 16);
                *(uint128_t *)&g_14788f950 = *(uint128_t *)v615;
                if (v527) {
                    v616 = NULL;
                } else {
                    v617 = v526 - 1;
                    v618 = *(uint64_u *)&g_14999e790;
                    v619 = v617 & 0x454160d1;
                    v616 = (void *)(v618 + v619 * 48);
                    v620 = *(uint32_u *)v616;
                    if (v620 == 0xa43f30a7 || v620 == 0) {
                        v621 = v620;
                    } else {
                        do {
                            v619 = ((uint32_t)((v619 * 48 + (v618 + 48) - v618) >> 4) * 0xaaaaaaab) & v617;
                            v616 = (void *)(v618 + v619 * 48);
                            v622 = *(uint32_u *)v616;
                        } while (v622 != 0 && v622 != 0xa43f30a7);
                        v621 = v622;
                    }
                    if (v621 == 0) {
                        v616 = NULL;
                    }
                }
                v623 = v616 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v616 + 16;
                *(uint64_u *)&g_149251090 = *(uint64_u *)(v623 + 16);
                *(uint128_t *)&g_149251080 = *(uint128_t *)v623;
                if (v527) {
                    v624 = NULL;
                } else {
                    v625 = v526 - 1;
                    v626 = *(uint64_u *)&g_14999e790;
                    v627 = v625 & 0x50c4a094;
                    v628 = *(uint32_u *)(v626 + v627 * 48);
                    if (v628 != 0x9a9a3a2f && v628 != 0) {
                        do {
                            v627 = ((uint32_t)((v627 * 48 + (v626 + 48) - v626) >> 4) * 0xaaaaaaab) & v625;
                            v629 = *(uint32_u *)(v626 + v627 * 48);
                        } while (v629 != 0 && v629 != 0x9a9a3a2f);
                    }
                    v630 = v625 & 0xb559d0c9;
                    v624 = (void *)(v626 + v630 * 48);
                    v631 = *(uint32_u *)v624;
                    if (v631 == 0) {
                        v632 = v631;
                    } else if (v631 == 0x2416a120) {
                        v632 = v631;
                    } else {
                        do {
                            v630 = ((uint32_t)((v630 * 48 + (v626 + 48) - v626) >> 4) * 0xaaaaaaab) & v625;
                            v624 = (void *)(v626 + v630 * 48);
                            v633 = *(uint32_u *)v624;
                        } while (v633 != 0x2416a120 && v633 != 0);
                        v632 = v633;
                    }
                    if (v632 == 0) {
                        v624 = NULL;
                    }
                }
                v634 = v624 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v624 + 16;
                *(uint64_u *)&g_148766850 = *(uint64_u *)(v634 + 16);
                *(uint128_t *)&g_148766840 = *(uint128_t *)v634;
                if (v527) {
                    v635 = NULL;
                } else {
                    v636 = v526 - 1;
                    v637 = *(uint64_u *)&g_14999e790;
                    v638 = v636 & 0xc716a1ef;
                    v635 = (void *)(v637 + v638 * 48);
                    v639 = *(uint32_u *)v635;
                    if (v639 == 0xb5201b29 || v639 == 0) {
                        v640 = v639;
                    } else {
                        do {
                            v638 = ((uint32_t)((v638 * 48 + (v637 + 48) - v637) >> 4) * 0xaaaaaaab) & v636;
                            v635 = (void *)(v637 + v638 * 48);
                            v641 = *(uint32_u *)v635;
                        } while (v641 != 0 && v641 != 0xb5201b29);
                        v640 = v641;
                    }
                    if (v640 == 0) {
                        v635 = NULL;
                    }
                }
                v642 = v635 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v635 + 16;
                *(uint64_u *)&g_147f00df0 = *(uint64_u *)(v642 + 16);
                *(uint128_t *)&g_147f00de0 = *(uint128_t *)v642;
                if (v527) {
                    v643 = NULL;
                } else {
                    v644 = v526 - 1;
                    v645 = *(uint64_u *)&g_14999e790;
                    v646 = v644 & 0x42a3fc8;
                    v643 = (void *)(v645 + v646 * 48);
                    v647 = *(uint32_u *)v643;
                    if (v647 == 0x95db3bf4 || v647 == 0) {
                        v648 = v647;
                    } else {
                        v649 = v646;
                        do {
                            v649 = ((uint32_t)((v649 * 48 + (v645 + 48) - v645) >> 4) * 0xaaaaaaab) & v644;
                            v643 = (void *)(v645 + v649 * 48);
                            v650 = *(uint32_u *)v643;
                        } while (v650 != 0 && v650 != 0x95db3bf4);
                        v648 = v650;
                    }
                    if (v648 == 0) {
                        v643 = NULL;
                    }
                }
                v651 = v643 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v643 + 16;
                *(uint64_u *)&g_147f00dd0 = *(uint64_u *)(v651 + 16);
                *(uint128_t *)&g_147f00dc0 = *(uint128_t *)v651;
                if (v527) {
                    v652 = NULL;
                } else {
                    v653 = v526 - 1;
                    v654 = *(uint64_u *)&g_14999e790;
                    v655 = v653 & 0x33bd67cc;
                    v652 = (void *)(v654 + v655 * 48);
                    v656 = *(uint32_u *)v652;
                    if (v656 == 0) {
                        v657 = v656;
                    } else if (v656 == 0x1fa3e686) {
                        v657 = v656;
                    } else {
                        do {
                            v655 = ((uint32_t)((v655 * 48 + (v654 + 48) - v654) >> 4) * 0xaaaaaaab) & v653;
                            v652 = (void *)(v654 + v655 * 48);
                            v658 = *(uint32_u *)v652;
                        } while (v658 != 0x1fa3e686 && v658 != 0);
                        v657 = v658;
                    }
                    if (v657 == 0) {
                        v652 = NULL;
                    }
                }
                v659 = v652 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v652 + 16;
                *(uint64_u *)&g_147f00db0 = *(uint64_u *)(v659 + 16);
                *(uint128_t *)&g_147f00da0 = *(uint128_t *)v659;
                if (v527) {
                    v660 = NULL;
                } else {
                    v661 = v526 - 1;
                    v662 = *(uint64_u *)&g_14999e790;
                    v663 = v661 & 0xfc723585;
                    v660 = (void *)(v662 + v663 * 48);
                    v664 = *(uint32_u *)v660;
                    if (v664 == 0xc0ffd4aa || v664 == 0) {
                        v665 = v664;
                    } else {
                        do {
                            v663 = ((uint32_t)((v663 * 48 + (v662 + 48) - v662) >> 4) * 0xaaaaaaab) & v661;
                            v660 = (void *)(v662 + v663 * 48);
                            v666 = *(uint32_u *)v660;
                        } while (v666 != 0 && v666 != 0xc0ffd4aa);
                        v665 = v666;
                    }
                    if (v665 == 0) {
                        v660 = NULL;
                    }
                }
                v667 = v660 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v660 + 16;
                *(uint64_u *)&g_14a9452a0 = *(uint64_u *)(v667 + 16);
                *(uint128_t *)&g_14a945290 = *(uint128_t *)v667;
                if (v527) {
                    v668 = NULL;
                } else {
                    v669 = v526 - 1;
                    v670 = *(uint64_u *)&g_14999e790;
                    v671 = v669 & 0xe3df5a67;
                    v668 = (void *)(v670 + v671 * 48);
                    v672 = *(uint32_u *)v668;
                    if (v672 == 0xda0b98ab || v672 == 0) {
                        v673 = v672;
                    } else {
                        do {
                            v671 = ((uint32_t)((v671 * 48 + (v670 + 48) - v670) >> 4) * 0xaaaaaaab) & v669;
                            v668 = (void *)(v670 + v671 * 48);
                            v674 = *(uint32_u *)v668;
                        } while (v674 != 0 && v674 != 0xda0b98ab);
                        v673 = v674;
                    }
                    if (v673 == 0) {
                        v668 = NULL;
                    }
                }
                v675 = v668 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v668 + 16;
                *(uint64_u *)&g_14a9452c0 = *(uint64_u *)(v675 + 16);
                *(uint128_t *)&g_14a9452b0 = *(uint128_t *)v675;
                if (v527) {
                    v676 = NULL;
                } else {
                    v677 = v526 - 1;
                    v678 = *(uint64_u *)&g_14999e790;
                    v679 = v677 & 0x1dd6d537;
                    v676 = (void *)(v678 + v679 * 48);
                    v680 = *(uint32_u *)v676;
                    if (v680 == 0) {
                        v681 = v680;
                    } else if (v680 == 0x65320233) {
                        v681 = v680;
                    } else {
                        do {
                            v679 = ((uint32_t)((v679 * 48 + (v678 + 48) - v678) >> 4) * 0xaaaaaaab) & v677;
                            v676 = (void *)(v678 + v679 * 48);
                            v682 = *(uint32_u *)v676;
                        } while (v682 != 0x65320233 && v682 != 0);
                        v681 = v682;
                    }
                    if (v681 == 0) {
                        v676 = NULL;
                    }
                }
                v683 = v676 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v676 + 16;
                *(uint64_u *)&g_14a9452e0 = *(uint64_u *)(v683 + 16);
                *(uint128_t *)&g_14a9452d0 = *(uint128_t *)v683;
                if (v527) {
                    v684 = NULL;
                } else {
                    v685 = v526 - 1;
                    v686 = *(uint64_u *)&g_14999e790;
                    v687 = v685 & 0xa1b4fe70;
                    v684 = (void *)(v686 + v687 * 48);
                    v688 = *(uint32_u *)v684;
                    if (v688 == 0xa14f4dc6 || v688 == 0) {
                        v689 = v688;
                    } else {
                        do {
                            v687 = ((uint32_t)((v687 * 48 + (v686 + 48) - v686) >> 4) * 0xaaaaaaab) & v685;
                            v684 = (void *)(v686 + v687 * 48);
                            v690 = *(uint32_u *)v684;
                        } while (v690 != 0 && v690 != 0xa14f4dc6);
                        v689 = v690;
                    }
                    if (v689 == 0) {
                        v684 = NULL;
                    }
                }
                v691 = v684 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v684 + 16;
                *(uint64_u *)&g_14788f980 = *(uint64_u *)(v691 + 16);
                *(uint128_t *)&g_14788f970 = *(uint128_t *)v691;
                if (v527) {
                    v692 = NULL;
                } else {
                    v693 = v526 - 1;
                    v694 = *(uint64_u *)&g_14999e790;
                    v695 = v693 & 0x65d5e63d;
                    v692 = (void *)(v694 + v695 * 48);
                    v696 = *(uint32_u *)v692;
                    if (v696 == 0xd1fe5208 || v696 == 0) {
                        v697 = v696;
                    } else {
                        do {
                            v695 = ((uint32_t)((v695 * 48 + (v694 + 48) - v694) >> 4) * 0xaaaaaaab) & v693;
                            v692 = (void *)(v694 + v695 * 48);
                            v698 = *(uint32_u *)v692;
                        } while (v698 != 0 && v698 != 0xd1fe5208);
                        v697 = v698;
                    }
                    if (v697 == 0) {
                        v692 = NULL;
                    }
                }
                v699 = v692 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v692 + 16;
                *(uint64_u *)&g_1477be860 = *(uint64_u *)(v699 + 16);
                *(uint128_t *)&g_1477be850 = *(uint128_t *)v699;
                if (v527) {
                    v700 = NULL;
                } else {
                    v701 = v526 - 1;
                    v702 = *(uint64_u *)&g_14999e790;
                    v703 = v701 & 0xdd46f102;
                    v700 = (void *)(v702 + v703 * 48);
                    v704 = *(uint32_u *)v700;
                    if (v704 == 0) {
                        v705 = v704;
                    } else if (v704 == 0x631d329b) {
                        v705 = v704;
                    } else {
                        do {
                            v703 = ((uint32_t)((v703 * 48 + (v702 + 48) - v702) >> 4) * 0xaaaaaaab) & v701;
                            v700 = (void *)(v702 + v703 * 48);
                            v706 = *(uint32_u *)v700;
                        } while (v706 != 0x631d329b && v706 != 0);
                        v705 = v706;
                    }
                    if (v705 == 0) {
                        v700 = NULL;
                    }
                }
                v707 = v700 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v700 + 16;
                *(uint64_u *)&g_14875e6a0 = *(uint64_u *)(v707 + 16);
                *(uint128_t *)&g_14875e690 = *(uint128_t *)v707;
                if (v527) {
                    v708 = NULL;
                } else {
                    v709 = v526 - 1;
                    v710 = *(uint64_u *)&g_14999e790;
                    v711 = v709 & 0xf8b0292b;
                    v708 = (void *)(v710 + v711 * 48);
                    v712 = *(uint32_u *)v708;
                    if (v712 == 0) {
                        v713 = v712;
                    } else if (v712 == 0x3737264f) {
                        v713 = v712;
                    } else {
                        do {
                            v711 = ((uint32_t)((v711 * 48 + (v710 + 48) - v710) >> 4) * 0xaaaaaaab) & v709;
                            v708 = (void *)(v710 + v711 * 48);
                            v714 = *(uint32_u *)v708;
                        } while (v714 != 0x3737264f && v714 != 0);
                        v713 = v714;
                    }
                    if (v713 == 0) {
                        v708 = NULL;
                    }
                }
                v715 = v708 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v708 + 16;
                *(uint64_u *)&g_14875e680 = *(uint64_u *)(v715 + 16);
                *(uint128_t *)&g_14875e670 = *(uint128_t *)v715;
                if (v527) {
                    v716 = NULL;
                } else {
                    v717 = v526 - 1;
                    v718 = *(uint64_u *)&g_14999e790;
                    v719 = v717 & 0xbf9330c8;
                    v720 = *(uint32_u *)(v718 + v719 * 48);
                    if (v720 != 0) {
                        if (v720 != 0x23c38c8e) {
                            do {
                                v719 = ((uint32_t)((v719 * 48 + (v718 + 48) - v718) >> 4) * 0xaaaaaaab) & v717;
                                v721 = *(uint32_u *)(v718 + v719 * 48);
                            } while (v721 != 0x23c38c8e && v721 != 0);
                        }
                    }
                    v722 = v717 & 0x7ed6d294;
                    v716 = (void *)(v718 + v722 * 48);
                    v723 = *(uint32_u *)v716;
                    if (v723 == 0) {
                        v724 = v723;
                    } else if (v723 == 0x186ba521) {
                        v724 = v723;
                    } else {
                        do {
                            v722 = ((uint32_t)((v722 * 48 + (v718 + 48) - v718) >> 4) * 0xaaaaaaab) & v717;
                            v716 = (void *)(v718 + v722 * 48);
                            v725 = *(uint32_u *)v716;
                        } while (v725 != 0x186ba521 && v725 != 0);
                        v724 = v725;
                    }
                    if (v724 == 0) {
                        v716 = NULL;
                    }
                }
                v726 = v716 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v716 + 16;
                *(uint64_u *)&g_149a9f790 = *(uint64_u *)(v726 + 16);
                *(uint128_t *)&g_149a9f780 = *(uint128_t *)v726;
                if (v527) {
                    v727 = NULL;
                } else {
                    v728 = v526 - 1;
                    v729 = *(uint64_u *)&g_14999e790;
                    v730 = v728 & 0xf26061a8;
                    v727 = (void *)(v729 + v730 * 48);
                    v731 = *(uint32_u *)v727;
                    if (v731 == 0) {
                        v732 = v731;
                    } else if (v731 == 0x6ef7b74d) {
                        v732 = v731;
                    } else {
                        do {
                            v730 = ((uint32_t)((v730 * 48 + (v729 + 48) - v729) >> 4) * 0xaaaaaaab) & v728;
                            v727 = (void *)(v729 + v730 * 48);
                            v733 = *(uint32_u *)v727;
                        } while (v733 != 0x6ef7b74d && v733 != 0);
                        v732 = v733;
                    }
                    if (v732 == 0) {
                        v727 = NULL;
                    }
                }
                v734 = v727 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v727 + 16;
                *(uint64_u *)&g_148fdcee0 = *(uint64_u *)(v734 + 16);
                *(uint128_t *)&g_148fdced0 = *(uint128_t *)v734;
                if (v527) {
                    v735 = NULL;
                } else {
                    v736 = v526 - 1;
                    v737 = *(uint64_u *)&g_14999e790;
                    v738 = v736 & 0x6b007843;
                    v735 = (void *)(v737 + v738 * 48);
                    v739 = *(uint32_u *)v735;
                    if (v739 == 0) {
                        v740 = v739;
                    } else if (v739 == 0x7c49d30e) {
                        v740 = v739;
                    } else {
                        do {
                            v738 = ((uint32_t)((v738 * 48 + (v737 + 48) - v737) >> 4) * 0xaaaaaaab) & v736;
                            v735 = (void *)(v737 + v738 * 48);
                            v741 = *(uint32_u *)v735;
                        } while (v741 != 0x7c49d30e && v741 != 0);
                        v740 = v741;
                    }
                    if (v740 == 0) {
                        v735 = NULL;
                    }
                }
                v742 = v735 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v735 + 16;
                *(uint64_u *)&g_148fdcea0 = *(uint64_u *)(v742 + 16);
                *(uint128_t *)&g_148fdce90 = *(uint128_t *)v742;
                if (v527) {
                    v743 = NULL;
                } else {
                    v744 = v526 - 1;
                    v745 = *(uint64_u *)&g_14999e790;
                    v746 = v744 & 0x24c85199;
                    v743 = (void *)(v745 + v746 * 48);
                    v747 = *(uint32_u *)v743;
                    if (v747 == 0xd0593ed5 || v747 == 0) {
                        v748 = v747;
                    } else {
                        do {
                            v746 = ((uint32_t)((v746 * 48 + (v745 + 48) - v745) >> 4) * 0xaaaaaaab) & v744;
                            v743 = (void *)(v745 + v746 * 48);
                            v749 = *(uint32_u *)v743;
                        } while (v749 != 0 && v749 != 0xd0593ed5);
                        v748 = v749;
                    }
                    if (v748 == 0) {
                        v743 = NULL;
                    }
                }
                v750 = v743 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v743 + 16;
                *(uint64_u *)&g_149dc2410 = *(uint64_u *)(v750 + 16);
                v751 = *(uint32_u *)&g_14999e788;
                *(uint128_t *)&g_149dc2400 = *(uint128_t *)v750;
                v752 = v751 == 0;
                if (v752) {
                    v753 = NULL;
                } else {
                    v754 = v751 - 1;
                    v755 = *(uint64_u *)&g_14999e790;
                    v756 = v754 & 0xea1badb6;
                    v753 = (void *)(v755 + v756 * 48);
                    v757 = *(uint32_u *)v753;
                    if (v757 == 0) {
                        v758 = v757;
                    } else if (v757 == 0xafdd6f) {
                        v758 = v757;
                    } else {
                        do {
                            v756 = ((uint32_t)((v756 * 48 + (v755 + 48) - v755) >> 4) * 0xaaaaaaab) & v754;
                            v753 = (void *)(v755 + v756 * 48);
                            v759 = *(uint32_u *)v753;
                        } while (v759 != 0xafdd6f && v759 != 0);
                        v758 = v759;
                    }
                    if (v758 == 0) {
                        v753 = NULL;
                    }
                }
                v760 = v753 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v753 + 16;
                *(uint64_u *)&g_1477be960 = *(uint64_u *)(v760 + 16);
                *(uint128_t *)&g_1477be950 = *(uint128_t *)v760;
                if (v752) {
                    v761 = NULL;
                } else {
                    v762 = v751 - 1;
                    v763 = *(uint64_u *)&g_14999e790;
                    v764 = v762 & 0xb5c0bae0;
                    v761 = (void *)(v763 + v764 * 48);
                    v765 = *(uint32_u *)v761;
                    if (v765 == 0) {
                        v766 = v765;
                    } else if (v765 == 0x6f0b4ec6) {
                        v766 = v765;
                    } else {
                        do {
                            v764 = ((uint32_t)((v764 * 48 + (v763 + 48) - v763) >> 4) * 0xaaaaaaab) & v762;
                            v761 = (void *)(v763 + v764 * 48);
                            v767 = *(uint32_u *)v761;
                        } while (v767 != 0x6f0b4ec6 && v767 != 0);
                        v766 = v767;
                    }
                    if (v766 == 0) {
                        v761 = NULL;
                    }
                }
                v768 = v761 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v761 + 16;
                *(uint64_u *)&g_14ab45de0 = *(uint64_u *)(v768 + 16);
                *(uint128_t *)&g_14ab45dd0 = *(uint128_t *)v768;
                if (v752) {
                    v769 = NULL;
                } else {
                    v770 = v751 - 1;
                    v771 = *(uint64_u *)&g_14999e790;
                    v772 = v770 & 0x9740da38;
                    v769 = (void *)(v771 + v772 * 48);
                    v773 = *(uint32_u *)v769;
                    if (v773 == 0) {
                        v774 = v773;
                    } else if (v773 == 0x4e0dee65) {
                        v774 = v773;
                    } else {
                        do {
                            v772 = ((uint32_t)((v772 * 48 + (v771 + 48) - v771) >> 4) * 0xaaaaaaab) & v770;
                            v769 = (void *)(v771 + v772 * 48);
                            v775 = *(uint32_u *)v769;
                        } while (v775 != 0x4e0dee65 && v775 != 0);
                        v774 = v775;
                    }
                    if (v774 == 0) {
                        v769 = NULL;
                    }
                }
                v776 = v769 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v769 + 16;
                *(uint64_u *)&g_147f04490 = *(uint64_u *)(v776 + 16);
                *(uint128_t *)&g_147f04480 = *(uint128_t *)v776;
                if (v752) {
                    v777 = NULL;
                } else {
                    v778 = v751 - 1;
                    v779 = *(uint64_u *)&g_14999e790;
                    v780 = v778 & 0x9addbc82;
                    v777 = (void *)(v779 + v780 * 48);
                    v781 = *(uint32_u *)v777;
                    if (v781 == 0) {
                        v782 = v781;
                    } else if (v781 == 0x1a53e8e4) {
                        v782 = v781;
                    } else {
                        do {
                            v780 = ((uint32_t)((v780 * 48 + (v779 + 48) - v779) >> 4) * 0xaaaaaaab) & v778;
                            v777 = (void *)(v779 + v780 * 48);
                            v783 = *(uint32_u *)v777;
                        } while (v783 != 0x1a53e8e4 && v783 != 0);
                        v782 = v783;
                    }
                    if (v782 == 0) {
                        v777 = NULL;
                    }
                }
                v784 = v777 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v777 + 16;
                *(uint64_u *)&g_14999e7f0 = *(uint64_u *)(v784 + 16);
                *(uint128_t *)&g_14999e7e0 = *(uint128_t *)v784;
                if (v752) {
                    v785 = NULL;
                } else {
                    v786 = v751 - 1;
                    v787 = *(uint64_u *)&g_14999e790;
                    v788 = v786 & 0x245567d8;
                    v785 = (void *)(v787 + v788 * 48);
                    v789 = *(uint32_u *)v785;
                    if (v789 == 0xb73ea7d6 || v789 == 0) {
                        v790 = v789;
                    } else {
                        do {
                            v788 = ((uint32_t)((v788 * 48 + (v787 + 48) - v787) >> 4) * 0xaaaaaaab) & v786;
                            v785 = (void *)(v787 + v788 * 48);
                            v791 = *(uint32_u *)v785;
                        } while (v791 != 0 && v791 != 0xb73ea7d6);
                        v790 = v791;
                    }
                    if (v790 == 0) {
                        v785 = NULL;
                    }
                }
                v792 = v785 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v785 + 16;
                *(uint64_u *)&g_149a62630 = *(uint64_u *)(v792 + 16);
                *(uint128_t *)&g_149a62620 = *(uint128_t *)v792;
                if (v752) {
                    v793 = NULL;
                } else {
                    v794 = v751 - 1;
                    v795 = *(uint64_u *)&g_14999e790;
                    v796 = v794 & 0x2e184fdf;
                    v797 = *(uint32_u *)(v795 + v796 * 48);
                    if (v797 != 0) {
                        if (v797 != 0x4be46800) {
                            do {
                                v796 = ((uint32_t)((v796 * 48 + (v795 + 48) - v795) >> 4) * 0xaaaaaaab) & v794;
                                v798 = *(uint32_u *)(v795 + v796 * 48);
                            } while (v798 != 0x4be46800 && v798 != 0);
                        }
                    }
                    v799 = v794 & 0x2c990777;
                    v793 = (void *)(v795 + v799 * 48);
                    v800 = *(uint32_u *)v793;
                    if (v800 == 0) {
                        v801 = v800;
                    } else if (v800 == 0xe1679c2) {
                        v801 = v800;
                    } else {
                        do {
                            v799 = ((uint32_t)((v799 * 48 + (v795 + 48) - v795) >> 4) * 0xaaaaaaab) & v794;
                            v793 = (void *)(v795 + v799 * 48);
                            v802 = *(uint32_u *)v793;
                        } while (v802 != 0xe1679c2 && v802 != 0);
                        v801 = v802;
                    }
                    if (v801 == 0) {
                        v793 = NULL;
                    }
                }
                v803 = v793 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v793 + 16;
                *(uint64_u *)&g_149e40510 = *(uint64_u *)(v803 + 16);
                *(uint128_t *)&g_149e40500 = *(uint128_t *)v803;
                if (v752) {
                    v804 = NULL;
                } else {
                    v805 = v751 - 1;
                    v806 = *(uint64_u *)&g_14999e790;
                    v807 = v805 & 0x6d12da49;
                    v804 = (void *)(v806 + v807 * 48);
                    v808 = *(uint32_u *)v804;
                    if (v808 == 0) {
                        v809 = v808;
                    } else if (v808 == 0x47b400ae) {
                        v809 = v808;
                    } else {
                        do {
                            v807 = ((uint32_t)((v807 * 48 + (v806 + 48) - v806) >> 4) * 0xaaaaaaab) & v805;
                            v804 = (void *)(v806 + v807 * 48);
                            v810 = *(uint32_u *)v804;
                        } while (v810 != 0x47b400ae && v810 != 0);
                        v809 = v810;
                    }
                    if (v809 == 0) {
                        v804 = NULL;
                    }
                }
                v811 = v804 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v804 + 16;
                *(uint64_u *)&g_147c1cbe0 = *(uint64_u *)(v811 + 16);
                *(uint128_t *)&g_147c1cbd0 = *(uint128_t *)v811;
                if (v752) {
                    v812 = NULL;
                } else {
                    v813 = v751 - 1;
                    v814 = *(uint64_u *)&g_14999e790;
                    v815 = v813 & 0x80cb8a9a;
                    v812 = (void *)(v814 + v815 * 48);
                    v816 = *(uint32_u *)v812;
                    if (v816 == 0) {
                        v817 = v816;
                    } else if (v816 == 0x6f244e18) {
                        v817 = v816;
                    } else {
                        do {
                            v815 = ((uint32_t)((v815 * 48 + (v814 + 48) - v814) >> 4) * 0xaaaaaaab) & v813;
                            v812 = (void *)(v814 + v815 * 48);
                            v818 = *(uint32_u *)v812;
                        } while (v818 != 0x6f244e18 && v818 != 0);
                        v817 = v818;
                    }
                    if (v817 == 0) {
                        v812 = NULL;
                    }
                }
                v819 = v812 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v812 + 16;
                *(uint64_u *)&g_147c1cba0 = *(uint64_u *)(v819 + 16);
                *(uint128_t *)&g_147c1cb90 = *(uint128_t *)v819;
                if (v752) {
                    v820 = NULL;
                } else {
                    v821 = v751 - 1;
                    v822 = *(uint64_u *)&g_14999e790;
                    v823 = v821 & 0x78875d84;
                    v820 = (void *)(v822 + v823 * 48);
                    v824 = *(uint32_u *)v820;
                    if (v824 == 0) {
                        v825 = v824;
                    } else if (v824 == 0x24c17ca) {
                        v825 = v824;
                    } else {
                        do {
                            v823 = ((uint32_t)((v823 * 48 + (v822 + 48) - v822) >> 4) * 0xaaaaaaab) & v821;
                            v820 = (void *)(v822 + v823 * 48);
                            v826 = *(uint32_u *)v820;
                        } while (v826 != 0x24c17ca && v826 != 0);
                        v825 = v826;
                    }
                    if (v825 == 0) {
                        v820 = NULL;
                    }
                }
                v827 = v820 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v820 + 16;
                *(uint64_u *)&g_147c1cbc0 = *(uint64_u *)(v827 + 16);
                *(uint128_t *)&g_147c1cbb0 = *(uint128_t *)v827;
                if (v752) {
                    v828 = NULL;
                } else {
                    v829 = v751 - 1;
                    v830 = *(uint64_u *)&g_14999e790;
                    v831 = v829 & 0x74f10a23;
                    v828 = (void *)(v830 + v831 * 48);
                    v832 = *(uint32_u *)v828;
                    if (v832 == 0) {
                        v833 = v832;
                    } else if (v832 == 0x159f9fa5) {
                        v833 = v832;
                    } else {
                        do {
                            v831 = ((uint32_t)((v831 * 48 + (v830 + 48) - v830) >> 4) * 0xaaaaaaab) & v829;
                            v828 = (void *)(v830 + v831 * 48);
                            v834 = *(uint32_u *)v828;
                        } while (v834 != 0x159f9fa5 && v834 != 0);
                        v833 = v834;
                    }
                    if (v833 == 0) {
                        v828 = NULL;
                    }
                }
                v835 = v828 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v828 + 16;
                *(uint64_u *)&g_149247e70 = *(uint64_u *)(v835 + 16);
                *(uint128_t *)&g_149247e60 = *(uint128_t *)v835;
                if (v752) {
                    v836 = NULL;
                } else {
                    v837 = v751 - 1;
                    v838 = *(uint64_u *)&g_14999e790;
                    v839 = v837 & 0x135dee77;
                    v836 = (void *)(v838 + v839 * 48);
                    v840 = *(uint32_u *)v836;
                    if (v840 == 0xf50280eb || v840 == 0) {
                        v841 = v840;
                    } else {
                        do {
                            v839 = ((uint32_t)((v839 * 48 + (v838 + 48) - v838) >> 4) * 0xaaaaaaab) & v837;
                            v836 = (void *)(v838 + v839 * 48);
                            v842 = *(uint32_u *)v836;
                        } while (v842 != 0 && v842 != 0xf50280eb);
                        v841 = v842;
                    }
                    if (v841 == 0) {
                        v836 = NULL;
                    }
                }
                v843 = v836 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v836 + 16;
                *(uint64_u *)&g_14788f9a0 = *(uint64_u *)(v843 + 16);
                *(uint128_t *)&g_14788f990 = *(uint128_t *)v843;
                if (v752) {
                    v844 = NULL;
                } else {
                    v845 = v751 - 1;
                    v846 = *(uint64_u *)&g_14999e790;
                    v847 = v845 & 0x25e9e74;
                    v844 = (void *)(v846 + v847 * 48);
                    v848 = *(uint32_u *)v844;
                    if (v848 == 0x8d2b6439 || v848 == 0) {
                        v849 = v848;
                    } else {
                        v850 = v847;
                        do {
                            v850 = ((uint32_t)((v850 * 48 + (v846 + 48) - v846) >> 4) * 0xaaaaaaab) & v845;
                            v844 = (void *)(v846 + v850 * 48);
                            v851 = *(uint32_u *)v844;
                        } while (v851 != 0 && v851 != 0x8d2b6439);
                        v849 = v851;
                    }
                    if (v849 == 0) {
                        v844 = NULL;
                    }
                }
                v852 = v844 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v844 + 16;
                *(uint64_u *)&g_148fdcec0 = *(uint64_u *)(v852 + 16);
                *(uint128_t *)&g_148fdceb0 = *(uint128_t *)v852;
                if (v752) {
                    v853 = NULL;
                } else {
                    v854 = v751 - 1;
                    v855 = *(uint64_u *)&g_14999e790;
                    v856 = v854 & 0x1b1e5d73;
                    v853 = (void *)(v855 + v856 * 48);
                    v857 = *(uint32_u *)v853;
                    if (v857 == 0xaae44cab || v857 == 0) {
                        v858 = v857;
                    } else {
                        do {
                            v856 = ((uint32_t)((v856 * 48 + (v855 + 48) - v855) >> 4) * 0xaaaaaaab) & v854;
                            v853 = (void *)(v855 + v856 * 48);
                            v859 = *(uint32_u *)v853;
                        } while (v859 != 0 && v859 != 0xaae44cab);
                        v858 = v859;
                    }
                    if (v858 == 0) {
                        v853 = NULL;
                    }
                }
                v860 = v853 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v853 + 16;
                *(uint64_u *)&g_1491ace90 = *(uint64_u *)(v860 + 16);
                *(uint128_t *)&g_1491ace80 = *(uint128_t *)v860;
                if (v752) {
                    v861 = NULL;
                } else {
                    v862 = v751 - 1;
                    v863 = *(uint64_u *)&g_14999e790;
                    v864 = v862 & 0x5037e832;
                    v861 = (void *)(v863 + v864 * 48);
                    v865 = *(uint32_u *)v861;
                    if (v865 == 0xf6b2a6f8 || v865 == 0) {
                        v866 = v865;
                    } else {
                        do {
                            v864 = ((uint32_t)((v864 * 48 + (v863 + 48) - v863) >> 4) * 0xaaaaaaab) & v862;
                            v861 = (void *)(v863 + v864 * 48);
                            v867 = *(uint32_u *)v861;
                        } while (v867 != 0 && v867 != 0xf6b2a6f8);
                        v866 = v867;
                    }
                    if (v866 == 0) {
                        v861 = NULL;
                    }
                }
                v868 = v861 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v861 + 16;
                *(uint64_u *)&g_149247f20 = *(uint64_u *)(v868 + 16);
                *(uint128_t *)&g_149247f10 = *(uint128_t *)v868;
                if (v752) {
                    v869 = NULL;
                } else {
                    v870 = v751 - 1;
                    v871 = *(uint64_u *)&g_14999e790;
                    v872 = v870 & 0xeb0ef06f;
                    v869 = (void *)(v871 + v872 * 48);
                    v873 = *(uint32_u *)v869;
                    if (v873 == 0xf3c2e5d0 || v873 == 0) {
                        v874 = v873;
                    } else {
                        do {
                            v872 = ((uint32_t)((v872 * 48 + (v871 + 48) - v871) >> 4) * 0xaaaaaaab) & v870;
                            v869 = (void *)(v871 + v872 * 48);
                            v875 = *(uint32_u *)v869;
                        } while (v875 != 0 && v875 != 0xf3c2e5d0);
                        v874 = v875;
                    }
                    if (v874 == 0) {
                        v869 = NULL;
                    }
                }
                v876 = v869 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v869 + 16;
                *(uint64_u *)&g_14929c560 = *(uint64_u *)(v876 + 16);
                *(uint128_t *)&g_14929c550 = *(uint128_t *)v876;
                if (v752) {
                    v877 = NULL;
                } else {
                    v878 = v751 - 1;
                    v879 = *(uint64_u *)&g_14999e790;
                    v880 = v878 & 0x2c7e0be6;
                    v877 = (void *)(v879 + v880 * 48);
                    v881 = *(uint32_u *)v877;
                    if (v881 == 0xb96b1eb5 || v881 == 0) {
                        v882 = v881;
                    } else {
                        do {
                            v880 = ((uint32_t)((v880 * 48 + (v879 + 48) - v879) >> 4) * 0xaaaaaaab) & v878;
                            v877 = (void *)(v879 + v880 * 48);
                            v883 = *(uint32_u *)v877;
                        } while (v883 != 0 && v883 != 0xb96b1eb5);
                        v882 = v883;
                    }
                    if (v882 == 0) {
                        v877 = NULL;
                    }
                }
                v884 = v877 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v877 + 16;
                *(uint64_u *)&g_14929c4c0 = *(uint64_u *)(v884 + 16);
                *(uint128_t *)&g_14929c4b0 = *(uint128_t *)v884;
                if (v752) {
                    v885 = NULL;
                } else {
                    v886 = v751 - 1;
                    v887 = *(uint64_u *)&g_14999e790;
                    v888 = v886 & 0x170b8396;
                    v885 = (void *)(v887 + v888 * 48);
                    v889 = *(uint32_u *)v885;
                    if (v889 == 0xf5ea4278 || v889 == 0) {
                        v890 = v889;
                    } else {
                        do {
                            v888 = ((uint32_t)((v888 * 48 + (v887 + 48) - v887) >> 4) * 0xaaaaaaab) & v886;
                            v885 = (void *)(v887 + v888 * 48);
                            v891 = *(uint32_u *)v885;
                        } while (v891 != 0 && v891 != 0xf5ea4278);
                        v890 = v891;
                    }
                    if (v890 == 0) {
                        v885 = NULL;
                    }
                }
                v892 = v885 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v885 + 16;
                *(uint64_u *)&g_14929c5c0 = *(uint64_u *)(v892 + 16);
                *(uint128_t *)&g_14929c5b0 = *(uint128_t *)v892;
                if (v752) {
                    v893 = NULL;
                } else {
                    v894 = v751 - 1;
                    v895 = *(uint64_u *)&g_14999e790;
                    v896 = v894 & 0xccaf1230;
                    v893 = (void *)(v895 + v896 * 48);
                    v897 = *(uint32_u *)v893;
                    if (v897 == 0xcb1b7cdc || v897 == 0) {
                        v898 = v897;
                    } else {
                        do {
                            v896 = ((uint32_t)((v896 * 48 + (v895 + 48) - v895) >> 4) * 0xaaaaaaab) & v894;
                            v893 = (void *)(v895 + v896 * 48);
                            v899 = *(uint32_u *)v893;
                        } while (v899 != 0 && v899 != 0xcb1b7cdc);
                        v898 = v899;
                    }
                    if (v898 == 0) {
                        v893 = NULL;
                    }
                }
                v900 = v893 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v893 + 16;
                *(uint64_u *)&g_14929c5e0 = *(uint64_u *)(v900 + 16);
                *(uint128_t *)&g_14929c5d0 = *(uint128_t *)v900;
                if (v752) {
                    v901 = NULL;
                } else {
                    v902 = v751 - 1;
                    v903 = *(uint64_u *)&g_14999e790;
                    v904 = v902 & 0xb58c500c;
                    v901 = (void *)(v903 + v904 * 48);
                    v905 = *(uint32_u *)v901;
                    if (v905 == 0) {
                        v906 = v905;
                    } else if (v905 == 0x6180eae0) {
                        v906 = v905;
                    } else {
                        do {
                            v904 = ((uint32_t)((v904 * 48 + (v903 + 48) - v903) >> 4) * 0xaaaaaaab) & v902;
                            v901 = (void *)(v903 + v904 * 48);
                            v907 = *(uint32_u *)v901;
                        } while (v907 != 0x6180eae0 && v907 != 0);
                        v906 = v907;
                    }
                    if (v906 == 0) {
                        v901 = NULL;
                    }
                }
                v908 = v901 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v901 + 16;
                *(uint64_u *)&g_14929c580 = *(uint64_u *)(v908 + 16);
                *(uint128_t *)&g_14929c570 = *(uint128_t *)v908;
                if (v752) {
                    v909 = NULL;
                } else {
                    v910 = v751 - 1;
                    v911 = *(uint64_u *)&g_14999e790;
                    v912 = v910 & 0xc961e82b;
                    v909 = (void *)(v911 + v912 * 48);
                    v913 = *(uint32_u *)v909;
                    if (v913 == 0x91f56a3e || v913 == 0) {
                        v914 = v913;
                    } else {
                        do {
                            v912 = ((uint32_t)((v912 * 48 + (v911 + 48) - v911) >> 4) * 0xaaaaaaab) & v910;
                            v909 = (void *)(v911 + v912 * 48);
                            v915 = *(uint32_u *)v909;
                        } while (v915 != 0 && v915 != 0x91f56a3e);
                        v914 = v915;
                    }
                    if (v914 == 0) {
                        v909 = NULL;
                    }
                }
                v916 = v909 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v909 + 16;
                *(uint64_u *)&g_14924f970 = *(uint64_u *)(v916 + 16);
                *(uint128_t *)&g_14924f960 = *(uint128_t *)v916;
                if (v752) {
                    v917 = NULL;
                } else {
                    v918 = v751 - 1;
                    v919 = *(uint64_u *)&g_14999e790;
                    v920 = v918 & 0xd2db34c5;
                    v917 = (void *)(v919 + v920 * 48);
                    v921 = *(uint32_u *)v917;
                    if (v921 == 0xabe67fcb || v921 == 0) {
                        v922 = v921;
                    } else {
                        do {
                            v920 = ((uint32_t)((v920 * 48 + (v919 + 48) - v919) >> 4) * 0xaaaaaaab) & v918;
                            v917 = (void *)(v919 + v920 * 48);
                            v923 = *(uint32_u *)v917;
                        } while (v923 != 0 && v923 != 0xabe67fcb);
                        v922 = v923;
                    }
                    if (v922 == 0) {
                        v917 = NULL;
                    }
                }
                v924 = v917 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v917 + 16;
                *(uint64_u *)&g_14924f990 = *(uint64_u *)(v924 + 16);
                *(uint128_t *)&g_14924f980 = *(uint128_t *)v924;
                if (v752) {
                    v925 = NULL;
                } else {
                    v926 = v751 - 1;
                    v927 = *(uint64_u *)&g_14999e790;
                    v928 = v926 & 0x4f945756;
                    v925 = (void *)(v927 + v928 * 48);
                    v929 = *(uint32_u *)v925;
                    if (v929 == 0xd1740826 || v929 == 0) {
                        v930 = v929;
                    } else {
                        do {
                            v928 = ((uint32_t)((v928 * 48 + (v927 + 48) - v927) >> 4) * 0xaaaaaaab) & v926;
                            v925 = (void *)(v927 + v928 * 48);
                            v931 = *(uint32_u *)v925;
                        } while (v931 != 0 && v931 != 0xd1740826);
                        v930 = v931;
                    }
                    if (v930 == 0) {
                        v925 = NULL;
                    }
                }
                v932 = v925 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v925 + 16;
                *(uint64_u *)&g_14924f9e0 = *(uint64_u *)(v932 + 16);
                *(uint128_t *)&g_14924f9d0 = *(uint128_t *)v932;
                if (v752) {
                    v933 = NULL;
                } else {
                    v934 = v751 - 1;
                    v935 = *(uint64_u *)&g_14999e790;
                    v936 = v934 & 0xdb5c2299;
                    v933 = (void *)(v935 + v936 * 48);
                    v937 = *(uint32_u *)v933;
                    if (v937 == 0xc6349bef || v937 == 0) {
                        v938 = v937;
                    } else {
                        do {
                            v936 = ((uint32_t)((v936 * 48 + (v935 + 48) - v935) >> 4) * 0xaaaaaaab) & v934;
                            v933 = (void *)(v935 + v936 * 48);
                            v939 = *(uint32_u *)v933;
                        } while (v939 != 0 && v939 != 0xc6349bef);
                        v938 = v939;
                    }
                    if (v938 == 0) {
                        v933 = NULL;
                    }
                }
                v940 = v933 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v933 + 16;
                *(uint64_u *)&g_14924fa00 = *(uint64_u *)(v940 + 16);
                *(uint128_t *)&g_14924f9f0 = *(uint128_t *)v940;
                if (v752) {
                    v941 = NULL;
                } else {
                    v942 = v751 - 1;
                    v943 = *(uint64_u *)&g_14999e790;
                    v944 = v942 & 0x97d2e87d;
                    v941 = (void *)(v943 + v944 * 48);
                    v945 = *(uint32_u *)v941;
                    if (v945 == 0xf95f3ed9 || v945 == 0) {
                        v946 = v945;
                    } else {
                        do {
                            v944 = ((uint32_t)((v944 * 48 + (v943 + 48) - v943) >> 4) * 0xaaaaaaab) & v942;
                            v941 = (void *)(v943 + v944 * 48);
                            v947 = *(uint32_u *)v941;
                        } while (v947 != 0 && v947 != 0xf95f3ed9);
                        v946 = v947;
                    }
                    if (v946 == 0) {
                        v941 = NULL;
                    }
                }
                v948 = v941 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v941 + 16;
                *(uint64_u *)&g_1478b01c0 = *(uint64_u *)(v948 + 16);
                *(uint128_t *)&g_1478b01b0 = *(uint128_t *)v948;
                if (v752) {
                    v949 = NULL;
                } else {
                    v950 = v751 - 1;
                    v951 = *(uint64_u *)&g_14999e790;
                    v952 = v950 & 0xca0d321a;
                    v949 = (void *)(v951 + v952 * 48);
                    v953 = *(uint32_u *)v949;
                    if (v953 == 0) {
                        v954 = v953;
                    } else if (v953 == 0x1ebb23c) {
                        v954 = v953;
                    } else {
                        do {
                            v952 = ((uint32_t)((v952 * 48 + (v951 + 48) - v951) >> 4) * 0xaaaaaaab) & v950;
                            v949 = (void *)(v951 + v952 * 48);
                            v955 = *(uint32_u *)v949;
                        } while (v955 != 0x1ebb23c && v955 != 0);
                        v954 = v955;
                    }
                    if (v954 == 0) {
                        v949 = NULL;
                    }
                }
                v956 = v949 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v949 + 16;
                *(uint64_u *)&g_147efbf80 = *(uint64_u *)(v956 + 16);
                *(uint128_t *)&g_147efbf70 = *(uint128_t *)v956;
                if (v752) {
                    v957 = NULL;
                } else {
                    v958 = v751 - 1;
                    v959 = *(uint64_u *)&g_14999e790;
                    v960 = v958 & 0xc803bd52;
                    v957 = (void *)(v959 + v960 * 48);
                    v961 = *(uint32_u *)v957;
                    if (v961 == 0) {
                        v962 = v961;
                    } else if (v961 == 0xac6fe3f) {
                        v962 = v961;
                    } else {
                        do {
                            v960 = ((uint32_t)((v960 * 48 + (v959 + 48) - v959) >> 4) * 0xaaaaaaab) & v958;
                            v957 = (void *)(v959 + v960 * 48);
                            v963 = *(uint32_u *)v957;
                        } while (v963 != 0xac6fe3f && v963 != 0);
                        v962 = v963;
                    }
                    if (v962 == 0) {
                        v957 = NULL;
                    }
                }
                v964 = v957 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v957 + 16;
                *(uint64_u *)&g_148efe390 = *(uint64_u *)(v964 + 16);
                *(uint128_t *)&g_148efe380 = *(uint128_t *)v964;
                if (v752) {
                    v965 = NULL;
                } else {
                    v966 = v751 - 1;
                    v967 = *(uint64_u *)&g_14999e790;
                    v968 = v966 & 0xd4a83421;
                    v965 = (void *)(v967 + v968 * 48);
                    v969 = *(uint32_u *)v965;
                    if (v969 == 0xb54b896e || v969 == 0) {
                        v970 = v969;
                    } else {
                        do {
                            v968 = ((uint32_t)((v968 * 48 + (v967 + 48) - v967) >> 4) * 0xaaaaaaab) & v966;
                            v965 = (void *)(v967 + v968 * 48);
                            v971 = *(uint32_u *)v965;
                        } while (v971 != 0 && v971 != 0xb54b896e);
                        v970 = v971;
                    }
                    if (v970 == 0) {
                        v965 = NULL;
                    }
                }
                v972 = v965 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v965 + 16;
                *(uint64_u *)&g_14788f9c0 = *(uint64_u *)(v972 + 16);
                *(uint128_t *)&g_14788f9b0 = *(uint128_t *)v972;
                if (v752) {
                    v973 = NULL;
                } else {
                    v974 = v751 - 1;
                    v975 = *(uint64_u *)&g_14999e790;
                    v976 = v974 & 0xc11fb380;
                    v973 = (void *)(v975 + v976 * 48);
                    v977 = *(uint32_u *)v973;
                    if (v977 == 0) {
                        v978 = v977;
                    } else if (v977 == 0x2babbb68) {
                        v978 = v977;
                    } else {
                        do {
                            v976 = ((uint32_t)((v976 * 48 + (v975 + 48) - v975) >> 4) * 0xaaaaaaab) & v974;
                            v973 = (void *)(v975 + v976 * 48);
                            v979 = *(uint32_u *)v973;
                        } while (v979 != 0x2babbb68 && v979 != 0);
                        v978 = v979;
                    }
                    if (v978 == 0) {
                        v973 = NULL;
                    }
                }
                v980 = v973 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v973 + 16;
                *(uint64_u *)&g_1492ab430 = *(uint64_u *)(v980 + 16);
                v981 = *(uint32_u *)&g_14999e788;
                *(uint128_t *)&g_1492ab420 = *(uint128_t *)v980;
                v982 = v981 == 0;
                if (v982) {
                    v983 = NULL;
                } else {
                    v984 = v981 - 1;
                    v985 = *(uint64_u *)&g_14999e790;
                    v986 = v984 & 0xf666c916;
                    v983 = (void *)(v985 + v986 * 48);
                    v987 = *(uint32_u *)v983;
                    if (v987 == 0) {
                        v988 = v987;
                    } else if (v987 == 0x28018462) {
                        v988 = v987;
                    } else {
                        do {
                            v986 = ((uint32_t)((v986 * 48 + (v985 + 48) - v985) >> 4) * 0xaaaaaaab) & v984;
                            v983 = (void *)(v985 + v986 * 48);
                            v989 = *(uint32_u *)v983;
                        } while (v989 != 0x28018462 && v989 != 0);
                        v988 = v989;
                    }
                    if (v988 == 0) {
                        v983 = NULL;
                    }
                }
                v990 = v983 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v983 + 16;
                *(uint64_u *)&g_1492ab450 = *(uint64_u *)(v990 + 16);
                *(uint128_t *)&g_1492ab440 = *(uint128_t *)v990;
                if (v982) {
                    v991 = NULL;
                } else {
                    v992 = v981 - 1;
                    v993 = *(uint64_u *)&g_14999e790;
                    v994 = v992 & 0xffca0346;
                    v991 = (void *)(v993 + v994 * 48);
                    v995 = *(uint32_u *)v991;
                    if (v995 == 0) {
                        v996 = v995;
                    } else if (v995 == 0x7b820710) {
                        v996 = v995;
                    } else {
                        do {
                            v994 = ((uint32_t)((v994 * 48 + (v993 + 48) - v993) >> 4) * 0xaaaaaaab) & v992;
                            v991 = (void *)(v993 + v994 * 48);
                            v997 = *(uint32_u *)v991;
                        } while (v997 != 0x7b820710 && v997 != 0);
                        v996 = v997;
                    }
                    if (v996 == 0) {
                        v991 = NULL;
                    }
                }
                v998 = v991 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v991 + 16;
                *(uint64_u *)&g_14788f9e0 = *(uint64_u *)(v998 + 16);
                *(uint128_t *)&g_14788f9d0 = *(uint128_t *)v998;
                if (v982) {
                    v999 = NULL;
                } else {
                    v1000 = v981 - 1;
                    v1001 = *(uint64_u *)&g_14999e790;
                    v1002 = v1000 & 0x7c5d53a5;
                    v999 = (void *)(v1001 + v1002 * 48);
                    v1003 = *(uint32_u *)v999;
                    if (v1003 == 0xda6e2e2f || v1003 == 0) {
                        v1004 = v1003;
                    } else {
                        do {
                            v1002 = ((uint32_t)((v1002 * 48 + (v1001 + 48) - v1001) >> 4) * 0xaaaaaaab) & v1000;
                            v999 = (void *)(v1001 + v1002 * 48);
                            v1005 = *(uint32_u *)v999;
                        } while (v1005 != 0 && v1005 != 0xda6e2e2f);
                        v1004 = v1005;
                    }
                    if (v1004 == 0) {
                        v999 = NULL;
                    }
                }
                v1006 = v999 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v999 + 16;
                *(uint64_u *)&g_14788fa00 = *(uint64_u *)(v1006 + 16);
                *(uint128_t *)&g_14788f9f0 = *(uint128_t *)v1006;
                if (v982) {
                    v1007 = NULL;
                } else {
                    v1008 = v981 - 1;
                    v1009 = *(uint64_u *)&g_14999e790;
                    v1010 = v1008 & 0xcfc14ce;
                    v1007 = (void *)(v1009 + v1010 * 48);
                    v1011 = *(uint32_u *)v1007;
                    if (v1011 == 0xb100a110 || v1011 == 0) {
                        v1012 = v1011;
                    } else {
                        do {
                            v1010 = ((uint32_t)((v1010 * 48 + (v1009 + 48) - v1009) >> 4) * 0xaaaaaaab) & v1008;
                            v1007 = (void *)(v1009 + v1010 * 48);
                            v1013 = *(uint32_u *)v1007;
                        } while (v1013 != 0 && v1013 != 0xb100a110);
                        v1012 = v1013;
                    }
                    if (v1012 == 0) {
                        v1007 = NULL;
                    }
                }
                v1014 = v1007 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1007 + 16;
                *(uint64_u *)&g_14788fa20 = *(uint64_u *)(v1014 + 16);
                *(uint128_t *)&g_14788fa10 = *(uint128_t *)v1014;
                if (v982) {
                    v1015 = NULL;
                } else {
                    v1016 = v981 - 1;
                    v1017 = *(uint64_u *)&g_14999e790;
                    v1018 = v1016 & 0xad44b94d;
                    v1015 = (void *)(v1017 + v1018 * 48);
                    v1019 = *(uint32_u *)v1015;
                    if (v1019 == 0) {
                        v1020 = v1019;
                    } else if (v1019 == 0x198824f9) {
                        v1020 = v1019;
                    } else {
                        do {
                            v1018 = ((uint32_t)((v1018 * 48 + (v1017 + 48) - v1017) >> 4) * 0xaaaaaaab) & v1016;
                            v1015 = (void *)(v1017 + v1018 * 48);
                            v1021 = *(uint32_u *)v1015;
                        } while (v1021 != 0x198824f9 && v1021 != 0);
                        v1020 = v1021;
                    }
                    if (v1020 == 0) {
                        v1015 = NULL;
                    }
                }
                v1022 = v1015 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1015 + 16;
                *(uint64_u *)&g_14788fa40 = *(uint64_u *)(v1022 + 16);
                *(uint128_t *)&g_14788fa30 = *(uint128_t *)v1022;
                if (v982) {
                    v1023 = NULL;
                } else {
                    v1024 = v981 - 1;
                    v1025 = *(uint64_u *)&g_14999e790;
                    v1026 = v1024 & 0x278cb353;
                    v1023 = (void *)(v1025 + v1026 * 48);
                    v1027 = *(uint32_u *)v1023;
                    if (v1027 == 0) {
                        v1028 = v1027;
                    } else if (v1027 == 0xd3fdb9c) {
                        v1028 = v1027;
                    } else {
                        do {
                            v1026 = ((uint32_t)((v1026 * 48 + (v1025 + 48) - v1025) >> 4) * 0xaaaaaaab) & v1024;
                            v1023 = (void *)(v1025 + v1026 * 48);
                            v1029 = *(uint32_u *)v1023;
                        } while (v1029 != 0xd3fdb9c && v1029 != 0);
                        v1028 = v1029;
                    }
                    if (v1028 == 0) {
                        v1023 = NULL;
                    }
                }
                v1030 = v1023 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1023 + 16;
                *(uint64_u *)&g_14788fa60 = *(uint64_u *)(v1030 + 16);
                *(uint128_t *)&g_14788fa50 = *(uint128_t *)v1030;
                if (v982) {
                    v1031 = NULL;
                } else {
                    v1032 = v981 - 1;
                    v1033 = *(uint64_u *)&g_14999e790;
                    v1034 = v1032 & 0x8289c2a;
                    v1031 = (void *)(v1033 + v1034 * 48);
                    v1035 = *(uint32_u *)v1031;
                    if (v1035 == 0xaa668b38 || v1035 == 0) {
                        v1036 = v1035;
                    } else {
                        do {
                            v1034 = ((uint32_t)((v1034 * 48 + (v1033 + 48) - v1033) >> 4) * 0xaaaaaaab) & v1032;
                            v1031 = (void *)(v1033 + v1034 * 48);
                            v1037 = *(uint32_u *)v1031;
                        } while (v1037 != 0 && v1037 != 0xaa668b38);
                        v1036 = v1037;
                    }
                    if (v1036 == 0) {
                        v1031 = NULL;
                    }
                }
                v1038 = v1031 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1031 + 16;
                *(uint64_u *)&g_1477be920 = *(uint64_u *)(v1038 + 16);
                *(uint128_t *)&g_1477be910 = *(uint128_t *)v1038;
                if (v982) {
                    v1039 = NULL;
                } else {
                    v1040 = v981 - 1;
                    v1041 = *(uint64_u *)&g_14999e790;
                    v1042 = v1040 & 0x48c61889;
                    v1039 = (void *)(v1041 + v1042 * 48);
                    v1043 = *(uint32_u *)v1039;
                    if (v1043 == 0xa58725c5 || v1043 == 0) {
                        v1044 = v1043;
                    } else {
                        do {
                            v1042 = ((uint32_t)((v1042 * 48 + (v1041 + 48) - v1041) >> 4) * 0xaaaaaaab) & v1040;
                            v1039 = (void *)(v1041 + v1042 * 48);
                            v1045 = *(uint32_u *)v1039;
                        } while (v1045 != 0 && v1045 != 0xa58725c5);
                        v1044 = v1045;
                    }
                    if (v1044 == 0) {
                        v1039 = NULL;
                    }
                }
                v1046 = v1039 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1039 + 16;
                *(uint64_u *)&g_149e404f0 = *(uint64_u *)(v1046 + 16);
                *(uint128_t *)&g_149e404e0 = *(uint128_t *)v1046;
                if (v982) {
                    v1047 = NULL;
                } else {
                    v1048 = v981 - 1;
                    v1049 = *(uint64_u *)&g_14999e790;
                    v1050 = v1048 & 0xa2c1c6d9;
                    v1047 = (void *)(v1049 + v1050 * 48);
                    v1051 = *(uint32_u *)v1047;
                    if (v1051 == 0xe90310e4 || v1051 == 0) {
                        v1052 = v1051;
                    } else {
                        do {
                            v1050 = ((uint32_t)((v1050 * 48 + (v1049 + 48) - v1049) >> 4) * 0xaaaaaaab) & v1048;
                            v1047 = (void *)(v1049 + v1050 * 48);
                            v1053 = *(uint32_u *)v1047;
                        } while (v1053 != 0 && v1053 != 0xe90310e4);
                        v1052 = v1053;
                    }
                    if (v1052 == 0) {
                        v1047 = NULL;
                    }
                }
                v1054 = v1047 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1047 + 16;
                *(uint64_u *)&g_1478afa70 = *(uint64_u *)(v1054 + 16);
                *(uint128_t *)&g_1478afa60 = *(uint128_t *)v1054;
                if (v982) {
                    v1055 = NULL;
                } else {
                    v1056 = v981 - 1;
                    v1057 = *(uint64_u *)&g_14999e790;
                    v1058 = v1056 & 0xcfa7cc9c;
                    v1055 = (void *)(v1057 + v1058 * 48);
                    v1059 = *(uint32_u *)v1055;
                    if (v1059 == 0) {
                        v1060 = v1059;
                    } else if (v1059 == 0x44ed56a6) {
                        v1060 = v1059;
                    } else {
                        do {
                            v1058 = ((uint32_t)((v1058 * 48 + (v1057 + 48) - v1057) >> 4) * 0xaaaaaaab) & v1056;
                            v1055 = (void *)(v1057 + v1058 * 48);
                            v1061 = *(uint32_u *)v1055;
                        } while (v1061 != 0x44ed56a6 && v1061 != 0);
                        v1060 = v1061;
                    }
                    if (v1060 == 0) {
                        v1055 = NULL;
                    }
                }
                v1062 = v1055 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1055 + 16;
                *(uint64_u *)&g_14924f9c0 = *(uint64_u *)(v1062 + 16);
                *(uint128_t *)&g_14924f9b0 = *(uint128_t *)v1062;
                if (v982) {
                    v1063 = NULL;
                } else {
                    v1064 = v981 - 1;
                    v1065 = *(uint64_u *)&g_14999e790;
                    v1066 = v1064 & 0xf4bce570;
                    v1063 = (void *)(v1065 + v1066 * 48);
                    v1067 = *(uint32_u *)v1063;
                    if (v1067 == 0x8412cff8 || v1067 == 0) {
                        v1068 = v1067;
                    } else {
                        do {
                            v1066 = ((uint32_t)((v1066 * 48 + (v1065 + 48) - v1065) >> 4) * 0xaaaaaaab) & v1064;
                            v1063 = (void *)(v1065 + v1066 * 48);
                            v1069 = *(uint32_u *)v1063;
                        } while (v1069 != 0 && v1069 != 0x8412cff8);
                        v1068 = v1069;
                    }
                    if (v1068 == 0) {
                        v1063 = NULL;
                    }
                }
                v1070 = v1063 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1063 + 16;
                *(uint64_u *)&g_14929c4e0 = *(uint64_u *)(v1070 + 16);
                *(uint128_t *)&g_14929c4d0 = *(uint128_t *)v1070;
                if (v982) {
                    v1071 = NULL;
                } else {
                    v1072 = v981 - 1;
                    v1073 = *(uint64_u *)&g_14999e790;
                    v1074 = v1072 & 0x9edae9ae;
                    v1071 = (void *)(v1073 + v1074 * 48);
                    v1075 = *(uint32_u *)v1071;
                    if (v1075 == 0xb6416927 || v1075 == 0) {
                        v1076 = v1075;
                    } else {
                        do {
                            v1074 = ((uint32_t)((v1074 * 48 + (v1073 + 48) - v1073) >> 4) * 0xaaaaaaab) & v1072;
                            v1071 = (void *)(v1073 + v1074 * 48);
                            v1077 = *(uint32_u *)v1071;
                        } while (v1077 != 0 && v1077 != 0xb6416927);
                        v1076 = v1077;
                    }
                    if (v1076 == 0) {
                        v1071 = NULL;
                    }
                }
                v1078 = v1071 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1071 + 16;
                *(uint64_u *)&g_14924fa20 = *(uint64_u *)(v1078 + 16);
                *(uint128_t *)&g_14924fa10 = *(uint128_t *)v1078;
                if (v982) {
                    v1079 = NULL;
                } else {
                    v1080 = v981 - 1;
                    v1081 = *(uint64_u *)&g_14999e790;
                    v1082 = v1080 & 0x2c386657;
                    v1079 = (void *)(v1081 + v1082 * 48);
                    v1083 = *(uint32_u *)v1079;
                    if (v1083 == 0) {
                        v1084 = v1083;
                    } else if (v1083 == 0x1b4cb499) {
                        v1084 = v1083;
                    } else {
                        do {
                            v1082 = ((uint32_t)((v1082 * 48 + (v1081 + 48) - v1081) >> 4) * 0xaaaaaaab) & v1080;
                            v1079 = (void *)(v1081 + v1082 * 48);
                            v1085 = *(uint32_u *)v1079;
                        } while (v1085 != 0x1b4cb499 && v1085 != 0);
                        v1084 = v1085;
                    }
                    if (v1084 == 0) {
                        v1079 = NULL;
                    }
                }
                v1086 = v1079 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1079 + 16;
                *(uint64_u *)&g_14929c5a0 = *(uint64_u *)(v1086 + 16);
                *(uint128_t *)&g_14929c590 = *(uint128_t *)v1086;
                if (v982) {
                    v1087 = NULL;
                } else {
                    v1088 = v981 - 1;
                    v1089 = *(uint64_u *)&g_14999e790;
                    v1090 = v1088 & 0xa2b8ee29;
                    v1087 = (void *)(v1089 + v1090 * 48);
                    v1091 = *(uint32_u *)v1087;
                    if (v1091 == 0) {
                        v1092 = v1091;
                    } else if (v1091 == 0x1f2ba9d0) {
                        v1092 = v1091;
                    } else {
                        do {
                            v1090 = ((uint32_t)((v1090 * 48 + (v1089 + 48) - v1089) >> 4) * 0xaaaaaaab) & v1088;
                            v1087 = (void *)(v1089 + v1090 * 48);
                            v1093 = *(uint32_u *)v1087;
                        } while (v1093 != 0x1f2ba9d0 && v1093 != 0);
                        v1092 = v1093;
                    }
                    if (v1092 == 0) {
                        v1087 = NULL;
                    }
                }
                v1094 = v1087 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1087 + 16;
                *(uint64_u *)&g_147f00e10 = *(uint64_u *)(v1094 + 16);
                *(uint128_t *)&g_147f00e00 = *(uint128_t *)v1094;
                if (v982) {
                    v1095 = NULL;
                } else {
                    v1096 = v981 - 1;
                    v1097 = *(uint64_u *)&g_14999e790;
                    v1098 = v1096 & 0x74ed478c;
                    v1099 = *(uint32_u *)(v1097 + v1098 * 48);
                    if (v1099 != 0) {
                        if (v1099 != 0x7be59315) {
                            do {
                                v1098 = ((uint32_t)((v1098 * 48 + (v1097 + 48) - v1097) >> 4) * 0xaaaaaaab) & v1096;
                                v1100 = *(uint32_u *)(v1097 + v1098 * 48);
                            } while (v1100 != 0x7be59315 && v1100 != 0);
                        }
                    }
                    v1101 = v1096 & 0x2f7e8a2a;
                    v1095 = (void *)(v1097 + v1101 * 48);
                    v1102 = *(uint32_u *)v1095;
                    if (v1102 == 0) {
                        v1103 = v1102;
                    } else if (v1102 == 0x7f002c1f) {
                        v1103 = v1102;
                    } else {
                        do {
                            v1101 = ((uint32_t)((v1101 * 48 + (v1097 + 48) - v1097) >> 4) * 0xaaaaaaab) & v1096;
                            v1095 = (void *)(v1097 + v1101 * 48);
                            v1104 = *(uint32_u *)v1095;
                        } while (v1104 != 0x7f002c1f && v1104 != 0);
                        v1103 = v1104;
                    }
                    if (v1103 == 0) {
                        v1095 = NULL;
                    }
                }
                v1105 = v1095 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1095 + 16;
                *(uint64_u *)&g_147c34a90 = *(uint64_u *)(v1105 + 16);
                *(uint128_t *)&g_147c34a80 = *(uint128_t *)v1105;
                if (v982) {
                    v1106 = NULL;
                } else {
                    v1107 = v981 - 1;
                    v1108 = *(uint64_u *)&g_14999e790;
                    v1109 = v1107 & 0x4e315f1b;
                    v1106 = (void *)(v1108 + v1109 * 48);
                    v1110 = *(uint32_u *)v1106;
                    if (v1110 == 0) {
                        v1111 = v1110;
                    } else if (v1110 == 0x176b1112) {
                        v1111 = v1110;
                    } else {
                        do {
                            v1109 = ((uint32_t)((v1109 * 48 + (v1108 + 48) - v1108) >> 4) * 0xaaaaaaab) & v1107;
                            v1106 = (void *)(v1108 + v1109 * 48);
                            v1112 = *(uint32_u *)v1106;
                        } while (v1112 != 0x176b1112 && v1112 != 0);
                        v1111 = v1112;
                    }
                    if (v1111 == 0) {
                        v1106 = NULL;
                    }
                }
                v1113 = v1106 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1106 + 16;
                *(uint64_u *)&g_148763320 = *(uint64_u *)(v1113 + 16);
                *(uint128_t *)&g_148763310 = *(uint128_t *)v1113;
                if (v982) {
                    v1114 = NULL;
                } else {
                    v1115 = v981 - 1;
                    v1116 = *(uint64_u *)&g_14999e790;
                    v1117 = v1115 & 0x3b696cbe;
                    v1114 = (void *)(v1116 + v1117 * 48);
                    v1118 = *(uint32_u *)v1114;
                    if (v1118 == 0) {
                        v1119 = v1118;
                    } else if (v1118 == 0x76fb47e9) {
                        v1119 = v1118;
                    } else {
                        do {
                            v1117 = ((uint32_t)((v1117 * 48 + (v1116 + 48) - v1116) >> 4) * 0xaaaaaaab) & v1115;
                            v1114 = (void *)(v1116 + v1117 * 48);
                            v1120 = *(uint32_u *)v1114;
                        } while (v1120 != 0x76fb47e9 && v1120 != 0);
                        v1119 = v1120;
                    }
                    if (v1119 == 0) {
                        v1114 = NULL;
                    }
                }
                v1121 = v1114 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1114 + 16;
                *(uint64_u *)&g_1489681d0 = *(uint64_u *)(v1121 + 16);
                *(uint128_t *)&g_1489681c0 = *(uint128_t *)v1121;
                if (v982) {
                    v1122 = NULL;
                } else {
                    v1123 = v981 - 1;
                    v1124 = *(uint64_u *)&g_14999e790;
                    v1125 = v1123 & 0xd59a3156;
                    v1122 = (void *)(v1124 + v1125 * 48);
                    v1126 = *(uint32_u *)v1122;
                    if (v1126 == 0xb3c3b69c || v1126 == 0) {
                        v1127 = v1126;
                    } else {
                        do {
                            v1125 = ((uint32_t)((v1125 * 48 + (v1124 + 48) - v1124) >> 4) * 0xaaaaaaab) & v1123;
                            v1122 = (void *)(v1124 + v1125 * 48);
                            v1128 = *(uint32_u *)v1122;
                        } while (v1128 != 0 && v1128 != 0xb3c3b69c);
                        v1127 = v1128;
                    }
                    if (v1127 == 0) {
                        v1122 = NULL;
                    }
                }
                v1129 = v1122 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1122 + 16;
                *(uint64_u *)&g_148ef7c50 = *(uint64_u *)(v1129 + 16);
                *(uint128_t *)&g_148ef7c40 = *(uint128_t *)v1129;
                if (v982) {
                    v1130 = NULL;
                } else {
                    v1131 = v981 - 1;
                    v1132 = *(uint64_u *)&g_14999e790;
                    v1133 = v1131 & 0x726b38bd;
                    v1130 = (void *)(v1132 + v1133 * 48);
                    v1134 = *(uint32_u *)v1130;
                    if (v1134 == 0) {
                        v1135 = v1134;
                    } else if (v1134 == 0x151539aa) {
                        v1135 = v1134;
                    } else {
                        do {
                            v1133 = ((uint32_t)((v1133 * 48 + (v1132 + 48) - v1132) >> 4) * 0xaaaaaaab) & v1131;
                            v1130 = (void *)(v1132 + v1133 * 48);
                            v1136 = *(uint32_u *)v1130;
                        } while (v1136 != 0x151539aa && v1136 != 0);
                        v1135 = v1136;
                    }
                    if (v1135 == 0) {
                        v1130 = NULL;
                    }
                }
                v1137 = v1130 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1130 + 16;
                *(uint64_u *)&g_147f563e0 = *(uint64_u *)(v1137 + 16);
                *(uint128_t *)&g_147f563d0 = *(uint128_t *)v1137;
                if (v982) {
                    v1138 = NULL;
                } else {
                    v1139 = v981 - 1;
                    v1140 = *(uint64_u *)&g_14999e790;
                    v1141 = v1139 & 0xc32a7d0e;
                    v1138 = (void *)(v1140 + v1141 * 48);
                    v1142 = *(uint32_u *)v1138;
                    if (v1142 == 0) {
                        v1143 = v1142;
                    } else if (v1142 == 0x71a7be38) {
                        v1143 = v1142;
                    } else {
                        do {
                            v1141 = ((uint32_t)((v1141 * 48 + (v1140 + 48) - v1140) >> 4) * 0xaaaaaaab) & v1139;
                            v1138 = (void *)(v1140 + v1141 * 48);
                            v1144 = *(uint32_u *)v1138;
                        } while (v1144 != 0x71a7be38 && v1144 != 0);
                        v1143 = v1144;
                    }
                    if (v1143 == 0) {
                        v1138 = NULL;
                    }
                }
                v1145 = v1138 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1138 + 16;
                *(uint64_u *)&g_1492ab510 = *(uint64_u *)(v1145 + 16);
                *(uint128_t *)&g_1492ab500 = *(uint128_t *)v1145;
                if (v982) {
                    v1146 = NULL;
                } else {
                    v1147 = v981 - 1;
                    v1148 = *(uint64_u *)&g_14999e790;
                    v1149 = v1147 & 0x1d48dcc2;
                    v1146 = (void *)(v1148 + v1149 * 48);
                    v1150 = *(uint32_u *)v1146;
                    if (v1150 == 0) {
                        v1151 = v1150;
                    } else if (v1150 == 0x84e915a) {
                        v1151 = v1150;
                    } else {
                        do {
                            v1149 = ((uint32_t)((v1149 * 48 + (v1148 + 48) - v1148) >> 4) * 0xaaaaaaab) & v1147;
                            v1146 = (void *)(v1148 + v1149 * 48);
                            v1152 = *(uint32_u *)v1146;
                        } while (v1152 != 0x84e915a && v1152 != 0);
                        v1151 = v1152;
                    }
                    if (v1151 == 0) {
                        v1146 = NULL;
                    }
                }
                v1153 = v1146 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1146 + 16;
                *(uint64_u *)&g_1499ff070 = *(uint64_u *)(v1153 + 16);
                *(uint128_t *)&g_1499ff060 = *(uint128_t *)v1153;
                if (v982) {
                    v1154 = NULL;
                } else {
                    v1155 = v981 - 1;
                    v1156 = *(uint64_u *)&g_14999e790;
                    v1157 = v1155 & 0xb3d3484a;
                    v1154 = (void *)(v1156 + v1157 * 48);
                    v1158 = *(uint32_u *)v1154;
                    if (v1158 == 0xdbc981fe || v1158 == 0) {
                        v1159 = v1158;
                    } else {
                        do {
                            v1157 = ((uint32_t)((v1157 * 48 + (v1156 + 48) - v1156) >> 4) * 0xaaaaaaab) & v1155;
                            v1154 = (void *)(v1156 + v1157 * 48);
                            v1160 = *(uint32_u *)v1154;
                        } while (v1160 != 0 && v1160 != 0xdbc981fe);
                        v1159 = v1160;
                    }
                    if (v1159 == 0) {
                        v1154 = NULL;
                    }
                }
                v1161 = v1154 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1154 + 16;
                *(uint64_u *)&g_1499a9ef0 = *(uint64_u *)(v1161 + 16);
                *(uint128_t *)&g_1499a9ee0 = *(uint128_t *)v1161;
                if (v982) {
                    v1162 = NULL;
                } else {
                    v1163 = v981 - 1;
                    v1164 = *(uint64_u *)&g_14999e790;
                    v1165 = v1163 & 0x2806d8;
                    v1162 = (void *)(v1164 + v1165 * 48);
                    v1166 = *(uint32_u *)v1162;
                    if (v1166 == 0xc2226962 || v1166 == 0) {
                        v1167 = v1166;
                    } else {
                        v1168 = v1165;
                        do {
                            v1168 = ((uint32_t)((v1168 * 48 + (v1164 + 48) - v1164) >> 4) * 0xaaaaaaab) & v1163;
                            v1162 = (void *)(v1164 + v1168 * 48);
                            v1169 = *(uint32_u *)v1162;
                        } while (v1169 != 0 && v1169 != 0xc2226962);
                        v1167 = v1169;
                    }
                    if (v1167 == 0) {
                        v1162 = NULL;
                    }
                }
                v1170 = v1162 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1162 + 16;
                *(uint64_u *)&g_148d41ce0 = *(uint64_u *)(v1170 + 16);
                *(uint128_t *)&g_148d41cd0 = *(uint128_t *)v1170;
                if (v982) {
                    v1171 = NULL;
                } else {
                    v1172 = v981 - 1;
                    v1173 = *(uint64_u *)&g_14999e790;
                    v1174 = v1172 & 0xa0bea45e;
                    v1171 = (void *)(v1173 + v1174 * 48);
                    v1175 = *(uint32_u *)v1171;
                    if (v1175 == 0xa52c2aea || v1175 == 0) {
                        v1176 = v1175;
                    } else {
                        do {
                            v1174 = ((uint32_t)((v1174 * 48 + (v1173 + 48) - v1173) >> 4) * 0xaaaaaaab) & v1172;
                            v1171 = (void *)(v1173 + v1174 * 48);
                            v1177 = *(uint32_u *)v1171;
                        } while (v1177 != 0 && v1177 != 0xa52c2aea);
                        v1176 = v1177;
                    }
                    if (v1176 == 0) {
                        v1171 = NULL;
                    }
                }
                v1178 = v1171 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1171 + 16;
                *(uint64_u *)&g_148d41cc0 = *(uint64_u *)(v1178 + 16);
                *(uint128_t *)&g_148d41cb0 = *(uint128_t *)v1178;
                if (v982) {
                    v1179 = NULL;
                } else {
                    v1180 = v981 - 1;
                    v1181 = *(uint64_u *)&g_14999e790;
                    v1182 = v1180 & 0xe6df32b3;
                    v1183 = *(uint32_u *)(v1181 + v1182 * 48);
                    if (v1183 != 0) {
                        if (v1183 != 0x61381511) {
                            do {
                                v1182 = ((uint32_t)((v1182 * 48 + (v1181 + 48) - v1181) >> 4) * 0xaaaaaaab) & v1180;
                                v1184 = *(uint32_u *)(v1181 + v1182 * 48);
                            } while (v1184 != 0x61381511 && v1184 != 0);
                        }
                    }
                    v1185 = v1180 & 0x14057519;
                    v1179 = (void *)(v1181 + v1185 * 48);
                    v1186 = *(uint32_u *)v1179;
                    if (v1186 == 0xa3b920bb || v1186 == 0) {
                        v1187 = v1186;
                    } else {
                        do {
                            v1185 = ((uint32_t)((v1185 * 48 + (v1181 + 48) - v1181) >> 4) * 0xaaaaaaab) & v1180;
                            v1179 = (void *)(v1181 + v1185 * 48);
                            v1188 = *(uint32_u *)v1179;
                        } while (v1188 != 0 && v1188 != 0xa3b920bb);
                        v1187 = v1188;
                    }
                    if (v1187 == 0) {
                        v1179 = NULL;
                    }
                }
                v1189 = v1179 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1179 + 16;
                *(uint64_u *)&g_148d41d00 = *(uint64_u *)(v1189 + 16);
                *(uint128_t *)&g_148d41cf0 = *(uint128_t *)v1189;
                if (v982) {
                    v1190 = NULL;
                } else {
                    v1191 = v981 - 1;
                    v1192 = *(uint64_u *)&g_14999e790;
                    v1193 = v1191 & 0x25ab2949;
                    v1190 = (void *)(v1192 + v1193 * 48);
                    v1194 = *(uint32_u *)v1190;
                    if (v1194 == 0x8c7856fe || v1194 == 0) {
                        v1195 = v1194;
                    } else {
                        do {
                            v1193 = ((uint32_t)((v1193 * 48 + (v1192 + 48) - v1192) >> 4) * 0xaaaaaaab) & v1191;
                            v1190 = (void *)(v1192 + v1193 * 48);
                            v1196 = *(uint32_u *)v1190;
                        } while (v1196 != 0 && v1196 != 0x8c7856fe);
                        v1195 = v1196;
                    }
                    if (v1195 == 0) {
                        v1190 = NULL;
                    }
                }
                v1197 = v1190 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1190 + 16;
                *(uint64_u *)&g_148d41d20 = *(uint64_u *)(v1197 + 16);
                *(uint128_t *)&g_148d41d10 = *(uint128_t *)v1197;
                if (v982) {
                    v1198 = NULL;
                } else {
                    v1199 = v981 - 1;
                    v1200 = *(uint64_u *)&g_14999e790;
                    v1201 = v1199 & 0x477d7e;
                    v1198 = (void *)(v1200 + v1201 * 48);
                    v1202 = *(uint32_u *)v1198;
                    if (v1202 == 0) {
                        v1203 = v1202;
                    } else if (v1202 == 0x6681d067) {
                        v1203 = v1202;
                    } else {
                        v1204 = v1201;
                        do {
                            v1204 = ((uint32_t)((v1204 * 48 + (v1200 + 48) - v1200) >> 4) * 0xaaaaaaab) & v1199;
                            v1198 = (void *)(v1200 + v1204 * 48);
                            v1205 = *(uint32_u *)v1198;
                        } while (v1205 != 0x6681d067 && v1205 != 0);
                        v1203 = v1205;
                    }
                    if (v1203 == 0) {
                        v1198 = NULL;
                    }
                }
                v1206 = v1198 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1198 + 16;
                *(uint64_u *)&g_147f00e50 = *(uint64_u *)(v1206 + 16);
                v1207 = *(uint32_u *)&g_14999e788;
                *(uint128_t *)&g_147f00e40 = *(uint128_t *)v1206;
                v1208 = v1207 == 0;
                if (v1208) {
                    v1209 = NULL;
                } else {
                    v1210 = v1207 - 1;
                    v1211 = *(uint64_u *)&g_14999e790;
                    v1212 = v1210 & 0xd3e1627;
                    v1209 = (void *)(v1211 + v1212 * 48);
                    v1213 = *(uint32_u *)v1209;
                    if (v1213 == 0) {
                        v1214 = v1213;
                    } else if (v1213 == 0x3b998a33) {
                        v1214 = v1213;
                    } else {
                        do {
                            v1212 = ((uint32_t)((v1212 * 48 + (v1211 + 48) - v1211) >> 4) * 0xaaaaaaab) & v1210;
                            v1209 = (void *)(v1211 + v1212 * 48);
                            v1215 = *(uint32_u *)v1209;
                        } while (v1215 != 0x3b998a33 && v1215 != 0);
                        v1214 = v1215;
                    }
                    if (v1214 == 0) {
                        v1209 = NULL;
                    }
                }
                v1216 = v1209 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1209 + 16;
                *(uint64_u *)&g_147bd79f0 = *(uint64_u *)(v1216 + 16);
                *(uint128_t *)&g_147bd79e0 = *(uint128_t *)v1216;
                if (v1208) {
                    v1217 = NULL;
                } else {
                    v1218 = v1207 - 1;
                    v1219 = *(uint64_u *)&g_14999e790;
                    v1220 = v1218 & 0x78241d0f;
                    v1217 = (void *)(v1219 + v1220 * 48);
                    v1221 = *(uint32_u *)v1217;
                    if (v1221 == 0) {
                        v1222 = v1221;
                    } else if (v1221 == 0x1dcf0d1a) {
                        v1222 = v1221;
                    } else {
                        do {
                            v1220 = ((uint32_t)((v1220 * 48 + (v1219 + 48) - v1219) >> 4) * 0xaaaaaaab) & v1218;
                            v1217 = (void *)(v1219 + v1220 * 48);
                            v1223 = *(uint32_u *)v1217;
                        } while (v1223 != 0x1dcf0d1a && v1223 != 0);
                        v1222 = v1223;
                    }
                    if (v1222 == 0) {
                        v1217 = NULL;
                    }
                }
                v1224 = v1217 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1217 + 16;
                *(uint64_u *)&g_147bd7a30 = *(uint64_u *)(v1224 + 16);
                *(uint128_t *)&g_147bd7a20 = *(uint128_t *)v1224;
                if (v1208) {
                    v1225 = NULL;
                } else {
                    v1226 = v1207 - 1;
                    v1227 = *(uint64_u *)&g_14999e790;
                    v1228 = v1226 & 0xa75b4c29;
                    v1225 = (void *)(v1227 + v1228 * 48);
                    v1229 = *(uint32_u *)v1225;
                    if (v1229 == 0) {
                        v1230 = v1229;
                    } else if (v1229 == 0x2cac77e6) {
                        v1230 = v1229;
                    } else {
                        do {
                            v1228 = ((uint32_t)((v1228 * 48 + (v1227 + 48) - v1227) >> 4) * 0xaaaaaaab) & v1226;
                            v1225 = (void *)(v1227 + v1228 * 48);
                            v1231 = *(uint32_u *)v1225;
                        } while (v1231 != 0x2cac77e6 && v1231 != 0);
                        v1230 = v1231;
                    }
                    if (v1230 == 0) {
                        v1225 = NULL;
                    }
                }
                v1232 = v1225 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1225 + 16;
                *(uint64_u *)&g_147bd79d0 = *(uint64_u *)(v1232 + 16);
                *(uint128_t *)&g_147bd79c0 = *(uint128_t *)v1232;
                if (v1208) {
                    v1233 = NULL;
                } else {
                    v1234 = v1207 - 1;
                    v1235 = *(uint64_u *)&g_14999e790;
                    v1236 = v1234 & 0xedc7cfb0;
                    v1233 = (void *)(v1235 + v1236 * 48);
                    v1237 = *(uint32_u *)v1233;
                    if (v1237 == 0) {
                        v1238 = v1237;
                    } else if (v1237 == 0x15b8aa6f) {
                        v1238 = v1237;
                    } else {
                        do {
                            v1236 = ((uint32_t)((v1236 * 48 + (v1235 + 48) - v1235) >> 4) * 0xaaaaaaab) & v1234;
                            v1233 = (void *)(v1235 + v1236 * 48);
                            v1239 = *(uint32_u *)v1233;
                        } while (v1239 != 0x15b8aa6f && v1239 != 0);
                        v1238 = v1239;
                    }
                    if (v1238 == 0) {
                        v1233 = NULL;
                    }
                }
                v1240 = v1233 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1233 + 16;
                *(uint64_u *)&g_147bd7a10 = *(uint64_u *)(v1240 + 16);
                *(uint128_t *)&g_147bd7a00 = *(uint128_t *)v1240;
                if (v1208) {
                    v1241 = NULL;
                } else {
                    v1242 = v1207 - 1;
                    v1243 = *(uint64_u *)&g_14999e790;
                    v1244 = v1242 & 0x809a476e;
                    v1241 = (void *)(v1243 + v1244 * 48);
                    v1245 = *(uint32_u *)v1241;
                    if (v1245 == 0) {
                        v1246 = v1245;
                    } else if (v1245 == 0x43b83946) {
                        v1246 = v1245;
                    } else {
                        do {
                            v1244 = ((uint32_t)((v1244 * 48 + (v1243 + 48) - v1243) >> 4) * 0xaaaaaaab) & v1242;
                            v1241 = (void *)(v1243 + v1244 * 48);
                            v1247 = *(uint32_u *)v1241;
                        } while (v1247 != 0x43b83946 && v1247 != 0);
                        v1246 = v1247;
                    }
                    if (v1246 == 0) {
                        v1241 = NULL;
                    }
                }
                v1248 = v1241 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1241 + 16;
                *(uint64_u *)&g_149a62780 = *(uint64_u *)(v1248 + 16);
                *(uint128_t *)&g_149a62770 = *(uint128_t *)v1248;
                if (v1208) {
                    v1249 = NULL;
                } else {
                    v1250 = v1207 - 1;
                    v1251 = *(uint64_u *)&g_14999e790;
                    v1252 = v1250 & 0x9bec4109;
                    v1249 = (void *)(v1251 + v1252 * 48);
                    v1253 = *(uint32_u *)v1249;
                    if (v1253 == 0xe7a95969 || v1253 == 0) {
                        v1254 = v1253;
                    } else {
                        do {
                            v1252 = ((uint32_t)((v1252 * 48 + (v1251 + 48) - v1251) >> 4) * 0xaaaaaaab) & v1250;
                            v1249 = (void *)(v1251 + v1252 * 48);
                            v1255 = *(uint32_u *)v1249;
                        } while (v1255 != 0 && v1255 != 0xe7a95969);
                        v1254 = v1255;
                    }
                    if (v1254 == 0) {
                        v1249 = NULL;
                    }
                }
                v1256 = v1249 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1249 + 16;
                *(uint64_u *)&g_1477be940 = *(uint64_u *)(v1256 + 16);
                *(uint128_t *)&g_1477be930 = *(uint128_t *)v1256;
                if (v1208) {
                    v1257 = NULL;
                } else {
                    v1258 = v1207 - 1;
                    v1259 = *(uint64_u *)&g_14999e790;
                    v1260 = v1258 & 0xfe35a763;
                    v1257 = (void *)(v1259 + v1260 * 48);
                    v1261 = *(uint32_u *)v1257;
                    if (v1261 == 0) {
                        v1262 = v1261;
                    } else if (v1261 == 0x3a6b19a9) {
                        v1262 = v1261;
                    } else {
                        do {
                            v1260 = ((uint32_t)((v1260 * 48 + (v1259 + 48) - v1259) >> 4) * 0xaaaaaaab) & v1258;
                            v1257 = (void *)(v1259 + v1260 * 48);
                            v1263 = *(uint32_u *)v1257;
                        } while (v1263 != 0x3a6b19a9 && v1263 != 0);
                        v1262 = v1263;
                    }
                    if (v1262 == 0) {
                        v1257 = NULL;
                    }
                }
                v1264 = v1257 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1257 + 16;
                *(uint64_u *)&g_149a9dd00 = *(uint64_u *)(v1264 + 16);
                *(uint128_t *)&g_149a9dcf0 = *(uint128_t *)v1264;
                if (v1208) {
                    v1265 = NULL;
                } else {
                    v1266 = v1207 - 1;
                    v1267 = *(uint64_u *)&g_14999e790;
                    v1268 = v1266 & 0x20563bbc;
                    v1265 = (void *)(v1267 + v1268 * 48);
                    v1269 = *(uint32_u *)v1265;
                    if (v1269 == 0xd6cf3970 || v1269 == 0) {
                        v1270 = v1269;
                    } else {
                        do {
                            v1268 = ((uint32_t)((v1268 * 48 + (v1267 + 48) - v1267) >> 4) * 0xaaaaaaab) & v1266;
                            v1265 = (void *)(v1267 + v1268 * 48);
                            v1271 = *(uint32_u *)v1265;
                        } while (v1271 != 0 && v1271 != 0xd6cf3970);
                        v1270 = v1271;
                    }
                    if (v1270 == 0) {
                        v1265 = NULL;
                    }
                }
                v1272 = v1265 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1265 + 16;
                *(uint64_u *)&g_149a9dd20 = *(uint64_u *)(v1272 + 16);
                *(uint128_t *)&g_149a9dd10 = *(uint128_t *)v1272;
                if (v1208) {
                    v1273 = NULL;
                } else {
                    v1274 = v1207 - 1;
                    v1275 = *(uint64_u *)&g_14999e790;
                    v1276 = v1274 & 0x6862b0d1;
                    v1273 = (void *)(v1275 + v1276 * 48);
                    v1277 = *(uint32_u *)v1273;
                    if (v1277 == 0) {
                        v1278 = v1277;
                    } else if (v1277 == 0x72dae741) {
                        v1278 = v1277;
                    } else {
                        do {
                            v1276 = ((uint32_t)((v1276 * 48 + (v1275 + 48) - v1275) >> 4) * 0xaaaaaaab) & v1274;
                            v1273 = (void *)(v1275 + v1276 * 48);
                            v1279 = *(uint32_u *)v1273;
                        } while (v1279 != 0x72dae741 && v1279 != 0);
                        v1278 = v1279;
                    }
                    if (v1278 == 0) {
                        v1273 = NULL;
                    }
                }
                v1280 = v1273 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1273 + 16;
                *(uint64_u *)&g_149a9dcb0 = *(uint64_u *)(v1280 + 16);
                *(uint128_t *)&g_149a9dca0 = *(uint128_t *)v1280;
                if (v1208) {
                    v1281 = NULL;
                } else {
                    v1282 = v1207 - 1;
                    v1283 = *(uint64_u *)&g_14999e790;
                    v1284 = v1282 & 0x532b8ea9;
                    v1281 = (void *)(v1283 + v1284 * 48);
                    v1285 = *(uint32_u *)v1281;
                    if (v1285 == 0xb2df5383 || v1285 == 0) {
                        v1286 = v1285;
                    } else {
                        do {
                            v1284 = ((uint32_t)((v1284 * 48 + (v1283 + 48) - v1283) >> 4) * 0xaaaaaaab) & v1282;
                            v1281 = (void *)(v1283 + v1284 * 48);
                            v1287 = *(uint32_u *)v1281;
                        } while (v1287 != 0 && v1287 != 0xb2df5383);
                        v1286 = v1287;
                    }
                    if (v1286 == 0) {
                        v1281 = NULL;
                    }
                }
                v1288 = v1281 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1281 + 16;
                *(uint64_u *)&g_149a9dcd0 = *(uint64_u *)(v1288 + 16);
                *(uint128_t *)&g_149a9dcc0 = *(uint128_t *)v1288;
                if (v1208) {
                    v1289 = NULL;
                } else {
                    v1290 = v1207 - 1;
                    v1291 = *(uint64_u *)&g_14999e790;
                    v1292 = v1290 & 0x7c8313f5;
                    v1289 = (void *)(v1291 + v1292 * 48);
                    v1293 = *(uint32_u *)v1289;
                    if (v1293 == 0xd2e3afd7 || v1293 == 0) {
                        v1294 = v1293;
                    } else {
                        do {
                            v1292 = ((uint32_t)((v1292 * 48 + (v1291 + 48) - v1291) >> 4) * 0xaaaaaaab) & v1290;
                            v1289 = (void *)(v1291 + v1292 * 48);
                            v1295 = *(uint32_u *)v1289;
                        } while (v1295 != 0 && v1295 != 0xd2e3afd7);
                        v1294 = v1295;
                    }
                    if (v1294 == 0) {
                        v1289 = NULL;
                    }
                }
                v1296 = v1289 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1289 + 16;
                *(uint64_u *)&g_149188660 = *(uint64_u *)(v1296 + 16);
                *(uint128_t *)&g_149188650 = *(uint128_t *)v1296;
                if (v1208) {
                    v1297 = NULL;
                } else {
                    v1298 = v1207 - 1;
                    v1299 = *(uint64_u *)&g_14999e790;
                    v1300 = v1298 & 0x410f2acc;
                    v1297 = (void *)(v1299 + v1300 * 48);
                    v1301 = *(uint32_u *)v1297;
                    if (v1301 == 0) {
                        v1302 = v1301;
                    } else if (v1301 == 0x4fb73a02) {
                        v1302 = v1301;
                    } else {
                        do {
                            v1300 = ((uint32_t)((v1300 * 48 + (v1299 + 48) - v1299) >> 4) * 0xaaaaaaab) & v1298;
                            v1297 = (void *)(v1299 + v1300 * 48);
                            v1303 = *(uint32_u *)v1297;
                        } while (v1303 != 0x4fb73a02 && v1303 != 0);
                        v1302 = v1303;
                    }
                    if (v1302 == 0) {
                        v1297 = NULL;
                    }
                }
                v1304 = v1297 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1297 + 16;
                *(uint64_u *)&g_1492516c0 = *(uint64_u *)(v1304 + 16);
                *(uint128_t *)&g_1492516b0 = *(uint128_t *)v1304;
                if (v1208) {
                    v1305 = NULL;
                } else {
                    v1306 = v1207 - 1;
                    v1307 = *(uint64_u *)&g_14999e790;
                    v1308 = v1306 & 0xa63e453b;
                    v1305 = (void *)(v1307 + v1308 * 48);
                    v1309 = *(uint32_u *)v1305;
                    if (v1309 == 0) {
                        v1310 = v1309;
                    } else if (v1309 == 0x7bb5f727) {
                        v1310 = v1309;
                    } else {
                        do {
                            v1308 = ((uint32_t)((v1308 * 48 + (v1307 + 48) - v1307) >> 4) * 0xaaaaaaab) & v1306;
                            v1305 = (void *)(v1307 + v1308 * 48);
                            v1311 = *(uint32_u *)v1305;
                        } while (v1311 != 0x7bb5f727 && v1311 != 0);
                        v1310 = v1311;
                    }
                    if (v1310 == 0) {
                        v1305 = NULL;
                    }
                }
                v1312 = v1305 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1305 + 16;
                *(uint64_u *)&g_1499fee60 = *(uint64_u *)(v1312 + 16);
                *(uint128_t *)&g_1499fee50 = *(uint128_t *)v1312;
                if (v1208) {
                    v1313 = NULL;
                } else {
                    v1314 = v1207 - 1;
                    v1315 = *(uint64_u *)&g_14999e790;
                    v1316 = v1314 & 0xdd19af3c;
                    v1313 = (void *)(v1315 + v1316 * 48);
                    v1317 = *(uint32_u *)v1313;
                    if (v1317 == 0xd5a1a4c8 || v1317 == 0) {
                        v1318 = v1317;
                    } else {
                        do {
                            v1316 = ((uint32_t)((v1316 * 48 + (v1315 + 48) - v1315) >> 4) * 0xaaaaaaab) & v1314;
                            v1313 = (void *)(v1315 + v1316 * 48);
                            v1319 = *(uint32_u *)v1313;
                        } while (v1319 != 0 && v1319 != 0xd5a1a4c8);
                        v1318 = v1319;
                    }
                    if (v1318 == 0) {
                        v1313 = NULL;
                    }
                }
                v1320 = v1313 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1313 + 16;
                *(uint64_u *)&g_147c32f60 = *(uint64_u *)(v1320 + 16);
                *(uint128_t *)&g_147c32f50 = *(uint128_t *)v1320;
                if (v1208) {
                    v1321 = NULL;
                } else {
                    v1322 = v1207 - 1;
                    v1323 = *(uint64_u *)&g_14999e790;
                    v1324 = v1322 & 0xa25e145b;
                    v1325 = *(uint32_u *)(v1323 + v1324 * 48);
                    if (v1325 != 0xaa676d46 && v1325 != 0) {
                        do {
                            v1324 = ((uint32_t)((v1324 * 48 + (v1323 + 48) - v1323) >> 4) * 0xaaaaaaab) & v1322;
                            v1326 = *(uint32_u *)(v1323 + v1324 * 48);
                        } while (v1326 != 0 && v1326 != 0xaa676d46);
                    }
                    v1327 = v1322 & 0x26f0f02e;
                    v1321 = (void *)(v1323 + v1327 * 48);
                    v1328 = *(uint32_u *)v1321;
                    if (v1328 == 0xb627456d || v1328 == 0) {
                        v1329 = v1328;
                    } else {
                        do {
                            v1327 = ((uint32_t)((v1327 * 48 + (v1323 + 48) - v1323) >> 4) * 0xaaaaaaab) & v1322;
                            v1321 = (void *)(v1323 + v1327 * 48);
                            v1330 = *(uint32_u *)v1321;
                        } while (v1330 != 0 && v1330 != 0xb627456d);
                        v1329 = v1330;
                    }
                    if (v1329 == 0) {
                        v1321 = NULL;
                    }
                }
                v1331 = v1321 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1321 + 16;
                *(uint64_u *)&g_148ef9990 = *(uint64_u *)(v1331 + 16);
                *(uint128_t *)&g_148ef9980 = *(uint128_t *)v1331;
                if (v1208) {
                    v1332 = NULL;
                } else {
                    v1333 = v1207 - 1;
                    v1334 = *(uint64_u *)&g_14999e790;
                    v1335 = v1333 & 0xaaf183c;
                    v1332 = (void *)(v1334 + v1335 * 48);
                    v1336 = *(uint32_u *)v1332;
                    if (v1336 == 0) {
                        v1337 = v1336;
                    } else if (v1336 == 0x3c07e2ff) {
                        v1337 = v1336;
                    } else {
                        do {
                            v1335 = ((uint32_t)((v1335 * 48 + (v1334 + 48) - v1334) >> 4) * 0xaaaaaaab) & v1333;
                            v1332 = (void *)(v1334 + v1335 * 48);
                            v1338 = *(uint32_u *)v1332;
                        } while (v1338 != 0x3c07e2ff && v1338 != 0);
                        v1337 = v1338;
                    }
                    if (v1337 == 0) {
                        v1332 = NULL;
                    }
                }
                v1339 = v1332 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1332 + 16;
                *(uint64_u *)&g_14875dcc0 = *(uint64_u *)(v1339 + 16);
                *(uint128_t *)&g_14875dcb0 = *(uint128_t *)v1339;
                if (v1208) {
                    v1340 = NULL;
                } else {
                    v1341 = v1207 - 1;
                    v1342 = *(uint64_u *)&g_14999e790;
                    v1343 = v1341 & 0x5d85c8dc;
                    v1340 = (void *)(v1342 + v1343 * 48);
                    v1344 = *(uint32_u *)v1340;
                    if (v1344 == 0) {
                        v1345 = v1344;
                    } else if (v1344 == 0x79c7fa0d) {
                        v1345 = v1344;
                    } else {
                        do {
                            v1343 = ((uint32_t)((v1343 * 48 + (v1342 + 48) - v1342) >> 4) * 0xaaaaaaab) & v1341;
                            v1340 = (void *)(v1342 + v1343 * 48);
                            v1346 = *(uint32_u *)v1340;
                        } while (v1346 != 0x79c7fa0d && v1346 != 0);
                        v1345 = v1346;
                    }
                    if (v1345 == 0) {
                        v1340 = NULL;
                    }
                }
                v1347 = v1340 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1340 + 16;
                *(uint64_u *)&g_1492ab2c0 = *(uint64_u *)(v1347 + 16);
                *(uint128_t *)&g_1492ab2b0 = *(uint128_t *)v1347;
                if (v1208) {
                    v1348 = NULL;
                } else {
                    v1349 = v1207 - 1;
                    v1350 = *(uint64_u *)&g_14999e790;
                    v1351 = v1349 & 0x6d320984;
                    v1348 = (void *)(v1350 + v1351 * 48);
                    v1352 = *(uint32_u *)v1348;
                    if (v1352 == 0) {
                        v1353 = v1352;
                    } else if (v1352 == 0x1664898d) {
                        v1353 = v1352;
                    } else {
                        do {
                            v1351 = ((uint32_t)((v1351 * 48 + (v1350 + 48) - v1350) >> 4) * 0xaaaaaaab) & v1349;
                            v1348 = (void *)(v1350 + v1351 * 48);
                            v1354 = *(uint32_u *)v1348;
                        } while (v1354 != 0x1664898d && v1354 != 0);
                        v1353 = v1354;
                    }
                    if (v1353 == 0) {
                        v1348 = NULL;
                    }
                }
                v1355 = v1348 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1348 + 16;
                *(uint64_u *)&g_149251070 = *(uint64_u *)(v1355 + 16);
                *(uint128_t *)&g_149251060 = *(uint128_t *)v1355;
                if (v1208) {
                    v1356 = NULL;
                } else {
                    v1357 = v1207 - 1;
                    v1358 = *(uint64_u *)&g_14999e790;
                    v1359 = v1357 & 0xde9a161e;
                    v1356 = (void *)(v1358 + v1359 * 48);
                    v1360 = *(uint32_u *)v1356;
                    if (v1360 == 0xcc05b347 || v1360 == 0) {
                        v1361 = v1360;
                    } else {
                        do {
                            v1359 = ((uint32_t)((v1359 * 48 + (v1358 + 48) - v1358) >> 4) * 0xaaaaaaab) & v1357;
                            v1356 = (void *)(v1358 + v1359 * 48);
                            v1362 = *(uint32_u *)v1356;
                        } while (v1362 != 0 && v1362 != 0xcc05b347);
                        v1361 = v1362;
                    }
                    if (v1361 == 0) {
                        v1356 = NULL;
                    }
                }
                v1363 = v1356 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1356 + 16;
                *(uint64_u *)&g_1492513e0 = *(uint64_u *)(v1363 + 16);
                *(uint128_t *)&g_1492513d0 = *(uint128_t *)v1363;
                if (v1208) {
                    v1364 = NULL;
                } else {
                    v1365 = v1207 - 1;
                    v1366 = *(uint64_u *)&g_14999e790;
                    v1367 = v1365 & 0xf9a7d130;
                    v1364 = (void *)(v1366 + v1367 * 48);
                    v1368 = *(uint32_u *)v1364;
                    if (v1368 == 0x8a94d6b0 || v1368 == 0) {
                        v1369 = v1368;
                    } else {
                        do {
                            v1367 = ((uint32_t)((v1367 * 48 + (v1366 + 48) - v1366) >> 4) * 0xaaaaaaab) & v1365;
                            v1364 = (void *)(v1366 + v1367 * 48);
                            v1370 = *(uint32_u *)v1364;
                        } while (v1370 != 0 && v1370 != 0x8a94d6b0);
                        v1369 = v1370;
                    }
                    if (v1369 == 0) {
                        v1364 = NULL;
                    }
                }
                v1371 = v1364 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1364 + 16;
                *(uint64_u *)&g_147c27ff0 = *(uint64_u *)(v1371 + 16);
                *(uint128_t *)&g_147c27fe0 = *(uint128_t *)v1371;
                if (v1208) {
                    v1372 = NULL;
                } else {
                    v1373 = v1207 - 1;
                    v1374 = *(uint64_u *)&g_14999e790;
                    v1375 = v1373 & 0x40edaabe;
                    v1376 = *(uint32_u *)(v1374 + v1375 * 48);
                    if (v1376 != 0) {
                        if (v1376 != 0x2b7cb54a) {
                            do {
                                v1375 = ((uint32_t)((v1375 * 48 + (v1374 + 48) - v1374) >> 4) * 0xaaaaaaab) & v1373;
                                v1377 = *(uint32_u *)(v1374 + v1375 * 48);
                            } while (v1377 != 0x2b7cb54a && v1377 != 0);
                        }
                    }
                    v1378 = v1373 & 0xb4feb191;
                    v1372 = (void *)(v1374 + v1378 * 48);
                    v1379 = *(uint32_u *)v1372;
                    if (v1379 == 0x9df63659 || v1379 == 0) {
                        v1380 = v1379;
                    } else {
                        do {
                            v1378 = ((uint32_t)((v1378 * 48 + (v1374 + 48) - v1374) >> 4) * 0xaaaaaaab) & v1373;
                            v1372 = (void *)(v1374 + v1378 * 48);
                            v1381 = *(uint32_u *)v1372;
                        } while (v1381 != 0 && v1381 != 0x9df63659);
                        v1380 = v1381;
                    }
                    if (v1380 == 0) {
                        v1372 = NULL;
                    }
                }
                v1382 = v1372 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1372 + 16;
                *(uint64_u *)&g_149247ee0 = *(uint64_u *)(v1382 + 16);
                *(uint128_t *)&g_149247ed0 = *(uint128_t *)v1382;
                if (v1208) {
                    v1383 = NULL;
                } else {
                    v1384 = v1207 - 1;
                    v1385 = *(uint64_u *)&g_14999e790;
                    v1386 = v1384 & 0xb87230e3;
                    v1387 = *(uint32_u *)(v1385 + v1386 * 48);
                    if (v1387 != 0) {
                        if (v1387 != 0x6a8967fd) {
                            do {
                                v1386 = ((uint32_t)((v1386 * 48 + (v1385 + 48) - v1385) >> 4) * 0xaaaaaaab) & v1384;
                                v1388 = *(uint32_u *)(v1385 + v1386 * 48);
                            } while (v1388 != 0x6a8967fd && v1388 != 0);
                        }
                    }
                    v1389 = v1384 & 0xd6f5f544;
                    v1383 = (void *)(v1385 + v1389 * 48);
                    v1390 = *(uint32_u *)v1383;
                    if (v1390 == 0) {
                        v1391 = v1390;
                    } else if (v1390 == 0x64f44db4) {
                        v1391 = v1390;
                    } else {
                        do {
                            v1389 = ((uint32_t)((v1389 * 48 + (v1385 + 48) - v1385) >> 4) * 0xaaaaaaab) & v1384;
                            v1383 = (void *)(v1385 + v1389 * 48);
                            v1392 = *(uint32_u *)v1383;
                        } while (v1392 != 0x64f44db4 && v1392 != 0);
                        v1391 = v1392;
                    }
                    if (v1391 == 0) {
                        v1383 = NULL;
                    }
                }
                v1393 = v1383 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1383 + 16;
                *(uint64_u *)&g_1490904b0 = *(uint64_u *)(v1393 + 16);
                *(uint128_t *)&g_1490904a0 = *(uint128_t *)v1393;
                if (v1208) {
                    v1394 = NULL;
                } else {
                    v1395 = v1207 - 1;
                    v1396 = *(uint64_u *)&g_14999e790;
                    v1397 = v1395 & 0x168d10cf;
                    v1394 = (void *)(v1396 + v1397 * 48);
                    v1398 = *(uint32_u *)v1394;
                    if (v1398 == 0x9c63b2c8 || v1398 == 0) {
                        v1399 = v1398;
                    } else {
                        do {
                            v1397 = ((uint32_t)((v1397 * 48 + (v1396 + 48) - v1396) >> 4) * 0xaaaaaaab) & v1395;
                            v1394 = (void *)(v1396 + v1397 * 48);
                            v1400 = *(uint32_u *)v1394;
                        } while (v1400 != 0 && v1400 != 0x9c63b2c8);
                        v1399 = v1400;
                    }
                    if (v1399 == 0) {
                        v1394 = NULL;
                    }
                }
                v1401 = v1394 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1394 + 16;
                *(uint64_u *)&g_1490904d0 = *(uint64_u *)(v1401 + 16);
                *(uint128_t *)&g_1490904c0 = *(uint128_t *)v1401;
                if (v1208) {
                    v1402 = NULL;
                } else {
                    v1403 = v1207 - 1;
                    v1404 = *(uint64_u *)&g_14999e790;
                    v1405 = v1403 & 0x61ec7491;
                    v1402 = (void *)(v1404 + v1405 * 48);
                    v1406 = *(uint32_u *)v1402;
                    if (v1406 == 0) {
                        v1407 = v1406;
                    } else if (v1406 == 0x55934b5d) {
                        v1407 = v1406;
                    } else {
                        do {
                            v1405 = ((uint32_t)((v1405 * 48 + (v1404 + 48) - v1404) >> 4) * 0xaaaaaaab) & v1403;
                            v1402 = (void *)(v1404 + v1405 * 48);
                            v1408 = *(uint32_u *)v1402;
                        } while (v1408 != 0x55934b5d && v1408 != 0);
                        v1407 = v1408;
                    }
                    if (v1407 == 0) {
                        v1402 = NULL;
                    }
                }
                v1409 = v1402 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1402 + 16;
                *(uint64_u *)&g_149247e90 = *(uint64_u *)(v1409 + 16);
                *(uint128_t *)&g_149247e80 = *(uint128_t *)v1409;
                if (v1208) {
                    v1410 = NULL;
                } else {
                    v1411 = v1207 - 1;
                    v1412 = *(uint64_u *)&g_14999e790;
                    v1413 = v1411 & 0x7a2747c0;
                    v1414 = *(uint32_u *)(v1412 + v1413 * 48);
                    if (v1414 != 0xeb2037ce && v1414 != 0) {
                        do {
                            v1413 = ((uint32_t)((v1413 * 48 + (v1412 + 48) - v1412) >> 4) * 0xaaaaaaab) & v1411;
                            v1415 = *(uint32_u *)(v1412 + v1413 * 48);
                        } while (v1415 != 0 && v1415 != 0xeb2037ce);
                    }
                    v1416 = v1411 & 0x58df92d7;
                    v1417 = *(uint32_u *)(v1412 + v1416 * 48);
                    if (v1417 != 0x8ed9e8cb && v1417 != 0) {
                        do {
                            v1416 = ((uint32_t)((v1416 * 48 + (v1412 + 48) - v1412) >> 4) * 0xaaaaaaab) & v1411;
                            v1418 = *(uint32_u *)(v1412 + v1416 * 48);
                        } while (v1418 != 0 && v1418 != 0x8ed9e8cb);
                    }
                    v1419 = v1411 & 0x42c6ac13;
                    v1410 = (void *)(v1412 + v1419 * 48);
                    v1420 = *(uint32_u *)v1410;
                    if (v1420 == 0x960a5a87 || v1420 == 0) {
                        v1421 = v1420;
                    } else {
                        do {
                            v1419 = ((uint32_t)((v1419 * 48 + (v1412 + 48) - v1412) >> 4) * 0xaaaaaaab) & v1411;
                            v1410 = (void *)(v1412 + v1419 * 48);
                            v1422 = *(uint32_u *)v1410;
                        } while (v1422 != 0 && v1422 != 0x960a5a87);
                        v1421 = v1422;
                    }
                    if (v1421 == 0) {
                        v1410 = NULL;
                    }
                }
                v1423 = v1410 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1410 + 16;
                *(uint64_u *)&g_149247ec0 = *(uint64_u *)(v1423 + 16);
                v1424 = *(uint32_u *)&g_14999e788;
                *(uint128_t *)&g_149247eb0 = *(uint128_t *)v1423;
                v1425 = v1424 == 0;
                if (v1425) {
                    v1426 = NULL;
                } else {
                    v1427 = v1424 - 1;
                    v1428 = *(uint64_u *)&g_14999e790;
                    v1429 = v1427 & 0x21c0c501;
                    v1426 = (void *)(v1428 + v1429 * 48);
                    v1430 = *(uint32_u *)v1426;
                    if (v1430 == 0xc730a5bf || v1430 == 0) {
                        v1431 = v1430;
                    } else {
                        do {
                            v1429 = ((uint32_t)((v1429 * 48 + (v1428 + 48) - v1428) >> 4) * 0xaaaaaaab) & v1427;
                            v1426 = (void *)(v1428 + v1429 * 48);
                            v1432 = *(uint32_u *)v1426;
                        } while (v1432 != 0 && v1432 != 0xc730a5bf);
                        v1431 = v1432;
                    }
                    if (v1431 == 0) {
                        v1426 = NULL;
                    }
                }
                v1433 = v1426 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1426 + 16;
                *(uint64_u *)&g_149251400 = *(uint64_u *)(v1433 + 16);
                *(uint128_t *)&g_1492513f0 = *(uint128_t *)v1433;
                if (v1425) {
                    v1434 = NULL;
                } else {
                    v1435 = v1424 - 1;
                    v1436 = *(uint64_u *)&g_14999e790;
                    v1437 = v1435 & 0x695ebe1c;
                    v1438 = *(uint32_u *)(v1436 + v1437 * 48);
                    if (v1438 != 0) {
                        if (v1438 != 0x5f77567c) {
                            do {
                                v1437 = ((uint32_t)((v1437 * 48 + (v1436 + 48) - v1436) >> 4) * 0xaaaaaaab) & v1435;
                                v1439 = *(uint32_u *)(v1436 + v1437 * 48);
                            } while (v1439 != 0x5f77567c && v1439 != 0);
                        }
                    }
                    v1440 = v1435 & 0x2e2c3bff;
                    v1434 = (void *)(v1436 + v1440 * 48);
                    v1441 = *(uint32_u *)v1434;
                    if (v1441 == 0xc6c4caf4 || v1441 == 0) {
                        v1442 = v1441;
                    } else {
                        do {
                            v1440 = ((uint32_t)((v1440 * 48 + (v1436 + 48) - v1436) >> 4) * 0xaaaaaaab) & v1435;
                            v1434 = (void *)(v1436 + v1440 * 48);
                            v1443 = *(uint32_u *)v1434;
                        } while (v1443 != 0 && v1443 != 0xc6c4caf4);
                        v1442 = v1443;
                    }
                    if (v1442 == 0) {
                        v1434 = NULL;
                    }
                }
                v1444 = v1434 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1434 + 16;
                *(uint64_u *)&g_148f05d70 = *(uint64_u *)(v1444 + 16);
                *(uint128_t *)&g_148f05d60 = *(uint128_t *)v1444;
                if (v1425) {
                    v1445 = NULL;
                } else {
                    v1446 = v1424 - 1;
                    v1447 = *(uint64_u *)&g_14999e790;
                    v1448 = v1446 & 0x95d0dd6c;
                    v1445 = (void *)(v1447 + v1448 * 48);
                    v1449 = *(uint32_u *)v1445;
                    if (v1449 == 0xfa9fb2d1 || v1449 == 0) {
                        v1450 = v1449;
                    } else {
                        do {
                            v1448 = ((uint32_t)((v1448 * 48 + (v1447 + 48) - v1447) >> 4) * 0xaaaaaaab) & v1446;
                            v1445 = (void *)(v1447 + v1448 * 48);
                            v1451 = *(uint32_u *)v1445;
                        } while (v1451 != 0 && v1451 != 0xfa9fb2d1);
                        v1450 = v1451;
                    }
                    if (v1450 == 0) {
                        v1445 = NULL;
                    }
                }
                v1452 = v1445 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1445 + 16;
                *(uint64_u *)&g_14929c540 = *(uint64_u *)(v1452 + 16);
                *(uint128_t *)&g_14929c530 = *(uint128_t *)v1452;
                if (v1425) {
                    v1453 = NULL;
                } else {
                    v1454 = v1424 - 1;
                    v1455 = *(uint64_u *)&g_14999e790;
                    v1456 = v1454 & 0x34b572fd;
                    v1457 = *(uint32_u *)(v1455 + v1456 * 48);
                    if (v1457 != 0xc6d69667 && v1457 != 0) {
                        do {
                            v1456 = ((uint32_t)((v1456 * 48 + (v1455 + 48) - v1455) >> 4) * 0xaaaaaaab) & v1454;
                            v1458 = *(uint32_u *)(v1455 + v1456 * 48);
                        } while (v1458 != 0 && v1458 != 0xc6d69667);
                    }
                    v1459 = v1454 & 0xb9ac2116;
                    v1453 = (void *)(v1455 + v1459 * 48);
                    v1460 = *(uint32_u *)v1453;
                    if (v1460 == 0x977ea211 || v1460 == 0) {
                        v1461 = v1460;
                    } else {
                        do {
                            v1459 = ((uint32_t)((v1459 * 48 + (v1455 + 48) - v1455) >> 4) * 0xaaaaaaab) & v1454;
                            v1453 = (void *)(v1455 + v1459 * 48);
                            v1462 = *(uint32_u *)v1453;
                        } while (v1462 != 0 && v1462 != 0x977ea211);
                        v1461 = v1462;
                    }
                    if (v1461 == 0) {
                        v1453 = NULL;
                    }
                }
                v1463 = v1453 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1453 + 16;
                *(uint64_u *)&g_14a94f950 = *(uint64_u *)(v1463 + 16);
                *(uint128_t *)&g_14a94f940 = *(uint128_t *)v1463;
                if (v1425) {
                    v1464 = NULL;
                } else {
                    v1465 = v1424 - 1;
                    v1466 = *(uint64_u *)&g_14999e790;
                    v1467 = v1465 & 0xb5838262;
                    v1464 = (void *)(v1466 + v1467 * 48);
                    v1468 = *(uint32_u *)v1464;
                    if (v1468 == 0) {
                        v1469 = v1468;
                    } else if (v1468 == 0x2de33975) {
                        v1469 = v1468;
                    } else {
                        do {
                            v1467 = ((uint32_t)((v1467 * 48 + (v1466 + 48) - v1466) >> 4) * 0xaaaaaaab) & v1465;
                            v1464 = (void *)(v1466 + v1467 * 48);
                            v1470 = *(uint32_u *)v1464;
                        } while (v1470 != 0x2de33975 && v1470 != 0);
                        v1469 = v1470;
                    }
                    if (v1469 == 0) {
                        v1464 = NULL;
                    }
                }
                v1471 = v1464 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1464 + 16;
                *(uint64_u *)&g_1478b01e0 = *(uint64_u *)(v1471 + 16);
                *(uint128_t *)&g_1478b01d0 = *(uint128_t *)v1471;
                if (v1425) {
                    v1472 = NULL;
                } else {
                    v1473 = v1424 - 1;
                    v1474 = *(uint64_u *)&g_14999e790;
                    v1475 = v1473 & 0xb343c89d;
                    v1472 = (void *)(v1474 + v1475 * 48);
                    v1476 = *(uint32_u *)v1472;
                    if (v1476 == 0xc39ebafc || v1476 == 0) {
                        v1477 = v1476;
                    } else {
                        do {
                            v1475 = ((uint32_t)((v1475 * 48 + (v1474 + 48) - v1474) >> 4) * 0xaaaaaaab) & v1473;
                            v1472 = (void *)(v1474 + v1475 * 48);
                            v1478 = *(uint32_u *)v1472;
                        } while (v1478 != 0 && v1478 != 0xc39ebafc);
                        v1477 = v1478;
                    }
                    if (v1477 == 0) {
                        v1472 = NULL;
                    }
                }
                v1479 = v1472 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1472 + 16;
                *(uint64_u *)&g_14856f180 = *(uint64_u *)(v1479 + 16);
                *(uint128_t *)&g_14856f170 = *(uint128_t *)v1479;
                if (v1425) {
                    v1480 = NULL;
                } else {
                    v1481 = v1424 - 1;
                    v1482 = *(uint64_u *)&g_14999e790;
                    v1483 = v1481 & 0x1b3fb05d;
                    v1480 = (void *)(v1482 + v1483 * 48);
                    v1484 = *(uint32_u *)v1480;
                    if (v1484 == 0) {
                        v1485 = v1484;
                    } else if (v1484 == 0x36188568) {
                        v1485 = v1484;
                    } else {
                        do {
                            v1483 = ((uint32_t)((v1483 * 48 + (v1482 + 48) - v1482) >> 4) * 0xaaaaaaab) & v1481;
                            v1480 = (void *)(v1482 + v1483 * 48);
                            v1486 = *(uint32_u *)v1480;
                        } while (v1486 != 0x36188568 && v1486 != 0);
                        v1485 = v1486;
                    }
                    if (v1485 == 0) {
                        v1480 = NULL;
                    }
                }
                v1487 = v1480 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1480 + 16;
                *(uint64_u *)&g_14a94f970 = *(uint64_u *)(v1487 + 16);
                *(uint128_t *)&g_14a94f960 = *(uint128_t *)v1487;
                if (v1425) {
                    v1488 = NULL;
                } else {
                    v1489 = v1424 - 1;
                    v1490 = *(uint64_u *)&g_14999e790;
                    v1491 = v1489 & 0x608ed9d;
                    v1488 = (void *)(v1490 + v1491 * 48);
                    v1492 = *(uint32_u *)v1488;
                    if (v1492 == 0x8d53ad7c || v1492 == 0) {
                        v1493 = v1492;
                    } else {
                        do {
                            v1491 = ((uint32_t)((v1491 * 48 + (v1490 + 48) - v1490) >> 4) * 0xaaaaaaab) & v1489;
                            v1488 = (void *)(v1490 + v1491 * 48);
                            v1494 = *(uint32_u *)v1488;
                        } while (v1494 != 0 && v1494 != 0x8d53ad7c);
                        v1493 = v1494;
                    }
                    if (v1493 == 0) {
                        v1488 = NULL;
                    }
                }
                v1495 = v1488 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1488 + 16;
                *(uint64_u *)&g_147efdd80 = *(uint64_u *)(v1495 + 16);
                *(uint128_t *)&g_147efdd70 = *(uint128_t *)v1495;
                if (v1425) {
                    v1496 = NULL;
                } else {
                    v1497 = v1424 - 1;
                    v1498 = *(uint64_u *)&g_14999e790;
                    v1499 = v1497 & 0x56f6f259;
                    v1496 = (void *)(v1498 + v1499 * 48);
                    v1500 = *(uint32_u *)v1496;
                    if (v1500 == 0) {
                        v1501 = v1500;
                    } else if (v1500 == 0x2cd84d48) {
                        v1501 = v1500;
                    } else {
                        do {
                            v1499 = ((uint32_t)((v1499 * 48 + (v1498 + 48) - v1498) >> 4) * 0xaaaaaaab) & v1497;
                            v1496 = (void *)(v1498 + v1499 * 48);
                            v1502 = *(uint32_u *)v1496;
                        } while (v1502 != 0x2cd84d48 && v1502 != 0);
                        v1501 = v1502;
                    }
                    if (v1501 == 0) {
                        v1496 = NULL;
                    }
                }
                v1503 = v1496 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1496 + 16;
                *(uint64_u *)&g_147efdda0 = *(uint64_u *)(v1503 + 16);
                *(uint128_t *)&g_147efdd90 = *(uint128_t *)v1503;
                if (v1425) {
                    v1504 = NULL;
                } else {
                    v1505 = v1424 - 1;
                    v1506 = *(uint64_u *)&g_14999e790;
                    v1507 = v1505 & 0x9f9b22cb;
                    v1504 = (void *)(v1506 + v1507 * 48);
                    v1508 = *(uint32_u *)v1504;
                    if (v1508 == 0xa5c9a8d5 || v1508 == 0) {
                        v1509 = v1508;
                    } else {
                        do {
                            v1507 = ((uint32_t)((v1507 * 48 + (v1506 + 48) - v1506) >> 4) * 0xaaaaaaab) & v1505;
                            v1504 = (void *)(v1506 + v1507 * 48);
                            v1510 = *(uint32_u *)v1504;
                        } while (v1510 != 0 && v1510 != 0xa5c9a8d5);
                        v1509 = v1510;
                    }
                    if (v1509 == 0) {
                        v1504 = NULL;
                    }
                }
                v1511 = v1504 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1504 + 16;
                *(uint64_u *)&g_149a9f7b0 = *(uint64_u *)(v1511 + 16);
                *(uint128_t *)&g_149a9f7a0 = *(uint128_t *)v1511;
                if (v1425) {
                    v1512 = NULL;
                } else {
                    v1513 = v1424 - 1;
                    v1514 = *(uint64_u *)&g_14999e790;
                    v1515 = v1513 & 0xe00aa856;
                    v1512 = (void *)(v1514 + v1515 * 48);
                    v1516 = *(uint32_u *)v1512;
                    if (v1516 == 0xebbdfc0f || v1516 == 0) {
                        v1517 = v1516;
                    } else {
                        do {
                            v1515 = ((uint32_t)((v1515 * 48 + (v1514 + 48) - v1514) >> 4) * 0xaaaaaaab) & v1513;
                            v1512 = (void *)(v1514 + v1515 * 48);
                            v1518 = *(uint32_u *)v1512;
                        } while (v1518 != 0 && v1518 != 0xebbdfc0f);
                        v1517 = v1518;
                    }
                    if (v1517 == 0) {
                        v1512 = NULL;
                    }
                }
                v1519 = v1512 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1512 + 16;
                *(uint64_u *)&g_1491acef0 = *(uint64_u *)(v1519 + 16);
                *(uint128_t *)&g_1491acee0 = *(uint128_t *)v1519;
                if (v1425) {
                    v1520 = NULL;
                } else {
                    v1521 = v1424 - 1;
                    v1522 = *(uint64_u *)&g_14999e790;
                    v1523 = v1521 & 0x8dffb3a7;
                    v1520 = (void *)(v1522 + v1523 * 48);
                    v1524 = *(uint32_u *)v1520;
                    if (v1524 == 0) {
                        v1525 = v1524;
                    } else if (v1524 == 0x2e69b84c) {
                        v1525 = v1524;
                    } else {
                        do {
                            v1523 = ((uint32_t)((v1523 * 48 + (v1522 + 48) - v1522) >> 4) * 0xaaaaaaab) & v1521;
                            v1520 = (void *)(v1522 + v1523 * 48);
                            v1526 = *(uint32_u *)v1520;
                        } while (v1526 != 0x2e69b84c && v1526 != 0);
                        v1525 = v1526;
                    }
                    if (v1525 == 0) {
                        v1520 = NULL;
                    }
                }
                v1527 = v1520 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v1520 + 16;
                *(uint64_u *)&g_149247f50 = *(uint64_u *)(v1527 + 16);
                *(uint128_t *)&g_149247f40 = *(uint128_t *)v1527;
            }
        }
        v1528 = *(uint16_u *)&local_d0[10];
        if (v1528 != 0) {
            sub_1414a5010(*(uint64_u *)local_d0, v1528);
        }
    }
    if (*(uint16_u *)&local_c0[10] != 0) {
        v1529 = *(uint64_u *)local_c0;
        if (v1529 != 0) {
            sub_144d9c130(v1529);
        }
    }
    return;
}
