#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417cba80.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/140229980.h"
#include "unsorted/140253860.h"
#include "unsorted/140469a20.h"
#include "unsorted/1404d36f0.h"
#include "unsorted/1407a03d0.h"
#include "unsorted/1408dcb10.h"
#include "unsorted/140c8b510.h"
#include "unsorted/1415b7f50.h"
#include "unsorted/141b89c10.h"
#include "unsorted/141b89d10.h"
#include "unsorted/141b89e10.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/1455bf6b0.h"
#include "unsorted/1455bf6d0.h"
#include "unsorted/1455bf8b0.h"
#include "unsorted/1455db8cc.h"

void sub_1417cba80(void *a1, struct s_1417cbb00_0 *a2, struct s_1435aef90_0 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    memcpy(a1, &g_148d455c8, 3840);
    sub_1417cbb00(a2, a3, (uint8_t)a4, v3, v2, v1, a1, a1);
    return;
}

void sub_1417cbb00(struct s_1417cbb00_0 *a1, struct s_1435aef90_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1435aef90_1 *v1;
    void *v2, *v64, *v133, *v136, *v142, *v159, *v164, *v174, *v175, *v177, *v208, *v263, *v330, *v334,
        *v352, *v362, *v366, *v375, *v378, *v438, *v687, *v875, *v876, *v878, *v881, *v923, *v931, *v963,
        *v1052, *v1177, *v1179, *v1402, *v1448, *v1492, *v1494, *v1548, *v1552, *v1604, *v1606, *v1660,
        *v1664, *v1715, *v1717, *v1772, *v1776, *v1827, *v1829, *v1884, *v1888;
    uint128_t v3, v6, v9, v14, v17, v20, v28, v35, v38, v41, v44, v47, v50, v52, v54, v57, v59, v61, v66,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v85, v86, v87, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v112, v113, v114, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v139, v143, v161, v165, v689, v1073, v1087, v1088, v1089, v1090, v1091,
        v1092, v1093, v1094, v1095, v1096, v1097, v1103, v1104, v1105, v1106, v1107, v1108, v1109, v1115,
        v1116, v1117, v1118, v1119, v1120, v1121, v1122, v1123, v1124, v1125, v1131, v1132, v1133, v1134,
        v1135, v1136, v1137, v1142, v1144, v1145, v1146, v1147, v1148, v1149, v1151, v1152, v1153, v1154,
        v1155, v1156, v1158, v1159, v1160, v1161, v1162, v1163, v1164, v1165, v1166, v1167, v1168, v1169,
        v1170, v1171, v1172, v1173, v1174, v1175, v1176, v1183, v1184, v1185, v1186, v1187, v1188, v1189,
        v1190, v1191, v1192, v1193, v1199, v1200, v1201, v1202, v1203, v1204, v1205, v1210, v1211, v1212,
        v1213, v1214, v1215, v1216, v1217, v1218, v1219, v1220, v1226, v1227, v1228, v1229, v1230, v1231,
        v1232, v1238, v1239, v1240, v1241, v1242, v1243, v1244, v1245, v1246, v1247, v1248, v1254, v1255,
        v1256, v1257, v1258, v1259, v1260, v1266, v1267, v1268, v1269, v1270, v1271, v1272, v1273, v1274,
        v1275, v1276, v1282, v1283, v1284, v1285, v1286, v1287, v1288, v1293, v1294, v1295, v1296, v1297,
        v1298, v1299, v1300, v1301, v1302, v1303, v1309, v1310, v1311, v1312, v1313, v1314, v1315, v1320,
        v1321, v1322, v1323, v1324, v1325, v1326, v1327, v1328, v1329, v1330, v1336, v1337, v1338, v1339,
        v1340, v1341, v1342, v1347, v1348, v1349, v1350, v1351, v1352, v1353, v1354, v1355, v1356, v1357,
        v1363, v1364, v1365, v1366, v1367, v1368, v1369, v1373, v1374, v1375, v1376, v1377, v1378, v1379,
        v1380, v1381, v1382, v1383, v1389, v1390, v1391, v1392, v1393, v1394, v1395, v1407, v1408, v1409,
        v1410, v1414, v1415, v1416, v1417, v1418, v1419, v1420, v1421, v1422, v1423, v1424, v1425, v1426,
        v1427, v1428, v1429, v1430, v1431, v1432, v1433, v1434, v1435, v1436, v1437, v1438, v1439, v1440,
        v1441, v1442, v1443, v1455, v1456, v1457, v1458, v1462, v1463, v1464, v1465, v1466, v1467, v1468,
        v1469, v1470, v1471, v1472, v1473, v1474, v1475, v1476, v1477, v1478, v1479, v1480, v1481, v1482,
        v1483, v1484, v1485, v1486, v1487, v1488, v1489, v1490, v1491, v1498, v1499, v1500, v1501, v1502,
        v1503, v1504, v1505, v1506, v1507, v1508, v1514, v1515, v1516, v1517, v1518, v1519, v1520, v1525,
        v1526, v1527, v1528, v1529, v1530, v1531, v1532, v1533, v1534, v1535, v1541, v1542, v1543, v1544,
        v1545, v1546, v1547, v1567, v1568, v1569, v1570, v1574, v1575, v1576, v1577, v1578, v1579, v1580,
        v1581, v1582, v1583, v1584, v1585, v1586, v1587, v1588, v1589, v1590, v1591, v1592, v1593, v1594,
        v1595, v1596, v1597, v1598, v1599, v1600, v1601, v1602, v1603, v1610, v1611, v1612, v1613, v1614,
        v1615, v1616, v1617, v1618, v1619, v1620, v1626, v1627, v1628, v1629, v1630, v1631, v1632, v1637,
        v1638, v1639, v1640, v1641, v1642, v1643, v1644, v1645, v1646, v1647, v1653, v1654, v1655, v1656,
        v1657, v1658, v1659, v1678, v1679, v1680, v1681, v1685, v1686, v1687, v1688, v1689, v1690, v1691,
        v1692, v1693, v1694, v1695, v1696, v1697, v1698, v1699, v1700, v1701, v1702, v1703, v1704, v1705,
        v1706, v1707, v1708, v1709, v1710, v1711, v1712, v1713, v1714, v1722, v1723, v1724, v1725, v1726,
        v1727, v1728, v1729, v1730, v1731, v1732, v1738, v1739, v1740, v1741, v1742, v1743, v1744, v1749,
        v1750, v1751, v1752, v1753, v1754, v1755, v1756, v1757, v1758, v1759, v1765, v1766, v1767, v1768,
        v1769, v1770, v1771, v1790, v1791, v1792, v1793, v1797, v1798, v1799, v1800, v1801, v1802, v1803,
        v1804, v1805, v1806, v1807, v1808, v1809, v1810, v1811, v1812, v1813, v1814, v1815, v1816, v1817,
        v1818, v1819, v1820, v1821, v1822, v1823, v1824, v1825, v1826, v1834, v1835, v1836, v1837, v1838,
        v1839, v1840, v1841, v1842, v1843, v1844, v1850, v1851, v1852, v1853, v1854, v1855, v1856, v1861,
        v1862, v1863, v1864, v1865, v1866, v1867, v1868, v1869, v1870, v1871, v1877, v1878, v1879, v1880,
        v1881, v1882, v1883, v1894;
    v256_t v4, v5, v7, v8, v10, v11, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25, v26, v27, v29,
        v30, v31, v32, v33, v34, v36, v37, v39, v40, v42, v43, v45, v46, v48, v49, v51, v53, v55, v56,
        v58, v60, v62, v63;
    uint64_t v23, v111, v130, v131, v132, v151, v152, v154, v173, v180, v181, v182, v184, v193, v196,
        v204, v207, v209, v211, v218, v219, v220, v222, v223, v225, v232, v234, v236, v239, v242, v245,
        v248, v253, v256, v258, v270, v271, v272, v281, v282, v284, v288, v293, v294, v295, v300, v301,
        v303, v314, v332, v333, v351, v354, v357, v359, v361, v364, v368, v370, v382, v384, v385, v386,
        v387, v388, v397, v398, v440, v465, v466, v468, v469, v502, v504, v505, v521, v523, v524, v544,
        v561, v562, v583, v638, v639, v658, v660, v663, v693, v710, v726, v737, v769, v770, v771, v785,
        v807, v808, v809, v811, v812, v877, v882, v883, v885, v888, v891, v894, v897, v900, v903, v906,
        v922, v932, v933, v934, v951, v986, v988, v989, v1025, v1049, v1050, v1051, v1054, v1057, v1060,
        v1063, v1071, v1072, v1074, v1075, v1077, v1080, v1081, v1082, v1083, v1085, v1111, v1113, v1138,
        v1139, v1141, v1150, v1178, v1180, v1181, v1206, v1208, v1233, v1235, v1236, v1261, v1263, v1289,
        v1291, v1316, v1318, v1343, v1345, v1370, v1372, v1396, v1398, v1399, v1401, v1405, v1411, v1444,
        v1449, v1450, v1451, v1459, v1493, v1496, v1521, v1523, v1549, v1553, v1562, v1563, v1571, v1605,
        v1608, v1633, v1635, v1661, v1665, v1675, v1682, v1716, v1718, v1720, v1745, v1747, v1773, v1777,
        v1787, v1794, v1828, v1830, v1832, v1857, v1859, v1885, v1889;
    uint32_t v65, v83, v84, v135, v137, v138, v140, v141, v144, v145, v146, v147, v148, v149, v150, v153,
        v157, v158, v160, v162, v163, v166, v167, v168, v169, v170, v171, v172, v178, v179, v186, v189,
        v190, v192, v194, v195, v206, v235, v238, v241, v244, v246, v252, v262, v274, v285, v311, v315,
        v335, v337, v339, v341, v343, v345, v374, v376, v391, v395, v401, v404, v407, v410, v413, v416,
        v418, v508, v512, v516, v520, v601, v604, v607, v610, v613, v616, v619, v622, v665, v668, v671,
        v674, v677, v680, v683, v686, v691, v727, v936, v939, v942, v945, v948, v991, v994, v997, v1000,
        v1001, v1012, v1014, v1016, v1018, v1020, v1022, v1024, v1034, v1036, v1038, v1040, v1042, v1044,
        v1046, v1048, v1076, v1078, v1079, v1084, v1086, v1110, v1112, v1114, v1182, v1207, v1209, v1234,
        v1237, v1262, v1264, v1290, v1292, v1317, v1319, v1344, v1346, v1371, v1397, v1400, v1446, v1447,
        v1495, v1497, v1522, v1524, v1607, v1609, v1634, v1636, v1719, v1721, v1746, v1748, v1831, v1833,
        v1858, v1860;
    struct s_1417cbb00_33 *v67;
    struct s_1417cbb00_34 *v88;
    struct s_1417cbb00_35 *v115;
    struct s_1417cbb00_36 *v134;
    struct s_1417cbb00_37 *v155, *v156;
    struct s_1417cbb00_38 *v176;
    struct s_1417cbb00_39 *v183;
    struct s_1417cbb00_40 *v185;
    struct s_1417cbb00_41 *v187, *v191, *v197;
    bool v188, v419, v1265, v1406, v1454, v1566, v1677, v1789;
    uint8_t v198, v199, v200, v201, v202, v203, v212, v213, v214, v215, v216, v217, v226, v227, v228,
        v229, v230, v231, v237, v240, v243, v249, v250, v251, v259, v260, v261, v264, v265, v266, v267,
        v268, v269, v275, v276, v277, v278, v279, v280, v289, v290, v291, v296, v297, v298, v304, v305,
        v306, v307, v308, v309, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327,
        v328, v329, v331, v336, v338, v340, v342, v344, v346, v347, v348, v349, v350, v353, v358, v360,
        v363, v372, v383, v393, v399, v402, v405, v408, v411, v414, v417, v420, v421, v422, v423, v424,
        v425, v426, v427, v429, v430, v432, v433, v435, v436, v442, v443, v444, v445, v446, v447, v448,
        v451, v453, v455, v457, v459, v461, v463, v470, v471, v472, v473, v474, v475, v476, v477, v479,
        v480, v482, v483, v485, v486, v489, v491, v493, v495, v497, v499, v501, v506, v509, v510, v513,
        v514, v517, v518, v525, v526, v527, v528, v529, v530, v531, v532, v534, v535, v537, v538, v540,
        v541, v546, v548, v550, v552, v554, v556, v558, v563, v564, v565, v566, v567, v568, v569, v570,
        v572, v573, v575, v576, v578, v579, v584, v586, v588, v590, v592, v594, v596, v598, v602, v605,
        v608, v611, v614, v617, v620, v624, v626, v628, v630, v632, v634, v636, v640, v641, v642, v643,
        v644, v645, v646, v647, v649, v650, v652, v653, v655, v656, v666, v669, v672, v675, v678, v681,
        v684, v696, v698, v700, v702, v704, v706, v708, v712, v714, v716, v718, v720, v722, v724, v728,
        v729, v730, v731, v732, v733, v734, v739, v741, v743, v745, v747, v749, v751, v754, v756, v758,
        v760, v762, v764, v766, v772, v774, v775, v777, v778, v780, v781, v786, v787, v788, v789, v790,
        v791, v792, v794, v796, v798, v800, v802, v804, v806, v813, v814, v815, v816, v817, v818, v819,
        v820, v822, v823, v825, v826, v828, v829, v832, v834, v836, v838, v840, v842, v844, v847, v849,
        v851, v853, v855, v857, v859, v862, v864, v866, v868, v870, v872, v874, v880, v884, v886, v887,
        v889, v890, v892, v893, v895, v896, v898, v899, v901, v902, v904, v905, v907, v908, v909, v910,
        v911, v912, v913, v914, v915, v916, v917, v918, v919, v920, v921, v924, v925, v926, v927, v928,
        v929, v930, v935, v937, v938, v940, v941, v943, v944, v946, v947, v949, v950, v952, v953, v954,
        v955, v956, v957, v958, v959, v960, v961, v962, v964, v965, v966, v967, v968, v969, v970, v971,
        v972, v973, v974, v975, v976, v977, v978, v979, v980, v981, v982, v983, v984, v985, v990, v992,
        v993, v995, v996, v998, v999, v1005, v1006, v1007, v1008, v1009, v1010, v1011, v1013, v1015, v1017,
        v1019, v1021, v1023, v1026, v1027, v1028, v1029, v1030, v1031, v1032, v1033, v1035, v1037, v1039,
        v1041, v1043, v1045, v1047, v1053, v1055, v1056, v1058, v1059, v1061, v1062, v1064, v1065, v1066,
        v1067, v1068, v1069, v1070, v1403, v1452, v1564, v1674, v1786;
    struct s_1417cbb00_43 *v205, *v254;
    struct s_1417cbb00_44 *v210;
    struct s_1417cbb00_45 *v221;
    struct s_1417cbb00_46 *v224;
    struct s_1417cbb00_48 *v233;
    struct s_1417cbb00_51 *v247;
    struct s_1417cbb00_50 *v255;
    struct s_1417cbb00_49 *v257;
    struct s_1417cbb00_52 *v273;
    struct s_1417cbb00_55 *v283;
    struct s_1417cbb00_56 *v286;
    struct s_1417cbb00_57 *v287;
    struct s_1417cbb00_59 *v292;
    struct s_1417cbb00_58 *v299;
    struct s_1417cbb00_60 *v302;
    struct s_1417cbb00_63 *v310, *v312, *v313, *v355;
    struct s_1417cbb00_65 *v356;
    struct s_1417cbb00_66 *v365, *v367, *v371;
    struct s_1417cbb00_68 *v369;
    struct s_1417cbb00_70 *v373, *v377, *v379, *v380, *v381;
    struct s_1417cbb00_72 *v389;
    struct s_1417cbb00_74 *v390, *v392, *v394, *v396, *v400, *v403, *v406, *v409, *v412, *v415, *v428,
        *v431, *v434, *v437;
    struct s_1417cbb00_75 *v439, *v441, *v449, *v450, *v452, *v454, *v456, *v458, *v460, *v462, *v464;
    struct s_1417cbb00_87 *v467, *v478, *v481, *v484, *v487, *v488, *v490, *v492, *v494, *v496, *v498,
        *v500;
    struct s_1417cbb00_96 *v503, *v507, *v511, *v515, *v519;
    struct s_1417cbb00_97 *v522, *v533, *v536, *v539, *v542;
    struct s_1417cbb00_98 *v543, *v545, *v547, *v549, *v551, *v553, *v555, *v557, *v559, *v560, *v571,
        *v574, *v577, *v580;
    struct s_1417cbb00_107 *v581;
    struct s_1417cbb00_108 *v582, *v585, *v587, *v589, *v591, *v593, *v595, *v597, *v599, *v600, *v603,
        *v606, *v609, *v612, *v615, *v618, *v621, *v623, *v625, *v627, *v629, *v631, *v633, *v635, *v637,
        *v648, *v651, *v654, *v657;
    struct s_1417cbb00_125 *v659;
    struct s_1417cbb00_128 *v661;
    struct s_1417cbb00_130 *v662, *v664, *v667, *v670, *v673, *v676, *v679, *v682, *v685;
    float v688, v1098, v1099, v1100, v1101, v1102, v1126, v1127, v1128, v1129, v1130, v1140, v1143, v1157,
        v1194, v1195, v1196, v1197, v1198, v1221, v1222, v1223, v1224, v1225, v1249, v1250, v1251, v1252,
        v1253, v1277, v1278, v1279, v1280, v1281, v1304, v1305, v1306, v1307, v1308, v1331, v1332, v1333,
        v1334, v1335, v1358, v1359, v1360, v1361, v1362, v1384, v1385, v1386, v1387, v1388, v1404, v1412,
        v1413, v1453, v1460, v1461, v1509, v1510, v1511, v1512, v1513, v1536, v1537, v1538, v1539, v1540,
        v1565, v1572, v1573, v1621, v1622, v1623, v1624, v1625, v1648, v1649, v1650, v1651, v1652, v1676,
        v1683, v1684, v1733, v1734, v1735, v1736, v1737, v1760, v1761, v1762, v1763, v1764, v1788, v1795,
        v1796, v1845, v1846, v1847, v1848, v1849, v1872, v1873, v1874, v1875, v1876;
    struct s_1417cbb00_131 *v690;
    struct s_1417cbb00_132 *v692, *v694, *v695, *v697, *v699, *v701, *v703, *v705, *v707;
    struct s_1417cbb00_141 *v709, *v711, *v713, *v715, *v717, *v719, *v721, *v723;
    struct s_1417cbb00_142 *v725, *v735, *v773, *v776, *v779, *v782, *v783;
    struct s_1417cbb00_157 *v736, *v738, *v740, *v742, *v744, *v746, *v748, *v750, *v752, *v753, *v755,
        *v757, *v759, *v761, *v763, *v765;
    struct s_1417cbb00_153 *v767;
    struct s_1417cbb00_154 *v768;
    struct s_1417cbb00_145 *v784, *v793, *v795, *v797, *v799, *v801, *v803, *v805;
    struct s_1417cbb00_166 *v810, *v821, *v824, *v827, *v830, *v831, *v833, *v835, *v837, *v839, *v841,
        *v843, *v845, *v846, *v848, *v850, *v852, *v854, *v856, *v858, *v860, *v861, *v863, *v865, *v867,
        *v869, *v871, *v873;
    struct s_1417cbb00_183 *v879;
    struct s_1417cbb00_187 *v987;
    struct s_1417cbb00_188 *v1002, *v1003, *v1004;
    struct s_1417cbb00_195 *v1445;
    int32_t v1550, v1551, v1554, v1555, v1556, v1557, v1558, v1559, v1560, v1561, v1662, v1663, v1666,
        v1667, v1668, v1669, v1670, v1671, v1672, v1673, v1774, v1775, v1778, v1779, v1780, v1781, v1782,
        v1783, v1784, v1785, v1886, v1887, v1890, v1891, v1892, v1893;
    uint8_t local_e58[72];
    uint64_t local_e10;
    uint8_t local_e08[48];
    uint8_t local_dd0[88];
    uint8_t local_d78[152];
    uint64_t local_ce0;
    uint64_t local_cd8;
    uint32_t local_cd0;
    uint32_t local_ccc;
    uint8_t local_cc8[32];
    uint8_t local_ca8[344];
    uint32_t local_b50;
    uint32_t local_b4c;
    uint8_t local_b48[1600];
    uint8_t local_508[96];
    uint8_t local_4a8[64];
    uint8_t local_468[64];
    uint8_t local_428[64];
    uint8_t local_3e8[64];
    uint8_t local_3a8[128];
    uint8_t local_328[256];
    uint8_t local_228[320];

    v1 = (struct s_1435aef90_1 *)a7;
    v2 = (void *)a1->f0x8_64;
    *(uint64_u *)&local_d78[16] = a4;
    sub_1435aef90(a2, v1);
    if (v2 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xb3643800,   &v3);
    v4 = zext256_32((uint32_t)v3);
    v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)local_cc8 = v256(0, 0, 0, 0);
    *(v256_u *)local_328 = v5;
    *(v256_u *)&local_328[32] = v5;
    *(v256_u *)&local_328[64] = v5;
    *(v256_u *)&local_328[96] = v5;
    *(v256_u *)&local_328[128] = v5;
    *(v256_u *)&local_328[160] = v5;
    *(v256_u *)&local_328[192] = v5;
    *(v256_u *)&local_ca8[48] = v5;
    *(v256_u *)&local_328[224] = v5;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x3c72fd1c,   &v6);
    v7 = zext256_32((uint32_t)v6);
    v8 = v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[1024] = v8;
    *(v256_u *)&local_b48[1056] = v8;
    *(v256_u *)&local_b48[1088] = v8;
    *(v256_u *)&local_e08[16] = v8;
    *(v256_u *)&local_b48[1120] = v8;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x5bb20a63,   &v9);
    v10 = *(v256_u *)&local_ca8[48];
    v11 = *(v256_u *)&local_e08[16];
    v12 = zext256_32((uint32_t)v9);
    v13 = v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)local_dd0 = 0;
    *(v256_u *)local_228 = v13;
    *(v256_u *)&local_228[32] = v13;
    *(v256_u *)&local_228[64] = v13;
    *(v256_u *)&local_228[96] = v13;
    *(v256_u *)&local_228[128] = v13;
    *(v256_u *)&local_228[160] = v13;
    *(v256_u *)&local_228[192] = v13;
    *(v256_u *)local_428 = v13;
    *(v256_u *)&local_228[224] = v13;
    *(v256_u *)&local_428[32] = v13;
    *(v256_u *)local_3e8 = v10;
    *(v256_u *)&local_3e8[32] = v10;
    *(v256_u *)&local_ca8[296] = v11;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x2830b00c,   &v14);
    v15 = zext256_32((uint32_t)v14);
    v16 = v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0);
    local_cd8 = 0;
    *(v256_u *)local_468 = v16;
    *(v256_u *)&local_468[32] = v16;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x58645355,   &v17);
    v18 = zext256_32((uint32_t)v17);
    v19 = v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0);
    local_ce0 = 0;
    *(v256_u *)local_4a8 = v19;
    *(v256_u *)&local_4a8[32] = v19;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xcf86f980,   &v20);
    v21 = zext256_32((uint32_t)v20);
    v22 = v_shuffle32x8(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)&local_ca8[160] = 0;
    *(v256_u *)&local_228[256] = v22;
    *(v256_u *)&local_228[288] = v22;
    v23 = sub_141b89e10(0x424ec6e2);
    *(uint64_u *)&local_e08[8] = 0;
    v24 = zext256_32((uint32_t)v23);
    *(v256_u *)&local_d78[64] = v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0);
    v25 = zext256_32((uint32_t)sub_141b89e10(0x521acac3));
    *(v256_u *)&local_508[64] = v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_d78[96] = v256(0, 0, 0, 0);
    sub_141b89d10(&local_b4c, 0xf574261b);
    v26 = zext256_32(local_b4c);
    v27 = v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_ca8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_ca8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b48[256] = v27;
    *(v256_u *)&local_b48[288] = v27;
    *(v256_u *)&local_b48[320] = v27;
    *(v256_u *)&local_b48[1152] = v27;
    *(v256_u *)&local_b48[1184] = v27;
    *(v256_u *)&local_b48[1216] = v27;
    *(v256_u *)&local_b48[1248] = v27;
    *(v256_u *)&local_b48[1280] = v27;
    *(v256_u *)&local_b48[352] = v27;
    *(v256_u *)&local_b48[1312] = v27;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x568fd269,   &v28);
    v29 = zext256_32((uint32_t)v28);
    v30 = v_shuffle32x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[128] = v30;
    *(v256_u *)&local_b48[160] = v30;
    *(v256_u *)&local_b48[192] = v30;
    *(v256_u *)&local_b48[224] = v30;
    sub_141b89d10(&local_b50, 0x587b7f6d);
    v31 = zext256_32(local_b50);
    v32 = v_shuffle32x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[1344] = v32;
    *(v256_u *)&local_b48[1376] = v32;
    *(v256_u *)&local_b48[1408] = v32;
    *(v256_u *)&local_b48[1440] = v32;
    *(v256_u *)&local_b48[1472] = v32;
    *(v256_u *)&local_b48[1504] = v32;
    *(v256_u *)&local_b48[1536] = v32;
    *(v256_u *)&local_b48[1568] = v32;
    v33 = zext256_32((uint32_t)sub_141b89e10(0x59303da7));
    v34 = v_shuffle32x8(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)local_b48 = v34;
    *(v256_u *)&local_b48[32] = v34;
    *(v256_u *)&local_b48[64] = v34;
    *(v256_u *)&local_b48[96] = v34;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x6f235650,   &v35);
    v36 = zext256_32((uint32_t)v35);
    v37 = v_shuffle32x8(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[896] = v37;
    *(v256_u *)&local_b48[928] = v37;
    *(v256_u *)&local_b48[960] = v37;
    *(v256_u *)&local_b48[992] = v37;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xa1d5d6a,   &v38);
    v39 = zext256_32((uint32_t)v38);
    v40 = v_shuffle32x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[768] = v40;
    *(v256_u *)&local_b48[800] = v40;
    *(v256_u *)&local_b48[832] = v40;
    *(v256_u *)&local_b48[864] = v40;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x43e7be80,   &v41);
    v42 = zext256_32((uint32_t)v41);
    v43 = v_shuffle32x8(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[640] = v43;
    *(v256_u *)&local_b48[672] = v43;
    *(v256_u *)&local_b48[704] = v43;
    *(v256_u *)&local_b48[736] = v43;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x349d273f,   &v44);
    v45 = zext256_32((uint32_t)v44);
    v46 = v_shuffle32x8(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[512] = v46;
    *(v256_u *)&local_b48[544] = v46;
    *(v256_u *)&local_b48[576] = v46;
    *(v256_u *)&local_b48[608] = v46;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xa63a0631,   &v47);
    v48 = zext256_32((uint32_t)v47);
    v49 = v_shuffle32x8(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&local_b48[384] = v49;
    *(v256_u *)&local_b48[416] = v49;
    *(v256_u *)&local_b48[448] = v49;
    *(v256_u *)&local_b48[480] = v49;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v50);
    v51 = zext256_32((uint32_t)v50);
    *(v256_u *)&local_ca8[264] = v_shuffle32x8(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v52);
    v53 = zext256_32((uint32_t)v52);
    *(v256_u *)&local_ca8[232] = v_shuffle32x8(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe15c39ae,   &v54);
    v55 = zext256_32((uint32_t)v54);
    v56 = v_shuffle32x8(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)local_3a8 = v56;
    *(v256_u *)&local_3a8[32] = v56;
    *(v256_u *)&local_3a8[64] = v56;
    *(v256_u *)&local_3a8[96] = v56;
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x1ae45d3,   &v57);
    v58 = zext256_32((uint32_t)v57);
    *(v256_u *)&local_ca8[168] = v_shuffle32x8(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x8bbce09b,   &v59);
    v60 = zext256_32((uint32_t)v59);
    *(v256_u *)&local_ca8[200] = v_shuffle32x8(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9dfe6abf,   &v61);
    v62 = zext256_32((uint32_t)v61);
    v63 = v_shuffle32x8(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)local_e08 = 0;
    *(v256_u *)local_508 = v63;
    *(v256_u *)&local_508[32] = v63;
    v64 = v2 + 4;
    v65 = *(uint32_u *)v64;
    *(uint32_u *)&local_ca8[48] = v65;
    if ((int16_t)v65 <= -1) {
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v66);
        v67 = (struct s_1417cbb00_33 *)a7;
        v67->f0x190_32 = v66;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v68);
        v67->f0x194_32 = v68;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v69);
        v67->f0x1a0_32 = v69;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v70);
        v67->f0x1a4_32 = v70;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v71);
        v67->f0x1b0_32 = v71;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v72);
        v67->f0x1b4_32 = v72;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v73);
        v67->f0x1c0_32 = v73;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v74);
        v67->f0x1c4_32 = v74;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v75);
        v67->f0x1d0_32 = v75;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v76);
        v67->f0x1d4_32 = v76;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v77);
        v67->f0x1e0_32 = v77;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v78);
        v67->f0x1e4_32 = v78;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v79);
        v67->f0x1f0_32 = v79;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v80);
        v67->f0x1f4_32 = v80;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe2990fcc,   &v81);
        v67->f0x200_32 = v81;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9e64d03b,   &v82);
        v67->f0x204_32 = v82;
    }
    v83 = *(uint32_u *)&local_ca8[48];
    if ((int8_t)v83 > -1) {
        v84 = v83;
    } else {
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v85);
        v86 = sinf(v85);
        v87 = cosf(v85);
        v88 = (struct s_1417cbb00_34 *)a7;
        v88->f0x190_32 = v87;
        v88->f0x194_32 = v86;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v89);
        v88->f0x198_32 = v89;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v90);
        v91 = sinf(v90);
        v88->f0x1a0_32 = (uint32_t)as_u128(cosf(v90));
        v88->f0x1a4_32 = v91;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v92);
        v88->f0x1a8_32 = v92;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v93);
        v94 = sinf(v93);
        v88->f0x1b0_32 = (uint32_t)as_u128(cosf(v93));
        v88->f0x1b4_32 = v94;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v95);
        v88->f0x1b8_32 = v95;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v96);
        v97 = sinf(v96);
        v88->f0x1c0_32 = (uint32_t)as_u128(cosf(v96));
        v88->f0x1c4_32 = v97;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v98);
        v88->f0x1c8_32 = v98;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v99);
        v100 = sinf(v99);
        v88->f0x1d0_32 = (uint32_t)as_u128(cosf(v99));
        v88->f0x1d4_32 = v100;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v101);
        v88->f0x1d8_32 = v101;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v102);
        v103 = sinf(v102);
        v88->f0x1e0_32 = (uint32_t)as_u128(cosf(v102));
        v88->f0x1e4_32 = v103;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v104);
        v88->f0x1e8_32 = v104;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v105);
        v106 = sinf(v105);
        v88->f0x1f0_32 = (uint32_t)as_u128(cosf(v105));
        v88->f0x1f4_32 = v106;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v107);
        v88->f0x1f8_32 = v107;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xd72bfa2c,   &v108);
        v109 = sinf(v108);
        v88->f0x200_32 = (uint32_t)as_u128(cosf(v108));
        v88->f0x204_32 = v109;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe208e0c6,   &v110);
        v88->f0x208_32 = v110;
        v84 = *(uint32_u *)v64;
    }
    v111 = a8;
    *(ptr_u *)&local_dd0[56] = v2;
    *(uint64_u *)&local_d78[8] = v111;
    if ((v84 >> 17) & 1) {
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v112);
        v113 = sinf(v112);
        v114 = cosf(v112);
        v115 = (struct s_1417cbb00_35 *)a7;
        v115->f0x190_32 = v114;
        v115->f0x194_32 = v113;
        v115->f0x198_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v116);
        v117 = sinf(v116);
        v115->f0x1a0_32 = (uint32_t)as_u128(cosf(v116));
        v115->f0x1a4_32 = v117;
        v115->f0x1a8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v118);
        v119 = sinf(v118);
        v115->f0x1b0_32 = (uint32_t)as_u128(cosf(v118));
        v115->f0x1b4_32 = v119;
        v115->f0x1b8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v120);
        v121 = sinf(v120);
        v115->f0x1c0_32 = (uint32_t)as_u128(cosf(v120));
        v115->f0x1c4_32 = v121;
        v115->f0x1c8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v122);
        v123 = sinf(v122);
        v115->f0x1d0_32 = (uint32_t)as_u128(cosf(v122));
        v115->f0x1d4_32 = v123;
        v115->f0x1d8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v124);
        v125 = sinf(v124);
        v115->f0x1e0_32 = (uint32_t)as_u128(cosf(v124));
        v115->f0x1e4_32 = v125;
        v115->f0x1e8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v126);
        v127 = sinf(v126);
        v115->f0x1f0_32 = (uint32_t)as_u128(cosf(v126));
        v115->f0x1f4_32 = v127;
        v115->f0x1f8_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x38a869cc,   &v128);
        v129 = sinf(v128);
        v115->f0x200_32 = (uint32_t)as_u128(cosf(v128));
        v115->f0x204_32 = v129;
        v115->f0x208_32 = (uint32_t)sub_141b89e10(0xb9db5f3d);
    }
    v130 = a7;
    v131 = a8;
    *(ptr_u *)&local_dd0[48] = a1;
    *(uint64_u *)&local_d78[32] = v131 + 3648;
    *(uint64_u *)&local_dd0[64] = v130 + 144;
    *(uint64_u *)&local_d78[56] = v130 + 400;
    *(uint64_u *)&local_d78[136] = v130 + 16;
    *(uint64_u *)&local_d78[48] = v130 + 272;
    *(uint64_u *)&local_dd0[80] = v130 + 1936;
    *(uint64_u *)&local_d78[40] = v130 + 2064;
    v132 = 0;
    do {
        v133 = (void *)a1->f0x8_64;
        if (v133 == NULL) goto continue_b788;
        v134 = *(ptr_u *)&g_148d47538;
        v135 = v134->f0x10_32;
        if (v135 == 0) {
            v136 = (void *)v134->f0x18_64;
            v137 = v135 << 4;
        } else {
            v138 = *(uint32_u *)(v133 + (v132 << 2) + 8);
            v136 = (void *)v134->f0x18_64;
            v139 = (uint8_t)v138 & 0x7f;
            v140 = v138 >> 7;
            for (;;) {
                v141 = v140 & (v135 - 1);
                v142 = v136 + (uint64_t)v141 * 1424;
                v143 = *(uint128_t *)v142;
                v144 = movemask8x16(v_eq8x16(v143, v_shuffle8x16(v139, v139, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v144 != 0) {
                    v145 = (uint16_t)v144;
                    do {
                        v146 = ctz32(v145);
                        if (*(uint32_u *)(v142 + 16 + (uint64_t)v146 * 88) != v138) goto continue_1417cc78c;
                        v147 = v146 | (v141 << 4);
                        if (v147 == -1) {
                            v137 = v135 << 4;
                            goto L_b19;
                        }
                        v148 = v135 << 4;
                        if (v147 == v148) {
                            v137 = v147;
                            goto L_b19;
                        }
                        v137 = v147;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v136 + (uint64_t)(v137 >> 4) * 1424 + (v137 & 0xf)))) goto L_b19;
                            v149 = v137 + 1;
                            if (v148 == v149) {
                                v137 = v148;
                                goto L_b19;
                            }
                            v137 = v149;
                        }
                    continue_1417cc78c:
                        v150 = (v145 - 1) & v145;
                        v145 = v150;
                    } while (v145 != 0);
                }
                if (movemask8x16(v_select8x16(v143, v_neg8x16(v143), v143) & v_ne8x16(v143, 0)) != 0) break;
                v140 = v141 + 1;
            }
            v137 = v135 << 4;
        }
    L_b19:
        v151 = (uint64_t)(v135 & 0xfffffff) * 1424;
        v152 = v132 << 2;
        v153 = *(uint32_u *)(v133 + v152 + 40);
        v154 = (v137 & 0xf) * 88 + (uint64_t)(v137 >> 4) * 1424;
        v155 = v136 + v154 + 24;
        v156 = v154 != v151 ? v155 : NULL;
        if (v154 == v151 || v153 != 0) {
            v157 = v153;
            v155 = v156;
        } else {
            v157 = v156->f0x4_32;
        }
        if (v157 != 0) {
            v158 = v134->f0x0_32;
            if (v158 == 0) {
                v159 = (void *)v134->f0x8_64;
                v160 = v158 << 4;
            } else {
                v159 = (void *)v134->f0x8_64;
                v161 = (uint8_t)v157 & 0x7f;
                v162 = v157 >> 7;
                for (;;) {
                    v163 = v162 & (v158 - 1);
                    v164 = v159 + (uint64_t)v163 * 1040;
                    v165 = *(uint128_t *)v164;
                    v166 = movemask8x16(v_eq8x16(v165, v_shuffle8x16(v161, v161, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v166 != 0) {
                        v167 = (uint16_t)v166;
                        do {
                            v168 = ctz32(v167);
                            if (*(uint32_u *)(v164 + 16 + (v168 << 6)) != v157) goto continue_1417cc869;
                            v169 = v168 | (v163 << 4);
                            if (v169 == -1) {
                                v160 = v158 << 4;
                                goto L_b34;
                            }
                            v170 = v158 << 4;
                            if (v169 == v170) {
                                v160 = v169;
                                goto L_b34;
                            }
                            v160 = v169;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v159 + (uint64_t)(v160 >> 4) * 1040 + (v160 & 0xf)))) goto L_b34;
                                v171 = v160 + 1;
                                if (v170 == v171) {
                                    v160 = v170;
                                    goto L_b34;
                                }
                                v160 = v171;
                            }
                        continue_1417cc869:
                            v172 = (v167 - 1) & v167;
                            v167 = v172;
                        } while (v167 != 0);
                    }
                    if (movemask8x16(v_select8x16(v165, v_neg8x16(v165), v165) & v_ne8x16(v165, 0)) != 0) break;
                    v162 = v163 + 1;
                }
                v160 = v158 << 4;
            }
        L_b34:
            v173 = ((v160 & 0xf) << 6) + (uint64_t)(v160 >> 4) * 1040;
            if (v173 != (uint64_t)(v158 & 0xfffffff) * 1040) {
                v174 = v159 + v173;
                v175 = v174 + 40;
                v176 = *(ptr_u *)v175;
                v177 = v174 + 36;
                v178 = *(uint32_u *)v177;
                if (v178 != 0 && v176->f0x0_32 == 0x1ae45d3) {
                    if ((uint8_t)(v176->f0x8_8 + 1) <= 1 && (uint8_t)(v176->f0x9_8 + 1) <= 1) {
                        v179 = v176->f0x4_32;
                        *(uint8_t *)(local_e58 + v132 + 80) = 1;
                        *(uint32_u *)(local_e58 + v152 + 600) = v179;
                        v176 = (void *)v176 + 12;
                    }
                }
                local_e10 = (uint64_t)v176;
                v180 = v132 << 4;
                v181 = (uint64_t)v178 * 12;
                v182 = *(uint64_u *)&local_d78[32] + v180;
                if ((uint64_t)v176 != *(uint64_u *)v175 + v181 && v176->f0x0_32 == 0x37155582) {
                    if ((uint8_t)(v176->f0x8_8 + 1) <= 1 && (uint8_t)(v176->f0x9_8 + 1) <= 1) {
                        *(uint32_u *)(v182 + 12) = v176->f0x4_32;
                        v176 = (void *)v176 + 12;
                    }
                }
                local_e10 = (uint64_t)v176;
                if ((uint64_t)v176 != v181 + *(uint64_u *)v175 && v176->f0x0_32 == 0x6c75b6b2) {
                    if ((uint8_t)(v176->f0x8_8 + 1) <= 1 && (uint8_t)(v176->f0x9_8 + 1) <= 1) {
                        *(uint32_u *)(*(uint64_u *)&local_d78[136] + v180 + 8) = v176->f0x4_32;
                        v176 = (void *)v176 + 12;
                    }
                }
                local_e10 = (uint64_t)v176;
                sub_1435af030(&local_e10, v174 + 32, 0x71c79bb7, 1, 0, v182 + 4);
                v183 = (struct s_1417cbb00_39 *)local_e10;
                v184 = (uint64_t)*(uint32_u *)v177 * 12;
                if ((uint64_t)v183 != *(uint64_u *)v175 + v184 && v183->f0x0_32 == 0x99f21863) {
                    if ((uint8_t)(v183->f0x8_8 + 1) <= 1 && (uint8_t)(v183->f0x9_8 + 1) <= 1) {
                        *(uint32_u *)v182 = v183->f0x4_32;
                        v183 = (void *)v183 + 12;
                    }
                }
                local_e10 = (uint64_t)v183;
                if ((uint64_t)v183 != v184 + *(uint64_u *)v175 && v183->f0x0_32 == 0xba09f178) {
                    if ((uint8_t)(v183->f0x8_8 + 1) <= 1 && (uint8_t)(v183->f0x9_8 + 1) <= 1) {
                        *(uint32_u *)(v180 + *(uint64_u *)&local_dd0[64]) = v183->f0x4_32;
                        v183 = (void *)v183 + 12;
                    }
                }
                local_e10 = (uint64_t)v183;
                if (*(uint32_u *)(v174 + 68) != 0) {
                    v185 = *(ptr_u *)(v174 + 72);
                    if (v185->f0x0_32 == 0x521acac3) {
                        if ((uint8_t)(v185->f0x8_8 + 1) <= 1 && (uint8_t)(v185->f0x9_8 + 1) <= 1) {
                            v186 = v185->f0x4_32;
                            *(uint8_t *)(local_e58 + v132 + 88) = 1;
                            *(uint32_u *)(local_e58 + v152 + 2448) = v186;
                        }
                    }
                }
            }
        }
        if (v155 == NULL) goto continue_b788;
        v187 = (struct s_1417cbb00_41 *)v155->f0x30_64;
        v188 = ((uint8_t)*(uint32_u *)&local_ca8[48] & 1) != 0;
        if (v188) {
            v189 = v155->f0x2c_32;
            if (v189 == 0) {
                v190 = 0;
                v191 = v187;
            } else if (v187->f0x0_32 != 0x2e48aaf6) {
                v190 = v189;
                v191 = v187;
            } else if ((uint8_t)(v187->f0x8_8 + 1) > 1) {
                v190 = v189;
                v191 = v187;
            } else if ((uint8_t)(v187->f0x9_8 + 1) > 1) {
                v190 = v189;
                v191 = v187;
            } else {
                *(uint32_u *)(local_e58 + (v132 << 4) + 784) = v187->f0x4_32;
                v190 = v155->f0x2c_32;
                v191 = (void *)v187 + 12;
            }
            if ((uint64_t)v191 != (uint64_t)v187 + (uint64_t)v190 * 12 && v191->f0x0_32 == 0x424ec6e2 && (uint8_t)(v191->f0x8_8 + 1) <= 1 && (uint8_t)(v191->f0x9_8 + 1) <= 1) {
                v192 = v191->f0x4_32;
                *(uint8_t *)(local_e58 + v132 + 88) = 1;
                *(uint32_u *)(local_e58 + v152 + 288) = v192;
                v191 = (void *)v191 + 12;
            }
            v193 = 0;
        } else {
            v194 = v155->f0x2c_32;
            if (v194 == 0 || v187->f0x0_32 != 0x2e48aaf6 || (uint8_t)(v187->f0x8_8 + 1) > 1) {
                v191 = v187;
            } else {
                v191 = (struct s_1417cbb00_41 *)((uint8_t)(v187->f0x9_8 + 1) > 1 ? (uint64_t)v187 : (uint64_t)v187 + 12);
            }
            if ((uint64_t)v191 != (uint64_t)v187 + (uint64_t)v194 * 12 && v191->f0x0_32 == 0x424ec6e2 && (uint8_t)(v191->f0x8_8 + 1) <= 1 && (uint8_t)(v191->f0x9_8 + 1) <= 1) {
                v195 = v191->f0x4_32;
                *(uint8_t *)(local_e58 + v132 + 88) = 1;
                *(uint32_u *)(local_e58 + v152 + 288) = v195;
                v191 = (void *)v191 + 12;
            }
            v193 = (uint64_t)local_e58 + (v132 << 4) + 784;
        }
        v196 = v155->f0x2c_32;
        v197 = (void *)v187 + v196 * 12;
        if (v193 == 0) {
            if (v191 != v197 && v191->f0x0_32 == 0x59303da7 && (uint8_t)(v191->f0x8_8 + 1) <= 1) {
                v191 = (struct s_1417cbb00_41 *)((uint8_t)(v191->f0x9_8 + 1) < 2 ? (uint64_t)v191 + 12 : (uint64_t)v191);
            }
            if (v191 == v197) {
                v191 = v197;
            } else {
                if (v191->f0x0_32 == 0x59303da7) {
                    v198 = v191->f0x8_8;
                    if (v198 == 255 || v198 == 1) {
                        v191 = (struct s_1417cbb00_41 *)((uint8_t)(v191->f0x9_8 + 1) < 2 ? (uint64_t)v191 + 12 : (uint64_t)v191);
                    }
                }
                if (v191 == v197) {
                    v191 = v197;
                } else {
                    if (v191->f0x0_32 == 0x59303da7) {
                        v199 = v191->f0x8_8;
                        if (v199 == 255 || v199 == 2) {
                            v191 = (struct s_1417cbb00_41 *)((uint8_t)(v191->f0x9_8 + 1) < 2 ? (uint64_t)v191 + 12 : (uint64_t)v191);
                        }
                    }
                    if (v191 != v197) {
                        if (v191->f0x0_32 == 0x59303da7) {
                            v200 = v191->f0x8_8;
                            if (v200 == 255 || v200 == 3) {
                                v191 = (struct s_1417cbb00_41 *)((uint8_t)(v191->f0x9_8 + 1) > 1 ? (uint64_t)v191 : (uint64_t)v191 + 12);
                            }
                        }
                    }
                }
            }
        } else {
            if (v191 != v197 && v191->f0x0_32 == 0x59303da7 && (uint8_t)(v191->f0x8_8 + 1) <= 1 && (uint8_t)(v191->f0x9_8 + 1) <= 1) {
                *(uint32_u *)v193 = v191->f0x4_32;
                v196 = v155->f0x2c_32;
                v191 = (void *)v191 + 12;
            }
            if ((uint64_t)v191 != (uint64_t)v187 + v196 * 12 && v191->f0x0_32 == 0x59303da7) {
                v201 = v191->f0x8_8;
                if ((v201 == 255 || v201 == 1) && (uint8_t)(v191->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v193 + 4) = v191->f0x4_32;
                    v196 = v155->f0x2c_32;
                    v191 = (void *)v191 + 12;
                }
            }
            if ((uint64_t)v191 != (uint64_t)v187 + v196 * 12 && v191->f0x0_32 == 0x59303da7) {
                v202 = v191->f0x8_8;
                if ((v202 == 255 || v202 == 2) && (uint8_t)(v191->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v193 + 8) = v191->f0x4_32;
                    v191 = (void *)v191 + 12;
                    v196 = v155->f0x2c_32;
                }
            }
            if ((uint64_t)v191 != (uint64_t)v187 + v196 * 12 && v191->f0x0_32 == 0x59303da7) {
                v203 = v191->f0x8_8;
                if ((v203 == 255 || v203 == 3) && (uint8_t)(v191->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v193 + 12) = v191->f0x4_32;
                    v196 = v155->f0x2c_32;
                    v191 = (void *)v191 + 12;
                }
            }
        }
        v204 = v132 << 4;
        *(uint64_u *)&local_dd0[8] = *(uint64_u *)&local_d78[56] + v204;
        if ((uint64_t)v191 != (uint64_t)v187 + v196 * 12 && v191->f0x0_32 == 0xb9db5f3d && (uint8_t)(v191->f0x8_8 + 1) <= 1 && (uint8_t)(v191->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_dd0[8] + 8) = v191->f0x4_32;
        }
        v205 = (struct s_1417cbb00_43 *)v155->f0x10_64;
        if (v155->f0xc_32 != 0 && v205->f0x0_32 == 0x1ae45d3 && (uint8_t)(v205->f0x8_8 + 1) <= 1 && (uint8_t)(v205->f0x9_8 + 1) <= 1) {
            v206 = v205->f0x4_32;
            *(uint8_t *)(local_e58 + v132 + 80) = 1;
            *(uint32_u *)(local_e58 + v152 + 600) = v206;
            v205 = (void *)v205 + 12;
        }
        v207 = *(uint64_u *)&local_d78[32];
        v208 = (void *)v155 + 8;
        local_e10 = (uint64_t)v205;
        v209 = v207 + v204 + 8;
        *(uint64_u *)&local_dd0[72] = v209;
        sub_1435af130(&local_e10, v208, 0x8d15d02, 1, 1, 0, 0, v209);
        *(uint64_u *)&local_e08[16] = v152;
        v210 = (struct s_1417cbb00_44 *)local_e10;
        v211 = (uint64_t)v155->f0xc_32 * 12 + v155->f0x10_64;
        if (v188) {
            if ((uint64_t)v210 != v211 && v210->f0x0_32 == 0xa1d5d6a && (uint8_t)(v210->f0x8_8 + 1) <= 1) {
                v210 = (struct s_1417cbb00_44 *)((uint8_t)(v210->f0x9_8 + 1) < 2 ? (uint64_t)v210 + 12 : (uint64_t)v210);
            }
            if ((uint64_t)v210 != v211 && v210->f0x0_32 == 0xa1d5d6a) {
                v212 = v210->f0x8_8;
                if (v212 == 255 || v212 == 1) {
                    v210 = (struct s_1417cbb00_44 *)((uint8_t)(v210->f0x9_8 + 1) < 2 ? (uint64_t)v210 + 12 : (uint64_t)v210);
                }
            }
            if ((uint64_t)v210 != v211 && v210->f0x0_32 == 0xa1d5d6a) {
                v213 = v210->f0x8_8;
                if (v213 == 255 || v213 == 2) {
                    v210 = (struct s_1417cbb00_44 *)((uint8_t)(v210->f0x9_8 + 1) < 2 ? (uint64_t)v210 + 12 : (uint64_t)v210);
                }
            }
            if ((uint64_t)v210 != v211 && v210->f0x0_32 == 0xa1d5d6a) {
                v214 = v210->f0x8_8;
                if (v214 == 255 || v214 == 3) {
                    v210 = (struct s_1417cbb00_44 *)((uint8_t)(v210->f0x9_8 + 1) < 2 ? (uint64_t)v210 + 12 : (uint64_t)v210);
                }
            }
        } else {
            if ((uint64_t)v210 != v211 && v210->f0x0_32 == 0xa1d5d6a && (uint8_t)(v210->f0x8_8 + 1) <= 1 && (uint8_t)(v210->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1552) = v210->f0x4_32;
                v210 = (void *)v210 + 12;
            }
            if ((uint64_t)v210 != v211 && v210->f0x0_32 == 0xa1d5d6a) {
                v215 = v210->f0x8_8;
                if ((v215 == 255 || v215 == 1) && (uint8_t)(v210->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1556) = v210->f0x4_32;
                    v210 = (void *)v210 + 12;
                }
            }
            if ((uint64_t)v210 != v211 && v210->f0x0_32 == 0xa1d5d6a) {
                v216 = v210->f0x8_8;
                if ((v216 == 255 || v216 == 2) && (uint8_t)(v210->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1560) = v210->f0x4_32;
                    v210 = (void *)v210 + 12;
                }
            }
            if ((uint64_t)v210 != v211 && v210->f0x0_32 == 0xa1d5d6a) {
                v217 = v210->f0x8_8;
                if ((v217 == 255 || v217 == 3) && (uint8_t)(v210->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1564) = v210->f0x4_32;
                    v210 = (void *)v210 + 12;
                }
            }
        }
        local_e10 = (uint64_t)v210;
        sub_1435af130(&local_e10, v208, 0xe555ef5, 1, 1, 0, 0, 0);
        v218 = (uint64_t)local_e58 + v132;
        v219 = v218 + 136;
        v220 = (uint64_t)local_e58 + (v132 << 3);
        *(uint64_u *)&local_d78[144] = v219;
        sub_1435af2a0(&local_e10, v208, 0x105b83fa, 1, 1, 0, 0, v220 + 2672, v219);
        v221 = (struct s_1417cbb00_45 *)local_e10;
        v222 = (uint64_t)v155->f0xc_32 * 12 + v155->f0x10_64;
        if ((uint64_t)v221 != v222 && v221->f0x0_32 == 0x1b0b9800 && (uint8_t)(v221->f0x8_8 + 1) <= 1) {
            v221 = (struct s_1417cbb00_45 *)((uint8_t)(v221->f0x9_8 + 1) < 2 ? (uint64_t)v221 + 12 : (uint64_t)v221);
        }
        v223 = *(uint64_u *)&local_d78[136] + v204;
        *(uint64_u *)&local_dd0[24] = v223;
        if ((uint64_t)v221 != v222 && v221->f0x0_32 == 0x27b9b2fa && (uint8_t)(v221->f0x8_8 + 1) <= 1 && (uint8_t)(v221->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(v223 + 4) = v221->f0x4_32;
            v221 = (void *)v221 + 12;
        }
        local_e10 = (uint64_t)v221;
        sub_1435af2a0(&local_e10, v208, 0x2830b00c, 1, 1, 0, 0, v220 + 2544, v218 + 384);
        sub_1435af030(&local_e10, v208, 0x28b58568, 1, 0, 0);
        v224 = (struct s_1417cbb00_46 *)local_e10;
        v225 = (uint64_t)v155->f0xc_32 * 12 + v155->f0x10_64;
        if (v188) {
            if ((uint64_t)v224 != v225 && v224->f0x0_32 == 0x349d273f && (uint8_t)(v224->f0x8_8 + 1) <= 1) {
                v224 = (struct s_1417cbb00_46 *)((uint8_t)(v224->f0x9_8 + 1) < 2 ? (uint64_t)v224 + 12 : (uint64_t)v224);
            }
            if ((uint64_t)v224 != v225 && v224->f0x0_32 == 0x349d273f) {
                v226 = v224->f0x8_8;
                if (v226 == 255 || v226 == 1) {
                    v224 = (struct s_1417cbb00_46 *)((uint8_t)(v224->f0x9_8 + 1) < 2 ? (uint64_t)v224 + 12 : (uint64_t)v224);
                }
            }
            if ((uint64_t)v224 != v225 && v224->f0x0_32 == 0x349d273f) {
                v227 = v224->f0x8_8;
                if (v227 == 255 || v227 == 2) {
                    v224 = (struct s_1417cbb00_46 *)((uint8_t)(v224->f0x9_8 + 1) < 2 ? (uint64_t)v224 + 12 : (uint64_t)v224);
                }
            }
            if ((uint64_t)v224 != v225 && v224->f0x0_32 == 0x349d273f) {
                v228 = v224->f0x8_8;
                if (v228 == 255 || v228 == 3) {
                    v224 = (struct s_1417cbb00_46 *)((uint8_t)(v224->f0x9_8 + 1) < 2 ? (uint64_t)v224 + 12 : (uint64_t)v224);
                }
            }
        } else {
            if ((uint64_t)v224 != v225 && v224->f0x0_32 == 0x349d273f && (uint8_t)(v224->f0x8_8 + 1) <= 1 && (uint8_t)(v224->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1296) = v224->f0x4_32;
                v224 = (void *)v224 + 12;
            }
            if ((uint64_t)v224 != v225 && v224->f0x0_32 == 0x349d273f) {
                v229 = v224->f0x8_8;
                if ((v229 == 255 || v229 == 1) && (uint8_t)(v224->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1300) = v224->f0x4_32;
                    v224 = (void *)v224 + 12;
                }
            }
            if ((uint64_t)v224 != v225 && v224->f0x0_32 == 0x349d273f) {
                v230 = v224->f0x8_8;
                if ((v230 == 255 || v230 == 2) && (uint8_t)(v224->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1304) = v224->f0x4_32;
                    v224 = (void *)v224 + 12;
                }
            }
            if ((uint64_t)v224 != v225 && v224->f0x0_32 == 0x349d273f) {
                v231 = v224->f0x8_8;
                if ((v231 == 255 || v231 == 3) && (uint8_t)(v224->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1308) = v224->f0x4_32;
                    v224 = (void *)v224 + 12;
                }
            }
        }
        *(uint64_u *)&local_dd0[40] = *(uint64_u *)&local_d78[32] + v204;
        if ((uint64_t)v224 != v225 && v224->f0x0_32 == 0x37155582 && (uint8_t)(v224->f0x8_8 + 1) <= 1 && (uint8_t)(v224->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_dd0[40] + 12) = v224->f0x4_32;
            v224 = (void *)v224 + 12;
        }
        v232 = *(uint64_u *)&local_dd0[8];
        local_e10 = (uint64_t)v224;
        sub_1435af480(&local_e10, v208, 0x38a869cc, 1, 0, v232);
        v233 = (struct s_1417cbb00_48 *)local_e10;
        v234 = (uint64_t)v155->f0xc_32 * 12 + v155->f0x10_64;
        if ((uint64_t)v233 != v234 && v233->f0x0_32 == 0x3c72fd1c && (uint8_t)(v233->f0x8_8 + 1) <= 1 && (uint8_t)(v233->f0x9_8 + 1) <= 1) {
            v235 = v233->f0x4_32;
            v236 = *(uint64_u *)&local_e08[16];
            *(uint8_t *)(local_e58 + v236 + 400) = 1;
            *(uint32_u *)(local_e58 + (v236 << 2) + 1808) = v235;
            v233 = (void *)v233 + 12;
        }
        if ((uint64_t)v233 != v234 && v233->f0x0_32 == 0x3c72fd1c) {
            v237 = v233->f0x8_8;
            if ((v237 == 255 || v237 == 1) && (uint8_t)(v233->f0x9_8 + 1) <= 1) {
                v238 = v233->f0x4_32;
                v239 = *(uint64_u *)&local_e08[16];
                *(uint8_t *)(local_e58 + v239 + 401) = 1;
                *(uint32_u *)(local_e58 + (v239 << 2) + 1812) = v238;
                v233 = (void *)v233 + 12;
            }
        }
        if ((uint64_t)v233 != v234 && v233->f0x0_32 == 0x3c72fd1c) {
            v240 = v233->f0x8_8;
            if ((v240 == 255 || v240 == 2) && (uint8_t)(v233->f0x9_8 + 1) <= 1) {
                v241 = v233->f0x4_32;
                v242 = *(uint64_u *)&local_e08[16];
                *(uint8_t *)(local_e58 + v242 + 402) = 1;
                *(uint32_u *)(local_e58 + (v242 << 2) + 1816) = v241;
                v233 = (void *)v233 + 12;
            }
        }
        if ((uint64_t)v233 != v234 && v233->f0x0_32 == 0x3c72fd1c) {
            v243 = v233->f0x8_8;
            if ((v243 == 255 || v243 == 3) && (uint8_t)(v233->f0x9_8 + 1) <= 1) {
                v244 = v233->f0x4_32;
                v245 = *(uint64_u *)&local_e08[16];
                *(uint8_t *)(local_e58 + v245 + 403) = 1;
                *(uint32_u *)(local_e58 + (v245 << 2) + 1820) = v244;
                v233 = (void *)v233 + 12;
            }
        }
        v246 = a5;
        local_e10 = (uint64_t)v233;
        sub_1435af560(&local_e10, v208, 0x42a9cc0c, v246, 1, 0, 0);
        if (v188) {
            v247 = (struct s_1417cbb00_51 *)local_e10;
            v248 = (uint64_t)v155->f0xc_32 * 12 + v155->f0x10_64;
            if ((uint64_t)v247 != v248 && v247->f0x0_32 == 0x43e7be80 && (uint8_t)(v247->f0x8_8 + 1) <= 1) {
                v247 = (struct s_1417cbb00_51 *)((uint8_t)(v247->f0x9_8 + 1) < 2 ? (uint64_t)v247 + 12 : (uint64_t)v247);
            }
            if ((uint64_t)v247 != v248 && v247->f0x0_32 == 0x43e7be80) {
                v249 = v247->f0x8_8;
                if (v249 == 255 || v249 == 1) {
                    v247 = (struct s_1417cbb00_51 *)((uint8_t)(v247->f0x9_8 + 1) < 2 ? (uint64_t)v247 + 12 : (uint64_t)v247);
                }
            }
            if ((uint64_t)v247 != v248 && v247->f0x0_32 == 0x43e7be80) {
                v250 = v247->f0x8_8;
                if (v250 == 255 || v250 == 2) {
                    v247 = (struct s_1417cbb00_51 *)((uint8_t)(v247->f0x9_8 + 1) < 2 ? (uint64_t)v247 + 12 : (uint64_t)v247);
                }
            }
            if ((uint64_t)v247 != v248 && v247->f0x0_32 == 0x43e7be80) {
                v251 = v247->f0x8_8;
                if (v251 == 255 || v251 == 3) {
                    v247 = (struct s_1417cbb00_51 *)((uint8_t)(v247->f0x9_8 + 1) < 2 ? (uint64_t)v247 + 12 : (uint64_t)v247);
                }
            }
            v252 = a5;
            local_e10 = (uint64_t)v247;
            sub_1435af560(&local_e10, v208, 0x444977ac, v252, 1, 0, 0);
            v253 = v155->f0xc_32;
            v254 = (struct s_1417cbb00_43 *)v155->f0x10_64;
            v255 = (struct s_1417cbb00_50 *)local_e10;
            if ((uint64_t)v255 != (uint64_t)v254 + v253 * 12 && v255->f0x0_32 == 0x545a21f2 && (uint8_t)(v255->f0x8_8 + 1) <= 1 && (uint8_t)(v255->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(*(uint64_u *)&local_d78[48] + v204) = v255->f0x4_32;
                v255 = (void *)v255 + 12;
            }
            v256 = 0;
        } else {
            v257 = (struct s_1417cbb00_49 *)local_e10;
            v258 = (uint64_t)v155->f0xc_32 * 12 + v155->f0x10_64;
            if ((uint64_t)v257 != v258 && v257->f0x0_32 == 0x43e7be80 && (uint8_t)(v257->f0x8_8 + 1) <= 1 && (uint8_t)(v257->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1424) = v257->f0x4_32;
                v257 = (void *)v257 + 12;
            }
            if ((uint64_t)v257 != v258 && v257->f0x0_32 == 0x43e7be80) {
                v259 = v257->f0x8_8;
                if ((v259 == 255 || v259 == 1) && (uint8_t)(v257->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1428) = v257->f0x4_32;
                    v257 = (void *)v257 + 12;
                }
            }
            if ((uint64_t)v257 != v258 && v257->f0x0_32 == 0x43e7be80) {
                v260 = v257->f0x8_8;
                if ((v260 == 255 || v260 == 2) && (uint8_t)(v257->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1432) = v257->f0x4_32;
                    v257 = (void *)v257 + 12;
                }
            }
            if ((uint64_t)v257 != v258 && v257->f0x0_32 == 0x43e7be80) {
                v261 = v257->f0x8_8;
                if ((v261 == 255 || v261 == 3) && (uint8_t)(v257->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1436) = v257->f0x4_32;
                    v257 = (void *)v257 + 12;
                }
            }
            v262 = a5;
            local_e10 = (uint64_t)v257;
            sub_1435af560(&local_e10, v208, 0x444977ac, v262, 1, 0, 0);
            v253 = v155->f0xc_32;
            v254 = (struct s_1417cbb00_43 *)v155->f0x10_64;
            v255 = (struct s_1417cbb00_50 *)local_e10;
            if ((uint64_t)v255 != (uint64_t)v254 + v253 * 12 && v255->f0x0_32 == 0x545a21f2 && (uint8_t)(v255->f0x8_8 + 1) <= 1 && (uint8_t)(v255->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(*(uint64_u *)&local_d78[48] + v204) = v255->f0x4_32;
                v255 = (void *)v255 + 12;
            }
            v256 = (uint64_t)local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 912;
        }
        v263 = (void *)v254 + v253 * 12;
        if (v256 == 0) {
            if (v255 != v263 && v255->f0x0_32 == 0x568fd269 && (uint8_t)(v255->f0x8_8 + 1) <= 1) {
                v255 = (struct s_1417cbb00_50 *)((uint8_t)(v255->f0x9_8 + 1) < 2 ? (uint64_t)v255 + 12 : (uint64_t)v255);
            }
            if (v255 != v263 && v255->f0x0_32 == 0x568fd269) {
                v264 = v255->f0x8_8;
                if (v264 == 255 || v264 == 1) {
                    v255 = (struct s_1417cbb00_50 *)((uint8_t)(v255->f0x9_8 + 1) < 2 ? (uint64_t)v255 + 12 : (uint64_t)v255);
                }
            }
            if (v255 != v263 && v255->f0x0_32 == 0x568fd269) {
                v265 = v255->f0x8_8;
                if (v265 == 255 || v265 == 2) {
                    v255 = (struct s_1417cbb00_50 *)((uint8_t)(v255->f0x9_8 + 1) < 2 ? (uint64_t)v255 + 12 : (uint64_t)v255);
                }
            }
            if (v255 != v263 && v255->f0x0_32 == 0x568fd269) {
                v266 = v255->f0x8_8;
                if (v266 == 255 || v266 == 3) {
                    v255 = (struct s_1417cbb00_50 *)((uint8_t)(v255->f0x9_8 + 1) < 2 ? (uint64_t)v255 + 12 : (uint64_t)v255);
                }
            }
        } else {
            if (v255 != v263 && v255->f0x0_32 == 0x568fd269 && (uint8_t)(v255->f0x8_8 + 1) <= 1 && (uint8_t)(v255->f0x9_8 + 1) <= 1) {
                *(uint32_u *)v256 = v255->f0x4_32;
                v255 = (void *)v255 + 12;
            }
            if (v255 != v263 && v255->f0x0_32 == 0x568fd269) {
                v267 = v255->f0x8_8;
                if ((v267 == 255 || v267 == 1) && (uint8_t)(v255->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v256 + 4) = v255->f0x4_32;
                    v255 = (void *)v255 + 12;
                }
            }
            if (v255 != v263 && v255->f0x0_32 == 0x568fd269) {
                v268 = v255->f0x8_8;
                if ((v268 == 255 || v268 == 2) && (uint8_t)(v255->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v256 + 8) = v255->f0x4_32;
                    v255 = (void *)v255 + 12;
                }
            }
            if (v255 != v263 && v255->f0x0_32 == 0x568fd269) {
                v269 = v255->f0x8_8;
                if ((v269 == 255 || v269 == 3) && (uint8_t)(v255->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v256 + 12) = v255->f0x4_32;
                    v255 = (void *)v255 + 12;
                }
            }
        }
        v270 = *(uint64_u *)&local_e08[16];
        local_e10 = (uint64_t)v255;
        v271 = (uint64_t)local_e58 + v270 + 400;
        sub_1435af2a0(&local_e10, v208, 0x58645355, 1, 1, 0, 0, v220 + 2480, v218 + 376);
        sub_1435af2a0(&local_e10, v208, 0x5bb20a63, 4, 1, 1, 1, local_e58 + (v270 << 3) + 3120, v271);
        v272 = (uint64_t)v155->f0xc_32 * 12 + v155->f0x10_64;
        *(uint64_u *)&local_d78[24] = *(uint64_u *)&local_dd0[64] + v204;
        v273 = (struct s_1417cbb00_52 *)local_e10;
        if ((uint64_t)v273 != v272) {
            if (v273->f0x0_32 == 0x5eebed48 && (uint8_t)(v273->f0x8_8 + 1) <= 1 && (uint8_t)(v273->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(*(uint64_u *)&local_d78[24] + 8) = v273->f0x4_32;
                v273 = (void *)v273 + 12;
            }
        }
        if ((uint64_t)v273 != v272 && v273->f0x0_32 == 0x64d0df37 && (uint8_t)(v273->f0x8_8 + 1) <= 1 && (uint8_t)(v273->f0x9_8 + 1) <= 1) {
            v274 = v273->f0x4_32;
            *(uint8_t *)v219 = 1;
            *(uint32_u *)(local_e58 + v152 + 728) = v274;
            v273 = (void *)v273 + 12;
        }
        if ((uint64_t)v273 != v272 && v273->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v273->f0x8_8 + 1) <= 1 && (uint8_t)(v273->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_dd0[24] + 8) = v273->f0x4_32;
            v273 = (void *)v273 + 12;
        }
        if ((*(uint8_t *)&local_ca8[48] & 1) != 0) {
            if ((uint64_t)v273 != v272 && v273->f0x0_32 == 0x6f235650 && (uint8_t)(v273->f0x8_8 + 1) <= 1) {
                v273 = (struct s_1417cbb00_52 *)((uint8_t)(v273->f0x9_8 + 1) < 2 ? (uint64_t)v273 + 12 : (uint64_t)v273);
            }
            if ((uint64_t)v273 != v272 && v273->f0x0_32 == 0x6f235650) {
                v275 = v273->f0x8_8;
                if (v275 == 255 || v275 == 1) {
                    v273 = (struct s_1417cbb00_52 *)((uint8_t)(v273->f0x9_8 + 1) < 2 ? (uint64_t)v273 + 12 : (uint64_t)v273);
                }
            }
            if ((uint64_t)v273 != v272 && v273->f0x0_32 == 0x6f235650) {
                v276 = v273->f0x8_8;
                if (v276 == 255 || v276 == 2) {
                    v273 = (struct s_1417cbb00_52 *)((uint8_t)(v273->f0x9_8 + 1) < 2 ? (uint64_t)v273 + 12 : (uint64_t)v273);
                }
            }
            if ((uint64_t)v273 != v272 && v273->f0x0_32 == 0x6f235650) {
                v277 = v273->f0x8_8;
                if (v277 == 255 || v277 == 3) {
                    v273 = (struct s_1417cbb00_52 *)((uint8_t)(v273->f0x9_8 + 1) < 2 ? (uint64_t)v273 + 12 : (uint64_t)v273);
                }
            }
        } else {
            if ((uint64_t)v273 != v272 && v273->f0x0_32 == 0x6f235650 && (uint8_t)(v273->f0x8_8 + 1) <= 1 && (uint8_t)(v273->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1680) = v273->f0x4_32;
                v273 = (void *)v273 + 12;
            }
            if ((uint64_t)v273 != v272 && v273->f0x0_32 == 0x6f235650) {
                v278 = v273->f0x8_8;
                if ((v278 == 255 || v278 == 1) && (uint8_t)(v273->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1684) = v273->f0x4_32;
                    v273 = (void *)v273 + 12;
                }
            }
            if ((uint64_t)v273 != v272 && v273->f0x0_32 == 0x6f235650) {
                v279 = v273->f0x8_8;
                if ((v279 == 255 || v279 == 2) && (uint8_t)(v273->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1688) = v273->f0x4_32;
                    v273 = (void *)v273 + 12;
                }
            }
            if ((uint64_t)v273 != v272 && v273->f0x0_32 == 0x6f235650) {
                v280 = v273->f0x8_8;
                if ((v280 == 255 || v280 == 3) && (uint8_t)(v273->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1692) = v273->f0x4_32;
                    v273 = (void *)v273 + 12;
                }
            }
        }
        v281 = *(uint64_u *)&local_dd0[40];
        local_e10 = (uint64_t)v273;
        v282 = v281 + 4;
        *(uint64_u *)&local_dd0[24] = v282;
        sub_1435af030(&local_e10, v208, 0x71c79bb7, 1, 0, v282);
        sub_1435af2a0(&local_e10, v208, 0x79ffce9a, 1, 1, 0, 0, v220 + 2608, *(uint64_u *)&local_d78[144]);
        sub_1435af780(&local_e10, v208, 0x83472381, 1, 1, 0, 0, 0);
        v283 = (struct s_1417cbb00_55 *)local_e10;
        v284 = (uint64_t)v155->f0xc_32 * 12 + v155->f0x10_64;
        if ((uint64_t)v283 != v284 && v283->f0x0_32 == 0x8bbce09b && (uint8_t)(v283->f0x8_8 + 1) <= 1 && (uint8_t)(v283->f0x9_8 + 1) <= 1) {
            v285 = v283->f0x4_32;
            *(uint8_t *)(v218 + 80) = 1;
            *(uint32_u *)(local_e58 + v152 + 632) = v285;
            v283 = (void *)v283 + 12;
        }
        if ((uint64_t)v283 != v284 && v283->f0x0_32 == 0x99f21863 && (uint8_t)(v283->f0x8_8 + 1) <= 1 && (uint8_t)(v283->f0x9_8 + 1) <= 1) {
            *(uint32_u *)*(uint64_u *)&local_dd0[40] = v283->f0x4_32;
            v283 = (void *)v283 + 12;
        }
        local_e10 = (uint64_t)v283;
        sub_1435af2a0(&local_e10, v208, 0x9dfe6abf, 1, 1, 0, 0, v220 + 2384, v218 + 80);
        v286 = (struct s_1417cbb00_56 *)local_e10;
        if ((uint64_t)v286 != (uint64_t)v155->f0xc_32 * 12 + v155->f0x10_64 && v286->f0x0_32 == 0x9e64d03b && (uint8_t)(v286->f0x8_8 + 1) <= 1 && (uint8_t)(v286->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(local_e58 + v152 + 664) = v286->f0x4_32;
            v286 = (void *)v286 + 12;
        }
        local_e10 = (uint64_t)v286;
        sub_1435af8f0(&local_e10, v208, 0xa0c31b78, 2, 1, 1, 0, 0);
        sub_1435af780(&local_e10, v208, 0xa1997d41, 1, 1, 0, 0, *(uint64_u *)&local_dd0[72]);
        v287 = (struct s_1417cbb00_57 *)local_e10;
        v288 = (uint64_t)v155->f0xc_32 * 12 + v155->f0x10_64;
        if ((*(uint8_t *)&local_ca8[48] & 1) != 0) {
            if ((uint64_t)v287 != v288 && v287->f0x0_32 == 0xa63a0631 && (uint8_t)(v287->f0x8_8 + 1) <= 1) {
                v287 = (struct s_1417cbb00_57 *)((uint8_t)(v287->f0x9_8 + 1) < 2 ? (uint64_t)v287 + 12 : (uint64_t)v287);
            }
            if ((uint64_t)v287 != v288 && v287->f0x0_32 == 0xa63a0631) {
                v289 = v287->f0x8_8;
                if (v289 == 255 || v289 == 1) {
                    v287 = (struct s_1417cbb00_57 *)((uint8_t)(v287->f0x9_8 + 1) < 2 ? (uint64_t)v287 + 12 : (uint64_t)v287);
                }
            }
            if ((uint64_t)v287 != v288 && v287->f0x0_32 == 0xa63a0631) {
                v290 = v287->f0x8_8;
                if (v290 == 255 || v290 == 2) {
                    v287 = (struct s_1417cbb00_57 *)((uint8_t)(v287->f0x9_8 + 1) < 2 ? (uint64_t)v287 + 12 : (uint64_t)v287);
                }
            }
            if ((uint64_t)v287 != v288 && v287->f0x0_32 == 0xa63a0631) {
                v291 = v287->f0x8_8;
                if (v291 == 255 || v291 == 3) {
                    v287 = (struct s_1417cbb00_57 *)((uint8_t)(v287->f0x9_8 + 1) < 2 ? (uint64_t)v287 + 12 : (uint64_t)v287);
                }
            }
            local_e10 = (uint64_t)v287;
            sub_1435af2a0(&local_e10, v208, 0xb3643800, 4, 1, 1, 0, 0, v271);
            v292 = (struct s_1417cbb00_59 *)local_e10;
            v293 = (uint64_t)v155->f0xc_32 * 12 + v155->f0x10_64;
            if ((uint64_t)v292 == v293) {
                a1 = *(ptr_u *)&local_dd0[48];
            } else {
                a1 = *(ptr_u *)&local_dd0[48];
                if (v292->f0x0_32 == 0xb3ddec4e && (uint8_t)(v292->f0x8_8 + 1) <= 1 && (uint8_t)(v292->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 912) = v292->f0x4_32;
                    v292 = (void *)v292 + 12;
                }
            }
            if ((uint64_t)v292 != v293 && v292->f0x0_32 == 0xba09f178 && (uint8_t)(v292->f0x8_8 + 1) <= 1 && (uint8_t)(v292->f0x9_8 + 1) <= 1) {
                *(uint32_u *)*(uint64_u *)&local_d78[24] = v292->f0x4_32;
                v292 = (void *)v292 + 12;
            }
            v294 = *(uint64_u *)&local_dd0[72];
            local_e10 = (uint64_t)v292;
            sub_1435af8f0(&local_e10, v208, 0xbc31b153, 1, 1, 0, 0, v294);
            sub_1435af8f0(&local_e10, v208, 0xc6646f71, 1, 1, 0, 0, 0);
            sub_1435af780(&local_e10, v208, 0xcc2ba0a3, 2, 1, 1, 0, 0);
            sub_1435af2a0(&local_e10, v208, 0xcf86f980, 1, 1, 0, 0, v220 + 3376, v218 + 592);
            sub_1435af480(&local_e10, v208, 0xd72bfa2c, 1, 0, *(uint64_u *)&local_dd0[8]);
            sub_1435af130(&local_e10, v208, 0xdeb59310, 2, 1, 1, 0, 0);
            v295 = 0;
        } else {
            if ((uint64_t)v287 != v288 && v287->f0x0_32 == 0xa63a0631 && (uint8_t)(v287->f0x8_8 + 1) <= 1 && (uint8_t)(v287->f0x9_8 + 1) <= 1) {
                *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1168) = v287->f0x4_32;
                v287 = (void *)v287 + 12;
            }
            if ((uint64_t)v287 != v288 && v287->f0x0_32 == 0xa63a0631) {
                v296 = v287->f0x8_8;
                if ((v296 == 255 || v296 == 1) && (uint8_t)(v287->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1172) = v287->f0x4_32;
                    v287 = (void *)v287 + 12;
                }
            }
            if ((uint64_t)v287 != v288 && v287->f0x0_32 == 0xa63a0631) {
                v297 = v287->f0x8_8;
                if ((v297 == 255 || v297 == 2) && (uint8_t)(v287->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1176) = v287->f0x4_32;
                    v287 = (void *)v287 + 12;
                }
            }
            if ((uint64_t)v287 != v288 && v287->f0x0_32 == 0xa63a0631) {
                v298 = v287->f0x8_8;
                if ((v298 == 255 || v298 == 3) && (uint8_t)(v287->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 1180) = v287->f0x4_32;
                    v287 = (void *)v287 + 12;
                }
            }
            local_e10 = (uint64_t)v287;
            sub_1435af2a0(&local_e10, v208, 0xb3643800, 4, 1, 1, 0, local_e58 + (*(uint64_u *)&local_e08[16] << 3) + 2864, v271);
            v299 = (struct s_1417cbb00_58 *)local_e10;
            v300 = (uint64_t)v155->f0xc_32 * 12 + v155->f0x10_64;
            if ((uint64_t)v299 == v300) {
                a1 = *(ptr_u *)&local_dd0[48];
            } else {
                a1 = *(ptr_u *)&local_dd0[48];
                if (v299->f0x0_32 == 0xb3ddec4e && (uint8_t)(v299->f0x8_8 + 1) <= 1) {
                    v299 = (struct s_1417cbb00_58 *)((uint8_t)(v299->f0x9_8 + 1) < 2 ? (uint64_t)v299 + 12 : (uint64_t)v299);
                }
            }
            if ((uint64_t)v299 != v300 && v299->f0x0_32 == 0xba09f178 && (uint8_t)(v299->f0x8_8 + 1) <= 1 && (uint8_t)(v299->f0x9_8 + 1) <= 1) {
                *(uint32_u *)*(uint64_u *)&local_d78[24] = v299->f0x4_32;
                v299 = (void *)v299 + 12;
            }
            v301 = *(uint64_u *)&local_dd0[72];
            local_e10 = (uint64_t)v299;
            sub_1435af8f0(&local_e10, v208, 0xbc31b153, 1, 1, 0, 0, v301);
            sub_1435af8f0(&local_e10, v208, 0xc6646f71, 1, 1, 0, 0, 0);
            sub_1435af780(&local_e10, v208, 0xcc2ba0a3, 2, 1, 1, 0, 0);
            sub_1435af2a0(&local_e10, v208, 0xcf86f980, 1, 1, 0, 0, v220 + 3376, v218 + 592);
            sub_1435af480(&local_e10, v208, 0xd72bfa2c, 1, 0, *(uint64_u *)&local_dd0[8]);
            sub_1435af130(&local_e10, v208, 0xdeb59310, 2, 1, 1, 0, 0);
            v295 = (uint64_t)local_e58 + (*(uint64_u *)&local_e08[16] << 2) + 2736;
        }
        v302 = (struct s_1417cbb00_60 *)local_e10;
        v303 = (uint64_t)v155->f0xc_32 * 12 + v155->f0x10_64;
        if (v295 == 0) {
            if ((uint64_t)v302 != v303 && v302->f0x0_32 == 0xe15c39ae && (uint8_t)(v302->f0x8_8 + 1) <= 1) {
                v302 = (struct s_1417cbb00_60 *)((uint8_t)(v302->f0x9_8 + 1) < 2 ? (uint64_t)v302 + 12 : (uint64_t)v302);
            }
            if ((uint64_t)v302 != v303 && v302->f0x0_32 == 0xe15c39ae) {
                v304 = v302->f0x8_8;
                if (v304 == 255 || v304 == 1) {
                    v302 = (struct s_1417cbb00_60 *)((uint8_t)(v302->f0x9_8 + 1) < 2 ? (uint64_t)v302 + 12 : (uint64_t)v302);
                }
            }
            if ((uint64_t)v302 != v303 && v302->f0x0_32 == 0xe15c39ae) {
                v305 = v302->f0x8_8;
                if (v305 == 255 || v305 == 2) {
                    v302 = (struct s_1417cbb00_60 *)((uint8_t)(v302->f0x9_8 + 1) < 2 ? (uint64_t)v302 + 12 : (uint64_t)v302);
                }
            }
            if ((uint64_t)v302 != v303 && v302->f0x0_32 == 0xe15c39ae) {
                v306 = v302->f0x8_8;
                if (v306 == 255 || v306 == 3) {
                    v302 = (struct s_1417cbb00_60 *)((uint8_t)(v302->f0x9_8 + 1) < 2 ? (uint64_t)v302 + 12 : (uint64_t)v302);
                }
            }
        } else {
            if ((uint64_t)v302 != v303 && v302->f0x0_32 == 0xe15c39ae && (uint8_t)(v302->f0x8_8 + 1) <= 1 && (uint8_t)(v302->f0x9_8 + 1) <= 1) {
                *(uint32_u *)v295 = v302->f0x4_32;
                v302 = (void *)v302 + 12;
            }
            if ((uint64_t)v302 != v303 && v302->f0x0_32 == 0xe15c39ae) {
                v307 = v302->f0x8_8;
                if ((v307 == 255 || v307 == 1) && (uint8_t)(v302->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v295 + 4) = v302->f0x4_32;
                    v302 = (void *)v302 + 12;
                }
            }
            if ((uint64_t)v302 != v303 && v302->f0x0_32 == 0xe15c39ae) {
                v308 = v302->f0x8_8;
                if ((v308 == 255 || v308 == 2) && (uint8_t)(v302->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v295 + 8) = v302->f0x4_32;
                    v302 = (void *)v302 + 12;
                }
            }
            if ((uint64_t)v302 != v303 && v302->f0x0_32 == 0xe15c39ae) {
                v309 = v302->f0x8_8;
                if ((v309 == 255 || v309 == 3) && (uint8_t)(v302->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(v295 + 12) = v302->f0x4_32;
                    v302 = (void *)v302 + 12;
                }
            }
        }
        if ((uint64_t)v302 != v303 && v302->f0x0_32 == 0xe208e0c6 && (uint8_t)(v302->f0x8_8 + 1) <= 1 && (uint8_t)(v302->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_dd0[8] + 8) = v302->f0x4_32;
            v302 = (void *)v302 + 12;
        }
        if ((uint64_t)v302 != v303 && v302->f0x0_32 == 0xe2990fcc && (uint8_t)(v302->f0x8_8 + 1) <= 1 && (uint8_t)(v302->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(local_e58 + v152 + 696) = v302->f0x4_32;
            v302 = (void *)v302 + 12;
        }
        if ((uint64_t)v302 != v303 && v302->f0x0_32 == 0xfb7f02d8 && (uint8_t)(v302->f0x8_8 + 1) <= 1 && (uint8_t)(v302->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(*(uint64_u *)&local_d78[24] + 4) = v302->f0x4_32;
            v302 = (void *)v302 + 12;
        }
        local_e10 = (uint64_t)v302;
        v310 = (struct s_1417cbb00_63 *)v155->f0x20_64;
        v311 = v155->f0x1c_32;
        if ((*(uint8_t *)&local_ca8[48] & 1) != 0) {
            if (v311 == 0 || v310->f0x0_32 != 0x587b7f6d || (uint8_t)(v310->f0x8_8 + 1) > 1) {
                v312 = v310;
            } else {
                v312 = (struct s_1417cbb00_63 *)((uint8_t)(v310->f0x9_8 + 1) > 1 ? (uint64_t)v310 : (uint64_t)v310 + 12);
            }
            v313 = (void *)v310 + (uint64_t)v311 * 12;
            if (v312 == v313) {
                v314 = v311;
                v315 = v314;
            } else {
                if (v312->f0x0_32 == 0x587b7f6d) {
                    v316 = v312->f0x8_8;
                    if (v316 == 255 || v316 == 1) {
                        v312 = (struct s_1417cbb00_63 *)((uint8_t)(v312->f0x9_8 + 1) < 2 ? (uint64_t)v312 + 12 : (uint64_t)v312);
                    }
                }
                if (v312 == v313) {
                    v314 = v311;
                    v315 = v314;
                } else {
                    if (v312->f0x0_32 == 0x587b7f6d) {
                        v317 = v312->f0x8_8;
                        if (v317 == 255 || v317 == 2) {
                            v312 = (struct s_1417cbb00_63 *)((uint8_t)(v312->f0x9_8 + 1) < 2 ? (uint64_t)v312 + 12 : (uint64_t)v312);
                        }
                    }
                    if (v312 == v313) {
                        v314 = v311;
                        v315 = v314;
                    } else {
                        if (v312->f0x0_32 == 0x587b7f6d) {
                            v318 = v312->f0x8_8;
                            if (v318 == 255 || v318 == 3) {
                                v312 = (struct s_1417cbb00_63 *)((uint8_t)(v312->f0x9_8 + 1) < 2 ? (uint64_t)v312 + 12 : (uint64_t)v312);
                            }
                        }
                        if (v312 == v313) {
                            v314 = v311;
                            v315 = v314;
                        } else {
                            if (v312->f0x0_32 == 0x587b7f6d) {
                                v319 = v312->f0x8_8;
                                if (v319 == 255 || v319 == 4) {
                                    v312 = (struct s_1417cbb00_63 *)((uint8_t)(v312->f0x9_8 + 1) < 2 ? (uint64_t)v312 + 12 : (uint64_t)v312);
                                }
                            }
                            if (v312 == v313) {
                                v314 = v311;
                                v315 = v314;
                            } else {
                                if (v312->f0x0_32 == 0x587b7f6d) {
                                    v320 = v312->f0x8_8;
                                    if (v320 == 255 || v320 == 5) {
                                        v312 = (struct s_1417cbb00_63 *)((uint8_t)(v312->f0x9_8 + 1) < 2 ? (uint64_t)v312 + 12 : (uint64_t)v312);
                                    }
                                }
                                if (v312 == v313) {
                                    v314 = v311;
                                    v315 = v314;
                                } else {
                                    if (v312->f0x0_32 == 0x587b7f6d) {
                                        v321 = v312->f0x8_8;
                                        if (v321 == 255 || v321 == 6) {
                                            v312 = (struct s_1417cbb00_63 *)((uint8_t)(v312->f0x9_8 + 1) < 2 ? (uint64_t)v312 + 12 : (uint64_t)v312);
                                        }
                                    }
                                    if (v312 == v313) {
                                        v314 = v311;
                                        v313 = v312;
                                        v315 = v311;
                                    } else if (v312->f0x0_32 != 0x587b7f6d) {
                                        v314 = v311;
                                        v313 = v312;
                                        v315 = v311;
                                    } else {
                                        v322 = v312->f0x8_8;
                                        if (v322 == 255 || v322 == 7) {
                                            v314 = v311;
                                            v313 = (struct s_1417cbb00_63 *)((uint8_t)(v312->f0x9_8 + 1) > 1 ? (uint64_t)v312 : (uint64_t)v312 + 12);
                                            v315 = v314;
                                        } else {
                                            v314 = v311;
                                            v313 = v312;
                                            v315 = v311;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (v311 == 0) {
                v315 = 0;
                v313 = v310;
            } else if (v310->f0x0_32 != 0x587b7f6d) {
                v315 = v311;
                v313 = v310;
            } else if ((uint8_t)(v310->f0x8_8 + 1) > 1) {
                v315 = v311;
                v313 = v310;
            } else if ((uint8_t)(v310->f0x9_8 + 1) > 1) {
                v315 = v311;
                v313 = v310;
            } else {
                *(uint32_u *)(local_e58 + (v132 << 5) + 2128) = v310->f0x4_32;
                v315 = v155->f0x1c_32;
                v313 = (void *)v310 + 12;
            }
            v314 = v315;
            if ((uint64_t)v313 != (uint64_t)v310 + v314 * 12 && v313->f0x0_32 == 0x587b7f6d) {
                v323 = v313->f0x8_8;
                if ((v323 == 255 || v323 == 1) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2132) = v313->f0x4_32;
                    v314 = v155->f0x1c_32;
                    v313 = (void *)v313 + 12;
                    v315 = v314;
                }
            }
            if ((uint64_t)v313 != (uint64_t)v310 + v314 * 12 && v313->f0x0_32 == 0x587b7f6d) {
                v324 = v313->f0x8_8;
                if ((v324 == 255 || v324 == 2) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2136) = v313->f0x4_32;
                    v314 = v155->f0x1c_32;
                    v313 = (void *)v313 + 12;
                    v315 = v314;
                }
            }
            if ((uint64_t)v313 != (uint64_t)v310 + v314 * 12 && v313->f0x0_32 == 0x587b7f6d) {
                v325 = v313->f0x8_8;
                if ((v325 == 255 || v325 == 3) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2140) = v313->f0x4_32;
                    v314 = v155->f0x1c_32;
                    v313 = (void *)v313 + 12;
                    v315 = v314;
                }
            }
            if ((uint64_t)v313 != (uint64_t)v310 + v314 * 12 && v313->f0x0_32 == 0x587b7f6d) {
                v326 = v313->f0x8_8;
                if ((v326 == 255 || v326 == 4) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2144) = v313->f0x4_32;
                    v314 = v155->f0x1c_32;
                    v313 = (void *)v313 + 12;
                    v315 = v314;
                }
            }
            if ((uint64_t)v313 != (uint64_t)v310 + v314 * 12 && v313->f0x0_32 == 0x587b7f6d) {
                v327 = v313->f0x8_8;
                if ((v327 == 255 || v327 == 5) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2148) = v313->f0x4_32;
                    v314 = v155->f0x1c_32;
                    v313 = (void *)v313 + 12;
                    v315 = v314;
                }
            }
            if ((uint64_t)v313 != (uint64_t)v310 + v314 * 12 && v313->f0x0_32 == 0x587b7f6d) {
                v328 = v313->f0x8_8;
                if ((v328 == 255 || v328 == 6) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2152) = v313->f0x4_32;
                    v314 = v155->f0x1c_32;
                    v313 = (void *)v313 + 12;
                    v315 = v314;
                }
            }
            if ((uint64_t)v313 != (uint64_t)v310 + v314 * 12 && v313->f0x0_32 == 0x587b7f6d) {
                v329 = v313->f0x8_8;
                if ((v329 == 255 || v329 == 7) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    *(uint32_u *)(local_e58 + (v132 << 5) + 2156) = v313->f0x4_32;
                    v314 = v155->f0x1c_32;
                    v313 = (void *)v313 + 12;
                    v315 = v314;
                }
            }
        }
        v330 = (void *)v310 + v314 * 12;
        if (v313 != v330 && v313->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v313->f0x8_8 + 1) <= 1) {
            v313 = (struct s_1417cbb00_63 *)((uint8_t)(v313->f0x9_8 + 1) < 2 ? (uint64_t)v313 + 12 : (uint64_t)v313);
        }
        if (v313 != v330 && v313->f0x0_32 == 0xb5b4d917 && (uint8_t)(v313->f0x8_8 + 1) <= 1 && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(a7 + 3644) = v313->f0x4_32;
            v315 = v155->f0x1c_32;
            v313 = (void *)v313 + 12;
        }
        v331 = *(uint8_t *)&local_ca8[48] & 1;
        v332 = v315;
        *(ptr_u *)local_d78 = v313;
        v333 = (v132 << 1) + v152;
        v334 = (void *)v310 + v332 * 12;
        if (v331 != 0) {
            if (v313 != v334 && v313->f0x0_32 == 0xdc2f61da && (uint8_t)(v313->f0x8_8 + 1) <= 1 && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                v335 = v313->f0x4_32;
                *(uint8_t *)(local_e58 + v333 + 432) = 1;
                *(uint32_u *)(local_e58 + (v333 << 2) + 1936) = v335;
                v332 = v155->f0x1c_32;
                v313 = (void *)v313 + 12;
            }
            if ((uint64_t)v313 != (uint64_t)v310 + v332 * 12 && v313->f0x0_32 == 0xdc2f61da) {
                v336 = v313->f0x8_8;
                if ((v336 == 255 || v336 == 1) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    v337 = v313->f0x4_32;
                    *(uint8_t *)(local_e58 + v333 + 433) = 1;
                    *(uint32_u *)(local_e58 + (v333 << 2) + 1940) = v337;
                    v332 = v155->f0x1c_32;
                    v313 = (void *)v313 + 12;
                }
            }
            if ((uint64_t)v313 != (uint64_t)v310 + v332 * 12 && v313->f0x0_32 == 0xdc2f61da) {
                v338 = v313->f0x8_8;
                if ((v338 == 255 || v338 == 2) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    v339 = v313->f0x4_32;
                    *(uint8_t *)(local_e58 + v333 + 434) = 1;
                    *(uint32_u *)(local_e58 + (v333 << 2) + 1944) = v339;
                    v332 = v155->f0x1c_32;
                    v313 = (void *)v313 + 12;
                }
            }
            if ((uint64_t)v313 != (uint64_t)v310 + v332 * 12 && v313->f0x0_32 == 0xdc2f61da) {
                v340 = v313->f0x8_8;
                if ((v340 == 255 || v340 == 3) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    v341 = v313->f0x4_32;
                    *(uint8_t *)(local_e58 + v333 + 435) = 1;
                    *(uint32_u *)(local_e58 + (v333 << 2) + 1948) = v341;
                    v332 = v155->f0x1c_32;
                    v313 = (void *)v313 + 12;
                }
            }
            if ((uint64_t)v313 != (uint64_t)v310 + v332 * 12 && v313->f0x0_32 == 0xdc2f61da) {
                v342 = v313->f0x8_8;
                if ((v342 == 255 || v342 == 4) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    v343 = v313->f0x4_32;
                    *(uint8_t *)(local_e58 + v333 + 436) = 1;
                    *(uint32_u *)(local_e58 + (v333 << 2) + 1952) = v343;
                    v332 = v155->f0x1c_32;
                    v313 = (void *)v313 + 12;
                }
            }
            if ((uint64_t)v313 != (uint64_t)v310 + v332 * 12 && v313->f0x0_32 == 0xdc2f61da) {
                v344 = v313->f0x8_8;
                if ((v344 == 255 || v344 == 5) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    v345 = v313->f0x4_32;
                    *(uint8_t *)(local_e58 + v333 + 437) = 1;
                    *(uint32_u *)(local_e58 + (v333 << 2) + 1956) = v345;
                    v332 = v155->f0x1c_32;
                    v313 = (void *)v313 + 12;
                }
            }
        } else {
            if (v313 != v334 && v313->f0x0_32 == 0xdc2f61da && (uint8_t)(v313->f0x8_8 + 1) <= 1 && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                *(uint8_t *)(local_e58 + v333 + 432) = 1;
                v313 = (void *)v313 + 12;
            }
            if (v313 != v334 && v313->f0x0_32 == 0xdc2f61da) {
                v346 = v313->f0x8_8;
                if ((v346 == 255 || v346 == 1) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v333 + 433) = 1;
                    v313 = (void *)v313 + 12;
                }
            }
            if (v313 != v334 && v313->f0x0_32 == 0xdc2f61da) {
                v347 = v313->f0x8_8;
                if ((v347 == 255 || v347 == 2) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v333 + 434) = 1;
                    v313 = (void *)v313 + 12;
                }
            }
            if (v313 != v334 && v313->f0x0_32 == 0xdc2f61da) {
                v348 = v313->f0x8_8;
                if ((v348 == 255 || v348 == 3) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v333 + 435) = 1;
                    v313 = (void *)v313 + 12;
                }
            }
            if (v313 != v334 && v313->f0x0_32 == 0xdc2f61da) {
                v349 = v313->f0x8_8;
                if ((v349 == 255 || v349 == 4) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v333 + 436) = 1;
                    v313 = (void *)v313 + 12;
                }
            }
            if (v313 != v334 && v313->f0x0_32 == 0xdc2f61da) {
                v350 = v313->f0x8_8;
                if ((v350 == 255 || v350 == 5) && (uint8_t)(v313->f0x9_8 + 1) <= 1) {
                    *(uint8_t *)(local_e58 + v333 + 437) = 1;
                    v313 = (void *)v313 + 12;
                }
            }
        }
        v351 = *(uint64_u *)&local_dd0[24];
        v352 = (void *)v310 + v332 * 12;
        if (v313 != v352 && v313->f0x0_32 == 0xdf293ca1 && (uint8_t)(v313->f0x8_8 + 1) <= 1) {
            v313 = (struct s_1417cbb00_63 *)((uint8_t)(v313->f0x9_8 + 1) < 2 ? (uint64_t)v313 + 12 : (uint64_t)v313);
        }
        if (v313 != v352 && v313->f0x0_32 == 0xdf293ca1) {
            v353 = v313->f0x8_8;
            if (v353 == 255 || v353 == 1) {
                v313 = (struct s_1417cbb00_63 *)((uint8_t)(v313->f0x9_8 + 1) < 2 ? (uint64_t)v313 + 12 : (uint64_t)v313);
            }
        }
        *(ptr_u *)local_d78 = v313;
        sub_1435afa60(local_d78, (void *)v155 + 24, 1, 0, v351);
        v354 = v155->f0x1c_32;
        v355 = (struct s_1417cbb00_63 *)v155->f0x20_64;
        v356 = *(ptr_u *)local_d78;
        if ((uint64_t)v356 != (uint64_t)v355 + v354 * 12 && v356->f0x0_32 == 0xf574261b && (uint8_t)(v356->f0x8_8 + 1) <= 1 && (uint8_t)(v356->f0x9_8 + 1) <= 1) {
            v357 = *(uint64_u *)&local_e08[16];
            *(uint32_u *)(local_e58 + (v357 << 2) + 1040) = v356->f0x4_32;
            *(uint8_t *)(local_e58 + v357 + 320) = 1;
            v354 = v155->f0x1c_32;
            v356 = (void *)v356 + 12;
        }
        if ((uint64_t)v356 != (uint64_t)v355 + v354 * 12 && v356->f0x0_32 == 0xf574261b) {
            v358 = v356->f0x8_8;
            if ((v358 == 255 || v358 == 1) && (uint8_t)(v356->f0x9_8 + 1) <= 1) {
                v359 = *(uint64_u *)&local_e08[16];
                *(uint32_u *)(local_e58 + (v359 << 2) + 1044) = v356->f0x4_32;
                *(uint8_t *)(local_e58 + v359 + 321) = 1;
                v354 = v155->f0x1c_32;
                v356 = (void *)v356 + 12;
            }
        }
        if ((uint64_t)v356 != (uint64_t)v355 + v354 * 12 && v356->f0x0_32 == 0xf574261b) {
            v360 = v356->f0x8_8;
            if ((v360 == 255 || v360 == 2) && (uint8_t)(v356->f0x9_8 + 1) <= 1) {
                v361 = *(uint64_u *)&local_e08[16];
                *(uint32_u *)(local_e58 + (v361 << 2) + 1048) = v356->f0x4_32;
                *(uint8_t *)(local_e58 + v361 + 322) = 1;
                v354 = v155->f0x1c_32;
                v356 = (void *)v356 + 12;
            }
        }
        v362 = *(ptr_u *)&local_d78[40];
        if ((uint64_t)v356 != (uint64_t)v355 + v354 * 12 && v356->f0x0_32 == 0xf574261b) {
            v363 = v356->f0x8_8;
            if ((v363 == 255 || v363 == 3) && (uint8_t)(v356->f0x9_8 + 1) <= 1) {
                v364 = *(uint64_u *)&local_e08[16];
                *(uint32_u *)(local_e58 + (v364 << 2) + 1052) = v356->f0x4_32;
                *(uint8_t *)(local_e58 + v364 + 323) = 1;
            }
        }
        v365 = *(ptr_u *)&g_149f361d0;
        v366 = (void *)a1 + v132 * 56;
        v367 = *(ptr_u *)(v366 + 24);
        v368 = *(uint64_u *)&g_14a943aa8;
        *(uint32_u *)(*(uint64_u *)&local_dd0[80] + v204) = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v367 == NULL ? (uint64_t)v365 : (uint64_t)v367) + 40) + 24) - v368) >> 5);
        v369 = *(ptr_u *)(v366 + 32);
        if (v369 == NULL) {
            v369 = *(ptr_u *)&g_14a958678;
        }
        v370 = *(uint64_u *)&local_dd0[80] + v204;
        *(uint32_u *)(v370 + 4) = (uint32_t)((*(uint64_u *)(v369->f0x28_64 + 24) - v368) >> 5);
        v371 = *(ptr_u *)(v366 + 40);
        v372 = *(uint8_t *)&local_ca8[48] & 1;
        *(uint32_u *)(v370 + 8) = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v371 != NULL ? (uint64_t)v371 : (uint64_t)v365) + 40) + 24) - v368) >> 5);
        *(uint32_u *)(v370 + 12) = *(uint32_u *)(*(uint64_u *)&local_d78[16] + v152);
        v373 = *(ptr_u *)(v366 + 48);
        if (v372 != 0) {
            if (v373 == NULL) {
                v374 = *(uint32_u *)&g_148d7ab78;
            } else {
                v374 = (*(uint64_u *)(v373->f0x28_64 + 24) - v368) >> 5;
            }
            v375 = v362 + v204;
            *(uint32_u *)v375 = v374;
            *(uint64_u *)(v375 + 4) = 0;
            v376 = 0;
        } else {
            v377 = *(ptr_u *)&g_14a958670;
            v378 = v362 + v204;
            *(uint32_u *)v378 = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v373 == NULL ? (uint64_t)v377 : (uint64_t)v373) + 40) + 24) - v368) >> 5);
            v379 = *(ptr_u *)(v366 + 56);
            *(uint32_u *)(v378 + 4) = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v379 == NULL ? (uint64_t)v377 : (uint64_t)v379) + 40) + 24) - v368) >> 5);
            v380 = *(ptr_u *)(v366 + 64);
            *(uint32_u *)(v378 + 8) = (uint32_t)((*(uint64_u *)(*(uint64_u *)((v380 == NULL ? (uint64_t)v377 : (uint64_t)v380) + 40) + 24) - v368) >> 5);
            v381 = *(ptr_u *)(v366 + 72);
            v376 = (*(uint64_u *)(*(uint64_u *)((v381 == NULL ? (uint64_t)v377 : (uint64_t)v381) + 40) + 24) - v368) >> 5;
        }
        v382 = *(uint64_u *)&local_e08[16];
        *(uint32_u *)(v362 + v204 + 12) = v376;
        v383 = *(uint8_t *)(local_e58 + v382 + 321);
        if (v383 == 1 && *(uint8_t *)(v218 + 88) == 1 && a8 != 0 && (*(uint32_u *)(local_e58 + v152 + 288) & 0x200000) != 0) {
            v384 = *(uint64_u *)&local_e08[16];
            v385 = v384 | 1;
            *(uint8_t *)(local_e58 + (v384 | 2) + 320) = v383;
            v386 = (uint64_t)local_e58 + v384;
            *(uint8_t *)(local_e58 + v385 + 320) = *(uint8_t *)(v386 + 320);
            v387 = (uint64_t)local_e58 + (v384 << 2);
            v388 = *(uint64_u *)(v387 + 1040);
            *(uint8_t *)(v386 + 323) = v383;
            *(uint64_u *)(local_e58 + (v385 << 2) + 1040) = v388;
            *(uint32_u *)(v387 + 1052) = (uint32_t)(v388 >> 32);
        }
    continue_b788:
        v132 = v132 + 1;
    } while (v132 != 8);
    v389 = *(ptr_u *)&local_dd0[56];
    *(uint32_u *)(a7 + 3600) = v389->f0x4_32;
    v390 = (struct s_1417cbb00_74 *)v389->f0x70_64;
    local_e10 = (uint64_t)v390;
    v391 = v389->f0x6c_32;
    v392 = (void *)v390 + (uint64_t)v391 * 12;
    if (v391 == 0) {
        v393 = *(uint32_u *)&local_ca8[48];
    } else {
        v393 = *(uint32_u *)&local_ca8[48];
        if (v390->f0x0_32 == 0x1ae45d3) {
            if ((uint8_t)(v390->f0x8_8 + 1) <= 1 && (uint8_t)(v390->f0x9_8 + 1) <= 1) {
                v394 = (void *)v390 + 12;
                local_e10 = (uint64_t)v394;
                v395 = v390->f0x4_32;
                *(uint8_t *)local_e08 = 1;
                *(uint32_u *)&local_ca8[168] = v395;
                v390 = v394;
            }
        }
    }
    if (v390 == v392) {
        v396 = v392;
        v397 = 0;
        v398 = (uint64_t)&local_b48[780];
    } else {
        if (v390->f0x0_32 == 0x1ae45d3) {
            if ((uint8_t)(v390->f0x8_8 + 1) <= 1) {
                v399 = v390->f0x9_8;
                if (v399 == 255 || v399 == 1) {
                    v400 = (void *)v390 + 12;
                    local_e10 = (uint64_t)v400;
                    v401 = v390->f0x4_32;
                    *(uint8_t *)&local_e08[1] = 1;
                    *(uint32_u *)&local_ca8[172] = v401;
                    v390 = v400;
                }
            }
        }
        if (v390 == v392) {
            v396 = v392;
            v397 = 0;
            v398 = (uint64_t)&local_b48[780];
        } else {
            if (v390->f0x0_32 == 0x1ae45d3) {
                if ((uint8_t)(v390->f0x8_8 + 1) <= 1) {
                    v402 = v390->f0x9_8;
                    if (v402 == 255 || v402 == 2) {
                        v403 = (void *)v390 + 12;
                        local_e10 = (uint64_t)v403;
                        v404 = v390->f0x4_32;
                        *(uint8_t *)&local_e08[2] = 1;
                        *(uint32_u *)&local_ca8[176] = v404;
                        v390 = v403;
                    }
                }
            }
            if (v390 == v392) {
                v396 = v392;
                v397 = 0;
                v398 = (uint64_t)&local_b48[780];
            } else {
                if (v390->f0x0_32 == 0x1ae45d3) {
                    if ((uint8_t)(v390->f0x8_8 + 1) <= 1) {
                        v405 = v390->f0x9_8;
                        if (v405 == 255 || v405 == 3) {
                            v406 = (void *)v390 + 12;
                            local_e10 = (uint64_t)v406;
                            v407 = v390->f0x4_32;
                            *(uint8_t *)&local_e08[3] = 1;
                            *(uint32_u *)&local_ca8[180] = v407;
                            v390 = v406;
                        }
                    }
                }
                if (v390 == v392) {
                    v396 = v392;
                    v397 = 0;
                    v398 = (uint64_t)&local_b48[780];
                } else {
                    if (v390->f0x0_32 == 0x1ae45d3) {
                        if ((uint8_t)(v390->f0x8_8 + 1) <= 1) {
                            v408 = v390->f0x9_8;
                            if (v408 == 255 || v408 == 4) {
                                v409 = (void *)v390 + 12;
                                local_e10 = (uint64_t)v409;
                                v410 = v390->f0x4_32;
                                *(uint8_t *)&local_e08[4] = 1;
                                *(uint32_u *)&local_ca8[184] = v410;
                                v390 = v409;
                            }
                        }
                    }
                    if (v390 == v392) {
                        v396 = v392;
                        v397 = 0;
                        v398 = (uint64_t)&local_b48[780];
                    } else {
                        if (v390->f0x0_32 == 0x1ae45d3) {
                            if ((uint8_t)(v390->f0x8_8 + 1) <= 1) {
                                v411 = v390->f0x9_8;
                                if (v411 == 255 || v411 == 5) {
                                    v412 = (void *)v390 + 12;
                                    local_e10 = (uint64_t)v412;
                                    v413 = v390->f0x4_32;
                                    *(uint8_t *)&local_e08[5] = 1;
                                    *(uint32_u *)&local_ca8[188] = v413;
                                    v390 = v412;
                                }
                            }
                        }
                        if (v390 == v392) {
                            v396 = v392;
                            v397 = 0;
                            v398 = (uint64_t)&local_b48[780];
                        } else {
                            if (v390->f0x0_32 == 0x1ae45d3) {
                                if ((uint8_t)(v390->f0x8_8 + 1) <= 1) {
                                    v414 = v390->f0x9_8;
                                    if (v414 == 255 || v414 == 6) {
                                        v415 = (void *)v390 + 12;
                                        local_e10 = (uint64_t)v415;
                                        v416 = v390->f0x4_32;
                                        *(uint8_t *)&local_e08[6] = 1;
                                        *(uint32_u *)&local_ca8[192] = v416;
                                        v390 = v415;
                                    }
                                }
                            }
                            if (v390 == v392) {
                                v396 = v390;
                                v397 = 0;
                                v398 = (uint64_t)&local_b48[780];
                            } else if (v390->f0x0_32 != 0x1ae45d3) {
                                v396 = v390;
                                v397 = 0;
                                v398 = (uint64_t)&local_b48[780];
                            } else if ((uint8_t)(v390->f0x8_8 + 1) > 1) {
                                v396 = v390;
                                v397 = 0;
                                v398 = (uint64_t)&local_b48[780];
                            } else {
                                v417 = v390->f0x9_8;
                                if (v417 == 255 || v417 == 7) {
                                    v396 = (void *)v390 + 12;
                                    local_e10 = (uint64_t)v396;
                                    v418 = v390->f0x4_32;
                                    *(uint8_t *)&local_e08[7] = 1;
                                    *(uint32_u *)&local_ca8[196] = v418;
                                    v397 = 0;
                                    v398 = (uint64_t)&local_b48[780];
                                } else {
                                    v396 = v390;
                                    v397 = 0;
                                    v398 = (uint64_t)&local_b48[780];
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    do {
        v419 = (v393 & 1) != 0;
        if (v419) {
            if (v396 != v392 && v396->f0x0_32 == 0xa1d5d6a && (uint8_t)(v396->f0x8_8 + 1) <= 1 && (v420 = v396->f0x9_8, ((v420 != 255) & (v397 != v420)) == 0)) {
                v396 = (void *)v396 + 12;
                local_e10 = (uint64_t)v396;
            }
            if (v396 != v392 && v396->f0x0_32 == 0xa1d5d6a) {
                v421 = v396->f0x8_8;
                if ((v421 == 255 || v421 == 1) && (v422 = v396->f0x9_8, ((v422 != 255) & (v397 != v422)) == 0)) {
                    v396 = (void *)v396 + 12;
                    local_e10 = (uint64_t)v396;
                }
            }
            if (v396 != v392 && v396->f0x0_32 == 0xa1d5d6a) {
                v423 = v396->f0x8_8;
                if ((v423 == 255 || v423 == 2) && (v424 = v396->f0x9_8, ((v424 != 255) & (v397 != v424)) == 0)) {
                    v396 = (void *)v396 + 12;
                    local_e10 = (uint64_t)v396;
                }
            }
            if (v396 == v392 || v396->f0x0_32 != 0xa1d5d6a) goto continue_b887;
            v425 = v396->f0x8_8;
            if ((v425 == 255 || v425 == 3) && (v426 = v396->f0x9_8, ((v426 != 255) & (v397 != v426)) == 0)) {
                v396 = (void *)v396 + 12;
                local_e10 = (uint64_t)v396;
            }
        } else {
            if (v396 != v392 && v396->f0x0_32 == 0xa1d5d6a && (uint8_t)(v396->f0x8_8 + 1) <= 1 && (v427 = v396->f0x9_8, ((v427 != 255) & (v397 != v427)) == 0)) {
                v428 = (void *)v396 + 12;
                local_e10 = (uint64_t)v428;
                *(uint32_u *)(v398 - 12) = v396->f0x4_32;
                v396 = v428;
            }
            if (v396 != v392 && v396->f0x0_32 == 0xa1d5d6a) {
                v429 = v396->f0x8_8;
                if ((v429 == 255 || v429 == 1) && (v430 = v396->f0x9_8, ((v430 != 255) & (v397 != v430)) == 0)) {
                    v431 = (void *)v396 + 12;
                    local_e10 = (uint64_t)v431;
                    *(uint32_u *)(v398 - 8) = v396->f0x4_32;
                    v396 = v431;
                }
            }
            if (v396 != v392 && v396->f0x0_32 == 0xa1d5d6a) {
                v432 = v396->f0x8_8;
                if ((v432 == 255 || v432 == 2) && (v433 = v396->f0x9_8, ((v433 != 255) & (v397 != v433)) == 0)) {
                    v434 = (void *)v396 + 12;
                    local_e10 = (uint64_t)v434;
                    *(uint32_u *)(v398 - 4) = v396->f0x4_32;
                    v396 = v434;
                }
            }
            if (v396 == v392 || v396->f0x0_32 != 0xa1d5d6a) goto continue_b887;
            v435 = v396->f0x8_8;
            if ((v435 == 255 || v435 == 3) && (v436 = v396->f0x9_8, ((v436 != 255) & (v397 != v436)) == 0)) {
                v437 = (void *)v396 + 12;
                local_e10 = (uint64_t)v437;
                *(uint32_u *)v398 = v396->f0x4_32;
                v396 = v437;
            }
        }
    continue_b887:
        v397 = v397 + 1;
        v398 = v398 + 16;
    } while (v397 != 8);
    v438 = (void *)v389 + 104;
    sub_1435af130(&local_e10, v438, 0xe555ef5, 1, 8, 0, 4, 0);
    sub_1435af2a0(&local_e10, v438, 0x105b83fa, 1, 8, 0, 1, local_3e8, local_dd0);
    v439 = (struct s_1417cbb00_75 *)local_e10;
    v440 = (uint64_t)v389->f0x6c_32 * 12 + v389->f0x70_64;
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x14320490 && (uint8_t)(v439->f0x8_8 + 1) <= 1 && (uint8_t)(v439->f0x9_8 + 1) <= 1) {
        v441 = (void *)v439 + 12;
        local_e10 = (uint64_t)v441;
        *(uint32_u *)(a8 + 3836) = v439->f0x4_32;
        v439 = v441;
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x1b0b9800 && (uint8_t)(v439->f0x8_8 + 1) <= 1 && (uint8_t)(v439->f0x9_8 + 1) <= 1) {
        v439 = (void *)v439 + 12;
        local_e10 = (uint64_t)v439;
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x1b0b9800 && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v442 = v439->f0x9_8;
        if (v442 == 255 || v442 == 1) {
            v439 = (void *)v439 + 12;
            local_e10 = (uint64_t)v439;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x1b0b9800 && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v443 = v439->f0x9_8;
        if (v443 == 255 || v443 == 2) {
            v439 = (void *)v439 + 12;
            local_e10 = (uint64_t)v439;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x1b0b9800 && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v444 = v439->f0x9_8;
        if (v444 == 255 || v444 == 3) {
            v439 = (void *)v439 + 12;
            local_e10 = (uint64_t)v439;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x1b0b9800 && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v445 = v439->f0x9_8;
        if (v445 == 255 || v445 == 4) {
            v439 = (void *)v439 + 12;
            local_e10 = (uint64_t)v439;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x1b0b9800 && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v446 = v439->f0x9_8;
        if (v446 == 255 || v446 == 5) {
            v439 = (void *)v439 + 12;
            local_e10 = (uint64_t)v439;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x1b0b9800 && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v447 = v439->f0x9_8;
        if (v447 == 255 || v447 == 6) {
            v439 = (void *)v439 + 12;
            local_e10 = (uint64_t)v439;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x1b0b9800 && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v448 = v439->f0x9_8;
        if (v448 == 255 || v448 == 7) {
            v439 = (void *)v439 + 12;
            local_e10 = (uint64_t)v439;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x22a03a4c && (uint8_t)(v439->f0x8_8 + 1) <= 1 && (uint8_t)(v439->f0x9_8 + 1) <= 1) {
        v449 = (void *)v439 + 12;
        local_e10 = (uint64_t)v449;
        *(uint32_u *)(a8 + 3828) = v439->f0x4_32;
        v439 = v449;
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x27b9b2fa && (uint8_t)(v439->f0x8_8 + 1) <= 1 && (uint8_t)(v439->f0x9_8 + 1) <= 1) {
        v450 = (void *)v439 + 12;
        local_e10 = (uint64_t)v450;
        *(uint32_u *)(a7 + 20) = v439->f0x4_32;
        v439 = v450;
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x27b9b2fa && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v451 = v439->f0x9_8;
        if (v451 == 255 || v451 == 1) {
            v452 = (void *)v439 + 12;
            local_e10 = (uint64_t)v452;
            *(uint32_u *)(a7 + 36) = v439->f0x4_32;
            v439 = v452;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x27b9b2fa && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v453 = v439->f0x9_8;
        if (v453 == 255 || v453 == 2) {
            v454 = (void *)v439 + 12;
            local_e10 = (uint64_t)v454;
            *(uint32_u *)(a7 + 52) = v439->f0x4_32;
            v439 = v454;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x27b9b2fa && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v455 = v439->f0x9_8;
        if (v455 == 255 || v455 == 3) {
            v456 = (void *)v439 + 12;
            local_e10 = (uint64_t)v456;
            *(uint32_u *)(a7 + 68) = v439->f0x4_32;
            v439 = v456;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x27b9b2fa && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v457 = v439->f0x9_8;
        if (v457 == 255 || v457 == 4) {
            v458 = (void *)v439 + 12;
            local_e10 = (uint64_t)v458;
            *(uint32_u *)(a7 + 84) = v439->f0x4_32;
            v439 = v458;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x27b9b2fa && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v459 = v439->f0x9_8;
        if (v459 == 255 || v459 == 5) {
            v460 = (void *)v439 + 12;
            local_e10 = (uint64_t)v460;
            *(uint32_u *)(a7 + 100) = v439->f0x4_32;
            v439 = v460;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x27b9b2fa && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v461 = v439->f0x9_8;
        if (v461 == 255 || v461 == 6) {
            v462 = (void *)v439 + 12;
            local_e10 = (uint64_t)v462;
            *(uint32_u *)(a7 + 116) = v439->f0x4_32;
            v439 = v462;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x27b9b2fa && (uint8_t)(v439->f0x8_8 + 1) <= 1) {
        v463 = v439->f0x9_8;
        if (v463 == 255 || v463 == 7) {
            v464 = (void *)v439 + 12;
            local_e10 = (uint64_t)v464;
            *(uint32_u *)(a7 + 132) = v439->f0x4_32;
            v439 = v464;
        }
    }
    if ((uint64_t)v439 != v440 && v439->f0x0_32 == 0x5685dacc && (uint8_t)(v439->f0x8_8 + 1) <= 1 && (uint8_t)(v439->f0x9_8 + 1) <= 1) {
        local_e10 = (uint64_t)v439 + 12;
        *(uint32_u *)(a8 + 3832) = v439->f0x4_32;
    }
    sub_1435af2a0(&local_e10, v438, 0x2830b00c, 1, 8, 0, 1, local_468, &local_cd8);
    sub_1435af030(&local_e10, v438, 0x28b58568, 8, 4, 0);
    v465 = v389->f0x6c_32;
    v466 = (v465 << 2) + (v465 << 3) + v389->f0x70_64;
    v467 = (struct s_1417cbb00_87 *)local_e10;
    v468 = 0;
    v469 = (uint64_t)&local_b48[524];
    do {
        if (v419) {
            if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x349d273f && (uint8_t)(v467->f0x8_8 + 1) <= 1 && (v470 = v467->f0x9_8, ((v470 != 255) & (v468 != v470)) == 0)) {
                v467 = (void *)v467 + 12;
                local_e10 = (uint64_t)v467;
            }
            if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x349d273f) {
                v471 = v467->f0x8_8;
                if ((v471 == 255 || v471 == 1) && (v472 = v467->f0x9_8, ((v472 != 255) & (v468 != v472)) == 0)) {
                    v467 = (void *)v467 + 12;
                    local_e10 = (uint64_t)v467;
                }
            }
            if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x349d273f) {
                v473 = v467->f0x8_8;
                if ((v473 == 255 || v473 == 2) && (v474 = v467->f0x9_8, ((v474 != 255) & (v468 != v474)) == 0)) {
                    v467 = (void *)v467 + 12;
                    local_e10 = (uint64_t)v467;
                }
            }
            if ((uint64_t)v467 == v466 || v467->f0x0_32 != 0x349d273f) goto continue_b1045;
            v475 = v467->f0x8_8;
            if ((v475 == 255 || v475 == 3) && (v476 = v467->f0x9_8, ((v476 != 255) & (v468 != v476)) == 0)) {
                v467 = (void *)v467 + 12;
                local_e10 = (uint64_t)v467;
            }
        } else {
            if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x349d273f && (uint8_t)(v467->f0x8_8 + 1) <= 1 && (v477 = v467->f0x9_8, ((v477 != 255) & (v468 != v477)) == 0)) {
                v478 = (void *)v467 + 12;
                local_e10 = (uint64_t)v478;
                *(uint32_u *)(v469 - 12) = v467->f0x4_32;
                v467 = v478;
            }
            if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x349d273f) {
                v479 = v467->f0x8_8;
                if ((v479 == 255 || v479 == 1) && (v480 = v467->f0x9_8, ((v480 != 255) & (v468 != v480)) == 0)) {
                    v481 = (void *)v467 + 12;
                    local_e10 = (uint64_t)v481;
                    *(uint32_u *)(v469 - 8) = v467->f0x4_32;
                    v467 = v481;
                }
            }
            if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x349d273f) {
                v482 = v467->f0x8_8;
                if ((v482 == 255 || v482 == 2) && (v483 = v467->f0x9_8, ((v483 != 255) & (v468 != v483)) == 0)) {
                    v484 = (void *)v467 + 12;
                    local_e10 = (uint64_t)v484;
                    *(uint32_u *)(v469 - 4) = v467->f0x4_32;
                    v467 = v484;
                }
            }
            if ((uint64_t)v467 == v466 || v467->f0x0_32 != 0x349d273f) goto continue_b1045;
            v485 = v467->f0x8_8;
            if ((v485 == 255 || v485 == 3) && (v486 = v467->f0x9_8, ((v486 != 255) & (v468 != v486)) == 0)) {
                v487 = (void *)v467 + 12;
                local_e10 = (uint64_t)v487;
                *(uint32_u *)v469 = v467->f0x4_32;
                v467 = v487;
            }
        }
    continue_b1045:
        v468 = v468 + 1;
        v469 = v469 + 16;
    } while (v468 != 8);
    if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x37155582 && (uint8_t)(v467->f0x8_8 + 1) <= 1 && (uint8_t)(v467->f0x9_8 + 1) <= 1) {
        v488 = (void *)v467 + 12;
        local_e10 = (uint64_t)v488;
        *(uint32_u *)(a8 + 3660) = v467->f0x4_32;
        v467 = v488;
    }
    if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x37155582 && (uint8_t)(v467->f0x8_8 + 1) <= 1) {
        v489 = v467->f0x9_8;
        if (v489 == 255 || v489 == 1) {
            v490 = (void *)v467 + 12;
            local_e10 = (uint64_t)v490;
            *(uint32_u *)(a8 + 3676) = v467->f0x4_32;
            v467 = v490;
        }
    }
    if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x37155582 && (uint8_t)(v467->f0x8_8 + 1) <= 1) {
        v491 = v467->f0x9_8;
        if (v491 == 255 || v491 == 2) {
            v492 = (void *)v467 + 12;
            local_e10 = (uint64_t)v492;
            *(uint32_u *)(a8 + 3692) = v467->f0x4_32;
            v467 = v492;
        }
    }
    if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x37155582 && (uint8_t)(v467->f0x8_8 + 1) <= 1) {
        v493 = v467->f0x9_8;
        if (v493 == 255 || v493 == 3) {
            v494 = (void *)v467 + 12;
            local_e10 = (uint64_t)v494;
            *(uint32_u *)(a8 + 3708) = v467->f0x4_32;
            v467 = v494;
        }
    }
    if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x37155582 && (uint8_t)(v467->f0x8_8 + 1) <= 1) {
        v495 = v467->f0x9_8;
        if (v495 == 255 || v495 == 4) {
            v496 = (void *)v467 + 12;
            local_e10 = (uint64_t)v496;
            *(uint32_u *)(a8 + 3724) = v467->f0x4_32;
            v467 = v496;
        }
    }
    if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x37155582 && (uint8_t)(v467->f0x8_8 + 1) <= 1) {
        v497 = v467->f0x9_8;
        if (v497 == 255 || v497 == 5) {
            v498 = (void *)v467 + 12;
            local_e10 = (uint64_t)v498;
            *(uint32_u *)(a8 + 3740) = v467->f0x4_32;
            v467 = v498;
        }
    }
    if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x37155582 && (uint8_t)(v467->f0x8_8 + 1) <= 1) {
        v499 = v467->f0x9_8;
        if (v499 == 255 || v499 == 6) {
            v500 = (void *)v467 + 12;
            local_e10 = (uint64_t)v500;
            *(uint32_u *)(a8 + 3756) = v467->f0x4_32;
            v467 = v500;
        }
    }
    if ((uint64_t)v467 != v466 && v467->f0x0_32 == 0x37155582 && (uint8_t)(v467->f0x8_8 + 1) <= 1) {
        v501 = v467->f0x9_8;
        if (v501 == 255 || v501 == 7) {
            local_e10 = (uint64_t)v467 + 12;
            *(uint32_u *)(a8 + 3772) = v467->f0x4_32;
        }
    }
    sub_1435af480(&local_e10, v438, 0x38a869cc, 8, 4, *(uint64_u *)&local_d78[56]);
    v502 = (uint64_t)v389->f0x6c_32 * 12 + v389->f0x70_64;
    v503 = (struct s_1417cbb00_96 *)local_e10;
    v504 = 0;
    v505 = (uint64_t)&local_b48[1036];
    do {
        if ((uint64_t)v503 != v502 && v503->f0x0_32 == 0x3c72fd1c && (uint8_t)(v503->f0x8_8 + 1) <= 1 && (v506 = v503->f0x9_8, ((v506 != 255) & (v504 != v506)) == 0)) {
            v507 = (void *)v503 + 12;
            local_e10 = (uint64_t)v507;
            v508 = v503->f0x4_32;
            *(uint8_t *)(local_e58 + (v504 << 2) + 400) = 1;
            *(uint32_u *)(v505 - 12) = v508;
            v503 = v507;
        }
        if ((uint64_t)v503 != v502 && v503->f0x0_32 == 0x3c72fd1c) {
            v509 = v503->f0x8_8;
            if ((v509 == 255 || v509 == 1) && (v510 = v503->f0x9_8, ((v510 != 255) & (v504 != v510)) == 0)) {
                v511 = (void *)v503 + 12;
                local_e10 = (uint64_t)v511;
                v512 = v503->f0x4_32;
                *(uint8_t *)(local_e58 + (v504 << 2) + 401) = 1;
                *(uint32_u *)(v505 - 8) = v512;
                v503 = v511;
            }
        }
        if ((uint64_t)v503 != v502 && v503->f0x0_32 == 0x3c72fd1c) {
            v513 = v503->f0x8_8;
            if ((v513 == 255 || v513 == 2) && (v514 = v503->f0x9_8, ((v514 != 255) & (v504 != v514)) == 0)) {
                v515 = (void *)v503 + 12;
                local_e10 = (uint64_t)v515;
                v516 = v503->f0x4_32;
                *(uint8_t *)(local_e58 + (v504 << 2) + 402) = 1;
                *(uint32_u *)(v505 - 4) = v516;
                v503 = v515;
            }
        }
        if ((uint64_t)v503 == v502 || v503->f0x0_32 != 0x3c72fd1c) goto continue_b1117;
        v517 = v503->f0x8_8;
        if ((v517 == 255 || v517 == 3) && (v518 = v503->f0x9_8, ((v518 != 255) & (v504 != v518)) == 0)) {
            v519 = (void *)v503 + 12;
            local_e10 = (uint64_t)v519;
            v520 = v503->f0x4_32;
            *(uint8_t *)(local_e58 + (v504 << 2) + 403) = 1;
            *(uint32_u *)v505 = v520;
            v503 = v519;
        }
    continue_b1117:
        v504 = v504 + 1;
        v505 = v505 + 16;
    } while (v504 != 8);
    sub_1435af560(&local_e10, v438, 0x42a9cc0c, a5, 8, 4, 0);
    v521 = (uint64_t)v389->f0x6c_32 * 12 + v389->f0x70_64;
    v522 = (struct s_1417cbb00_97 *)local_e10;
    v523 = 0;
    v524 = (uint64_t)&local_b48[652];
    do {
        if (v419) {
            if ((uint64_t)v522 != v521 && v522->f0x0_32 == 0x43e7be80 && (uint8_t)(v522->f0x8_8 + 1) <= 1 && (v525 = v522->f0x9_8, ((v525 != 255) & (v523 != v525)) == 0)) {
                v522 = (void *)v522 + 12;
                local_e10 = (uint64_t)v522;
            }
            if ((uint64_t)v522 != v521 && v522->f0x0_32 == 0x43e7be80) {
                v526 = v522->f0x8_8;
                if ((v526 == 255 || v526 == 1) && (v527 = v522->f0x9_8, ((v527 != 255) & (v523 != v527)) == 0)) {
                    v522 = (void *)v522 + 12;
                    local_e10 = (uint64_t)v522;
                }
            }
            if ((uint64_t)v522 != v521 && v522->f0x0_32 == 0x43e7be80) {
                v528 = v522->f0x8_8;
                if ((v528 == 255 || v528 == 2) && (v529 = v522->f0x9_8, ((v529 != 255) & (v523 != v529)) == 0)) {
                    v522 = (void *)v522 + 12;
                    local_e10 = (uint64_t)v522;
                }
            }
            if ((uint64_t)v522 == v521 || v522->f0x0_32 != 0x43e7be80) goto continue_b1166;
            v530 = v522->f0x8_8;
            if ((v530 == 255 || v530 == 3) && (v531 = v522->f0x9_8, ((v531 != 255) & (v523 != v531)) == 0)) {
                v522 = (void *)v522 + 12;
                local_e10 = (uint64_t)v522;
            }
        } else {
            if ((uint64_t)v522 != v521 && v522->f0x0_32 == 0x43e7be80 && (uint8_t)(v522->f0x8_8 + 1) <= 1 && (v532 = v522->f0x9_8, ((v532 != 255) & (v523 != v532)) == 0)) {
                v533 = (void *)v522 + 12;
                local_e10 = (uint64_t)v533;
                *(uint32_u *)(v524 - 12) = v522->f0x4_32;
                v522 = v533;
            }
            if ((uint64_t)v522 != v521 && v522->f0x0_32 == 0x43e7be80) {
                v534 = v522->f0x8_8;
                if ((v534 == 255 || v534 == 1) && (v535 = v522->f0x9_8, ((v535 != 255) & (v523 != v535)) == 0)) {
                    v536 = (void *)v522 + 12;
                    local_e10 = (uint64_t)v536;
                    *(uint32_u *)(v524 - 8) = v522->f0x4_32;
                    v522 = v536;
                }
            }
            if ((uint64_t)v522 != v521 && v522->f0x0_32 == 0x43e7be80) {
                v537 = v522->f0x8_8;
                if ((v537 == 255 || v537 == 2) && (v538 = v522->f0x9_8, ((v538 != 255) & (v523 != v538)) == 0)) {
                    v539 = (void *)v522 + 12;
                    local_e10 = (uint64_t)v539;
                    *(uint32_u *)(v524 - 4) = v522->f0x4_32;
                    v522 = v539;
                }
            }
            if ((uint64_t)v522 == v521 || v522->f0x0_32 != 0x43e7be80) goto continue_b1166;
            v540 = v522->f0x8_8;
            if ((v540 == 255 || v540 == 3) && (v541 = v522->f0x9_8, ((v541 != 255) & (v523 != v541)) == 0)) {
                v542 = (void *)v522 + 12;
                local_e10 = (uint64_t)v542;
                *(uint32_u *)v524 = v522->f0x4_32;
                v522 = v542;
            }
        }
    continue_b1166:
        v523 = v523 + 1;
        v524 = v524 + 16;
    } while (v523 != 8);
    sub_1435af560(&local_e10, v438, 0x444977ac, a5, 8, 4, 0);
    v543 = (struct s_1417cbb00_98 *)local_e10;
    v544 = (uint64_t)v389->f0x6c_32 * 12 + v389->f0x70_64;
    if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x545a21f2 && (uint8_t)(v543->f0x8_8 + 1) <= 1 && (uint8_t)(v543->f0x9_8 + 1) <= 1) {
        v545 = (void *)v543 + 12;
        local_e10 = (uint64_t)v545;
        *(uint32_u *)*(uint64_u *)&local_d78[48] = v543->f0x4_32;
        v543 = v545;
    }
    if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x545a21f2 && (uint8_t)(v543->f0x8_8 + 1) <= 1) {
        v546 = v543->f0x9_8;
        if (v546 == 255 || v546 == 1) {
            v547 = (void *)v543 + 12;
            local_e10 = (uint64_t)v547;
            *(uint32_u *)(a7 + 288) = v543->f0x4_32;
            v543 = v547;
        }
    }
    if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x545a21f2 && (uint8_t)(v543->f0x8_8 + 1) <= 1) {
        v548 = v543->f0x9_8;
        if (v548 == 255 || v548 == 2) {
            v549 = (void *)v543 + 12;
            local_e10 = (uint64_t)v549;
            *(uint32_u *)(a7 + 304) = v543->f0x4_32;
            v543 = v549;
        }
    }
    if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x545a21f2 && (uint8_t)(v543->f0x8_8 + 1) <= 1) {
        v550 = v543->f0x9_8;
        if (v550 == 255 || v550 == 3) {
            v551 = (void *)v543 + 12;
            local_e10 = (uint64_t)v551;
            *(uint32_u *)(a7 + 320) = v543->f0x4_32;
            v543 = v551;
        }
    }
    if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x545a21f2 && (uint8_t)(v543->f0x8_8 + 1) <= 1) {
        v552 = v543->f0x9_8;
        if (v552 == 255 || v552 == 4) {
            v553 = (void *)v543 + 12;
            local_e10 = (uint64_t)v553;
            *(uint32_u *)(a7 + 336) = v543->f0x4_32;
            v543 = v553;
        }
    }
    if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x545a21f2 && (uint8_t)(v543->f0x8_8 + 1) <= 1) {
        v554 = v543->f0x9_8;
        if (v554 == 255 || v554 == 5) {
            v555 = (void *)v543 + 12;
            local_e10 = (uint64_t)v555;
            *(uint32_u *)(a7 + 352) = v543->f0x4_32;
            v543 = v555;
        }
    }
    if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x545a21f2 && (uint8_t)(v543->f0x8_8 + 1) <= 1) {
        v556 = v543->f0x9_8;
        if (v556 == 255 || v556 == 6) {
            v557 = (void *)v543 + 12;
            local_e10 = (uint64_t)v557;
            *(uint32_u *)(a7 + 368) = v543->f0x4_32;
            v543 = v557;
        }
    }
    if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x545a21f2 && (uint8_t)(v543->f0x8_8 + 1) <= 1) {
        v558 = v543->f0x9_8;
        if (v558 == 255 || v558 == 7) {
            v559 = (void *)v543 + 12;
            local_e10 = (uint64_t)v559;
            *(uint32_u *)(a7 + 384) = v543->f0x4_32;
            v543 = v559;
        }
    }
    if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x5685dacc && (uint8_t)(v543->f0x8_8 + 1) <= 1 && (uint8_t)(v543->f0x9_8 + 1) <= 1) {
        v560 = (void *)v543 + 12;
        local_e10 = (uint64_t)v560;
        *(uint32_u *)(a8 + 3832) = v543->f0x4_32;
        v543 = v560;
    }
    v561 = 0;
    v562 = (uint64_t)&local_b48[140];
    do {
        if (v419) {
            if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x568fd269 && (uint8_t)(v543->f0x8_8 + 1) <= 1 && (v563 = v543->f0x9_8, ((v563 != 255) & (v561 != v563)) == 0)) {
                v543 = (void *)v543 + 12;
                local_e10 = (uint64_t)v543;
            }
            if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x568fd269) {
                v564 = v543->f0x8_8;
                if ((v564 == 255 || v564 == 1) && (v565 = v543->f0x9_8, ((v565 != 255) & (v561 != v565)) == 0)) {
                    v543 = (void *)v543 + 12;
                    local_e10 = (uint64_t)v543;
                }
            }
            if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x568fd269) {
                v566 = v543->f0x8_8;
                if ((v566 == 255 || v566 == 2) && (v567 = v543->f0x9_8, ((v567 != 255) & (v561 != v567)) == 0)) {
                    v543 = (void *)v543 + 12;
                    local_e10 = (uint64_t)v543;
                }
            }
            if ((uint64_t)v543 == v544 || v543->f0x0_32 != 0x568fd269) goto continue_b1267;
            v568 = v543->f0x8_8;
            if ((v568 == 255 || v568 == 3) && (v569 = v543->f0x9_8, ((v569 != 255) & (v561 != v569)) == 0)) {
                v543 = (void *)v543 + 12;
                local_e10 = (uint64_t)v543;
            }
        } else {
            if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x568fd269 && (uint8_t)(v543->f0x8_8 + 1) <= 1 && (v570 = v543->f0x9_8, ((v570 != 255) & (v561 != v570)) == 0)) {
                v571 = (void *)v543 + 12;
                local_e10 = (uint64_t)v571;
                *(uint32_u *)(v562 - 12) = v543->f0x4_32;
                v543 = v571;
            }
            if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x568fd269) {
                v572 = v543->f0x8_8;
                if ((v572 == 255 || v572 == 1) && (v573 = v543->f0x9_8, ((v573 != 255) & (v561 != v573)) == 0)) {
                    v574 = (void *)v543 + 12;
                    local_e10 = (uint64_t)v574;
                    *(uint32_u *)(v562 - 8) = v543->f0x4_32;
                    v543 = v574;
                }
            }
            if ((uint64_t)v543 != v544 && v543->f0x0_32 == 0x568fd269) {
                v575 = v543->f0x8_8;
                if ((v575 == 255 || v575 == 2) && (v576 = v543->f0x9_8, ((v576 != 255) & (v561 != v576)) == 0)) {
                    v577 = (void *)v543 + 12;
                    local_e10 = (uint64_t)v577;
                    *(uint32_u *)(v562 - 4) = v543->f0x4_32;
                    v543 = v577;
                }
            }
            if ((uint64_t)v543 == v544 || v543->f0x0_32 != 0x568fd269) goto continue_b1267;
            v578 = v543->f0x8_8;
            if ((v578 == 255 || v578 == 3) && (v579 = v543->f0x9_8, ((v579 != 255) & (v561 != v579)) == 0)) {
                v580 = (void *)v543 + 12;
                local_e10 = (uint64_t)v580;
                *(uint32_u *)v562 = v543->f0x4_32;
                v543 = v580;
            }
        }
    continue_b1267:
        v561 = v561 + 1;
        v562 = v562 + 16;
    } while (v561 != 8);
    sub_1435af2a0(&local_e10, v438, 0x58645355, 1, 8, 0, 1, local_4a8, &local_ce0);
    sub_1435af2a0(&local_e10, v438, 0x5bb20a63, 4, 8, 1, 4, local_228, local_cc8);
    v581 = *(ptr_u *)&local_dd0[56];
    v582 = (struct s_1417cbb00_108 *)local_e10;
    v583 = (uint64_t)v581->f0x6c_32 * 12 + v581->f0x70_64;
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x5d10866f && (uint8_t)(v582->f0x8_8 + 1) <= 1 && (uint8_t)(v582->f0x9_8 + 1) <= 1) {
        v582 = (void *)v582 + 12;
        local_e10 = (uint64_t)v582;
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x5d10866f) {
        v584 = v582->f0x8_8;
        if ((v584 == 255 || v584 == 1) && (uint8_t)(v582->f0x9_8 + 1) <= 1) {
            v582 = (void *)v582 + 12;
            local_e10 = (uint64_t)v582;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x5eebed48 && (uint8_t)(v582->f0x8_8 + 1) <= 1 && (uint8_t)(v582->f0x9_8 + 1) <= 1) {
        v585 = (void *)v582 + 12;
        local_e10 = (uint64_t)v585;
        *(uint32_u *)(a7 + 152) = v582->f0x4_32;
        v582 = v585;
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x5eebed48 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v586 = v582->f0x9_8;
        if (v586 == 255 || v586 == 1) {
            v587 = (void *)v582 + 12;
            local_e10 = (uint64_t)v587;
            *(uint32_u *)(a7 + 168) = v582->f0x4_32;
            v582 = v587;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x5eebed48 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v588 = v582->f0x9_8;
        if (v588 == 255 || v588 == 2) {
            v589 = (void *)v582 + 12;
            local_e10 = (uint64_t)v589;
            *(uint32_u *)(a7 + 184) = v582->f0x4_32;
            v582 = v589;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x5eebed48 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v590 = v582->f0x9_8;
        if (v590 == 255 || v590 == 3) {
            v591 = (void *)v582 + 12;
            local_e10 = (uint64_t)v591;
            *(uint32_u *)(a7 + 200) = v582->f0x4_32;
            v582 = v591;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x5eebed48 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v592 = v582->f0x9_8;
        if (v592 == 255 || v592 == 4) {
            v593 = (void *)v582 + 12;
            local_e10 = (uint64_t)v593;
            *(uint32_u *)(a7 + 216) = v582->f0x4_32;
            v582 = v593;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x5eebed48 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v594 = v582->f0x9_8;
        if (v594 == 255 || v594 == 5) {
            v595 = (void *)v582 + 12;
            local_e10 = (uint64_t)v595;
            *(uint32_u *)(a7 + 232) = v582->f0x4_32;
            v582 = v595;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x5eebed48 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v596 = v582->f0x9_8;
        if (v596 == 255 || v596 == 6) {
            v597 = (void *)v582 + 12;
            local_e10 = (uint64_t)v597;
            *(uint32_u *)(a7 + 248) = v582->f0x4_32;
            v582 = v597;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x5eebed48 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v598 = v582->f0x9_8;
        if (v598 == 255 || v598 == 7) {
            v599 = (void *)v582 + 12;
            local_e10 = (uint64_t)v599;
            *(uint32_u *)(a7 + 264) = v582->f0x4_32;
            v582 = v599;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x64d0df37 && (uint8_t)(v582->f0x8_8 + 1) <= 1 && (uint8_t)(v582->f0x9_8 + 1) <= 1) {
        v600 = (void *)v582 + 12;
        local_e10 = (uint64_t)v600;
        v601 = v582->f0x4_32;
        *(uint8_t *)local_dd0 = 1;
        *(uint32_u *)&local_ca8[296] = v601;
        v582 = v600;
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x64d0df37 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v602 = v582->f0x9_8;
        if (v602 == 255 || v602 == 1) {
            v603 = (void *)v582 + 12;
            local_e10 = (uint64_t)v603;
            v604 = v582->f0x4_32;
            *(uint8_t *)&local_dd0[1] = 1;
            *(uint32_u *)&local_ca8[300] = v604;
            v582 = v603;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x64d0df37 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v605 = v582->f0x9_8;
        if (v605 == 255 || v605 == 2) {
            v606 = (void *)v582 + 12;
            local_e10 = (uint64_t)v606;
            v607 = v582->f0x4_32;
            *(uint8_t *)&local_dd0[2] = 1;
            *(uint32_u *)&local_ca8[304] = v607;
            v582 = v606;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x64d0df37 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v608 = v582->f0x9_8;
        if (v608 == 255 || v608 == 3) {
            v609 = (void *)v582 + 12;
            local_e10 = (uint64_t)v609;
            v610 = v582->f0x4_32;
            *(uint8_t *)&local_dd0[3] = 1;
            *(uint32_u *)&local_ca8[308] = v610;
            v582 = v609;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x64d0df37 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v611 = v582->f0x9_8;
        if (v611 == 255 || v611 == 4) {
            v612 = (void *)v582 + 12;
            local_e10 = (uint64_t)v612;
            v613 = v582->f0x4_32;
            *(uint8_t *)&local_dd0[4] = 1;
            *(uint32_u *)&local_ca8[312] = v613;
            v582 = v612;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x64d0df37 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v614 = v582->f0x9_8;
        if (v614 == 255 || v614 == 5) {
            v615 = (void *)v582 + 12;
            local_e10 = (uint64_t)v615;
            v616 = v582->f0x4_32;
            *(uint8_t *)&local_dd0[5] = 1;
            *(uint32_u *)&local_ca8[316] = v616;
            v582 = v615;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x64d0df37 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v617 = v582->f0x9_8;
        if (v617 == 255 || v617 == 6) {
            v618 = (void *)v582 + 12;
            local_e10 = (uint64_t)v618;
            v619 = v582->f0x4_32;
            *(uint8_t *)&local_dd0[6] = 1;
            *(uint32_u *)&local_ca8[320] = v619;
            v582 = v618;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x64d0df37 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v620 = v582->f0x9_8;
        if (v620 == 255 || v620 == 7) {
            v621 = (void *)v582 + 12;
            local_e10 = (uint64_t)v621;
            v622 = v582->f0x4_32;
            *(uint8_t *)&local_dd0[7] = 1;
            *(uint32_u *)&local_ca8[324] = v622;
            v582 = v621;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6acc6346 && (uint8_t)(v582->f0x8_8 + 1) <= 1 && (uint8_t)(v582->f0x9_8 + 1) <= 1) {
        v582 = (void *)v582 + 12;
        local_e10 = (uint64_t)v582;
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v582->f0x8_8 + 1) <= 1 && (uint8_t)(v582->f0x9_8 + 1) <= 1) {
        v623 = (void *)v582 + 12;
        local_e10 = (uint64_t)v623;
        *(uint32_u *)(a7 + 24) = v582->f0x4_32;
        v582 = v623;
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v624 = v582->f0x9_8;
        if (v624 == 255 || v624 == 1) {
            v625 = (void *)v582 + 12;
            local_e10 = (uint64_t)v625;
            *(uint32_u *)(a7 + 40) = v582->f0x4_32;
            v582 = v625;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v626 = v582->f0x9_8;
        if (v626 == 255 || v626 == 2) {
            v627 = (void *)v582 + 12;
            local_e10 = (uint64_t)v627;
            *(uint32_u *)(a7 + 56) = v582->f0x4_32;
            v582 = v627;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v628 = v582->f0x9_8;
        if (v628 == 255 || v628 == 3) {
            v629 = (void *)v582 + 12;
            local_e10 = (uint64_t)v629;
            *(uint32_u *)(a7 + 72) = v582->f0x4_32;
            v582 = v629;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v630 = v582->f0x9_8;
        if (v630 == 255 || v630 == 4) {
            v631 = (void *)v582 + 12;
            local_e10 = (uint64_t)v631;
            *(uint32_u *)(a7 + 88) = v582->f0x4_32;
            v582 = v631;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v632 = v582->f0x9_8;
        if (v632 == 255 || v632 == 5) {
            v633 = (void *)v582 + 12;
            local_e10 = (uint64_t)v633;
            *(uint32_u *)(a7 + 104) = v582->f0x4_32;
            v582 = v633;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v634 = v582->f0x9_8;
        if (v634 == 255 || v634 == 6) {
            v635 = (void *)v582 + 12;
            local_e10 = (uint64_t)v635;
            *(uint32_u *)(a7 + 120) = v582->f0x4_32;
            v582 = v635;
        }
    }
    if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6c75b6b2 && (uint8_t)(v582->f0x8_8 + 1) <= 1) {
        v636 = v582->f0x9_8;
        if (v636 == 255 || v636 == 7) {
            v637 = (void *)v582 + 12;
            local_e10 = (uint64_t)v637;
            *(uint32_u *)(a7 + 136) = v582->f0x4_32;
            v582 = v637;
        }
    }
    v638 = 0;
    v639 = (uint64_t)&local_b48[908];
    do {
        if (v419) {
            if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6f235650 && (uint8_t)(v582->f0x8_8 + 1) <= 1 && (v640 = v582->f0x9_8, ((v640 != 255) & (v638 != v640)) == 0)) {
                v582 = (void *)v582 + 12;
                local_e10 = (uint64_t)v582;
            }
            if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6f235650) {
                v641 = v582->f0x8_8;
                if ((v641 == 255 || v641 == 1) && (v642 = v582->f0x9_8, ((v642 != 255) & (v638 != v642)) == 0)) {
                    v582 = (void *)v582 + 12;
                    local_e10 = (uint64_t)v582;
                }
            }
            if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6f235650) {
                v643 = v582->f0x8_8;
                if ((v643 == 255 || v643 == 2) && (v644 = v582->f0x9_8, ((v644 != 255) & (v638 != v644)) == 0)) {
                    v582 = (void *)v582 + 12;
                    local_e10 = (uint64_t)v582;
                }
            }
            if ((uint64_t)v582 == v583 || v582->f0x0_32 != 0x6f235650) goto continue_b1473;
            v645 = v582->f0x8_8;
            if ((v645 == 255 || v645 == 3) && (v646 = v582->f0x9_8, ((v646 != 255) & (v638 != v646)) == 0)) {
                v582 = (void *)v582 + 12;
                local_e10 = (uint64_t)v582;
            }
        } else {
            if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6f235650 && (uint8_t)(v582->f0x8_8 + 1) <= 1 && (v647 = v582->f0x9_8, ((v647 != 255) & (v638 != v647)) == 0)) {
                v648 = (void *)v582 + 12;
                local_e10 = (uint64_t)v648;
                *(uint32_u *)(v639 - 12) = v582->f0x4_32;
                v582 = v648;
            }
            if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6f235650) {
                v649 = v582->f0x8_8;
                if ((v649 == 255 || v649 == 1) && (v650 = v582->f0x9_8, ((v650 != 255) & (v638 != v650)) == 0)) {
                    v651 = (void *)v582 + 12;
                    local_e10 = (uint64_t)v651;
                    *(uint32_u *)(v639 - 8) = v582->f0x4_32;
                    v582 = v651;
                }
            }
            if ((uint64_t)v582 != v583 && v582->f0x0_32 == 0x6f235650) {
                v652 = v582->f0x8_8;
                if ((v652 == 255 || v652 == 2) && (v653 = v582->f0x9_8, ((v653 != 255) & (v638 != v653)) == 0)) {
                    v654 = (void *)v582 + 12;
                    local_e10 = (uint64_t)v654;
                    *(uint32_u *)(v639 - 4) = v582->f0x4_32;
                    v582 = v654;
                }
            }
            if ((uint64_t)v582 == v583 || v582->f0x0_32 != 0x6f235650) goto continue_b1473;
            v655 = v582->f0x8_8;
            if ((v655 == 255 || v655 == 3) && (v656 = v582->f0x9_8, ((v656 != 255) & (v638 != v656)) == 0)) {
                v657 = (void *)v582 + 12;
                local_e10 = (uint64_t)v657;
                *(uint32_u *)v639 = v582->f0x4_32;
                v582 = v657;
            }
        }
    continue_b1473:
        v638 = v638 + 1;
        v639 = v639 + 16;
    } while (v638 != 8);
    v658 = a8 + 3652;
    sub_1435af030(&local_e10, v438, 0x71c79bb7, 8, 4, v658);
    v659 = (struct s_1417cbb00_125 *)local_e10;
    if ((uint64_t)v659 != (uint64_t)v581->f0x6c_32 * 12 + v581->f0x70_64 && v659->f0x0_32 == 0x76259dac && (uint8_t)(v659->f0x8_8 + 1) <= 1 && (uint8_t)(v659->f0x9_8 + 1) <= 1) {
        local_e10 = (uint64_t)v659 + 12;
        *(uint32_u *)(a8 + 3788) = v659->f0x4_32;
    }
    v660 = a8 + 3788;
    *(float_u *)v660 = *(float_u *)v660 * 0.1f;
    sub_1435af2a0(&local_e10, v438, 0x79ffce9a, 1, 8, 0, 1, local_428, local_dd0);
    v661 = (struct s_1417cbb00_128 *)local_e10;
    if ((uint64_t)v661 != (uint64_t)v581->f0x6c_32 * 12 + v581->f0x70_64 && v661->f0x0_32 == 0x7d578005 && (uint8_t)(v661->f0x8_8 + 1) <= 1 && (uint8_t)(v661->f0x9_8 + 1) <= 1) {
        local_e10 = (uint64_t)v661 + 12;
        *(uint32_u *)(a7 + 3612) = v661->f0x4_32;
    }
    sub_1435af780(&local_e10, v438, 0x83472381, 1, 8, 0, 4, 0);
    sub_1435af560(&local_e10, v438, 0x83d9ae8b, a5, 1, 0, a7 + 3632);
    v662 = (struct s_1417cbb00_130 *)local_e10;
    v663 = (uint64_t)v581->f0x6c_32 * 12 + v581->f0x70_64;
    if ((uint64_t)v662 != v663 && v662->f0x0_32 == 0x8bbce09b && (uint8_t)(v662->f0x8_8 + 1) <= 1 && (uint8_t)(v662->f0x9_8 + 1) <= 1) {
        v664 = (void *)v662 + 12;
        local_e10 = (uint64_t)v664;
        v665 = v662->f0x4_32;
        *(uint8_t *)local_e08 = 1;
        *(uint32_u *)&local_ca8[200] = v665;
        v662 = v664;
    }
    if ((uint64_t)v662 != v663 && v662->f0x0_32 == 0x8bbce09b && (uint8_t)(v662->f0x8_8 + 1) <= 1) {
        v666 = v662->f0x9_8;
        if (v666 == 255 || v666 == 1) {
            v667 = (void *)v662 + 12;
            local_e10 = (uint64_t)v667;
            v668 = v662->f0x4_32;
            *(uint8_t *)&local_e08[1] = 1;
            *(uint32_u *)&local_ca8[204] = v668;
            v662 = v667;
        }
    }
    if ((uint64_t)v662 != v663 && v662->f0x0_32 == 0x8bbce09b && (uint8_t)(v662->f0x8_8 + 1) <= 1) {
        v669 = v662->f0x9_8;
        if (v669 == 255 || v669 == 2) {
            v670 = (void *)v662 + 12;
            local_e10 = (uint64_t)v670;
            v671 = v662->f0x4_32;
            *(uint8_t *)&local_e08[2] = 1;
            *(uint32_u *)&local_ca8[208] = v671;
            v662 = v670;
        }
    }
    if ((uint64_t)v662 != v663 && v662->f0x0_32 == 0x8bbce09b && (uint8_t)(v662->f0x8_8 + 1) <= 1) {
        v672 = v662->f0x9_8;
        if (v672 == 255 || v672 == 3) {
            v673 = (void *)v662 + 12;
            local_e10 = (uint64_t)v673;
            v674 = v662->f0x4_32;
            *(uint8_t *)&local_e08[3] = 1;
            *(uint32_u *)&local_ca8[212] = v674;
            v662 = v673;
        }
    }
    if ((uint64_t)v662 != v663 && v662->f0x0_32 == 0x8bbce09b && (uint8_t)(v662->f0x8_8 + 1) <= 1) {
        v675 = v662->f0x9_8;
        if (v675 == 255 || v675 == 4) {
            v676 = (void *)v662 + 12;
            local_e10 = (uint64_t)v676;
            v677 = v662->f0x4_32;
            *(uint8_t *)&local_e08[4] = 1;
            *(uint32_u *)&local_ca8[216] = v677;
            v662 = v676;
        }
    }
    if ((uint64_t)v662 != v663 && v662->f0x0_32 == 0x8bbce09b && (uint8_t)(v662->f0x8_8 + 1) <= 1) {
        v678 = v662->f0x9_8;
        if (v678 == 255 || v678 == 5) {
            v679 = (void *)v662 + 12;
            local_e10 = (uint64_t)v679;
            v680 = v662->f0x4_32;
            *(uint8_t *)&local_e08[5] = 1;
            *(uint32_u *)&local_ca8[220] = v680;
            v662 = v679;
        }
    }
    if ((uint64_t)v662 != v663 && v662->f0x0_32 == 0x8bbce09b && (uint8_t)(v662->f0x8_8 + 1) <= 1) {
        v681 = v662->f0x9_8;
        if (v681 == 255 || v681 == 6) {
            v682 = (void *)v662 + 12;
            local_e10 = (uint64_t)v682;
            v683 = v662->f0x4_32;
            *(uint8_t *)&local_e08[6] = 1;
            *(uint32_u *)&local_ca8[224] = v683;
            v662 = v682;
        }
    }
    if ((uint64_t)v662 != v663 && v662->f0x0_32 == 0x8bbce09b && (uint8_t)(v662->f0x8_8 + 1) <= 1) {
        v684 = v662->f0x9_8;
        if (v684 == 255 || v684 == 7) {
            v685 = (void *)v662 + 12;
            local_e10 = (uint64_t)v685;
            v686 = v662->f0x4_32;
            *(uint8_t *)&local_e08[7] = 1;
            *(uint32_u *)&local_ca8[228] = v686;
            v662 = v685;
        }
    }
    v687 = (void *)(a7 + 3608);
    if ((uint64_t)v662 != v663 && v662->f0x0_32 == 0x8d9c4984 && (uint8_t)(v662->f0x8_8 + 1) <= 1 && (uint8_t)(v662->f0x9_8 + 1) <= 1) {
        local_e10 = (uint64_t)v662 + 12;
        v687 = (void *)v662 + 4;
    }
    v688 = *(float_u *)v687;
    if (0.0f >= v688) {
        v689 = 0;
    } else if (0.04045f >= v688) {
        v689 = (uint128_t)as_u32(v688 * 0.07739938f);
    } else if (!(1.0f >= v688)) {
        v689 = 0x3f800000;
    } else {
        v689 = powf(f32_fma(v688, 0.94786733f, 0.052132703f), 2.4f);
    }
    v690 = (struct s_1417cbb00_131 *)a7;
    v691 = a5;
    v690->f0xe18_32 = v689;
    sub_1435af560(&local_e10, v438, 0x8dffd2cd, v691, 1, 0, (void *)v690 + 3616);
    v692 = (struct s_1417cbb00_132 *)local_e10;
    v693 = (uint64_t)v581->f0x6c_32 * 12 + v581->f0x70_64;
    if ((uint64_t)v692 != v693 && v692->f0x0_32 == 0x913f3671 && (uint8_t)(v692->f0x8_8 + 1) <= 1 && (uint8_t)(v692->f0x9_8 + 1) <= 1) {
        v694 = (void *)v692 + 12;
        local_e10 = (uint64_t)v694;
        *(uint32_u *)(a7 + 3604) = v692->f0x4_32;
        v692 = v694;
    }
    if ((uint64_t)v692 != v693 && v692->f0x0_32 == 0x99f21863 && (uint8_t)(v692->f0x8_8 + 1) <= 1 && (uint8_t)(v692->f0x9_8 + 1) <= 1) {
        v695 = (void *)v692 + 12;
        local_e10 = (uint64_t)v695;
        *(uint32_u *)*(uint64_u *)&local_d78[32] = v692->f0x4_32;
        v692 = v695;
    }
    if ((uint64_t)v692 != v693 && v692->f0x0_32 == 0x99f21863 && (uint8_t)(v692->f0x8_8 + 1) <= 1) {
        v696 = v692->f0x9_8;
        if (v696 == 255 || v696 == 1) {
            v697 = (void *)v692 + 12;
            local_e10 = (uint64_t)v697;
            *(uint32_u *)(a8 + 3664) = v692->f0x4_32;
            v692 = v697;
        }
    }
    if ((uint64_t)v692 != v693 && v692->f0x0_32 == 0x99f21863 && (uint8_t)(v692->f0x8_8 + 1) <= 1) {
        v698 = v692->f0x9_8;
        if (v698 == 255 || v698 == 2) {
            v699 = (void *)v692 + 12;
            local_e10 = (uint64_t)v699;
            *(uint32_u *)(a8 + 3680) = v692->f0x4_32;
            v692 = v699;
        }
    }
    if ((uint64_t)v692 != v693 && v692->f0x0_32 == 0x99f21863 && (uint8_t)(v692->f0x8_8 + 1) <= 1) {
        v700 = v692->f0x9_8;
        if (v700 == 255 || v700 == 3) {
            v701 = (void *)v692 + 12;
            local_e10 = (uint64_t)v701;
            *(uint32_u *)(a8 + 3696) = v692->f0x4_32;
            v692 = v701;
        }
    }
    if ((uint64_t)v692 != v693 && v692->f0x0_32 == 0x99f21863 && (uint8_t)(v692->f0x8_8 + 1) <= 1) {
        v702 = v692->f0x9_8;
        if (v702 == 255 || v702 == 4) {
            v703 = (void *)v692 + 12;
            local_e10 = (uint64_t)v703;
            *(uint32_u *)(a8 + 3712) = v692->f0x4_32;
            v692 = v703;
        }
    }
    if ((uint64_t)v692 != v693 && v692->f0x0_32 == 0x99f21863 && (uint8_t)(v692->f0x8_8 + 1) <= 1) {
        v704 = v692->f0x9_8;
        if (v704 == 255 || v704 == 5) {
            v705 = (void *)v692 + 12;
            local_e10 = (uint64_t)v705;
            *(uint32_u *)(a8 + 3728) = v692->f0x4_32;
            v692 = v705;
        }
    }
    if ((uint64_t)v692 != v693 && v692->f0x0_32 == 0x99f21863 && (uint8_t)(v692->f0x8_8 + 1) <= 1) {
        v706 = v692->f0x9_8;
        if (v706 == 255 || v706 == 6) {
            v707 = (void *)v692 + 12;
            local_e10 = (uint64_t)v707;
            *(uint32_u *)(a8 + 3744) = v692->f0x4_32;
            v692 = v707;
        }
    }
    if ((uint64_t)v692 != v693 && v692->f0x0_32 == 0x99f21863 && (uint8_t)(v692->f0x8_8 + 1) <= 1) {
        v708 = v692->f0x9_8;
        if (v708 == 255 || v708 == 7) {
            local_e10 = (uint64_t)v692 + 12;
            *(uint32_u *)(a8 + 3760) = v692->f0x4_32;
        }
    }
    sub_1435af2a0(&local_e10, v438, 0x9dfe6abf, 1, 8, 0, 1, local_508, local_e08);
    v709 = (struct s_1417cbb00_141 *)local_e10;
    v710 = (uint64_t)v581->f0x6c_32 * 12 + v581->f0x70_64;
    if ((uint64_t)v709 != v710 && v709->f0x0_32 == 0x9e64d03b && (uint8_t)(v709->f0x8_8 + 1) <= 1 && (uint8_t)(v709->f0x9_8 + 1) <= 1) {
        v711 = (void *)v709 + 12;
        local_e10 = (uint64_t)v711;
        *(uint32_u *)&local_ca8[232] = v709->f0x4_32;
        v709 = v711;
    }
    if ((uint64_t)v709 != v710 && v709->f0x0_32 == 0x9e64d03b && (uint8_t)(v709->f0x8_8 + 1) <= 1) {
        v712 = v709->f0x9_8;
        if (v712 == 255 || v712 == 1) {
            v713 = (void *)v709 + 12;
            local_e10 = (uint64_t)v713;
            *(uint32_u *)&local_ca8[236] = v709->f0x4_32;
            v709 = v713;
        }
    }
    if ((uint64_t)v709 != v710 && v709->f0x0_32 == 0x9e64d03b && (uint8_t)(v709->f0x8_8 + 1) <= 1) {
        v714 = v709->f0x9_8;
        if (v714 == 255 || v714 == 2) {
            v715 = (void *)v709 + 12;
            local_e10 = (uint64_t)v715;
            *(uint32_u *)&local_ca8[240] = v709->f0x4_32;
            v709 = v715;
        }
    }
    if ((uint64_t)v709 != v710 && v709->f0x0_32 == 0x9e64d03b && (uint8_t)(v709->f0x8_8 + 1) <= 1) {
        v716 = v709->f0x9_8;
        if (v716 == 255 || v716 == 3) {
            v717 = (void *)v709 + 12;
            local_e10 = (uint64_t)v717;
            *(uint32_u *)&local_ca8[244] = v709->f0x4_32;
            v709 = v717;
        }
    }
    if ((uint64_t)v709 != v710 && v709->f0x0_32 == 0x9e64d03b && (uint8_t)(v709->f0x8_8 + 1) <= 1) {
        v718 = v709->f0x9_8;
        if (v718 == 255 || v718 == 4) {
            v719 = (void *)v709 + 12;
            local_e10 = (uint64_t)v719;
            *(uint32_u *)&local_ca8[248] = v709->f0x4_32;
            v709 = v719;
        }
    }
    if ((uint64_t)v709 != v710 && v709->f0x0_32 == 0x9e64d03b && (uint8_t)(v709->f0x8_8 + 1) <= 1) {
        v720 = v709->f0x9_8;
        if (v720 == 255 || v720 == 5) {
            v721 = (void *)v709 + 12;
            local_e10 = (uint64_t)v721;
            *(uint32_u *)&local_ca8[252] = v709->f0x4_32;
            v709 = v721;
        }
    }
    if ((uint64_t)v709 != v710 && v709->f0x0_32 == 0x9e64d03b && (uint8_t)(v709->f0x8_8 + 1) <= 1) {
        v722 = v709->f0x9_8;
        if (v722 == 255 || v722 == 6) {
            v723 = (void *)v709 + 12;
            local_e10 = (uint64_t)v723;
            *(uint32_u *)&local_ca8[256] = v709->f0x4_32;
            v709 = v723;
        }
    }
    if ((uint64_t)v709 != v710 && v709->f0x0_32 == 0x9e64d03b && (uint8_t)(v709->f0x8_8 + 1) <= 1) {
        v724 = v709->f0x9_8;
        if (v724 == 255 || v724 == 7) {
            local_e10 = (uint64_t)v709 + 12;
            *(uint32_u *)&local_ca8[260] = v709->f0x4_32;
        }
    }
    sub_1435af8f0(&local_e10, v438, 0xa0c31b78, 2, 8, 1, 4, 0);
    sub_1435af780(&local_e10, v438, 0xa1997d41, 1, 8, 0, 4, a8 + 3656);
    v725 = (struct s_1417cbb00_142 *)local_e10;
    v726 = (uint64_t)v581->f0x6c_32 * 12 + v581->f0x70_64;
    if (v419) {
        v727 = 0;
        do {
            if ((uint64_t)v725 != v726 && v725->f0x0_32 == 0xa63a0631 && (uint8_t)(v725->f0x8_8 + 1) <= 1 && (v728 = v725->f0x9_8, ((v728 != 255) & (v727 != v728)) == 0)) {
                v725 = (void *)v725 + 12;
                local_e10 = (uint64_t)v725;
            }
            if ((uint64_t)v725 != v726 && v725->f0x0_32 == 0xa63a0631) {
                v729 = v725->f0x8_8;
                if ((v729 == 255 || v729 == 1) && (v730 = v725->f0x9_8, ((v730 != 255) & (v727 != v730)) == 0)) {
                    v725 = (void *)v725 + 12;
                    local_e10 = (uint64_t)v725;
                }
            }
            if ((uint64_t)v725 != v726 && v725->f0x0_32 == 0xa63a0631) {
                v731 = v725->f0x8_8;
                if ((v731 == 255 || v731 == 2) && (v732 = v725->f0x9_8, ((v732 != 255) & (v727 != v732)) == 0)) {
                    v725 = (void *)v725 + 12;
                    local_e10 = (uint64_t)v725;
                }
            }
            if ((uint64_t)v725 == v726 || v725->f0x0_32 != 0xa63a0631) goto continue_b1799;
            v733 = v725->f0x8_8;
            if ((v733 == 255 || v733 == 3) && (v734 = v725->f0x9_8, ((v734 != 255) & (v727 != v734)) == 0)) {
                v725 = (void *)v725 + 12;
                local_e10 = (uint64_t)v725;
            }
        continue_b1799:
            v727 = v727 + 1;
        } while (v727 != 8);
        if ((uint64_t)v725 != v726 && v725->f0x0_32 == 0xabcbcb32 && (uint8_t)(v725->f0x8_8 + 1) <= 1 && (uint8_t)(v725->f0x9_8 + 1) <= 1) {
            v735 = (void *)v725 + 12;
            local_e10 = (uint64_t)v735;
            *(uint32_u *)(a8 + 3804) = v725->f0x4_32;
            v725 = v735;
        }
        if ((uint64_t)v725 != v726 && v725->f0x0_32 == 0xadb6f41c && (uint8_t)(v725->f0x8_8 + 1) <= 1 && (uint8_t)(v725->f0x9_8 + 1) <= 1) {
            local_e10 = (uint64_t)v725 + 12;
            *(uint32_u *)(a8 + 3820) = v725->f0x4_32;
        }
        sub_1435af2a0(&local_e10, v438, 0xb3643800, 4, 8, 1, 4, local_328, local_cc8);
        v736 = (struct s_1417cbb00_157 *)local_e10;
        v737 = (uint64_t)v581->f0x6c_32 * 12 + v581->f0x70_64;
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xb3ddec4e && (uint8_t)(v736->f0x8_8 + 1) <= 1 && (uint8_t)(v736->f0x9_8 + 1) <= 1) {
            v738 = (void *)v736 + 12;
            local_e10 = (uint64_t)v738;
            *(uint32_u *)&local_b48[128] = v736->f0x4_32;
            v736 = v738;
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xb3ddec4e && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v739 = v736->f0x9_8;
            if (v739 == 255 || v739 == 1) {
                v740 = (void *)v736 + 12;
                local_e10 = (uint64_t)v740;
                *(uint32_u *)&local_b48[144] = v736->f0x4_32;
                v736 = v740;
            }
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xb3ddec4e && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v741 = v736->f0x9_8;
            if (v741 == 255 || v741 == 2) {
                v742 = (void *)v736 + 12;
                local_e10 = (uint64_t)v742;
                *(uint32_u *)&local_b48[160] = v736->f0x4_32;
                v736 = v742;
            }
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xb3ddec4e && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v743 = v736->f0x9_8;
            if (v743 == 255 || v743 == 3) {
                v744 = (void *)v736 + 12;
                local_e10 = (uint64_t)v744;
                *(uint32_u *)&local_b48[176] = v736->f0x4_32;
                v736 = v744;
            }
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xb3ddec4e && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v745 = v736->f0x9_8;
            if (v745 == 255 || v745 == 4) {
                v746 = (void *)v736 + 12;
                local_e10 = (uint64_t)v746;
                *(uint32_u *)&local_b48[192] = v736->f0x4_32;
                v736 = v746;
            }
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xb3ddec4e && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v747 = v736->f0x9_8;
            if (v747 == 255 || v747 == 5) {
                v748 = (void *)v736 + 12;
                local_e10 = (uint64_t)v748;
                *(uint32_u *)&local_b48[208] = v736->f0x4_32;
                v736 = v748;
            }
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xb3ddec4e && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v749 = v736->f0x9_8;
            if (v749 == 255 || v749 == 6) {
                v750 = (void *)v736 + 12;
                local_e10 = (uint64_t)v750;
                *(uint32_u *)&local_b48[224] = v736->f0x4_32;
                v736 = v750;
            }
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xb3ddec4e && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v751 = v736->f0x9_8;
            if (v751 == 255 || v751 == 7) {
                v752 = (void *)v736 + 12;
                local_e10 = (uint64_t)v752;
                *(uint32_u *)&local_b48[240] = v736->f0x4_32;
                v736 = v752;
            }
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xba09f178 && (uint8_t)(v736->f0x8_8 + 1) <= 1 && (uint8_t)(v736->f0x9_8 + 1) <= 1) {
            v753 = (void *)v736 + 12;
            local_e10 = (uint64_t)v753;
            *(uint32_u *)*(uint64_u *)&local_dd0[64] = v736->f0x4_32;
            v736 = v753;
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xba09f178 && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v754 = v736->f0x9_8;
            if (v754 == 255 || v754 == 1) {
                v755 = (void *)v736 + 12;
                local_e10 = (uint64_t)v755;
                *(uint32_u *)(a7 + 160) = v736->f0x4_32;
                v736 = v755;
            }
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xba09f178 && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v756 = v736->f0x9_8;
            if (v756 == 255 || v756 == 2) {
                v757 = (void *)v736 + 12;
                local_e10 = (uint64_t)v757;
                *(uint32_u *)(a7 + 176) = v736->f0x4_32;
                v736 = v757;
            }
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xba09f178 && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v758 = v736->f0x9_8;
            if (v758 == 255 || v758 == 3) {
                v759 = (void *)v736 + 12;
                local_e10 = (uint64_t)v759;
                *(uint32_u *)(a7 + 192) = v736->f0x4_32;
                v736 = v759;
            }
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xba09f178 && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v760 = v736->f0x9_8;
            if (v760 == 255 || v760 == 4) {
                v761 = (void *)v736 + 12;
                local_e10 = (uint64_t)v761;
                *(uint32_u *)(a7 + 208) = v736->f0x4_32;
                v736 = v761;
            }
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xba09f178 && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v762 = v736->f0x9_8;
            if (v762 == 255 || v762 == 5) {
                v763 = (void *)v736 + 12;
                local_e10 = (uint64_t)v763;
                *(uint32_u *)(a7 + 224) = v736->f0x4_32;
                v736 = v763;
            }
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xba09f178 && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v764 = v736->f0x9_8;
            if (v764 == 255 || v764 == 6) {
                v765 = (void *)v736 + 12;
                local_e10 = (uint64_t)v765;
                *(uint32_u *)(a7 + 240) = v736->f0x4_32;
                v736 = v765;
            }
        }
        if ((uint64_t)v736 != v737 && v736->f0x0_32 == 0xba09f178 && (uint8_t)(v736->f0x8_8 + 1) <= 1) {
            v766 = v736->f0x9_8;
            if (v766 == 255 || v766 == 7) {
                local_e10 = (uint64_t)v736 + 12;
                *(uint32_u *)(a7 + 256) = v736->f0x4_32;
            }
        }
        sub_1435af8f0(&local_e10, v438, 0xc6646f71, 2, 8, 1, 4, 0);
        sub_1435af780(&local_e10, v438, 0xcc2ba0a3, 2, 8, 1, 4, 0);
        v767 = *(ptr_u *)&local_dd0[56];
        v768 = (struct s_1417cbb00_154 *)local_e10;
        if ((uint64_t)v768 == (uint64_t)v767->f0x6c_32 * 12 + v767->f0x70_64) {
            v769 = 0;
            goto L_b1910;
        }
        if (v768->f0x0_32 != 0xcf86f980 || (uint8_t)(v768->f0x8_8 + 1) > 1) {
            v769 = 0;
            goto L_b1910;
        }
        if ((uint8_t)(v768->f0x9_8 + 1) > 1) {
            v769 = 0;
            goto L_b1910;
        }
        v769 = 0;
    } else {
        v770 = 0;
        v771 = (uint64_t)&local_b48[396];
        do {
            if ((uint64_t)v725 != v726 && v725->f0x0_32 == 0xa63a0631 && (uint8_t)(v725->f0x8_8 + 1) <= 1 && (v772 = v725->f0x9_8, ((v772 != 255) & (v770 != v772)) == 0)) {
                v773 = (void *)v725 + 12;
                local_e10 = (uint64_t)v773;
                *(uint32_u *)(v771 - 12) = v725->f0x4_32;
                v725 = v773;
            }
            if ((uint64_t)v725 != v726 && v725->f0x0_32 == 0xa63a0631) {
                v774 = v725->f0x8_8;
                if ((v774 == 255 || v774 == 1) && (v775 = v725->f0x9_8, ((v775 != 255) & (v770 != v775)) == 0)) {
                    v776 = (void *)v725 + 12;
                    local_e10 = (uint64_t)v776;
                    *(uint32_u *)(v771 - 8) = v725->f0x4_32;
                    v725 = v776;
                }
            }
            if ((uint64_t)v725 != v726 && v725->f0x0_32 == 0xa63a0631) {
                v777 = v725->f0x8_8;
                if ((v777 == 255 || v777 == 2) && (v778 = v725->f0x9_8, ((v778 != 255) & (v770 != v778)) == 0)) {
                    v779 = (void *)v725 + 12;
                    local_e10 = (uint64_t)v779;
                    *(uint32_u *)(v771 - 4) = v725->f0x4_32;
                    v725 = v779;
                }
            }
            if ((uint64_t)v725 == v726 || v725->f0x0_32 != 0xa63a0631) goto continue_b1665;
            v780 = v725->f0x8_8;
            if ((v780 == 255 || v780 == 3) && (v781 = v725->f0x9_8, ((v781 != 255) & (v770 != v781)) == 0)) {
                v782 = (void *)v725 + 12;
                local_e10 = (uint64_t)v782;
                *(uint32_u *)v771 = v725->f0x4_32;
                v725 = v782;
            }
        continue_b1665:
            v770 = v770 + 1;
            v771 = v771 + 16;
        } while (v770 != 8);
        if ((uint64_t)v725 != v726 && v725->f0x0_32 == 0xabcbcb32 && (uint8_t)(v725->f0x8_8 + 1) <= 1 && (uint8_t)(v725->f0x9_8 + 1) <= 1) {
            v783 = (void *)v725 + 12;
            local_e10 = (uint64_t)v783;
            *(uint32_u *)(a8 + 3804) = v725->f0x4_32;
            v725 = v783;
        }
        if ((uint64_t)v725 != v726 && v725->f0x0_32 == 0xadb6f41c && (uint8_t)(v725->f0x8_8 + 1) <= 1 && (uint8_t)(v725->f0x9_8 + 1) <= 1) {
            local_e10 = (uint64_t)v725 + 12;
            *(uint32_u *)(a8 + 3820) = v725->f0x4_32;
        }
        sub_1435af2a0(&local_e10, v438, 0xb3643800, 4, 8, 1, 4, local_328, local_cc8);
        v784 = (struct s_1417cbb00_145 *)local_e10;
        v785 = (uint64_t)v581->f0x6c_32 * 12 + v581->f0x70_64;
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xb3ddec4e && (uint8_t)(v784->f0x8_8 + 1) <= 1 && (uint8_t)(v784->f0x9_8 + 1) <= 1) {
            v784 = (void *)v784 + 12;
            local_e10 = (uint64_t)v784;
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xb3ddec4e && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v786 = v784->f0x9_8;
            if (v786 == 255 || v786 == 1) {
                v784 = (void *)v784 + 12;
                local_e10 = (uint64_t)v784;
            }
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xb3ddec4e && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v787 = v784->f0x9_8;
            if (v787 == 255 || v787 == 2) {
                v784 = (void *)v784 + 12;
                local_e10 = (uint64_t)v784;
            }
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xb3ddec4e && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v788 = v784->f0x9_8;
            if (v788 == 255 || v788 == 3) {
                v784 = (void *)v784 + 12;
                local_e10 = (uint64_t)v784;
            }
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xb3ddec4e && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v789 = v784->f0x9_8;
            if (v789 == 255 || v789 == 4) {
                v784 = (void *)v784 + 12;
                local_e10 = (uint64_t)v784;
            }
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xb3ddec4e && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v790 = v784->f0x9_8;
            if (v790 == 255 || v790 == 5) {
                v784 = (void *)v784 + 12;
                local_e10 = (uint64_t)v784;
            }
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xb3ddec4e && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v791 = v784->f0x9_8;
            if (v791 == 255 || v791 == 6) {
                v784 = (void *)v784 + 12;
                local_e10 = (uint64_t)v784;
            }
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xb3ddec4e && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v792 = v784->f0x9_8;
            if (v792 == 255 || v792 == 7) {
                v784 = (void *)v784 + 12;
                local_e10 = (uint64_t)v784;
            }
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xba09f178 && (uint8_t)(v784->f0x8_8 + 1) <= 1 && (uint8_t)(v784->f0x9_8 + 1) <= 1) {
            v793 = (void *)v784 + 12;
            local_e10 = (uint64_t)v793;
            *(uint32_u *)*(uint64_u *)&local_dd0[64] = v784->f0x4_32;
            v784 = v793;
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xba09f178 && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v794 = v784->f0x9_8;
            if (v794 == 255 || v794 == 1) {
                v795 = (void *)v784 + 12;
                local_e10 = (uint64_t)v795;
                *(uint32_u *)(a7 + 160) = v784->f0x4_32;
                v784 = v795;
            }
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xba09f178 && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v796 = v784->f0x9_8;
            if (v796 == 255 || v796 == 2) {
                v797 = (void *)v784 + 12;
                local_e10 = (uint64_t)v797;
                *(uint32_u *)(a7 + 176) = v784->f0x4_32;
                v784 = v797;
            }
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xba09f178 && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v798 = v784->f0x9_8;
            if (v798 == 255 || v798 == 3) {
                v799 = (void *)v784 + 12;
                local_e10 = (uint64_t)v799;
                *(uint32_u *)(a7 + 192) = v784->f0x4_32;
                v784 = v799;
            }
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xba09f178 && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v800 = v784->f0x9_8;
            if (v800 == 255 || v800 == 4) {
                v801 = (void *)v784 + 12;
                local_e10 = (uint64_t)v801;
                *(uint32_u *)(a7 + 208) = v784->f0x4_32;
                v784 = v801;
            }
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xba09f178 && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v802 = v784->f0x9_8;
            if (v802 == 255 || v802 == 5) {
                v803 = (void *)v784 + 12;
                local_e10 = (uint64_t)v803;
                *(uint32_u *)(a7 + 224) = v784->f0x4_32;
                v784 = v803;
            }
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xba09f178 && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v804 = v784->f0x9_8;
            if (v804 == 255 || v804 == 6) {
                v805 = (void *)v784 + 12;
                local_e10 = (uint64_t)v805;
                *(uint32_u *)(a7 + 240) = v784->f0x4_32;
                v784 = v805;
            }
        }
        if ((uint64_t)v784 != v785 && v784->f0x0_32 == 0xba09f178 && (uint8_t)(v784->f0x8_8 + 1) <= 1) {
            v806 = v784->f0x9_8;
            if (v806 == 255 || v806 == 7) {
                local_e10 = (uint64_t)v784 + 12;
                *(uint32_u *)(a7 + 256) = v784->f0x4_32;
            }
        }
        sub_1435af8f0(&local_e10, v438, 0xc6646f71, 2, 8, 1, 4, 0);
        sub_1435af780(&local_e10, v438, 0xcc2ba0a3, 2, 8, 1, 4, 0);
        v767 = *(ptr_u *)&local_dd0[56];
        v768 = (struct s_1417cbb00_154 *)local_e10;
        if ((uint64_t)v768 == (uint64_t)v767->f0x6c_32 * 12 + v767->f0x70_64 || v768->f0x0_32 != 0xcf86f980 || (uint8_t)(v768->f0x8_8 + 1) > 1) {
            v769 = (uint64_t)local_3a8;
            goto L_b1910;
        }
        if ((uint8_t)(v768->f0x9_8 + 1) >= 2) {
            v769 = (uint64_t)local_3a8;
            goto L_b1910;
        }
        v769 = (uint64_t)local_3a8;
    }
    local_e10 = (uint64_t)v768 + 12;
    *(uint32_u *)(a8 + 3824) = v768->f0x4_32;
L_b1910:
    v807 = *(uint64_u *)&local_d78[56];
    *(uint64_u *)&local_d78[8] = *(uint64_u *)&local_d78[8] + 3776;
    sub_1435af480(&local_e10, v438, 0xd72bfa2c, 8, 4, v807);
    sub_1435af130(&local_e10, v438, 0xdeb59310, 2, 8, 1, 4, 0);
    v808 = v767->f0x6c_32;
    v809 = (v808 << 2) + (v808 << 3) + v767->f0x70_64;
    v810 = (struct s_1417cbb00_166 *)local_e10;
    v811 = 0;
    v812 = v769 + 12;
    do {
        if (v769 == 0) {
            if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe15c39ae && (uint8_t)(v810->f0x8_8 + 1) <= 1 && (v813 = v810->f0x9_8, ((v813 != 255) & (v811 != v813)) == 0)) {
                v810 = (void *)v810 + 12;
                local_e10 = (uint64_t)v810;
            }
            if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe15c39ae) {
                v814 = v810->f0x8_8;
                if ((v814 == 255 || v814 == 1) && (v815 = v810->f0x9_8, ((v815 != 255) & (v811 != v815)) == 0)) {
                    v810 = (void *)v810 + 12;
                    local_e10 = (uint64_t)v810;
                }
            }
            if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe15c39ae) {
                v816 = v810->f0x8_8;
                if ((v816 == 255 || v816 == 2) && (v817 = v810->f0x9_8, ((v817 != 255) & (v811 != v817)) == 0)) {
                    v810 = (void *)v810 + 12;
                    local_e10 = (uint64_t)v810;
                }
            }
            if ((uint64_t)v810 == v809 || v810->f0x0_32 != 0xe15c39ae) goto continue_b1958;
            v818 = v810->f0x8_8;
            if ((v818 == 255 || v818 == 3) && (v819 = v810->f0x9_8, ((v819 != 255) & (v811 != v819)) == 0)) {
                v810 = (void *)v810 + 12;
                local_e10 = (uint64_t)v810;
            }
        } else {
            if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe15c39ae && (uint8_t)(v810->f0x8_8 + 1) <= 1 && (v820 = v810->f0x9_8, ((v820 != 255) & (v811 != v820)) == 0)) {
                v821 = (void *)v810 + 12;
                local_e10 = (uint64_t)v821;
                *(uint32_u *)(v812 - 12) = v810->f0x4_32;
                v810 = v821;
            }
            if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe15c39ae) {
                v822 = v810->f0x8_8;
                if ((v822 == 255 || v822 == 1) && (v823 = v810->f0x9_8, ((v823 != 255) & (v811 != v823)) == 0)) {
                    v824 = (void *)v810 + 12;
                    local_e10 = (uint64_t)v824;
                    *(uint32_u *)(v812 - 8) = v810->f0x4_32;
                    v810 = v824;
                }
            }
            if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe15c39ae) {
                v825 = v810->f0x8_8;
                if ((v825 == 255 || v825 == 2) && (v826 = v810->f0x9_8, ((v826 != 255) & (v811 != v826)) == 0)) {
                    v827 = (void *)v810 + 12;
                    local_e10 = (uint64_t)v827;
                    *(uint32_u *)(v812 - 4) = v810->f0x4_32;
                    v810 = v827;
                }
            }
            if ((uint64_t)v810 == v809 || v810->f0x0_32 != 0xe15c39ae) goto continue_b1958;
            v828 = v810->f0x8_8;
            if ((v828 == 255 || v828 == 3) && (v829 = v810->f0x9_8, ((v829 != 255) & (v811 != v829)) == 0)) {
                v830 = (void *)v810 + 12;
                local_e10 = (uint64_t)v830;
                *(uint32_u *)v812 = v810->f0x4_32;
                v810 = v830;
            }
        }
    continue_b1958:
        v811 = v811 + 1;
        v812 = v812 + 16;
    } while (v811 != 8);
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe208e0c6 && (uint8_t)(v810->f0x8_8 + 1) <= 1 && (uint8_t)(v810->f0x9_8 + 1) <= 1) {
        v831 = (void *)v810 + 12;
        local_e10 = (uint64_t)v831;
        *(uint32_u *)(a7 + 408) = v810->f0x4_32;
        v810 = v831;
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe208e0c6 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v832 = v810->f0x9_8;
        if (v832 == 255 || v832 == 1) {
            v833 = (void *)v810 + 12;
            local_e10 = (uint64_t)v833;
            *(uint32_u *)(a7 + 424) = v810->f0x4_32;
            v810 = v833;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe208e0c6 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v834 = v810->f0x9_8;
        if (v834 == 255 || v834 == 2) {
            v835 = (void *)v810 + 12;
            local_e10 = (uint64_t)v835;
            *(uint32_u *)(a7 + 440) = v810->f0x4_32;
            v810 = v835;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe208e0c6 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v836 = v810->f0x9_8;
        if (v836 == 255 || v836 == 3) {
            v837 = (void *)v810 + 12;
            local_e10 = (uint64_t)v837;
            *(uint32_u *)(a7 + 456) = v810->f0x4_32;
            v810 = v837;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe208e0c6 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v838 = v810->f0x9_8;
        if (v838 == 255 || v838 == 4) {
            v839 = (void *)v810 + 12;
            local_e10 = (uint64_t)v839;
            *(uint32_u *)(a7 + 472) = v810->f0x4_32;
            v810 = v839;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe208e0c6 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v840 = v810->f0x9_8;
        if (v840 == 255 || v840 == 5) {
            v841 = (void *)v810 + 12;
            local_e10 = (uint64_t)v841;
            *(uint32_u *)(a7 + 488) = v810->f0x4_32;
            v810 = v841;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe208e0c6 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v842 = v810->f0x9_8;
        if (v842 == 255 || v842 == 6) {
            v843 = (void *)v810 + 12;
            local_e10 = (uint64_t)v843;
            *(uint32_u *)(a7 + 504) = v810->f0x4_32;
            v810 = v843;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe208e0c6 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v844 = v810->f0x9_8;
        if (v844 == 255 || v844 == 7) {
            v845 = (void *)v810 + 12;
            local_e10 = (uint64_t)v845;
            *(uint32_u *)(a7 + 520) = v810->f0x4_32;
            v810 = v845;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe2990fcc && (uint8_t)(v810->f0x8_8 + 1) <= 1 && (uint8_t)(v810->f0x9_8 + 1) <= 1) {
        v846 = (void *)v810 + 12;
        local_e10 = (uint64_t)v846;
        *(uint32_u *)&local_ca8[264] = v810->f0x4_32;
        v810 = v846;
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe2990fcc && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v847 = v810->f0x9_8;
        if (v847 == 255 || v847 == 1) {
            v848 = (void *)v810 + 12;
            local_e10 = (uint64_t)v848;
            *(uint32_u *)&local_ca8[268] = v810->f0x4_32;
            v810 = v848;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe2990fcc && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v849 = v810->f0x9_8;
        if (v849 == 255 || v849 == 2) {
            v850 = (void *)v810 + 12;
            local_e10 = (uint64_t)v850;
            *(uint32_u *)&local_ca8[272] = v810->f0x4_32;
            v810 = v850;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe2990fcc && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v851 = v810->f0x9_8;
        if (v851 == 255 || v851 == 3) {
            v852 = (void *)v810 + 12;
            local_e10 = (uint64_t)v852;
            *(uint32_u *)&local_ca8[276] = v810->f0x4_32;
            v810 = v852;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe2990fcc && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v853 = v810->f0x9_8;
        if (v853 == 255 || v853 == 4) {
            v854 = (void *)v810 + 12;
            local_e10 = (uint64_t)v854;
            *(uint32_u *)&local_ca8[280] = v810->f0x4_32;
            v810 = v854;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe2990fcc && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v855 = v810->f0x9_8;
        if (v855 == 255 || v855 == 5) {
            v856 = (void *)v810 + 12;
            local_e10 = (uint64_t)v856;
            *(uint32_u *)&local_ca8[284] = v810->f0x4_32;
            v810 = v856;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe2990fcc && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v857 = v810->f0x9_8;
        if (v857 == 255 || v857 == 6) {
            v858 = (void *)v810 + 12;
            local_e10 = (uint64_t)v858;
            *(uint32_u *)&local_ca8[288] = v810->f0x4_32;
            v810 = v858;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe2990fcc && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v859 = v810->f0x9_8;
        if (v859 == 255 || v859 == 7) {
            v860 = (void *)v810 + 12;
            local_e10 = (uint64_t)v860;
            *(uint32_u *)&local_ca8[292] = v810->f0x4_32;
            v810 = v860;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xe64c939d && (uint8_t)(v810->f0x8_8 + 1) <= 1 && (uint8_t)(v810->f0x9_8 + 1) <= 1) {
        v810 = (void *)v810 + 12;
        local_e10 = (uint64_t)v810;
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xfb7f02d8 && (uint8_t)(v810->f0x8_8 + 1) <= 1 && (uint8_t)(v810->f0x9_8 + 1) <= 1) {
        v861 = (void *)v810 + 12;
        local_e10 = (uint64_t)v861;
        *(uint32_u *)(a7 + 148) = v810->f0x4_32;
        v810 = v861;
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xfb7f02d8 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v862 = v810->f0x9_8;
        if (v862 == 255 || v862 == 1) {
            v863 = (void *)v810 + 12;
            local_e10 = (uint64_t)v863;
            *(uint32_u *)(a7 + 164) = v810->f0x4_32;
            v810 = v863;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xfb7f02d8 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v864 = v810->f0x9_8;
        if (v864 == 255 || v864 == 2) {
            v865 = (void *)v810 + 12;
            local_e10 = (uint64_t)v865;
            *(uint32_u *)(a7 + 180) = v810->f0x4_32;
            v810 = v865;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xfb7f02d8 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v866 = v810->f0x9_8;
        if (v866 == 255 || v866 == 3) {
            v867 = (void *)v810 + 12;
            local_e10 = (uint64_t)v867;
            *(uint32_u *)(a7 + 196) = v810->f0x4_32;
            v810 = v867;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xfb7f02d8 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v868 = v810->f0x9_8;
        if (v868 == 255 || v868 == 4) {
            v869 = (void *)v810 + 12;
            local_e10 = (uint64_t)v869;
            *(uint32_u *)(a7 + 212) = v810->f0x4_32;
            v810 = v869;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xfb7f02d8 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v870 = v810->f0x9_8;
        if (v870 == 255 || v870 == 5) {
            v871 = (void *)v810 + 12;
            local_e10 = (uint64_t)v871;
            *(uint32_u *)(a7 + 228) = v810->f0x4_32;
            v810 = v871;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xfb7f02d8 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v872 = v810->f0x9_8;
        if (v872 == 255 || v872 == 6) {
            v873 = (void *)v810 + 12;
            local_e10 = (uint64_t)v873;
            *(uint32_u *)(a7 + 244) = v810->f0x4_32;
            v810 = v873;
        }
    }
    if ((uint64_t)v810 != v809 && v810->f0x0_32 == 0xfb7f02d8 && (uint8_t)(v810->f0x8_8 + 1) <= 1) {
        v874 = v810->f0x9_8;
        if (v874 == 255 || v874 == 7) {
            local_e10 = (uint64_t)v810 + 12;
            *(uint32_u *)(a7 + 260) = v810->f0x4_32;
        }
    }
    v875 = *(ptr_u *)&local_d78[8];
    v876 = (void *)v767 + 120;
    *(uint64_u *)local_d78 = v767->f0x80_64;
    sub_1435afb60(local_d78, v876, v875);
    v877 = v767->f0x7c_32;
    v878 = (void *)v767->f0x80_64;
    v879 = *(ptr_u *)local_d78;
    if ((uint64_t)v879 != (uint64_t)v878 + v877 * 12 && v879->f0x0_32 == 0x4a7be614 && (uint8_t)(v879->f0x8_8 + 1) <= 1 && (uint8_t)(v879->f0x9_8 + 1) <= 1) {
        *(uint32_u *)(a7 + 3636) = v879->f0x4_32;
        v877 = v767->f0x7c_32;
        v879 = (void *)v879 + 12;
    }
    if ((uint64_t)v879 != (uint64_t)v878 + v877 * 12 && v879->f0x0_32 == 0x4a7be614) {
        v880 = v879->f0x8_8;
        if ((v880 == 255 || v880 == 1) && (uint8_t)(v879->f0x9_8 + 1) <= 1) {
            *(uint32_u *)(a7 + 3640) = v879->f0x4_32;
            v877 = v767->f0x7c_32;
            v879 = (void *)v879 + 12;
        }
    }
    v881 = v878 + v877 * 12;
    v882 = 0;
    v883 = (uint64_t)&local_b48[1372];
    do {
        if (v419) {
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
                v884 = v879->f0x9_8;
                if (v882 == v884) {
                    v885 = 12;
                } else {
                    v885 = 0;
                }
                if (v884 == 255) {
                    v885 = 12;
                }
                v879 = (void *)v879 + v885;
            }
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d) {
                v886 = v879->f0x8_8;
                if (v886 == 255 || v886 == 1) {
                    v887 = v879->f0x9_8;
                    if (v882 == v887) {
                        v888 = 12;
                    } else {
                        v888 = 0;
                    }
                    if (v887 == 255) {
                        v888 = 12;
                    }
                    v879 = (void *)v879 + v888;
                }
            }
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d) {
                v889 = v879->f0x8_8;
                if (v889 == 255 || v889 == 2) {
                    v890 = v879->f0x9_8;
                    if (v882 == v890) {
                        v891 = 12;
                    } else {
                        v891 = 0;
                    }
                    if (v890 == 255) {
                        v891 = 12;
                    }
                    v879 = (void *)v879 + v891;
                }
            }
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d) {
                v892 = v879->f0x8_8;
                if (v892 == 255 || v892 == 3) {
                    v893 = v879->f0x9_8;
                    if (v882 == v893) {
                        v894 = 12;
                    } else {
                        v894 = 0;
                    }
                    if (v893 == 255) {
                        v894 = 12;
                    }
                    v879 = (void *)v879 + v894;
                }
            }
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d) {
                v895 = v879->f0x8_8;
                if (v895 == 255 || v895 == 4) {
                    v896 = v879->f0x9_8;
                    if (v882 == v896) {
                        v897 = 12;
                    } else {
                        v897 = 0;
                    }
                    if (v896 == 255) {
                        v897 = 12;
                    }
                    v879 = (void *)v879 + v897;
                }
            }
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d) {
                v898 = v879->f0x8_8;
                if (v898 == 255 || v898 == 5) {
                    v899 = v879->f0x9_8;
                    if (v882 == v899) {
                        v900 = 12;
                    } else {
                        v900 = 0;
                    }
                    if (v899 == 255) {
                        v900 = 12;
                    }
                    v879 = (void *)v879 + v900;
                }
            }
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d) {
                v901 = v879->f0x8_8;
                if (v901 == 255 || v901 == 6) {
                    v902 = v879->f0x9_8;
                    if (v882 == v902) {
                        v903 = 12;
                    } else {
                        v903 = 0;
                    }
                    if (v902 == 255) {
                        v903 = 12;
                    }
                    v879 = (void *)v879 + v903;
                }
            }
            if (v879 == v881 || v879->f0x0_32 != 0x587b7f6d) goto continue_b2236;
            v904 = v879->f0x8_8;
            if (v904 != 255 && v904 != 7) goto continue_b2236;
            v905 = v879->f0x9_8;
            if (v882 == v905) {
                v906 = 12;
            } else {
                v906 = 0;
            }
            if (v905 == 255) {
                v906 = 12;
            }
            v879 = (void *)v879 + v906;
        } else {
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d && (uint8_t)(v879->f0x8_8 + 1) <= 1 && (v907 = v879->f0x9_8, ((v907 != 255) & (v882 != v907)) == 0)) {
                *(uint32_u *)(v883 - 28) = v879->f0x4_32;
                v879 = (void *)v879 + 12;
            }
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d) {
                v908 = v879->f0x8_8;
                if ((v908 == 255 || v908 == 1) && (v909 = v879->f0x9_8, ((v909 != 255) & (v882 != v909)) == 0)) {
                    *(uint32_u *)(v883 - 24) = v879->f0x4_32;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d) {
                v910 = v879->f0x8_8;
                if ((v910 == 255 || v910 == 2) && (v911 = v879->f0x9_8, ((v911 != 255) & (v882 != v911)) == 0)) {
                    *(uint32_u *)(v883 - 20) = v879->f0x4_32;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d) {
                v912 = v879->f0x8_8;
                if ((v912 == 255 || v912 == 3) && (v913 = v879->f0x9_8, ((v913 != 255) & (v882 != v913)) == 0)) {
                    *(uint32_u *)(v883 - 16) = v879->f0x4_32;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d) {
                v914 = v879->f0x8_8;
                if ((v914 == 255 || v914 == 4) && (v915 = v879->f0x9_8, ((v915 != 255) & (v882 != v915)) == 0)) {
                    *(uint32_u *)(v883 - 12) = v879->f0x4_32;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d) {
                v916 = v879->f0x8_8;
                if ((v916 == 255 || v916 == 5) && (v917 = v879->f0x9_8, ((v917 != 255) & (v882 != v917)) == 0)) {
                    *(uint32_u *)(v883 - 8) = v879->f0x4_32;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 != v881 && v879->f0x0_32 == 0x587b7f6d) {
                v918 = v879->f0x8_8;
                if ((v918 == 255 || v918 == 6) && (v919 = v879->f0x9_8, ((v919 != 255) & (v882 != v919)) == 0)) {
                    *(uint32_u *)(v883 - 4) = v879->f0x4_32;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 == v881 || v879->f0x0_32 != 0x587b7f6d) goto continue_b2236;
            v920 = v879->f0x8_8;
            if ((v920 == 255 || v920 == 7) && (v921 = v879->f0x9_8, ((v921 != 255) & (v882 != v921)) == 0)) {
                *(uint32_u *)v883 = v879->f0x4_32;
                v879 = (void *)v879 + 12;
            }
        }
    continue_b2236:
        v882 = v882 + 1;
        v883 = v883 + 32;
    } while (v882 != 8);
    v922 = (uint32_t)v877;
    v923 = v878 + v922 * 12;
    if (v879 != v923 && v879->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v879 = (struct s_1417cbb00_183 *)((uint8_t)(v879->f0x9_8 + 1) < 2 ? (uint64_t)v879 + 12 : (uint64_t)v879);
    }
    if (v879 != v923 && v879->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v924 = v879->f0x9_8;
        v879 = (void *)v879 + (v924 == 255 ? 12 : (v924 == 1 ? (uint64_t)12 : 0));
    }
    if (v879 != v923 && v879->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v925 = v879->f0x9_8;
        v879 = (void *)v879 + (v925 == 255 ? 12 : (v925 == 2 ? (uint64_t)12 : 0));
    }
    if (v879 != v923 && v879->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v926 = v879->f0x9_8;
        v879 = (void *)v879 + (v926 == 255 ? 12 : (v926 == 3 ? (uint64_t)12 : 0));
    }
    if (v879 != v923 && v879->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v927 = v879->f0x9_8;
        v879 = (void *)v879 + (v927 == 255 ? 12 : (v927 == 4 ? (uint64_t)12 : 0));
    }
    if (v879 != v923 && v879->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v928 = v879->f0x9_8;
        v879 = (void *)v879 + (v928 == 255 ? 12 : (v928 == 5 ? (uint64_t)12 : 0));
    }
    if (v879 != v923 && v879->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v929 = v879->f0x9_8;
        v879 = (void *)v879 + (v929 == 255 ? 12 : (v929 == 6 ? (uint64_t)12 : 0));
    }
    if (v879 != v923 && v879->f0x0_32 == 0x6fdc43f9 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v930 = v879->f0x9_8;
        v879 = (void *)v879 + (v930 == 255 ? 12 : (v930 == 7 ? (uint64_t)12 : 0));
    }
    if (v879 != v923 && v879->f0x0_32 == 0xb5b4d917 && (uint8_t)(v879->f0x8_8 + 1) <= 1 && (uint8_t)(v879->f0x9_8 + 1) <= 1) {
        *(uint32_u *)(a7 + 3644) = v879->f0x4_32;
        v922 = v767->f0x7c_32;
        v879 = (void *)v879 + 12;
        v877 = v922;
    }
    *(ptr_u *)local_d78 = v879;
    v931 = v878 + v922 * 12;
    v932 = 0;
    v933 = (uint64_t)&local_ca8[5];
    v934 = (uint64_t)&local_b48[1172];
    do {
        if (v419) {
            if (v879 != v931 && v879->f0x0_32 == 0xdc2f61da && (uint8_t)(v879->f0x8_8 + 1) <= 1 && (v935 = v879->f0x9_8, ((v935 != 255) & (v932 != v935)) == 0)) {
                v936 = v879->f0x4_32;
                *(uint8_t *)(v933 - 5) = 1;
                *(uint32_u *)(v934 - 20) = v936;
                v879 = (void *)v879 + 12;
            }
            if (v879 != v931 && v879->f0x0_32 == 0xdc2f61da) {
                v937 = v879->f0x8_8;
                if ((v937 == 255 || v937 == 1) && (v938 = v879->f0x9_8, ((v938 != 255) & (v932 != v938)) == 0)) {
                    v939 = v879->f0x4_32;
                    *(uint8_t *)(v933 - 4) = 1;
                    *(uint32_u *)(v934 - 16) = v939;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 != v931 && v879->f0x0_32 == 0xdc2f61da) {
                v940 = v879->f0x8_8;
                if ((v940 == 255 || v940 == 2) && (v941 = v879->f0x9_8, ((v941 != 255) & (v932 != v941)) == 0)) {
                    v942 = v879->f0x4_32;
                    *(uint8_t *)(v933 - 3) = 1;
                    *(uint32_u *)(v934 - 12) = v942;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 != v931 && v879->f0x0_32 == 0xdc2f61da) {
                v943 = v879->f0x8_8;
                if ((v943 == 255 || v943 == 3) && (v944 = v879->f0x9_8, ((v944 != 255) & (v932 != v944)) == 0)) {
                    v945 = v879->f0x4_32;
                    *(uint8_t *)(v933 - 2) = 1;
                    *(uint32_u *)(v934 - 8) = v945;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 != v931 && v879->f0x0_32 == 0xdc2f61da) {
                v946 = v879->f0x8_8;
                if ((v946 == 255 || v946 == 4) && (v947 = v879->f0x9_8, ((v947 != 255) & (v932 != v947)) == 0)) {
                    v948 = v879->f0x4_32;
                    *(uint8_t *)(v933 - 1) = 1;
                    *(uint32_u *)(v934 - 4) = v948;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 == v931 || v879->f0x0_32 != 0xdc2f61da) goto continue_b2347;
            v949 = v879->f0x8_8;
            if ((v949 != 255 && v949 != 5) || (v950 = v879->f0x9_8, ((v950 != 255) & (v932 != v950)) != 0)) goto continue_b2347;
            *(uint32_u *)v934 = v879->f0x4_32;
            v951 = v933;
        } else {
            if (v879 != v931 && v879->f0x0_32 == 0xdc2f61da && (uint8_t)(v879->f0x8_8 + 1) <= 1 && (v952 = v879->f0x9_8, ((v952 != 255) & (v932 != v952)) == 0)) {
                *(uint8_t *)(v933 - 5) = 1;
                v879 = (void *)v879 + 12;
            }
            if (v879 != v931 && v879->f0x0_32 == 0xdc2f61da) {
                v953 = v879->f0x8_8;
                if ((v953 == 255 || v953 == 1) && (v954 = v879->f0x9_8, ((v954 != 255) & (v932 != v954)) == 0)) {
                    *(uint8_t *)(v933 - 4) = 1;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 != v931 && v879->f0x0_32 == 0xdc2f61da) {
                v955 = v879->f0x8_8;
                if ((v955 == 255 || v955 == 2) && (v956 = v879->f0x9_8, ((v956 != 255) & (v932 != v956)) == 0)) {
                    *(uint8_t *)(v933 - 3) = 1;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 != v931 && v879->f0x0_32 == 0xdc2f61da) {
                v957 = v879->f0x8_8;
                if ((v957 == 255 || v957 == 3) && (v958 = v879->f0x9_8, ((v958 != 255) & (v932 != v958)) == 0)) {
                    *(uint8_t *)(v933 - 2) = 1;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 != v931 && v879->f0x0_32 == 0xdc2f61da) {
                v959 = v879->f0x8_8;
                if ((v959 == 255 || v959 == 4) && (v960 = v879->f0x9_8, ((v960 != 255) & (v932 != v960)) == 0)) {
                    *(uint8_t *)(v933 - 1) = 1;
                    v879 = (void *)v879 + 12;
                }
            }
            if (v879 == v931 || v879->f0x0_32 != 0xdc2f61da) goto continue_b2347;
            v961 = v879->f0x8_8;
            if ((v961 != 255 && v961 != 5) || (v962 = v879->f0x9_8, ((v962 != 255) & (v932 != v962)) != 0)) goto continue_b2347;
            v951 = (v932 << 1) + (v932 << 2) + (uint64_t)&local_ca8[5];
        }
        *(uint8_t *)v951 = 1;
        v879 = (void *)v879 + 12;
    continue_b2347:
        v932 = v932 + 1;
        v933 = v933 + 6;
        v934 = v934 + 24;
    } while (v932 != 8);
    v963 = v878 + (uint64_t)(uint32_t)v877 * 12;
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v879 = (struct s_1417cbb00_183 *)((uint8_t)(v879->f0x9_8 + 1) < 2 ? (uint64_t)v879 + 12 : (uint64_t)v879);
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1) {
        v964 = v879->f0x8_8;
        if (v964 == 255 || v964 == 1) {
            v879 = (struct s_1417cbb00_183 *)((uint8_t)(v879->f0x9_8 + 1) < 2 ? (uint64_t)v879 + 12 : (uint64_t)v879);
        }
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v965 = v879->f0x9_8;
        v879 = (void *)v879 + (v965 == 255 ? 12 : (v965 == 1 ? (uint64_t)12 : 0));
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1) {
        v966 = v879->f0x8_8;
        if (v966 == 255 || v966 == 1) {
            v967 = v879->f0x9_8;
            v879 = (void *)v879 + (v967 == 255 ? 12 : (v967 == 1 ? (uint64_t)12 : 0));
        }
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v968 = v879->f0x9_8;
        v879 = (void *)v879 + (v968 == 255 ? 12 : (v968 == 2 ? (uint64_t)12 : 0));
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1) {
        v969 = v879->f0x8_8;
        if (v969 == 255 || v969 == 1) {
            v970 = v879->f0x9_8;
            v879 = (void *)v879 + (v970 == 255 ? 12 : (v970 == 2 ? (uint64_t)12 : 0));
        }
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v971 = v879->f0x9_8;
        v879 = (void *)v879 + (v971 == 255 ? 12 : (v971 == 3 ? (uint64_t)12 : 0));
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1) {
        v972 = v879->f0x8_8;
        if (v972 == 255 || v972 == 1) {
            v973 = v879->f0x9_8;
            v879 = (void *)v879 + (v973 == 255 ? 12 : (v973 == 3 ? (uint64_t)12 : 0));
        }
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v974 = v879->f0x9_8;
        v879 = (void *)v879 + (v974 == 255 ? 12 : (v974 == 4 ? (uint64_t)12 : 0));
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1) {
        v975 = v879->f0x8_8;
        if (v975 == 255 || v975 == 1) {
            v976 = v879->f0x9_8;
            v879 = (void *)v879 + (v976 == 255 ? 12 : (v976 == 4 ? (uint64_t)12 : 0));
        }
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v977 = v879->f0x9_8;
        v879 = (void *)v879 + (v977 == 255 ? 12 : (v977 == 5 ? (uint64_t)12 : 0));
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1) {
        v978 = v879->f0x8_8;
        if (v978 == 255 || v978 == 1) {
            v979 = v879->f0x9_8;
            v879 = (void *)v879 + (v979 == 255 ? 12 : (v979 == 5 ? (uint64_t)12 : 0));
        }
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v980 = v879->f0x9_8;
        v879 = (void *)v879 + (v980 == 255 ? 12 : (v980 == 6 ? (uint64_t)12 : 0));
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1) {
        v981 = v879->f0x8_8;
        if (v981 == 255 || v981 == 1) {
            v982 = v879->f0x9_8;
            v879 = (void *)v879 + (v982 == 255 ? 12 : (v982 == 6 ? (uint64_t)12 : 0));
        }
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1 && (uint8_t)(v879->f0x8_8 + 1) <= 1) {
        v983 = v879->f0x9_8;
        v879 = (void *)v879 + (v983 == 255 ? 12 : (v983 == 7 ? (uint64_t)12 : 0));
    }
    if (v879 != v963 && v879->f0x0_32 == 0xdf293ca1) {
        v984 = v879->f0x8_8;
        if (v984 == 255 || v984 == 1) {
            v985 = v879->f0x9_8;
            v879 = (void *)v879 + (v985 == 255 ? 12 : (v985 == 7 ? (uint64_t)12 : 0));
        }
    }
    *(ptr_u *)local_d78 = v879;
    sub_1435afa60(local_d78, v876, 8, 4, v658);
    v986 = (uint64_t)v767->f0x7c_32 * 12 + v767->f0x80_64;
    v987 = *(ptr_u *)local_d78;
    v988 = 0;
    v989 = (uint64_t)&local_b48[268];
    do {
        if ((uint64_t)v987 != v986 && v987->f0x0_32 == 0xf574261b && (uint8_t)(v987->f0x8_8 + 1) <= 1 && (v990 = v987->f0x9_8, ((v990 != 255) & (v988 != v990)) == 0)) {
            v991 = v987->f0x4_32;
            *(uint8_t *)(local_e58 + (v988 << 2) + 320) = 1;
            *(uint32_u *)(v989 - 12) = v991;
            v987 = (void *)v987 + 12;
        }
        if ((uint64_t)v987 != v986 && v987->f0x0_32 == 0xf574261b) {
            v992 = v987->f0x8_8;
            if ((v992 == 255 || v992 == 1) && (v993 = v987->f0x9_8, ((v993 != 255) & (v988 != v993)) == 0)) {
                v994 = v987->f0x4_32;
                *(uint8_t *)(local_e58 + (v988 << 2) + 321) = 1;
                *(uint32_u *)(v989 - 8) = v994;
                v987 = (void *)v987 + 12;
            }
        }
        if ((uint64_t)v987 != v986 && v987->f0x0_32 == 0xf574261b) {
            v995 = v987->f0x8_8;
            if ((v995 == 255 || v995 == 2) && (v996 = v987->f0x9_8, ((v996 != 255) & (v988 != v996)) == 0)) {
                v997 = v987->f0x4_32;
                *(uint8_t *)(local_e58 + (v988 << 2) + 322) = 1;
                *(uint32_u *)(v989 - 4) = v997;
                v987 = (void *)v987 + 12;
            }
        }
        if ((uint64_t)v987 == v986 || v987->f0x0_32 != 0xf574261b) goto continue_b2444;
        v998 = v987->f0x8_8;
        if ((v998 == 255 || v998 == 3) && (v999 = v987->f0x9_8, ((v999 != 255) & (v988 != v999)) == 0)) {
            v1000 = v987->f0x4_32;
            *(uint8_t *)(local_e58 + (v988 << 2) + 323) = 1;
            *(uint32_u *)v989 = v1000;
            v987 = (void *)v987 + 12;
        }
    continue_b2444:
        v988 = v988 + 1;
        v989 = v989 + 16;
    } while (v988 != 8);
    *(ptr_u *)local_d78 = v987;
    v1001 = v767->f0x8c_32;
    v1002 = (struct s_1417cbb00_188 *)v767->f0x90_64;
    v1003 = (void *)v1002 + (uint64_t)v1001 * 12;
    if (v419) {
        if (v1001 == 0 || v1002->f0x0_32 != 0x2e48aaf6 || (uint8_t)(v1002->f0x8_8 + 1) > 1 || (uint8_t)(v1002->f0x9_8 + 1) > 1) {
            v1004 = v1002;
        } else {
            *(uint32_u *)local_b48 = v1002->f0x4_32;
            v1004 = (void *)v1002 + 12;
        }
        if (v1004 != v1003) {
            if (v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                v1005 = v1004->f0x9_8;
                if (v1005 == 255 || v1005 == 1) {
                    *(uint32_u *)&local_b48[16] = v1004->f0x4_32;
                    v1004 = (void *)v1004 + 12;
                }
            }
            if (v1004 != v1003) {
                if (v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                    v1006 = v1004->f0x9_8;
                    if (v1006 == 255 || v1006 == 2) {
                        *(uint32_u *)&local_b48[32] = v1004->f0x4_32;
                        v1004 = (void *)v1004 + 12;
                    }
                }
                if (v1004 != v1003) {
                    if (v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                        v1007 = v1004->f0x9_8;
                        if (v1007 == 255 || v1007 == 3) {
                            *(uint32_u *)&local_b48[48] = v1004->f0x4_32;
                            v1004 = (void *)v1004 + 12;
                        }
                    }
                    if (v1004 != v1003) {
                        if (v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                            v1008 = v1004->f0x9_8;
                            if (v1008 == 255 || v1008 == 4) {
                                *(uint32_u *)&local_b48[64] = v1004->f0x4_32;
                                v1004 = (void *)v1004 + 12;
                            }
                        }
                        if (v1004 != v1003) {
                            if (v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                                v1009 = v1004->f0x9_8;
                                if (v1009 == 255 || v1009 == 5) {
                                    *(uint32_u *)&local_b48[80] = v1004->f0x4_32;
                                    v1004 = (void *)v1004 + 12;
                                }
                            }
                            if (v1004 != v1003) {
                                if (v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                                    v1010 = v1004->f0x9_8;
                                    if (v1010 == 255 || v1010 == 6) {
                                        *(uint32_u *)&local_b48[96] = v1004->f0x4_32;
                                        v1004 = (void *)v1004 + 12;
                                    }
                                }
                                if (v1004 != v1003 && v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                                    v1011 = v1004->f0x9_8;
                                    if (v1011 == 255 || v1011 == 7) {
                                        *(uint32_u *)&local_b48[112] = v1004->f0x4_32;
                                        v1004 = (void *)v1004 + 12;
                                    }
                                }
                                if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1 && (uint8_t)(v1004->f0x9_8 + 1) <= 1) {
                                    v1012 = v1004->f0x4_32;
                                    *(uint8_t *)&local_e08[8] = 1;
                                    *(uint32_u *)&local_d78[64] = v1012;
                                    v1004 = (void *)v1004 + 12;
                                }
                                if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                                    v1013 = v1004->f0x9_8;
                                    if (v1013 == 255 || v1013 == 1) {
                                        v1014 = v1004->f0x4_32;
                                        *(uint8_t *)&local_e08[9] = 1;
                                        *(uint32_u *)&local_d78[68] = v1014;
                                        v1004 = (void *)v1004 + 12;
                                    }
                                }
                                if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                                    v1015 = v1004->f0x9_8;
                                    if (v1015 == 255 || v1015 == 2) {
                                        v1016 = v1004->f0x4_32;
                                        *(uint8_t *)&local_e08[10] = 1;
                                        *(uint32_u *)&local_d78[72] = v1016;
                                        v1004 = (void *)v1004 + 12;
                                    }
                                }
                                if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                                    v1017 = v1004->f0x9_8;
                                    if (v1017 == 255 || v1017 == 3) {
                                        v1018 = v1004->f0x4_32;
                                        *(uint8_t *)&local_e08[11] = 1;
                                        *(uint32_u *)&local_d78[76] = v1018;
                                        v1004 = (void *)v1004 + 12;
                                    }
                                }
                                if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                                    v1019 = v1004->f0x9_8;
                                    if (v1019 == 255 || v1019 == 4) {
                                        v1020 = v1004->f0x4_32;
                                        *(uint8_t *)&local_e08[12] = 1;
                                        *(uint32_u *)&local_d78[80] = v1020;
                                        v1004 = (void *)v1004 + 12;
                                    }
                                }
                                if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                                    v1021 = v1004->f0x9_8;
                                    if (v1021 == 255 || v1021 == 5) {
                                        v1022 = v1004->f0x4_32;
                                        *(uint8_t *)&local_e08[13] = 1;
                                        *(uint32_u *)&local_d78[84] = v1022;
                                        v1004 = (void *)v1004 + 12;
                                    }
                                }
                                if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                                    v1023 = v1004->f0x9_8;
                                    if (v1023 == 255 || v1023 == 6) {
                                        v1024 = v1004->f0x4_32;
                                        *(uint8_t *)&local_e08[14] = 1;
                                        *(uint32_u *)&local_d78[88] = v1024;
                                        v1004 = (void *)v1004 + 12;
                                    }
                                }
                                if (v1004 == v1003 || v1004->f0x0_32 != 0x424ec6e2 || (uint8_t)(v1004->f0x8_8 + 1) > 1) {
                                    v1025 = 0;
                                    goto L_b2621;
                                }
                                v1026 = v1004->f0x9_8;
                                if (v1026 == 7 || v1026 == 255) {
                                    v1025 = 0;
                                    goto L_b2618;
                                }
                                v1025 = 0;
                                goto L_b2621;
                            }
                        }
                    }
                }
            }
        }
        v1025 = 0;
        v1004 = v1003;
        goto L_b2621;
    }
    if (v1001 == 0 || v1002->f0x0_32 != 0x2e48aaf6 || (uint8_t)(v1002->f0x8_8 + 1) > 1) {
        v1004 = v1002;
    } else {
        v1004 = (struct s_1417cbb00_188 *)((uint8_t)(v1002->f0x9_8 + 1) > 1 ? (uint64_t)v1002 : (uint64_t)v1002 + 12);
    }
    if (v1004 == v1003) {
        v1025 = (uint64_t)local_b48;
        v1004 = v1003;
        goto L_b2621;
    }
    if (v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
        v1027 = v1004->f0x9_8;
        v1004 = (void *)v1004 + (v1027 == 255 ? 12 : (v1027 == 1 ? (uint64_t)12 : 0));
    }
    if (v1004 == v1003) {
        v1025 = (uint64_t)local_b48;
        v1004 = v1003;
        goto L_b2621;
    }
    if (v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
        v1028 = v1004->f0x9_8;
        v1004 = (void *)v1004 + (v1028 == 255 ? 12 : (v1028 == 2 ? (uint64_t)12 : 0));
    }
    if (v1004 == v1003) {
        v1025 = (uint64_t)local_b48;
        v1004 = v1003;
        goto L_b2621;
    }
    if (v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
        v1029 = v1004->f0x9_8;
        v1004 = (void *)v1004 + (v1029 == 255 ? 12 : (v1029 == 3 ? (uint64_t)12 : 0));
    }
    if (v1004 == v1003) {
        v1025 = (uint64_t)local_b48;
        v1004 = v1003;
        goto L_b2621;
    }
    if (v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
        v1030 = v1004->f0x9_8;
        v1004 = (void *)v1004 + (v1030 == 255 ? 12 : (v1030 == 4 ? (uint64_t)12 : 0));
    }
    if (v1004 == v1003) {
        v1025 = (uint64_t)local_b48;
        v1004 = v1003;
        goto L_b2621;
    }
    if (v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
        v1031 = v1004->f0x9_8;
        v1004 = (void *)v1004 + (v1031 == 255 ? 12 : (v1031 == 5 ? (uint64_t)12 : 0));
    }
    if (v1004 == v1003) {
        v1025 = (uint64_t)local_b48;
        v1004 = v1003;
        goto L_b2621;
    }
    if (v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
        v1032 = v1004->f0x9_8;
        v1004 = (void *)v1004 + (v1032 == 255 ? 12 : (v1032 == 6 ? (uint64_t)12 : 0));
    }
    if (v1004 != v1003 && v1004->f0x0_32 == 0x2e48aaf6 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
        v1033 = v1004->f0x9_8;
        v1004 = (void *)v1004 + (v1033 == 255 ? 12 : (v1033 == 7 ? (uint64_t)12 : 0));
    }
    if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1 && (uint8_t)(v1004->f0x9_8 + 1) <= 1) {
        v1034 = v1004->f0x4_32;
        *(uint8_t *)&local_e08[8] = 1;
        *(uint32_u *)&local_d78[64] = v1034;
        v1004 = (void *)v1004 + 12;
    }
    if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
        v1035 = v1004->f0x9_8;
        if (v1035 == 255 || v1035 == 1) {
            v1036 = v1004->f0x4_32;
            *(uint8_t *)&local_e08[9] = 1;
            *(uint32_u *)&local_d78[68] = v1036;
            v1004 = (void *)v1004 + 12;
        }
    }
    if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
        v1037 = v1004->f0x9_8;
        if (v1037 == 255 || v1037 == 2) {
            v1038 = v1004->f0x4_32;
            *(uint8_t *)&local_e08[10] = 1;
            *(uint32_u *)&local_d78[72] = v1038;
            v1004 = (void *)v1004 + 12;
        }
    }
    if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
        v1039 = v1004->f0x9_8;
        if (v1039 == 255 || v1039 == 3) {
            v1040 = v1004->f0x4_32;
            *(uint8_t *)&local_e08[11] = 1;
            *(uint32_u *)&local_d78[76] = v1040;
            v1004 = (void *)v1004 + 12;
        }
    }
    if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
        v1041 = v1004->f0x9_8;
        if (v1041 == 255 || v1041 == 4) {
            v1042 = v1004->f0x4_32;
            *(uint8_t *)&local_e08[12] = 1;
            *(uint32_u *)&local_d78[80] = v1042;
            v1004 = (void *)v1004 + 12;
        }
    }
    if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
        v1043 = v1004->f0x9_8;
        if (v1043 == 255 || v1043 == 5) {
            v1044 = v1004->f0x4_32;
            *(uint8_t *)&local_e08[13] = 1;
            *(uint32_u *)&local_d78[84] = v1044;
            v1004 = (void *)v1004 + 12;
        }
    }
    if (v1004 != v1003 && v1004->f0x0_32 == 0x424ec6e2 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
        v1045 = v1004->f0x9_8;
        if (v1045 == 255 || v1045 == 6) {
            v1046 = v1004->f0x4_32;
            *(uint8_t *)&local_e08[14] = 1;
            *(uint32_u *)&local_d78[88] = v1046;
            v1004 = (void *)v1004 + 12;
        }
    }
    if (v1004 == v1003 || v1004->f0x0_32 != 0x424ec6e2 || (uint8_t)(v1004->f0x8_8 + 1) > 1) {
        v1025 = (uint64_t)local_b48;
    } else {
        v1047 = v1004->f0x9_8;
        if (v1047 != 255 && v1047 != 7) {
            v1025 = (uint64_t)local_b48;
            goto L_b2621;
        }
        v1025 = (uint64_t)local_b48;
    L_b2618:
        v1048 = v1004->f0x4_32;
        *(uint8_t *)&local_e08[15] = 1;
        *(uint32_u *)&local_d78[92] = v1048;
        v1004 = (void *)v1004 + 12;
    }
L_b2621:
    v1049 = 0;
    v1050 = v1025 + 12;
    do {
        v1051 = v767->f0x8c_32;
        v1052 = (void *)v1002 + v1051 * 12;
        if (v1025 == 0) {
            if (v1004 != v1052 && v1004->f0x0_32 == 0x59303da7 && (uint8_t)(v1004->f0x8_8 + 1) <= 1) {
                v1053 = v1004->f0x9_8;
                if (v1049 == v1053) {
                    v1054 = 12;
                } else {
                    v1054 = 0;
                }
                if (v1053 == 255) {
                    v1054 = 12;
                }
                v1004 = (void *)v1004 + v1054;
            }
            if (v1004 != v1052 && v1004->f0x0_32 == 0x59303da7) {
                v1055 = v1004->f0x8_8;
                if (v1055 == 255 || v1055 == 1) {
                    v1056 = v1004->f0x9_8;
                    if (v1049 == v1056) {
                        v1057 = 12;
                    } else {
                        v1057 = 0;
                    }
                    if (v1056 == 255) {
                        v1057 = 12;
                    }
                    v1004 = (void *)v1004 + v1057;
                }
            }
            if (v1004 != v1052 && v1004->f0x0_32 == 0x59303da7) {
                v1058 = v1004->f0x8_8;
                if (v1058 == 255 || v1058 == 2) {
                    v1059 = v1004->f0x9_8;
                    if (v1049 == v1059) {
                        v1060 = 12;
                    } else {
                        v1060 = 0;
                    }
                    if (v1059 == 255) {
                        v1060 = 12;
                    }
                    v1004 = (void *)v1004 + v1060;
                }
            }
            if (v1004 == v1052 || v1004->f0x0_32 != 0x59303da7) goto continue_b2681;
            v1061 = v1004->f0x8_8;
            if (v1061 != 255 && v1061 != 3) goto continue_b2681;
            v1062 = v1004->f0x9_8;
            if (v1049 == v1062) {
                v1063 = 12;
            } else {
                v1063 = 0;
            }
            if (v1062 == 255) {
                v1063 = 12;
            }
            v1004 = (void *)v1004 + v1063;
        } else {
            if (v1004 != v1052 && v1004->f0x0_32 == 0x59303da7 && (uint8_t)(v1004->f0x8_8 + 1) <= 1 && (v1064 = v1004->f0x9_8, ((v1064 != 255) & (v1049 != v1064)) == 0)) {
                *(uint32_u *)(v1050 - 12) = v1004->f0x4_32;
                v1051 = v767->f0x8c_32;
                v1004 = (void *)v1004 + 12;
            }
            if ((uint64_t)v1004 != (uint64_t)v1002 + v1051 * 12 && v1004->f0x0_32 == 0x59303da7) {
                v1065 = v1004->f0x8_8;
                if ((v1065 == 255 || v1065 == 1) && (v1066 = v1004->f0x9_8, ((v1066 != 255) & (v1049 != v1066)) == 0)) {
                    *(uint32_u *)(v1050 - 8) = v1004->f0x4_32;
                    v1051 = v767->f0x8c_32;
                    v1004 = (void *)v1004 + 12;
                }
            }
            if ((uint64_t)v1004 != (uint64_t)v1002 + v1051 * 12 && v1004->f0x0_32 == 0x59303da7) {
                v1067 = v1004->f0x8_8;
                if ((v1067 == 255 || v1067 == 2) && (v1068 = v1004->f0x9_8, ((v1068 != 255) & (v1049 != v1068)) == 0)) {
                    *(uint32_u *)(v1050 - 4) = v1004->f0x4_32;
                    v1051 = v767->f0x8c_32;
                    v1004 = (void *)v1004 + 12;
                }
            }
            if ((uint64_t)v1004 == (uint64_t)v1002 + v1051 * 12 || v1004->f0x0_32 != 0x59303da7) goto continue_b2681;
            v1069 = v1004->f0x8_8;
            if ((v1069 == 255 || v1069 == 3) && (v1070 = v1004->f0x9_8, ((v1070 != 255) & (v1049 != v1070)) == 0)) {
                *(uint32_u *)v1050 = v1004->f0x4_32;
                v1004 = (void *)v1004 + 12;
            }
        }
    continue_b2681:
        v1049 = v1049 + 1;
        v1050 = v1050 + 16;
    } while (v1049 != 8);
    v1071 = a7;
    *(uint64_u *)&local_d78[24] = v1071 + 2448;
    *(uint64_u *)&local_ca8[336] = v1071 + 528;
    *(uint64_u *)&local_d78[144] = v1071 + 2320;
    *(uint64_u *)&local_ca8[328] = v1071 + 656;
    *(uint64_u *)&local_d78[40] = v1071 + 2576;
    *(uint64_u *)&local_dd0[56] = v1071 + 2704;
    *(uint64_u *)&local_d78[8] = v1071 + 2832;
    *(uint64_u *)&local_dd0[8] = 0xffffff81ffffff81;
    *(uint64_u *)&local_dd0[16] = 0xffffff81ffffff81;
    *(uint64_u *)&local_dd0[64] = v1071 + 2960;
    *(uint64_u *)&local_ca8[136] = v1071 + 3088;
    *(uint64_u *)&local_dd0[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_dd0[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_ca8[128] = v1071 + 3216;
    *(uint64_u *)&local_ca8[120] = v1071 + 3344;
    *(uint64_u *)&local_ca8[152] = v1071 + 3472;
    *(uint64_u *)&local_d78[128] = v1071 + 784;
    *(uint64_u *)&local_d78[16] = v1071 + 912;
    *(uint64_u *)&local_dd0[40] = v1071 + 2192;
    *(uint64_u *)&local_dd0[80] = v1071 + 1808;
    *(uint64_u *)&local_ca8[112] = v1071 + 1040;
    *(uint64_u *)&local_ca8[104] = v1071 + 1168;
    *(uint64_u *)&local_ca8[96] = v1071 + 1296;
    *(uint64_u *)&local_ca8[88] = v1071 + 1424;
    *(uint64_u *)&local_ca8[80] = v1071 + 1552;
    *(uint64_u *)&local_ca8[144] = v1071 + 1680;
    *(uint64_u *)&local_e08[16] = 0x7fffff007fffff;
    *(uint64_u *)&local_e08[24] = 0x7fffff007fffff;
    v1072 = 0;
    v1073 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1074 = v1072 << 2;
        v1075 = (uint64_t)local_e58 + v1074;
        v1076 = *(uint32_u *)(v1075 + 2448) | *(uint32_u *)(v1075 + 288);
        v1077 = v1072 << 4;
        v1078 = (*(uint32_u *)(*(uint64_u *)&local_d78[32] + v1077 + 4) > 0xffffff ? 0xffdfffff : (v1076 >> 14) | 0xffdffff7) & v1076;
        if (((uint8_t)v1078 & 8) != 0) {
            v1079 = v1078;
        } else {
            *(uint64_u *)(*(uint64_u *)&local_d78[32] + v1077 + 4) = 0;
            v1079 = v1076 & 0xffddfff7;
        }
        v1080 = (uint64_t)local_e58 + v1072;
        if (*(uint8_t *)(v1080 + 88) == 1) {
            *(uint32_u *)(*(uint64_u *)&local_d78[136] + v1077) = v1079;
        }
        if (((uint8_t)v1079 & 2) != 0) {
            v1081 = *(uint64_u *)&local_d78[56] + v1077;
            *(uint32_u *)v1081 = *(uint32_u *)(v1075 + 696);
            *(uint32_u *)(v1081 + 4) = *(uint32_u *)(v1075 + 664);
        }
        v1082 = v1074 + 1;
        if (*(uint8_t *)(v1075 + 320) != 0 || *(uint8_t *)(local_e58 + v1082 + 320) != 0 || *(uint8_t *)(v1075 + 322) != 0 || *(uint8_t *)(v1075 + 323) == 1) {
            v1083 = (uint64_t)local_e58 + v1077;
            sub_1455bf8b0(&local_ccc, a6, *(uint32_u *)(v1083 + 1040), *(uint32_u *)(local_e58 + (v1082 << 2) + 1040));
            v1084 = local_ccc;
            if (v1084 < 0x1000000) {
                v1085 = 0;
                v1086 = 0;
            } else {
                v1087 = v_sitof32x4(v_zext8to32x4(v1084));
                v1088 = v_fmuladd32x4(v1087, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1089 = v1073 | (v1088 & *(uint128_u *)&local_e08[16]);
                v1090 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1088), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1089, v_fmuladd32x4(v1089, v_fmuladd32x4(v1089, v_fmuladd32x4(v1089, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1089), v_sitof32x4(v_add32x4(v_lshr32x4(v1088, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1091 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1090));
                v1092 = v_fsub32x4(v1090, v_sitof32x4(v1091));
                v1093 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1087, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1087, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1092, v_fmuladd32x4(v1092, v_fmuladd32x4(v1092, v_fmuladd32x4(v1092, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1091, 23))));
                v1094 = v_fcmp_olt32x4(v1093, v_shuffle32x4(v1093, v1093, 2, 2, 6, 6));
                v1095 = v_select32x4(v_shuffle32x4(v1094, v1094, 1, 1, 5, 5), v_shuffle32x4(v1093, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1093, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1096 = (uint32_t)v_fcmp_olt32x4(v1093, v1095);
                v1097 = v_select32x4(v_shuffle32x4(v1096, v1096, 0, 0, 0, 0), v_shuffle32x4(v1095, v_shuffle32x4(v1093, v1095, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1093, v1095, 0, 0, 5, 4), v1095, 0, 2, 6, 4));
                v1098 = as_f32((uint32_t)v_shuffle32x4(v1097, v1097, 1, 1, 3, 3));
                v1099 = as_f32((uint32_t)v_shuffle32x4(v1097, v1097, 3, 3, 7, 7));
                v1100 = as_f32((uint32_t)v1097) - f32_min_x86(v1099, v1098);
                v1101 = v1100 / (1e-10f + as_f32((uint32_t)v1097));
                v1102 = (v1099 - v1098) / f32_fma(v1100, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1097, v1097, 1, 2));
                v1103 = (uint32_t)v1097;
                v1104 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1102) ^ 0x80000000), v1102));
                v1105 = (uint128_t)as_u32(as_f32((uint32_t)v1097) * 0.1f);
                v1106 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1104, v1104, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v1107 = (uint128_t)as_u32(0.55f * v1101);
                v1108 = v_fmuladd32x4(v1106, v_shuffle32x4((uint128_t)as_u32(v1101), (uint128_t)as_u32(v1101), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1109 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1097), 0.55f, 0.45f));
                v1085 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1108, v_shuffle32x4(v1105, v1105, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1108, v_shuffle32x4(v1103, v1103, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1084 & 0xff000000), 32, 32);
                v1086 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1106, v_shuffle32x4(v1107, v1107, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1109, v1109, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            }
            v1110 = a6;
            v1111 = *(uint64_u *)&local_d78[144] + v1077;
            *(uint64_u *)v1111 = v1085;
            *(uint32_u *)(v1111 + 8) = v1086;
            sub_1455bf8b0(&local_cd0, v1110, *(uint32_u *)(v1083 + 1048), *(uint32_u *)(v1083 + 1052));
            v1112 = local_cd0;
            if (v1112 < 0x1000000) {
                v1113 = 0;
                v1114 = 0;
            } else {
                v1115 = v_sitof32x4(v_zext8to32x4(v1112));
                v1116 = v_fmuladd32x4(v1115, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1117 = v1073 | (v1116 & *(uint128_u *)&local_e08[16]);
                v1118 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1116), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1117, v_fmuladd32x4(v1117, v_fmuladd32x4(v1117, v_fmuladd32x4(v1117, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1117, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1116, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1119 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1118));
                v1120 = v_fsub32x4(v1118, v_sitof32x4(v1119));
                v1121 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1115, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1115, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1120, v_fmuladd32x4(v1120, v_fmuladd32x4(v1120, v_fmuladd32x4(v1120, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1119, 23))));
                v1122 = v_fcmp_olt32x4(v1121, v_shuffle32x4(v1121, v1121, 2, 2, 6, 6));
                v1123 = v_select32x4(v_shuffle32x4(v1122, v1122, 1, 1, 5, 5), v_shuffle32x4(v1121, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1121, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1124 = (uint32_t)v_fcmp_olt32x4(v1121, v1123);
                v1125 = v_select32x4(v_shuffle32x4(v1124, v1124, 0, 0, 0, 0), v_shuffle32x4(v1123, v_shuffle32x4(v1121, v1123, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1121, v1123, 0, 0, 5, 4), v1123, 0, 2, 6, 4));
                v1126 = as_f32((uint32_t)v_shuffle32x4(v1125, v1125, 1, 1, 3, 3));
                v1127 = as_f32((uint32_t)v_shuffle32x4(v1125, v1125, 3, 3, 7, 7));
                v1128 = as_f32((uint32_t)v1125) - f32_min_x86(v1127, v1126);
                v1129 = v1128 / (1e-10f + as_f32((uint32_t)v1125));
                v1130 = (v1127 - v1126) / f32_fma(v1128, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1125, v1125, 1, 2));
                v1131 = (uint32_t)v1125;
                v1132 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1130) ^ 0x80000000), v1130));
                v1133 = (uint128_t)as_u32(as_f32((uint32_t)v1125) * 0.1f);
                v1134 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1132, v1132, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v1135 = (uint128_t)as_u32(0.55f * v1129);
                v1136 = v_fmuladd32x4(v1134, v_shuffle32x4((uint128_t)as_u32(v1129), (uint128_t)as_u32(v1129), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1137 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1125), 0.55f, 0.45f));
                v1113 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1136, v_shuffle32x4(v1133, v1133, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1136, v_shuffle32x4(v1131, v1131, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1112 & 0xff000000), 32, 32);
                v1114 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1134, v_shuffle32x4(v1135, v1135, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1137, v1137, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            }
            v1138 = *(uint64_u *)&local_d78[24] + v1077;
            *(uint64_u *)v1138 = v1113;
            *(uint32_u *)(v1138 + 8) = v1114;
        }
        if (*(uint8_t *)(v1080 + 384) == 1) {
            v1139 = (uint64_t)local_e58 + (v1072 << 3);
            v1140 = as_f32((uint32_t)sub_1455bf6b0(a5, *(uint32_u *)(v1139 + 2544), *(uint32_u *)(v1139 + 2548)));
            *(float_u *)(*(uint64_u *)&local_d78[48] + v1077 + 8) = v1140 * v1140;
        }
        if (*(uint8_t *)(v1080 + 376) == 1) {
            v1141 = (uint64_t)local_e58 + (v1072 << 3);
            v1142 = sub_1455bf6b0(a5, *(uint32_u *)(v1141 + 2480), *(uint32_u *)(v1141 + 2484));
            *(uint32_u *)(*(uint64_u *)&local_d78[48] + v1077 + 4) = v1142;
        }
        if (*(uint8_t *)(v1080 + 80) == 1) {
            v1143 = *(float_u *)(v1075 + 600);
            if (v1143 != 1.0f) {
                v1144 = v_shuffle32x4((uint128_t)as_u32(v1143), (uint128_t)as_u32(v1143), 0, -1, -1, 4);
                v1145 = v_shuffle32x4(0x3f800000, (uint128_t)as_u32(v1143), -1, 4, -1, -1);
                v1146 = v_fmul32x4(v1144, 0);
                v1147 = v_fmuladd32x4(v1145, 0, v1144);
                v1148 = v_fadd32x4(v1146, v1145);
                v1149 = v_fadd32x4(u128(0x3f800000, 0x0), v_fmuladd32x4(0, v1145, v1146));
            } else {
                v1147 = 0x3f800000;
                v1148 = 0x3f80000000000000;
                v1149 = u128(0x3f800000, 0x0);
            }
            v1150 = (uint64_t)local_e58 + (v1072 << 3);
            v1151 = *(uint32_u *)(v1150 + 2384);
            v1152 = *(uint32_u *)(v1150 + 2388);
            if (((uint8_t)((uint32_t)v_fcmp_une32x4(v1151, 0) | (uint32_t)v_fcmp_une32x4(v1152, 0)) & 1) != 0) {
                v1153 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1151, v1152, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1151, 0, 1, 2, 4);
                v1154 = (uint32_t)v1147;
                v1155 = (uint32_t)v1148;
                v1156 = (uint32_t)v1149;
                v1147 = v_fmuladd32x4(v1153, v_shuffle32x4(v1147, v1147, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1147, v1147, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1154, v1154, 0, 0, 0, 0))));
                v1148 = v_fmuladd32x4(v1153, v_shuffle32x4(v1148, v1148, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1148, v1148, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1155, v1155, 0, 0, 0, 0))));
                v1149 = v_fmuladd32x4(v1153, v_shuffle32x4(v1149, v1149, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1149, v1149, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1156, v1156, 0, 0, 0, 0))));
            }
            v1157 = *(float_u *)(v1075 + 632);
            if (v1157 != 0.0f) {
                v1158 = (uint32_t)v1147;
                v1159 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1147, v1147, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1147, v1147, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1158, v1158, 0, 0, 0, 0))));
                v1160 = (uint32_t)v1148;
                v1161 = (uint32_t)v1149;
                v1162 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1148, v1148, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1148, v1148, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1160, v1160, 0, 0, 0, 0))));
                v1163 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1149, v1149, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1149, v1149, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1161, v1161, 0, 0, 0, 0))));
                v1164 = cosf(v1157);
                v1165 = sinf(v1157);
                v1166 = v_shuffle32x4(v_shuffle32x4(v1165, v1164, 0, 4, -1, -1), v1165, 0, 1, -1, 4);
                v1167 = (uint32_t)v1159;
                v1168 = v_shuffle32x4(v_shuffle32x4(v1164, v1165 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1164, 0, 1, -1, 4);
                v1169 = (uint32_t)v1162;
                v1170 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1159, v1159, 2, 2, 6, 6), v_fmuladd32x4(v1166, v_shuffle32x4(v1159, v1159, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1167, v1167, 0, 0, 0, 0), v1168)));
                v1171 = (uint32_t)v1163;
                v1172 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1162, v1162, 2, 2, 6, 6), v_fmuladd32x4(v1166, v_shuffle32x4(v1162, v1162, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1169, v1169, 0, 0, 0, 0), v1168)));
                v1173 = (uint32_t)v1170;
                v1174 = (uint32_t)v1172;
                v1175 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1163, v1163, 2, 2, 6, 6), v_fmuladd32x4(v1166, v_shuffle32x4(v1163, v1163, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1171, v1171, 0, 0, 0, 0), v1168)));
                v1176 = (uint32_t)v1175;
                v1147 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1170, v1170, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1170, v1170, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1173, v1173, 0, 0, 0, 0))));
                v1148 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1172, v1172, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1172, v1172, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1174, v1174, 0, 0, 0, 0))));
                v1149 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1175, v1175, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1175, v1175, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1176, v1176, 0, 0, 0, 0))));
            }
            v1177 = *(ptr_u *)&local_ca8[328];
            v1178 = *(uint64_u *)&local_ca8[336] + v1077;
            *(uint32_u *)v1178 = v1147;
            *(uint32_u *)(v1178 + 4) = v1148;
            *(uint32_u *)(v1178 + 8) = v1149;
            v1179 = v1177 + v1077;
            *(uint64_u *)v1179 = v_shuffle32x4(v1148, v1147, 5, 1, -1, -1);
            *(uint32_u *)(v1179 + 8) = (uint32_t)(v1149 >> 32);
            *(float_u *)(v1178 + 12) = v1157;
            *(float_u *)(v1179 + 12) = v1143;
            v1073 = *(uint128_t *)&local_dd0[24];
        }
        if ((*(uint8_t *)&local_ca8[48] & 1) != 0) {
            if (*(uint64_u *)(*(uint64_u *)&local_dd0[48] + v1072 * 56 + 48) == 0) goto continue_b2888;
            v1180 = (v1072 << 1) + v1074;
            v1181 = (uint64_t)local_e58 + v1180;
            if (*(uint8_t *)(v1181 + 432) == 1) {
                v1182 = *(uint32_u *)(local_e58 + (v1180 << 2) + 1936);
                if (v1182 > 0xffffff) {
                    v1183 = v_sitof32x4(v_zext8to32x4(v1182));
                    v1184 = v_fmuladd32x4(v1183, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1185 = v1073 | (v1184 & *(uint128_u *)&local_e08[16]);
                    v1186 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1184), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1185, v_fmuladd32x4(v1185, v_fmuladd32x4(v1185, v_fmuladd32x4(v1185, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1185, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1184, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1187 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1186));
                    v1188 = v_fsub32x4(v1186, v_sitof32x4(v1187));
                    v1189 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1183, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1183, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1188, v_fmuladd32x4(v1188, v_fmuladd32x4(v1188, v_fmuladd32x4(v1188, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1187, 23))));
                    v1190 = v_fcmp_olt32x4(v1189, v_shuffle32x4(v1189, v1189, 2, 2, 6, 6));
                    v1191 = v_select32x4(v_shuffle32x4(v1190, v1190, 1, 1, 5, 5), v_shuffle32x4(v1189, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1189, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1192 = (uint32_t)v_fcmp_olt32x4(v1189, v1191);
                    v1193 = v_select32x4(v_shuffle32x4(v1192, v1192, 0, 0, 0, 0), v_shuffle32x4(v1191, v_shuffle32x4(v1189, v1191, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1189, v1191, 0, 0, 5, 4), v1191, 0, 2, 6, 4));
                    v1194 = as_f32((uint32_t)v_shuffle32x4(v1193, v1193, 1, 1, 3, 3));
                    v1195 = as_f32((uint32_t)v_shuffle32x4(v1193, v1193, 3, 3, 7, 7));
                    v1196 = as_f32((uint32_t)v1193) - f32_min_x86(v1195, v1194);
                    v1197 = v1196 / (1e-10f + as_f32((uint32_t)v1193));
                    v1198 = (v1195 - v1194) / f32_fma(v1196, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1193, v1193, 1, 2));
                    v1199 = (uint32_t)v1193;
                    v1200 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1198) ^ 0x80000000), v1198));
                    v1201 = (uint128_t)as_u32(as_f32((uint32_t)v1193) * 0.1f);
                    v1202 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1200, v1200, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v1203 = (uint128_t)as_u32(0.55f * v1197);
                    v1204 = v_fmuladd32x4(v1202, v_shuffle32x4((uint128_t)as_u32(v1197), (uint128_t)as_u32(v1197), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1205 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1193), 0.55f, 0.45f));
                    v1206 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1204, v_shuffle32x4(v1201, v1201, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1204, v_shuffle32x4(v1199, v1199, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1182 & 0xff000000), 32, 32);
                    v1207 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1202, v_shuffle32x4(v1203, v1203, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1205, v1205, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1206 = 0;
                    v1207 = 0;
                }
                v1208 = *(uint64_u *)&local_d78[40] + v1077;
                *(uint64_u *)v1208 = v1206;
                *(uint32_u *)(v1208 + 8) = v1207;
            }
            if (*(uint8_t *)(v1181 + 433) == 1) {
                v1209 = *(uint32_u *)(local_e58 + ((v1180 | 1) << 2) + 1936);
                if (v1209 > 0xffffff) {
                    v1210 = v_sitof32x4(v_zext8to32x4(v1209));
                    v1211 = v_fmuladd32x4(v1210, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1212 = v1073 | (v1211 & *(uint128_u *)&local_e08[16]);
                    v1213 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1211), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1212, v_fmuladd32x4(v1212, v_fmuladd32x4(v1212, v_fmuladd32x4(v1212, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1212, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1211, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1214 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1213));
                    v1215 = v_fsub32x4(v1213, v_sitof32x4(v1214));
                    v1216 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1210, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1210, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1215, v_fmuladd32x4(v1215, v_fmuladd32x4(v1215, v_fmuladd32x4(v1215, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1214, 23))));
                    v1217 = v_fcmp_olt32x4(v1216, v_shuffle32x4(v1216, v1216, 2, 2, 6, 6));
                    v1218 = v_select32x4(v_shuffle32x4(v1217, v1217, 1, 1, 5, 5), v_shuffle32x4(v1216, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1216, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1219 = (uint32_t)v_fcmp_olt32x4(v1216, v1218);
                    v1220 = v_select32x4(v_shuffle32x4(v1219, v1219, 0, 0, 0, 0), v_shuffle32x4(v1218, v_shuffle32x4(v1216, v1218, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1216, v1218, 0, 0, 5, 4), v1218, 0, 2, 6, 4));
                    v1221 = as_f32((uint32_t)v_shuffle32x4(v1220, v1220, 1, 1, 3, 3));
                    v1222 = as_f32((uint32_t)v_shuffle32x4(v1220, v1220, 3, 3, 7, 7));
                    v1223 = as_f32((uint32_t)v1220) - f32_min_x86(v1222, v1221);
                    v1224 = v1223 / (1e-10f + as_f32((uint32_t)v1220));
                    v1225 = (v1222 - v1221) / f32_fma(v1223, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1220, v1220, 1, 2));
                    v1226 = (uint32_t)v1220;
                    v1227 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1225) ^ 0x80000000), v1225));
                    v1228 = (uint128_t)as_u32(as_f32((uint32_t)v1220) * 0.1f);
                    v1229 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1227, v1227, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v1230 = (uint128_t)as_u32(0.55f * v1224);
                    v1231 = v_fmuladd32x4(v1229, v_shuffle32x4((uint128_t)as_u32(v1224), (uint128_t)as_u32(v1224), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1232 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1220), 0.55f, 0.45f));
                    v1233 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1231, v_shuffle32x4(v1228, v1228, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1231, v_shuffle32x4(v1226, v1226, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1209 & 0xff000000), 32, 32);
                    v1234 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1229, v_shuffle32x4(v1230, v1230, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1232, v1232, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1233 = 0;
                    v1234 = 0;
                }
                v1235 = *(uint64_u *)&local_dd0[56] + v1077;
                *(uint64_u *)v1235 = v1233;
                *(uint32_u *)(v1235 + 8) = v1234;
            }
            v1236 = v1180 + (uint64_t)local_ca8;
            if (*(uint8_t *)(v1236 + 2) == 1) {
                v1237 = *(uint32_u *)(local_e58 + (v1180 << 2) + 1944);
                if (v1237 > 0xffffff) {
                    v1238 = v_sitof32x4(v_zext8to32x4(v1237));
                    v1239 = v_fmuladd32x4(v1238, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1240 = v1073 | (v1239 & *(uint128_u *)&local_e08[16]);
                    v1241 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1239), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1240, v_fmuladd32x4(v1240, v_fmuladd32x4(v1240, v_fmuladd32x4(v1240, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1240, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1239, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1242 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1241));
                    v1243 = v_fsub32x4(v1241, v_sitof32x4(v1242));
                    v1244 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1238, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1238, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1243, v_fmuladd32x4(v1243, v_fmuladd32x4(v1243, v_fmuladd32x4(v1243, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1242, 23))));
                    v1245 = v_fcmp_olt32x4(v1244, v_shuffle32x4(v1244, v1244, 2, 2, 6, 6));
                    v1246 = v_select32x4(v_shuffle32x4(v1245, v1245, 1, 1, 5, 5), v_shuffle32x4(v1244, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1244, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1247 = (uint32_t)v_fcmp_olt32x4(v1244, v1246);
                    v1248 = v_select32x4(v_shuffle32x4(v1247, v1247, 0, 0, 0, 0), v_shuffle32x4(v1246, v_shuffle32x4(v1244, v1246, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1244, v1246, 0, 0, 5, 4), v1246, 0, 2, 6, 4));
                    v1249 = as_f32((uint32_t)v_shuffle32x4(v1248, v1248, 1, 1, 3, 3));
                    v1250 = as_f32((uint32_t)v_shuffle32x4(v1248, v1248, 3, 3, 7, 7));
                    v1251 = as_f32((uint32_t)v1248) - f32_min_x86(v1250, v1249);
                    v1252 = v1251 / (1e-10f + as_f32((uint32_t)v1248));
                    v1253 = (v1250 - v1249) / f32_fma(v1251, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1248, v1248, 1, 2));
                    v1254 = (uint32_t)v1248;
                    v1255 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1253) ^ 0x80000000), v1253));
                    v1256 = (uint128_t)as_u32(as_f32((uint32_t)v1248) * 0.1f);
                    v1257 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1255, v1255, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v1258 = (uint128_t)as_u32(0.55f * v1252);
                    v1259 = v_fmuladd32x4(v1257, v_shuffle32x4((uint128_t)as_u32(v1252), (uint128_t)as_u32(v1252), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1260 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1248), 0.55f, 0.45f));
                    v1261 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1259, v_shuffle32x4(v1256, v1256, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1259, v_shuffle32x4(v1254, v1254, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1237 & 0xff000000), 32, 32);
                    v1262 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1257, v_shuffle32x4(v1258, v1258, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1260, v1260, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1261 = 0;
                    v1262 = 0;
                }
                v1263 = *(uint64_u *)&local_d78[8] + v1077;
                *(uint64_u *)v1263 = v1261;
                *(uint32_u *)(v1263 + 8) = v1262;
            }
            v1264 = *(uint32_u *)&g_148d47530;
            v1265 = v1264 > 0xffffff;
            if (v1265) {
                v1266 = v_sitof32x4(v_zext8to32x4(v1264));
                v1267 = v_fmuladd32x4(v1266, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1268 = v1073 | (v1267 & *(uint128_u *)&local_e08[16]);
                v1269 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1267), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1268, v_fmuladd32x4(v1268, v_fmuladd32x4(v1268, v_fmuladd32x4(v1268, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1268), v_sitof32x4(v_add32x4(v_lshr32x4(v1267, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1270 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1269));
                v1271 = v_fsub32x4(v1269, v_sitof32x4(v1270));
                v1272 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1266, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1266, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1271, v_fmuladd32x4(v1271, v_fmuladd32x4(v1271, v_fmuladd32x4(v1271, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1270, 23))));
                v1273 = v_fcmp_olt32x4(v1272, v_shuffle32x4(v1272, v1272, 2, 2, 6, 6));
                v1274 = v_select32x4(v_shuffle32x4(v1273, v1273, 1, 1, 5, 5), v_shuffle32x4(v1272, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1272, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1275 = (uint32_t)v_fcmp_olt32x4(v1272, v1274);
                v1276 = v_select32x4(v_shuffle32x4(v1275, v1275, 0, 0, 0, 0), v_shuffle32x4(v1274, v_shuffle32x4(v1272, v1274, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1272, v1274, 0, 0, 5, 4), v1274, 0, 2, 6, 4));
                v1277 = as_f32((uint32_t)v_shuffle32x4(v1276, v1276, 1, 1, 3, 3));
                v1278 = as_f32((uint32_t)v_shuffle32x4(v1276, v1276, 3, 3, 7, 7));
                v1279 = as_f32((uint32_t)v1276) - f32_min_x86(v1278, v1277);
                v1280 = v1279 / (1e-10f + as_f32((uint32_t)v1276));
                v1281 = (v1278 - v1277) / f32_fma(v1279, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1276, v1276, 1, 2));
                v1282 = (uint32_t)v1276;
                v1283 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1281) ^ 0x80000000), v1281));
                v1284 = (uint128_t)as_u32(as_f32((uint32_t)v1276) * 0.1f);
                v1285 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1283, v1283, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v1286 = (uint128_t)as_u32(0.55f * v1280);
                v1287 = v_fmuladd32x4(v1285, v_shuffle32x4((uint128_t)as_u32(v1280), (uint128_t)as_u32(v1280), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1288 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1276), 0.55f, 0.45f));
                v1289 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1287, v_shuffle32x4(v1284, v1284, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1287, v_shuffle32x4(v1282, v1282, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1264 & 0xff000000), 32, 32);
                v1290 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1285, v_shuffle32x4(v1286, v1286, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1288, v1288, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            } else {
                v1289 = 0;
                v1290 = 0;
            }
            v1291 = *(uint64_u *)&local_dd0[64] + v1077;
            *(uint64_u *)v1291 = v1289;
            *(uint32_u *)(v1291 + 8) = v1290;
            if (*(uint8_t *)(v1236 + 3) == 1) {
                v1292 = *(uint32_u *)(local_e58 + (v1180 << 2) + 1948);
                if (v1292 > 0xffffff) {
                    v1293 = v_sitof32x4(v_zext8to32x4(v1292));
                    v1294 = v_fmuladd32x4(v1293, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1295 = v1073 | (v1294 & *(uint128_u *)&local_e08[16]);
                    v1296 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1294), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1295, v_fmuladd32x4(v1295, v_fmuladd32x4(v1295, v_fmuladd32x4(v1295, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1295), v_sitof32x4(v_add32x4(v_lshr32x4(v1294, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1297 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1296));
                    v1298 = v_fsub32x4(v1296, v_sitof32x4(v1297));
                    v1299 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1293, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1293, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1298, v_fmuladd32x4(v1298, v_fmuladd32x4(v1298, v_fmuladd32x4(v1298, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1297, 23))));
                    v1300 = v_fcmp_olt32x4(v1299, v_shuffle32x4(v1299, v1299, 2, 2, 6, 6));
                    v1301 = v_select32x4(v_shuffle32x4(v1300, v1300, 1, 1, 5, 5), v_shuffle32x4(v1299, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1299, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1302 = (uint32_t)v_fcmp_olt32x4(v1299, v1301);
                    v1303 = v_select32x4(v_shuffle32x4(v1302, v1302, 0, 0, 0, 0), v_shuffle32x4(v1301, v_shuffle32x4(v1299, v1301, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1299, v1301, 0, 0, 5, 4), v1301, 0, 2, 6, 4));
                    v1304 = as_f32((uint32_t)v_shuffle32x4(v1303, v1303, 1, 1, 3, 3));
                    v1305 = as_f32((uint32_t)v_shuffle32x4(v1303, v1303, 3, 3, 7, 7));
                    v1306 = as_f32((uint32_t)v1303) - f32_min_x86(v1305, v1304);
                    v1307 = v1306 / (1e-10f + as_f32((uint32_t)v1303));
                    v1308 = (v1305 - v1304) / f32_fma(v1306, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1303, v1303, 1, 2));
                    v1309 = (uint32_t)v1303;
                    v1310 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1308) ^ 0x80000000), v1308));
                    v1311 = (uint128_t)as_u32(as_f32((uint32_t)v1303) * 0.1f);
                    v1312 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1310, v1310, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1313 = (uint128_t)as_u32(0.55f * v1307);
                    v1314 = v_fmuladd32x4(v1312, v_shuffle32x4((uint128_t)as_u32(v1307), (uint128_t)as_u32(v1307), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1315 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1303), 0.55f, 0.45f));
                    v1316 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1314, v_shuffle32x4(v1311, v1311, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1314, v_shuffle32x4(v1309, v1309, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1292 & 0xff000000), 32, 32);
                    v1317 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1312, v_shuffle32x4(v1313, v1313, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1315, v1315, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1316 = 0;
                    v1317 = 0;
                }
                v1318 = *(uint64_u *)&local_ca8[136] + v1077;
                *(uint64_u *)v1318 = v1316;
                *(uint32_u *)(v1318 + 8) = v1317;
            }
            if (*(uint8_t *)(v1236 + 4) == 1) {
                v1319 = *(uint32_u *)(local_e58 + (v1180 << 2) + 1952);
                if (v1319 > 0xffffff) {
                    v1320 = v_sitof32x4(v_zext8to32x4(v1319));
                    v1321 = v_fmuladd32x4(v1320, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1322 = v1073 | (v1321 & *(uint128_u *)&local_e08[16]);
                    v1323 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1321), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1322, v_fmuladd32x4(v1322, v_fmuladd32x4(v1322, v_fmuladd32x4(v1322, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1322), v_sitof32x4(v_add32x4(v_lshr32x4(v1321, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1324 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1323));
                    v1325 = v_fsub32x4(v1323, v_sitof32x4(v1324));
                    v1326 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1320, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1320, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1325, v_fmuladd32x4(v1325, v_fmuladd32x4(v1325, v_fmuladd32x4(v1325, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1324, 23))));
                    v1327 = v_fcmp_olt32x4(v1326, v_shuffle32x4(v1326, v1326, 2, 2, 6, 6));
                    v1328 = v_select32x4(v_shuffle32x4(v1327, v1327, 1, 1, 5, 5), v_shuffle32x4(v1326, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1326, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1329 = (uint32_t)v_fcmp_olt32x4(v1326, v1328);
                    v1330 = v_select32x4(v_shuffle32x4(v1329, v1329, 0, 0, 0, 0), v_shuffle32x4(v1328, v_shuffle32x4(v1326, v1328, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1326, v1328, 0, 0, 5, 4), v1328, 0, 2, 6, 4));
                    v1331 = as_f32((uint32_t)v_shuffle32x4(v1330, v1330, 1, 1, 3, 3));
                    v1332 = as_f32((uint32_t)v_shuffle32x4(v1330, v1330, 3, 3, 7, 7));
                    v1333 = as_f32((uint32_t)v1330) - f32_min_x86(v1332, v1331);
                    v1334 = v1333 / (1e-10f + as_f32((uint32_t)v1330));
                    v1335 = (v1332 - v1331) / f32_fma(v1333, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1330, v1330, 1, 2));
                    v1336 = (uint32_t)v1330;
                    v1337 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1335) ^ 0x80000000), v1335));
                    v1338 = (uint128_t)as_u32(as_f32((uint32_t)v1330) * 0.1f);
                    v1339 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1337, v1337, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1340 = (uint128_t)as_u32(0.55f * v1334);
                    v1341 = v_fmuladd32x4(v1339, v_shuffle32x4((uint128_t)as_u32(v1334), (uint128_t)as_u32(v1334), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1342 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1330), 0.55f, 0.45f));
                    v1343 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1341, v_shuffle32x4(v1338, v1338, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1341, v_shuffle32x4(v1336, v1336, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1319 & 0xff000000), 32, 32);
                    v1344 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1339, v_shuffle32x4(v1340, v1340, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1342, v1342, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1343 = 0;
                    v1344 = 0;
                }
                v1345 = *(uint64_u *)&local_ca8[128] + v1077;
                *(uint64_u *)v1345 = v1343;
                *(uint32_u *)(v1345 + 8) = v1344;
            }
            if (*(uint8_t *)(v1236 + 5) == 1) {
                v1346 = *(uint32_u *)(local_e58 + (v1180 << 2) + 1956);
                if (v1346 > 0xffffff) {
                    v1347 = v_sitof32x4(v_zext8to32x4(v1346));
                    v1348 = v_fmuladd32x4(v1347, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1349 = v1073 | (v1348 & *(uint128_u *)&local_e08[16]);
                    v1350 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1348), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1349, v_fmuladd32x4(v1349, v_fmuladd32x4(v1349, v_fmuladd32x4(v1349, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1349), v_sitof32x4(v_add32x4(v_lshr32x4(v1348, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1351 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1350));
                    v1352 = v_fsub32x4(v1350, v_sitof32x4(v1351));
                    v1353 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1347, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1347, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1352, v_fmuladd32x4(v1352, v_fmuladd32x4(v1352, v_fmuladd32x4(v1352, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1351, 23))));
                    v1354 = v_fcmp_olt32x4(v1353, v_shuffle32x4(v1353, v1353, 2, 2, 6, 6));
                    v1355 = v_select32x4(v_shuffle32x4(v1354, v1354, 1, 1, 5, 5), v_shuffle32x4(v1353, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1353, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1356 = (uint32_t)v_fcmp_olt32x4(v1353, v1355);
                    v1357 = v_select32x4(v_shuffle32x4(v1356, v1356, 0, 0, 0, 0), v_shuffle32x4(v1355, v_shuffle32x4(v1353, v1355, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1353, v1355, 0, 0, 5, 4), v1355, 0, 2, 6, 4));
                    v1358 = as_f32((uint32_t)v_shuffle32x4(v1357, v1357, 1, 1, 3, 3));
                    v1359 = as_f32((uint32_t)v_shuffle32x4(v1357, v1357, 3, 3, 7, 7));
                    v1360 = as_f32((uint32_t)v1357) - f32_min_x86(v1359, v1358);
                    v1361 = v1360 / (1e-10f + as_f32((uint32_t)v1357));
                    v1362 = (v1359 - v1358) / f32_fma(v1360, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1357, v1357, 1, 2));
                    v1363 = (uint32_t)v1357;
                    v1364 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1362) ^ 0x80000000), v1362));
                    v1365 = (uint128_t)as_u32(as_f32((uint32_t)v1357) * 0.1f);
                    v1366 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1364, v1364, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1367 = (uint128_t)as_u32(0.55f * v1361);
                    v1368 = v_fmuladd32x4(v1366, v_shuffle32x4((uint128_t)as_u32(v1361), (uint128_t)as_u32(v1361), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1369 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1357), 0.55f, 0.45f));
                    v1370 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1368, v_shuffle32x4(v1365, v1365, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1368, v_shuffle32x4(v1363, v1363, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1346 & 0xff000000), 32, 32);
                    v1371 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1366, v_shuffle32x4(v1367, v1367, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1369, v1369, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                } else {
                    v1370 = 0;
                    v1371 = 0;
                }
                v1372 = *(uint64_u *)&local_ca8[120] + v1077;
                *(uint64_u *)v1372 = v1370;
                *(uint32_u *)(v1372 + 8) = v1371;
            }
            if (v1265) {
                v1373 = v_sitof32x4(v_zext8to32x4(v1264));
                v1374 = v_fmuladd32x4(v1373, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1375 = v1073 | (v1374 & *(uint128_u *)&local_e08[16]);
                v1376 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1374), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1375, v_fmuladd32x4(v1375, v_fmuladd32x4(v1375, v_fmuladd32x4(v1375, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1375, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1374, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1377 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1376));
                v1378 = v_fsub32x4(v1376, v_sitof32x4(v1377));
                v1379 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1373, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1373, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1378, v_fmuladd32x4(v1378, v_fmuladd32x4(v1378, v_fmuladd32x4(v1378, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1377, 23))));
                v1380 = v_fcmp_olt32x4(v1379, v_shuffle32x4(v1379, v1379, 2, 2, 6, 6));
                v1381 = v_select32x4(v_shuffle32x4(v1380, v1380, 1, 1, 5, 5), v_shuffle32x4(v1379, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1379, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1382 = (uint32_t)v_fcmp_olt32x4(v1379, v1381);
                v1383 = v_select32x4(v_shuffle32x4(v1382, v1382, 0, 0, 0, 0), v_shuffle32x4(v1381, v_shuffle32x4(v1379, v1381, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1379, v1381, 0, 0, 5, 4), v1381, 0, 2, 6, 4));
                v1384 = as_f32((uint32_t)v_shuffle32x4(v1383, v1383, 1, 1, 3, 3));
                v1385 = as_f32((uint32_t)v_shuffle32x4(v1383, v1383, 3, 3, 7, 7));
                v1386 = as_f32((uint32_t)v1383) - f32_min_x86(v1385, v1384);
                v1387 = v1386 / (1e-10f + as_f32((uint32_t)v1383));
                v1388 = (v1385 - v1384) / f32_fma(v1386, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1383, v1383, 1, 2));
                v1389 = (uint32_t)v1383;
                v1390 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1388) ^ 0x80000000), v1388));
                v1391 = (uint128_t)as_u32(as_f32((uint32_t)v1383) * 0.1f);
                v1392 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1390, v1390, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v1393 = (uint128_t)as_u32(0.55f * v1387);
                v1394 = v_fmuladd32x4(v1392, v_shuffle32x4((uint128_t)as_u32(v1387), (uint128_t)as_u32(v1387), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1395 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1383), 0.55f, 0.45f));
                v1396 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1394, v_shuffle32x4(v1391, v1391, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1394, v_shuffle32x4(v1389, v1389, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1264 & 0xff000000), 32, 32);
                v1397 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1392, v_shuffle32x4(v1393, v1393, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1395, v1395, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            } else {
                v1396 = 0;
                v1397 = 0;
            }
            v1398 = *(uint64_u *)&local_ca8[152] + v1077;
            *(uint64_u *)v1398 = v1396;
            *(uint32_u *)(v1398 + 8) = v1397;
            v1399 = (uint64_t)local_e58 + v1077;
            v1400 = *(uint32_u *)(v1399 + 784);
            v1401 = *(uint64_u *)&local_d78[128] + v1077;
            v1402 = (void *)(v1401 + 12);
            *(uint32_u *)v1402 = v1400;
            *(uint32_u *)(*(uint64_u *)&local_d78[16] + v1077 + 12) = *(uint32_u *)(v1399 + 912);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v1403 = v1400;
            } else {
                sub_1455db994();
                v1403 = *(uint32_u *)v1402;
            }
            if (*(uint8_t *)(v1080 + 136) == 1) {
                v1404 = *(float_u *)(v1075 + 728);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v1405 = *(uint64_u *)&local_d78[16] + v1077;
                v1406 = (v1403 & 1) == 0;
                if (v1406) {
                    v1407 = 0x3f80000000000000;
                } else {
                    v1407 = 0xbf80000000000000;
                }
                if (v1406) {
                    v1408 = 0x3f800000;
                } else {
                    v1408 = u128(0x3f80000000000000, 0x3f800000);
                }
                if ((v1403 & 2) != 0) {
                    v1409 = (uint32_t)v1408;
                    v1410 = (uint32_t)v1407;
                    v1408 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1408, v1408, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1408, v1408, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1409, v1409, 0, 0, 0, 0))));
                    v1407 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1407, v1407, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1407, v1407, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1410, v1410, 0, 0, 0, 0))));
                }
                v1411 = (uint64_t)local_e58 + (v1072 << 3);
                v1412 = *(float_u *)(v1411 + 2608);
                v1413 = *(float_u *)(v1411 + 2612);
                v1414 = *(uint32_u *)(v1411 + 2672);
                v1415 = *(uint32_u *)(v1411 + 2676);
                if (v1412 == 1.0f) {
                    if (v1413 == 1.0f) {
                        v1416 = u128(0x3f800000, 0x0);
                        goto L_b2880;
                    }
                }
                v1417 = v_shuffle32x4((uint128_t)as_u32(v1412), (uint128_t)as_u32(v1412), 0, -1, -1, 4);
                v1418 = (uint32_t)v1408;
                v1419 = v_shuffle32x4(v1407, (uint128_t)as_u32(v1413), -1, 4, -1, -1);
                v1420 = (uint32_t)v1407;
                v1408 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1408, v1408, 2, 2, 6, 6), v_fmuladd32x4(v1419, v_shuffle32x4(v1408, v1408, 1, 1, 5, 5), v_fmul32x4(v1417, v_shuffle32x4(v1418, v1418, 0, 0, 0, 0))));
                v1407 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1407, v1407, 2, 2, 6, 6), v_fmuladd32x4(v1419, v_shuffle32x4(v1407, v1407, 1, 1, 5, 5), v_fmul32x4(v1417, v_shuffle32x4(v1420, v1420, 0, 0, 0, 0))));
                v1416 = v_fmuladd32x4(0, v1419, v_fmuladd32x4(0, v1417, u128(0x3f800000, 0x0)));
            L_b2880:
                if (((uint8_t)((uint32_t)v_fcmp_une32x4(v1414, 0) | (uint32_t)v_fcmp_une32x4(v1415, 0)) & 1) != 0) {
                    v1421 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1414, v1415, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1414, 0, 1, 2, 4);
                    v1422 = (uint32_t)v1408;
                    v1423 = (uint32_t)v1407;
                    v1424 = (uint32_t)v1416;
                    v1408 = v_fmuladd32x4(v1421, v_shuffle32x4(v1408, v1408, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1408, v1408, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1422, v1422, 0, 0, 0, 0))));
                    v1407 = v_fmuladd32x4(v1421, v_shuffle32x4(v1407, v1407, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1407, v1407, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1423, v1423, 0, 0, 0, 0))));
                    v1416 = v_fmuladd32x4(v1421, v_shuffle32x4(v1416, v1416, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1416, v1416, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1424, v1424, 0, 0, 0, 0))));
                }
                if (v1404 != 0.0f) {
                    v1425 = (uint32_t)v1408;
                    v1426 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1408, v1408, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1408, v1408, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1425, v1425, 0, 0, 0, 0))));
                    v1427 = (uint32_t)v1407;
                    v1428 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1407, v1407, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1407, v1407, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1427, v1427, 0, 0, 0, 0))));
                    v1429 = (uint32_t)v1416;
                    v1430 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1416, v1416, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1416, v1416, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1429, v1429, 0, 0, 0, 0))));
                    v1431 = cosf(v1404);
                    v1432 = sinf(v1404);
                    v1433 = v_shuffle32x4(v_shuffle32x4(v1432, v1431, 0, 4, -1, -1), v1432, 0, 1, -1, 4);
                    v1434 = (uint32_t)v1426;
                    v1435 = v_shuffle32x4(v_shuffle32x4(v1431, v1432 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1431, 0, 1, -1, 4);
                    v1436 = (uint32_t)v1428;
                    v1437 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1426, v1426, 2, 2, 6, 6), v_fmuladd32x4(v1433, v_shuffle32x4(v1426, v1426, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1434, v1434, 0, 0, 0, 0), v1435)));
                    v1438 = (uint32_t)v1430;
                    v1439 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1428, v1428, 2, 2, 6, 6), v_fmuladd32x4(v1433, v_shuffle32x4(v1428, v1428, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1436, v1436, 0, 0, 0, 0), v1435)));
                    v1440 = (uint32_t)v1437;
                    v1441 = (uint32_t)v1439;
                    v1442 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1430, v1430, 2, 2, 6, 6), v_fmuladd32x4(v1433, v_shuffle32x4(v1430, v1430, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1438, v1438, 0, 0, 0, 0), v1435)));
                    v1443 = (uint32_t)v1442;
                    v1408 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1437, v1437, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1437, v1437, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1440, v1440, 0, 0, 0, 0))));
                    v1407 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1439, v1439, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1439, v1439, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1441, v1441, 0, 0, 0, 0))));
                    v1416 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1442, v1442, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1442, v1442, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1443, v1443, 0, 0, 0, 0))));
                    v1073 = *(uint128_t *)&local_dd0[24];
                }
                *(uint32_u *)v1401 = v1408;
                *(uint32_u *)(v1401 + 4) = v1407;
                *(uint32_u *)(v1401 + 8) = v1416;
                *(uint64_u *)v1405 = v_shuffle32x4(v1407, v1408, 5, 1, -1, -1);
                *(uint32_u *)(v1405 + 8) = (uint32_t)(v1416 >> 32);
            }
            v1444 = sub_1455bf6d0(v1403);
            v1445 = (struct s_1417cbb00_195 *)(*(uint64_u *)&local_dd0[40] + v1077);
            *(uint32_u *)v1445 = v1444;
            v1446 = *(uint32_u *)&g_148d47528;
            *(uint32_u *)((void *)v1445 + 4) = v1446;
            *(uint32_u *)((void *)v1445 + 8) = v1446;
            v1447 = v1446;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v1448 = *(ptr_u *)&local_dd0[48];
            *(uint64_u *)&local_dd0[72] = v1072 << 3;
            v1449 = v1072 * 56;
            if (*(uint64_u *)(v1448 + v1449 + 48) != 0) {
                v1450 = (uint64_t)local_e58 + v1077;
                v1451 = v1450 + 784;
                v1452 = *(uint32_u *)v1451;
                if (*(uint8_t *)(v1075 + 400) == 1) {
                    v1453 = *(float_u *)(v1450 + 1808);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v1454 = (v1452 & 1) == 0;
                    if (v1454) {
                        v1455 = 0x3f80000000000000;
                    } else {
                        v1455 = 0xbf80000000000000;
                    }
                    if (v1454) {
                        v1456 = 0x3f800000;
                    } else {
                        v1456 = u128(0x3f80000000000000, 0x3f800000);
                    }
                    if ((v1452 & 2) != 0) {
                        v1457 = (uint32_t)v1456;
                        v1458 = (uint32_t)v1455;
                        v1456 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1456, v1456, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1456, v1456, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1457, v1457, 0, 0, 0, 0))));
                        v1455 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1455, v1455, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1455, v1455, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1458, v1458, 0, 0, 0, 0))));
                    }
                    v1459 = (uint64_t)local_e58 + (v1072 << 5);
                    v1460 = *(float_u *)(v1459 + 3120);
                    v1461 = *(float_u *)(v1459 + 3124);
                    v1462 = *(uint32_u *)(v1459 + 2864);
                    v1463 = *(uint32_u *)(v1459 + 2868);
                    if (v1460 == 1.0f) {
                        if (v1461 == 1.0f) {
                            v1464 = u128(0x3f800000, 0x0);
                            goto L_b2738;
                        }
                    }
                    v1465 = v_shuffle32x4((uint128_t)as_u32(v1460), (uint128_t)as_u32(v1460), 0, -1, -1, 4);
                    v1466 = (uint32_t)v1456;
                    v1467 = v_shuffle32x4(v1455, (uint128_t)as_u32(v1461), -1, 4, -1, -1);
                    v1468 = (uint32_t)v1455;
                    v1456 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1456, v1456, 2, 2, 6, 6), v_fmuladd32x4(v1467, v_shuffle32x4(v1456, v1456, 1, 1, 5, 5), v_fmul32x4(v1465, v_shuffle32x4(v1466, v1466, 0, 0, 0, 0))));
                    v1455 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1455, v1455, 2, 2, 6, 6), v_fmuladd32x4(v1467, v_shuffle32x4(v1455, v1455, 1, 1, 5, 5), v_fmul32x4(v1465, v_shuffle32x4(v1468, v1468, 0, 0, 0, 0))));
                    v1464 = v_fmuladd32x4(0, v1467, v_fmuladd32x4(0, v1465, u128(0x3f800000, 0x0)));
                L_b2738:
                    if (((uint8_t)((uint32_t)v_fcmp_une32x4(v1462, 0) | (uint32_t)v_fcmp_une32x4(v1463, 0)) & 1) != 0) {
                        v1469 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1462, v1463, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1462, 0, 1, 2, 4);
                        v1470 = (uint32_t)v1456;
                        v1471 = (uint32_t)v1455;
                        v1472 = (uint32_t)v1464;
                        v1456 = v_fmuladd32x4(v1469, v_shuffle32x4(v1456, v1456, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1456, v1456, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1470, v1470, 0, 0, 0, 0))));
                        v1455 = v_fmuladd32x4(v1469, v_shuffle32x4(v1455, v1455, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1455, v1455, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1471, v1471, 0, 0, 0, 0))));
                        v1464 = v_fmuladd32x4(v1469, v_shuffle32x4(v1464, v1464, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1464, v1464, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1472, v1472, 0, 0, 0, 0))));
                    }
                    if (v1453 != 0.0f) {
                        v1473 = (uint32_t)v1456;
                        v1474 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1456, v1456, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1456, v1456, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1473, v1473, 0, 0, 0, 0))));
                        v1475 = (uint32_t)v1455;
                        v1476 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1455, v1455, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1455, v1455, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1475, v1475, 0, 0, 0, 0))));
                        v1477 = (uint32_t)v1464;
                        v1478 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1464, v1464, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1464, v1464, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1477, v1477, 0, 0, 0, 0))));
                        v1479 = cosf(v1453);
                        v1480 = sinf(v1453);
                        v1481 = v_shuffle32x4(v_shuffle32x4(v1480, v1479, 0, 4, -1, -1), v1480, 0, 1, -1, 4);
                        v1482 = (uint32_t)v1474;
                        v1483 = v_shuffle32x4(v_shuffle32x4(v1479, v1480 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1479, 0, 1, -1, 4);
                        v1484 = (uint32_t)v1476;
                        v1485 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1474, v1474, 2, 2, 6, 6), v_fmuladd32x4(v1481, v_shuffle32x4(v1474, v1474, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1482, v1482, 0, 0, 0, 0), v1483)));
                        v1486 = (uint32_t)v1478;
                        v1487 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1476, v1476, 2, 2, 6, 6), v_fmuladd32x4(v1481, v_shuffle32x4(v1476, v1476, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1484, v1484, 0, 0, 0, 0), v1483)));
                        v1488 = (uint32_t)v1485;
                        v1489 = (uint32_t)v1487;
                        v1490 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1478, v1478, 2, 2, 6, 6), v_fmuladd32x4(v1481, v_shuffle32x4(v1478, v1478, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1486, v1486, 0, 0, 0, 0), v1483)));
                        v1491 = (uint32_t)v1490;
                        v1456 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1485, v1485, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1485, v1485, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1488, v1488, 0, 0, 0, 0))));
                        v1455 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1487, v1487, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1487, v1487, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1489, v1489, 0, 0, 0, 0))));
                        v1464 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1490, v1490, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1490, v1490, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1491, v1491, 0, 0, 0, 0))));
                        v1073 = *(uint128_t *)&local_dd0[24];
                    }
                    v1492 = *(ptr_u *)&local_d78[16];
                    v1493 = *(uint64_u *)&local_d78[128] + v1077;
                    *(uint32_u *)v1493 = v1456;
                    *(uint32_u *)(v1493 + 4) = v1455;
                    *(uint32_u *)(v1493 + 8) = v1464;
                    v1494 = v1492 + v1077;
                    *(uint64_u *)v1494 = v_shuffle32x4(v1455, v1456, 5, 1, -1, -1);
                    *(uint32_u *)(v1494 + 8) = (uint32_t)(v1464 >> 32);
                }
                *(uint32_u *)(*(uint64_u *)&local_d78[16] + v1077 + 12) = *(uint32_u *)(v1450 + 912);
                v1495 = *(uint32_u *)(local_e58 + (v1072 << 5) + 2128);
                if (v1495 < 0x1000000) {
                    v1496 = 0;
                    v1497 = 0;
                } else {
                    v1498 = v_sitof32x4(v_zext8to32x4(v1495));
                    v1499 = v_fmuladd32x4(v1498, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1500 = v1073 | (v1499 & *(uint128_u *)&local_e08[16]);
                    v1501 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1499), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1500, v_fmuladd32x4(v1500, v_fmuladd32x4(v1500, v_fmuladd32x4(v1500, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1500), v_sitof32x4(v_add32x4(v_lshr32x4(v1499, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1502 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1501));
                    v1503 = v_fsub32x4(v1501, v_sitof32x4(v1502));
                    v1504 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1498, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1498, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1503, v_fmuladd32x4(v1503, v_fmuladd32x4(v1503, v_fmuladd32x4(v1503, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1502, 23))));
                    v1505 = v_fcmp_olt32x4(v1504, v_shuffle32x4(v1504, v1504, 2, 2, 6, 6));
                    v1506 = v_select32x4(v_shuffle32x4(v1505, v1505, 1, 1, 5, 5), v_shuffle32x4(v1504, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1504, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1507 = (uint32_t)v_fcmp_olt32x4(v1504, v1506);
                    v1508 = v_select32x4(v_shuffle32x4(v1507, v1507, 0, 0, 0, 0), v_shuffle32x4(v1506, v_shuffle32x4(v1504, v1506, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1504, v1506, 0, 0, 5, 4), v1506, 0, 2, 6, 4));
                    v1509 = as_f32((uint32_t)v_shuffle32x4(v1508, v1508, 1, 1, 3, 3));
                    v1510 = as_f32((uint32_t)v_shuffle32x4(v1508, v1508, 3, 3, 7, 7));
                    v1511 = as_f32((uint32_t)v1508) - f32_min_x86(v1510, v1509);
                    v1512 = v1511 / (1e-10f + as_f32((uint32_t)v1508));
                    v1513 = (v1510 - v1509) / f32_fma(v1511, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1508, v1508, 1, 2));
                    v1514 = (uint32_t)v1508;
                    v1515 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1513) ^ 0x80000000), v1513));
                    v1516 = (uint128_t)as_u32(as_f32((uint32_t)v1508) * 0.1f);
                    v1517 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1515, v1515, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1518 = (uint128_t)as_u32(0.55f * v1512);
                    v1519 = v_fmuladd32x4(v1517, v_shuffle32x4((uint128_t)as_u32(v1512), (uint128_t)as_u32(v1512), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1520 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1508), 0.55f, 0.45f));
                    v1496 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1519, v_shuffle32x4(v1516, v1516, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1519, v_shuffle32x4(v1514, v1514, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1495 & 0xff000000), 32, 32);
                    v1497 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1517, v_shuffle32x4(v1518, v1518, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1520, v1520, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1521 = *(uint64_u *)&local_d78[40] + v1077;
                *(uint64_u *)v1521 = v1496;
                *(uint32_u *)(v1521 + 8) = v1497;
                v1522 = *(uint32_u *)(local_e58 + (*(uint64_u *)&local_dd0[72] << 2) + 2144);
                if (v1522 < 0x1000000) {
                    v1523 = 0;
                    v1524 = 0;
                } else {
                    v1525 = v_sitof32x4(v_zext8to32x4(v1522));
                    v1526 = v_fmuladd32x4(v1525, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1527 = v1073 | (v1526 & *(uint128_u *)&local_e08[16]);
                    v1528 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1526), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1527, v_fmuladd32x4(v1527, v_fmuladd32x4(v1527, v_fmuladd32x4(v1527, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1527, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1526, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1529 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1528));
                    v1530 = v_fsub32x4(v1528, v_sitof32x4(v1529));
                    v1531 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1525, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1525, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1530, v_fmuladd32x4(v1530, v_fmuladd32x4(v1530, v_fmuladd32x4(v1530, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1529, 23))));
                    v1532 = v_fcmp_olt32x4(v1531, v_shuffle32x4(v1531, v1531, 2, 2, 6, 6));
                    v1533 = v_select32x4(v_shuffle32x4(v1532, v1532, 1, 1, 5, 5), v_shuffle32x4(v1531, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1531, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1534 = (uint32_t)v_fcmp_olt32x4(v1531, v1533);
                    v1535 = v_select32x4(v_shuffle32x4(v1534, v1534, 0, 0, 0, 0), v_shuffle32x4(v1533, v_shuffle32x4(v1531, v1533, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1531, v1533, 0, 0, 5, 4), v1533, 0, 2, 6, 4));
                    v1536 = as_f32((uint32_t)v_shuffle32x4(v1535, v1535, 1, 1, 3, 3));
                    v1537 = as_f32((uint32_t)v_shuffle32x4(v1535, v1535, 3, 3, 7, 7));
                    v1538 = as_f32((uint32_t)v1535) - f32_min_x86(v1537, v1536);
                    v1539 = v1538 / (1e-10f + as_f32((uint32_t)v1535));
                    v1540 = (v1537 - v1536) / f32_fma(v1538, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1535, v1535, 1, 2));
                    v1541 = (uint32_t)v1535;
                    v1542 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1540) ^ 0x80000000), v1540));
                    v1543 = (uint128_t)as_u32(as_f32((uint32_t)v1535) * 0.1f);
                    v1544 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1542, v1542, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v1545 = (uint128_t)as_u32(0.55f * v1539);
                    v1546 = v_fmuladd32x4(v1544, v_shuffle32x4((uint128_t)as_u32(v1539), (uint128_t)as_u32(v1539), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1547 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1535), 0.55f, 0.45f));
                    v1523 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1546, v_shuffle32x4(v1543, v1543, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1546, v_shuffle32x4(v1541, v1541, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1522 & 0xff000000), 32, 32);
                    v1524 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1544, v_shuffle32x4(v1545, v1545, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1547, v1547, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1548 = *(ptr_u *)&local_d78[40];
                v1549 = *(uint64_u *)&local_ca8[136] + v1077;
                *(uint64_u *)v1549 = v1523;
                *(uint32_u *)(v1549 + 8) = v1524;
                v1550 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1450 + 2736), 255.0f, 0.5f));
                v1551 = v1550 > 254 ? 255 : v1550;
                v1552 = *(ptr_u *)&local_d78[128];
                *(uint32_u *)(v1549 + 12) = ~(v1551 >> 31) & v1551;
                *(uint32_u *)(v1552 + v1077 + 12) = *(uint32_u *)v1451;
                *(uint32_u *)(*(uint64_u *)&local_dd0[80] + v1077) = *(uint32_u *)(v1450 + 1680);
                v1553 = sub_1455bf6d0(v1452);
                *(uint32_u *)(*(uint64_u *)&local_dd0[40] + v1077) = v1553;
                v1554 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1450 + 1296), 255.0f, 0.5f));
                v1555 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1450 + 1168), 255.0f, 0.5f));
                v1556 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1450 + 1424), 255.0f, 0.5f));
                v1557 = v1555 > 254 ? 255 : v1555;
                v1558 = v1554 > 254 ? 255 : v1554;
                v1559 = v1556 > 254 ? 255 : v1556;
                v1560 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1450 + 1552), 255.0f, 0.5f));
                v1561 = v1560 > 254 ? 255 : v1560;
                *(uint32_u *)(v1548 + v1077 + 12) = ((~(v1557 >> 31) & v1557) << 24) | (~(v1561 >> 31) & v1561) | (((~(v1558 >> 31) & v1558) << 16) | ((~(v1559 >> 31) & v1559) << 8));
            }
            if (*(uint64_u *)(*(uint64_u *)&local_dd0[48] + v1449 + 56) != 0) {
                v1562 = (uint64_t)local_e58 + (v1082 << 2);
                v1563 = v1562 + 784;
                v1564 = *(uint32_u *)v1563;
                if (*(uint8_t *)(local_e58 + v1082 + 400) == 1) {
                    v1565 = *(float_u *)(v1562 + 1808);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v1566 = (v1564 & 1) == 0;
                    if (v1566) {
                        v1567 = 0x3f80000000000000;
                    } else {
                        v1567 = 0xbf80000000000000;
                    }
                    if (v1566) {
                        v1568 = 0x3f800000;
                    } else {
                        v1568 = u128(0x3f80000000000000, 0x3f800000);
                    }
                    if ((v1564 & 2) != 0) {
                        v1569 = (uint32_t)v1568;
                        v1570 = (uint32_t)v1567;
                        v1568 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1568, v1568, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1568, v1568, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1569, v1569, 0, 0, 0, 0))));
                        v1567 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1567, v1567, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1567, v1567, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1570, v1570, 0, 0, 0, 0))));
                    }
                    v1571 = (uint64_t)local_e58 + (v1082 << 3);
                    v1572 = *(float_u *)(v1571 + 3120);
                    v1573 = *(float_u *)(v1571 + 3124);
                    v1574 = *(uint32_u *)(v1571 + 2864);
                    v1575 = *(uint32_u *)(v1571 + 2868);
                    if (v1572 == 1.0f) {
                        if (v1573 == 1.0f) {
                            v1576 = u128(0x3f800000, 0x0);
                            goto L_b2765;
                        }
                    }
                    v1577 = v_shuffle32x4((uint128_t)as_u32(v1572), (uint128_t)as_u32(v1572), 0, -1, -1, 4);
                    v1578 = (uint32_t)v1568;
                    v1579 = v_shuffle32x4(v1567, (uint128_t)as_u32(v1573), -1, 4, -1, -1);
                    v1580 = (uint32_t)v1567;
                    v1568 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1568, v1568, 2, 2, 6, 6), v_fmuladd32x4(v1579, v_shuffle32x4(v1568, v1568, 1, 1, 5, 5), v_fmul32x4(v1577, v_shuffle32x4(v1578, v1578, 0, 0, 0, 0))));
                    v1567 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1567, v1567, 2, 2, 6, 6), v_fmuladd32x4(v1579, v_shuffle32x4(v1567, v1567, 1, 1, 5, 5), v_fmul32x4(v1577, v_shuffle32x4(v1580, v1580, 0, 0, 0, 0))));
                    v1576 = v_fmuladd32x4(0, v1579, v_fmuladd32x4(0, v1577, u128(0x3f800000, 0x0)));
                L_b2765:
                    if (((uint8_t)((uint32_t)v_fcmp_une32x4(v1574, 0) | (uint32_t)v_fcmp_une32x4(v1575, 0)) & 1) != 0) {
                        v1581 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1574, v1575, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1574, 0, 1, 2, 4);
                        v1582 = (uint32_t)v1568;
                        v1583 = (uint32_t)v1567;
                        v1584 = (uint32_t)v1576;
                        v1568 = v_fmuladd32x4(v1581, v_shuffle32x4(v1568, v1568, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1568, v1568, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1582, v1582, 0, 0, 0, 0))));
                        v1567 = v_fmuladd32x4(v1581, v_shuffle32x4(v1567, v1567, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1567, v1567, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1583, v1583, 0, 0, 0, 0))));
                        v1576 = v_fmuladd32x4(v1581, v_shuffle32x4(v1576, v1576, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1576, v1576, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1584, v1584, 0, 0, 0, 0))));
                    }
                    if (v1565 != 0.0f) {
                        v1585 = (uint32_t)v1568;
                        v1586 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1568, v1568, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1568, v1568, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1585, v1585, 0, 0, 0, 0))));
                        v1587 = (uint32_t)v1567;
                        v1588 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1567, v1567, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1567, v1567, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1587, v1587, 0, 0, 0, 0))));
                        v1589 = (uint32_t)v1576;
                        v1590 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1576, v1576, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1576, v1576, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1589, v1589, 0, 0, 0, 0))));
                        v1591 = cosf(v1565);
                        v1592 = sinf(v1565);
                        v1593 = v_shuffle32x4(v_shuffle32x4(v1592, v1591, 0, 4, -1, -1), v1592, 0, 1, -1, 4);
                        v1594 = (uint32_t)v1586;
                        v1595 = v_shuffle32x4(v_shuffle32x4(v1591, v1592 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1591, 0, 1, -1, 4);
                        v1596 = (uint32_t)v1588;
                        v1597 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1586, v1586, 2, 2, 6, 6), v_fmuladd32x4(v1593, v_shuffle32x4(v1586, v1586, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1594, v1594, 0, 0, 0, 0), v1595)));
                        v1598 = (uint32_t)v1590;
                        v1599 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1588, v1588, 2, 2, 6, 6), v_fmuladd32x4(v1593, v_shuffle32x4(v1588, v1588, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1596, v1596, 0, 0, 0, 0), v1595)));
                        v1600 = (uint32_t)v1597;
                        v1601 = (uint32_t)v1599;
                        v1602 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1590, v1590, 2, 2, 6, 6), v_fmuladd32x4(v1593, v_shuffle32x4(v1590, v1590, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1598, v1598, 0, 0, 0, 0), v1595)));
                        v1603 = (uint32_t)v1602;
                        v1568 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1597, v1597, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1597, v1597, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1600, v1600, 0, 0, 0, 0))));
                        v1567 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1599, v1599, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1599, v1599, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1601, v1601, 0, 0, 0, 0))));
                        v1576 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1602, v1602, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1602, v1602, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1603, v1603, 0, 0, 0, 0))));
                        v1073 = *(uint128_t *)&local_dd0[24];
                    }
                    v1604 = *(ptr_u *)&local_ca8[104];
                    v1605 = *(uint64_u *)&local_ca8[112] + v1077;
                    *(uint32_u *)v1605 = v1568;
                    *(uint32_u *)(v1605 + 4) = v1567;
                    *(uint32_u *)(v1605 + 8) = v1576;
                    v1606 = v1604 + v1077;
                    *(uint64_u *)v1606 = v_shuffle32x4(v1567, v1568, 5, 1, -1, -1);
                    *(uint32_u *)(v1606 + 8) = (uint32_t)(v1576 >> 32);
                }
                *(uint32_u *)(*(uint64_u *)&local_ca8[104] + v1077 + 12) = *(uint32_u *)(v1562 + 912);
                v1607 = *(uint32_u *)(local_e58 + (v1072 << 5) + 2132);
                if (v1607 < 0x1000000) {
                    v1608 = 0;
                    v1609 = 0;
                } else {
                    v1610 = v_sitof32x4(v_zext8to32x4(v1607));
                    v1611 = v_fmuladd32x4(v1610, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1612 = v1073 | (v1611 & *(uint128_u *)&local_e08[16]);
                    v1613 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1611), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1612, v_fmuladd32x4(v1612, v_fmuladd32x4(v1612, v_fmuladd32x4(v1612, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1612), v_sitof32x4(v_add32x4(v_lshr32x4(v1611, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1614 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1613));
                    v1615 = v_fsub32x4(v1613, v_sitof32x4(v1614));
                    v1616 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1610, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1610, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1615, v_fmuladd32x4(v1615, v_fmuladd32x4(v1615, v_fmuladd32x4(v1615, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1614, 23))));
                    v1617 = v_fcmp_olt32x4(v1616, v_shuffle32x4(v1616, v1616, 2, 2, 6, 6));
                    v1618 = v_select32x4(v_shuffle32x4(v1617, v1617, 1, 1, 5, 5), v_shuffle32x4(v1616, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1616, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1619 = (uint32_t)v_fcmp_olt32x4(v1616, v1618);
                    v1620 = v_select32x4(v_shuffle32x4(v1619, v1619, 0, 0, 0, 0), v_shuffle32x4(v1618, v_shuffle32x4(v1616, v1618, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1616, v1618, 0, 0, 5, 4), v1618, 0, 2, 6, 4));
                    v1621 = as_f32((uint32_t)v_shuffle32x4(v1620, v1620, 1, 1, 3, 3));
                    v1622 = as_f32((uint32_t)v_shuffle32x4(v1620, v1620, 3, 3, 7, 7));
                    v1623 = as_f32((uint32_t)v1620) - f32_min_x86(v1622, v1621);
                    v1624 = v1623 / (1e-10f + as_f32((uint32_t)v1620));
                    v1625 = (v1622 - v1621) / f32_fma(v1623, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1620, v1620, 1, 2));
                    v1626 = (uint32_t)v1620;
                    v1627 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1625) ^ 0x80000000), v1625));
                    v1628 = (uint128_t)as_u32(as_f32((uint32_t)v1620) * 0.1f);
                    v1629 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1627, v1627, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1630 = (uint128_t)as_u32(0.55f * v1624);
                    v1631 = v_fmuladd32x4(v1629, v_shuffle32x4((uint128_t)as_u32(v1624), (uint128_t)as_u32(v1624), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1632 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1620), 0.55f, 0.45f));
                    v1608 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1631, v_shuffle32x4(v1628, v1628, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1631, v_shuffle32x4(v1626, v1626, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1607 & 0xff000000), 32, 32);
                    v1609 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1629, v_shuffle32x4(v1630, v1630, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1632, v1632, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1633 = *(uint64_u *)&local_dd0[56] + v1077;
                *(uint64_u *)v1633 = v1608;
                *(uint32_u *)(v1633 + 8) = v1609;
                v1634 = *(uint32_u *)(local_e58 + (*(uint64_u *)&local_dd0[72] << 2) + 2148);
                if (v1634 < 0x1000000) {
                    v1635 = 0;
                    v1636 = 0;
                } else {
                    v1637 = v_sitof32x4(v_zext8to32x4(v1634));
                    v1638 = v_fmuladd32x4(v1637, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1639 = v1073 | (v1638 & *(uint128_u *)&local_e08[16]);
                    v1640 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1638), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1639, v_fmuladd32x4(v1639, v_fmuladd32x4(v1639, v_fmuladd32x4(v1639, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1639, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1638, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1641 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1640));
                    v1642 = v_fsub32x4(v1640, v_sitof32x4(v1641));
                    v1643 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1637, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1637, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1642, v_fmuladd32x4(v1642, v_fmuladd32x4(v1642, v_fmuladd32x4(v1642, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1641, 23))));
                    v1644 = v_fcmp_olt32x4(v1643, v_shuffle32x4(v1643, v1643, 2, 2, 6, 6));
                    v1645 = v_select32x4(v_shuffle32x4(v1644, v1644, 1, 1, 5, 5), v_shuffle32x4(v1643, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1643, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1646 = (uint32_t)v_fcmp_olt32x4(v1643, v1645);
                    v1647 = v_select32x4(v_shuffle32x4(v1646, v1646, 0, 0, 0, 0), v_shuffle32x4(v1645, v_shuffle32x4(v1643, v1645, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1643, v1645, 0, 0, 5, 4), v1645, 0, 2, 6, 4));
                    v1648 = as_f32((uint32_t)v_shuffle32x4(v1647, v1647, 1, 1, 3, 3));
                    v1649 = as_f32((uint32_t)v_shuffle32x4(v1647, v1647, 3, 3, 7, 7));
                    v1650 = as_f32((uint32_t)v1647) - f32_min_x86(v1649, v1648);
                    v1651 = v1650 / (1e-10f + as_f32((uint32_t)v1647));
                    v1652 = (v1649 - v1648) / f32_fma(v1650, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1647, v1647, 1, 2));
                    v1653 = (uint32_t)v1647;
                    v1654 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1652) ^ 0x80000000), v1652));
                    v1655 = (uint128_t)as_u32(as_f32((uint32_t)v1647) * 0.1f);
                    v1656 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1654, v1654, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v1657 = (uint128_t)as_u32(0.55f * v1651);
                    v1658 = v_fmuladd32x4(v1656, v_shuffle32x4((uint128_t)as_u32(v1651), (uint128_t)as_u32(v1651), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1659 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1647), 0.55f, 0.45f));
                    v1635 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1658, v_shuffle32x4(v1655, v1655, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1658, v_shuffle32x4(v1653, v1653, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1634 & 0xff000000), 32, 32);
                    v1636 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1656, v_shuffle32x4(v1657, v1657, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1659, v1659, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1660 = *(ptr_u *)&local_dd0[56];
                v1661 = *(uint64_u *)&local_ca8[128] + v1077;
                *(uint64_u *)v1661 = v1635;
                *(uint32_u *)(v1661 + 8) = v1636;
                v1662 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1562 + 2736), 255.0f, 0.5f));
                v1663 = v1662 > 254 ? 255 : v1662;
                v1664 = *(ptr_u *)&local_ca8[112];
                *(uint32_u *)(v1661 + 12) = ~(v1663 >> 31) & v1663;
                *(uint32_u *)(v1664 + v1077 + 12) = *(uint32_u *)v1563;
                *(uint32_u *)(*(uint64_u *)&local_dd0[80] + v1077 + 4) = *(uint32_u *)(v1562 + 1680);
                v1665 = sub_1455bf6d0(v1564);
                *(uint32_u *)(*(uint64_u *)&local_dd0[40] + v1077 + 4) = v1665;
                v1666 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1562 + 1296), 255.0f, 0.5f));
                v1667 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1562 + 1168), 255.0f, 0.5f));
                v1668 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1562 + 1424), 255.0f, 0.5f));
                v1669 = v1667 > 254 ? 255 : v1667;
                v1670 = v1666 > 254 ? 255 : v1666;
                v1671 = v1668 > 254 ? 255 : v1668;
                v1672 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1562 + 1552), 255.0f, 0.5f));
                v1673 = v1672 > 254 ? 255 : v1672;
                *(uint32_u *)(v1660 + v1077 + 12) = ((~(v1669 >> 31) & v1669) << 24) | (~(v1673 >> 31) & v1673) | (((~(v1670 >> 31) & v1670) << 16) | ((~(v1671 >> 31) & v1671) << 8));
            }
            if (*(uint64_u *)(*(uint64_u *)&local_dd0[48] + v1449 + 64) != 0) {
                v1674 = *(uint32_u *)(local_e58 + v1077 + 792);
                v1675 = v1074 | 2;
                if (*(uint8_t *)(local_e58 + v1675 + 400) == 1) {
                    v1676 = *(float_u *)(local_e58 + (v1675 << 2) + 1808);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v1677 = (v1674 & 1) == 0;
                    if (v1677) {
                        v1678 = 0x3f80000000000000;
                    } else {
                        v1678 = 0xbf80000000000000;
                    }
                    if (v1677) {
                        v1679 = 0x3f800000;
                    } else {
                        v1679 = u128(0x3f80000000000000, 0x3f800000);
                    }
                    if ((v1674 & 2) != 0) {
                        v1680 = (uint32_t)v1679;
                        v1681 = (uint32_t)v1678;
                        v1679 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1679, v1679, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1679, v1679, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1680, v1680, 0, 0, 0, 0))));
                        v1678 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1678, v1678, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1678, v1678, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1681, v1681, 0, 0, 0, 0))));
                    }
                    v1682 = (uint64_t)local_e58 + (v1675 << 3);
                    v1683 = *(float_u *)(v1682 + 3120);
                    v1684 = *(float_u *)(v1682 + 3124);
                    v1685 = *(uint32_u *)(v1682 + 2864);
                    v1686 = *(uint32_u *)(v1682 + 2868);
                    if (v1683 == 1.0f) {
                        if (v1684 == 1.0f) {
                            v1687 = u128(0x3f800000, 0x0);
                            goto L_b2792;
                        }
                    }
                    v1688 = v_shuffle32x4((uint128_t)as_u32(v1683), (uint128_t)as_u32(v1683), 0, -1, -1, 4);
                    v1689 = (uint32_t)v1679;
                    v1690 = v_shuffle32x4(v1678, (uint128_t)as_u32(v1684), -1, 4, -1, -1);
                    v1691 = (uint32_t)v1678;
                    v1679 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1679, v1679, 2, 2, 6, 6), v_fmuladd32x4(v1690, v_shuffle32x4(v1679, v1679, 1, 1, 5, 5), v_fmul32x4(v1688, v_shuffle32x4(v1689, v1689, 0, 0, 0, 0))));
                    v1678 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1678, v1678, 2, 2, 6, 6), v_fmuladd32x4(v1690, v_shuffle32x4(v1678, v1678, 1, 1, 5, 5), v_fmul32x4(v1688, v_shuffle32x4(v1691, v1691, 0, 0, 0, 0))));
                    v1687 = v_fmuladd32x4(0, v1690, v_fmuladd32x4(0, v1688, u128(0x3f800000, 0x0)));
                L_b2792:
                    if (((uint8_t)((uint32_t)v_fcmp_une32x4(v1685, 0) | (uint32_t)v_fcmp_une32x4(v1686, 0)) & 1) != 0) {
                        v1692 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1685, v1686, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1685, 0, 1, 2, 4);
                        v1693 = (uint32_t)v1679;
                        v1694 = (uint32_t)v1678;
                        v1695 = (uint32_t)v1687;
                        v1679 = v_fmuladd32x4(v1692, v_shuffle32x4(v1679, v1679, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1679, v1679, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1693, v1693, 0, 0, 0, 0))));
                        v1678 = v_fmuladd32x4(v1692, v_shuffle32x4(v1678, v1678, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1678, v1678, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1694, v1694, 0, 0, 0, 0))));
                        v1687 = v_fmuladd32x4(v1692, v_shuffle32x4(v1687, v1687, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1687, v1687, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1695, v1695, 0, 0, 0, 0))));
                    }
                    if (v1676 != 0.0f) {
                        v1696 = (uint32_t)v1679;
                        v1697 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1679, v1679, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1679, v1679, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1696, v1696, 0, 0, 0, 0))));
                        v1698 = (uint32_t)v1678;
                        v1699 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1678, v1678, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1678, v1678, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1698, v1698, 0, 0, 0, 0))));
                        v1700 = (uint32_t)v1687;
                        v1701 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1687, v1687, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1687, v1687, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1700, v1700, 0, 0, 0, 0))));
                        v1702 = cosf(v1676);
                        v1703 = sinf(v1676);
                        v1704 = v_shuffle32x4(v_shuffle32x4(v1703, v1702, 0, 4, -1, -1), v1703, 0, 1, -1, 4);
                        v1705 = (uint32_t)v1697;
                        v1706 = v_shuffle32x4(v_shuffle32x4(v1702, v1703 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1702, 0, 1, -1, 4);
                        v1707 = (uint32_t)v1699;
                        v1708 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1697, v1697, 2, 2, 6, 6), v_fmuladd32x4(v1704, v_shuffle32x4(v1697, v1697, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1705, v1705, 0, 0, 0, 0), v1706)));
                        v1709 = (uint32_t)v1701;
                        v1710 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1699, v1699, 2, 2, 6, 6), v_fmuladd32x4(v1704, v_shuffle32x4(v1699, v1699, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1707, v1707, 0, 0, 0, 0), v1706)));
                        v1711 = (uint32_t)v1708;
                        v1712 = (uint32_t)v1710;
                        v1713 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1701, v1701, 2, 2, 6, 6), v_fmuladd32x4(v1704, v_shuffle32x4(v1701, v1701, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1709, v1709, 0, 0, 0, 0), v1706)));
                        v1714 = (uint32_t)v1713;
                        v1679 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1708, v1708, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1708, v1708, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1711, v1711, 0, 0, 0, 0))));
                        v1678 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1710, v1710, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1710, v1710, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1712, v1712, 0, 0, 0, 0))));
                        v1687 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1713, v1713, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1713, v1713, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1714, v1714, 0, 0, 0, 0))));
                        v1073 = *(uint128_t *)&local_dd0[24];
                    }
                    v1715 = *(ptr_u *)&local_ca8[88];
                    v1716 = *(uint64_u *)&local_ca8[96] + v1077;
                    *(uint32_u *)v1716 = v1679;
                    *(uint32_u *)(v1716 + 4) = v1678;
                    *(uint32_u *)(v1716 + 8) = v1687;
                    v1717 = v1715 + v1077;
                    *(uint64_u *)v1717 = v_shuffle32x4(v1678, v1679, 5, 1, -1, -1);
                    *(uint32_u *)(v1717 + 8) = (uint32_t)(v1687 >> 32);
                }
                v1718 = (uint64_t)local_e58 + (v1675 << 2);
                *(uint32_u *)(*(uint64_u *)&local_ca8[88] + v1077 + 12) = *(uint32_u *)(v1718 + 912);
                v1719 = *(uint32_u *)(local_e58 + (v1072 << 5) + 2136);
                if (v1719 < 0x1000000) {
                    v1720 = 0;
                    v1721 = 0;
                } else {
                    v1722 = v_sitof32x4(v_zext8to32x4(v1719));
                    v1723 = v_fmuladd32x4(v1722, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1724 = v1073 | (v1723 & *(uint128_u *)&local_e08[16]);
                    v1725 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1723), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1724, v_fmuladd32x4(v1724, v_fmuladd32x4(v1724, v_fmuladd32x4(v1724, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1724), v_sitof32x4(v_add32x4(v_lshr32x4(v1723, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1726 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1725));
                    v1727 = v_fsub32x4(v1725, v_sitof32x4(v1726));
                    v1728 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1722, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1722, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1727, v_fmuladd32x4(v1727, v_fmuladd32x4(v1727, v_fmuladd32x4(v1727, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1726, 23))));
                    v1729 = v_fcmp_olt32x4(v1728, v_shuffle32x4(v1728, v1728, 2, 2, 6, 6));
                    v1730 = v_select32x4(v_shuffle32x4(v1729, v1729, 1, 1, 5, 5), v_shuffle32x4(v1728, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1728, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1731 = (uint32_t)v_fcmp_olt32x4(v1728, v1730);
                    v1732 = v_select32x4(v_shuffle32x4(v1731, v1731, 0, 0, 0, 0), v_shuffle32x4(v1730, v_shuffle32x4(v1728, v1730, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1728, v1730, 0, 0, 5, 4), v1730, 0, 2, 6, 4));
                    v1733 = as_f32((uint32_t)v_shuffle32x4(v1732, v1732, 1, 1, 3, 3));
                    v1734 = as_f32((uint32_t)v_shuffle32x4(v1732, v1732, 3, 3, 7, 7));
                    v1735 = as_f32((uint32_t)v1732) - f32_min_x86(v1734, v1733);
                    v1736 = v1735 / (1e-10f + as_f32((uint32_t)v1732));
                    v1737 = (v1734 - v1733) / f32_fma(v1735, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1732, v1732, 1, 2));
                    v1738 = (uint32_t)v1732;
                    v1739 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1737) ^ 0x80000000), v1737));
                    v1740 = (uint128_t)as_u32(as_f32((uint32_t)v1732) * 0.1f);
                    v1741 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1739, v1739, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v1742 = (uint128_t)as_u32(0.55f * v1736);
                    v1743 = v_fmuladd32x4(v1741, v_shuffle32x4((uint128_t)as_u32(v1736), (uint128_t)as_u32(v1736), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1744 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1732), 0.55f, 0.45f));
                    v1720 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1743, v_shuffle32x4(v1740, v1740, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1743, v_shuffle32x4(v1738, v1738, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1719 & 0xff000000), 32, 32);
                    v1721 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1741, v_shuffle32x4(v1742, v1742, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1744, v1744, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1745 = *(uint64_u *)&local_d78[8] + v1077;
                *(uint64_u *)v1745 = v1720;
                *(uint32_u *)(v1745 + 8) = v1721;
                v1746 = *(uint32_u *)(local_e58 + (*(uint64_u *)&local_dd0[72] << 2) + 2152);
                if (v1746 < 0x1000000) {
                    v1747 = 0;
                    v1748 = 0;
                } else {
                    v1749 = v_sitof32x4(v_zext8to32x4(v1746));
                    v1750 = v_fmuladd32x4(v1749, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                    v1751 = v1073 | (v1750 & *(uint128_u *)&local_e08[16]);
                    v1752 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1750), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1751, v_fmuladd32x4(v1751, v_fmuladd32x4(v1751, v_fmuladd32x4(v1751, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1751, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1750, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                    v1753 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1752));
                    v1754 = v_fsub32x4(v1752, v_sitof32x4(v1753));
                    v1755 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1749, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1749, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1754, v_fmuladd32x4(v1754, v_fmuladd32x4(v1754, v_fmuladd32x4(v1754, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1753, 23))));
                    v1756 = v_fcmp_olt32x4(v1755, v_shuffle32x4(v1755, v1755, 2, 2, 6, 6));
                    v1757 = v_select32x4(v_shuffle32x4(v1756, v1756, 1, 1, 5, 5), v_shuffle32x4(v1755, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1755, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                    v1758 = (uint32_t)v_fcmp_olt32x4(v1755, v1757);
                    v1759 = v_select32x4(v_shuffle32x4(v1758, v1758, 0, 0, 0, 0), v_shuffle32x4(v1757, v_shuffle32x4(v1755, v1757, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1755, v1757, 0, 0, 5, 4), v1757, 0, 2, 6, 4));
                    v1760 = as_f32((uint32_t)v_shuffle32x4(v1759, v1759, 1, 1, 3, 3));
                    v1761 = as_f32((uint32_t)v_shuffle32x4(v1759, v1759, 3, 3, 7, 7));
                    v1762 = as_f32((uint32_t)v1759) - f32_min_x86(v1761, v1760);
                    v1763 = v1762 / (1e-10f + as_f32((uint32_t)v1759));
                    v1764 = (v1761 - v1760) / f32_fma(v1762, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1759, v1759, 1, 2));
                    v1765 = (uint32_t)v1759;
                    v1766 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1764) ^ 0x80000000), v1764));
                    v1767 = (uint128_t)as_u32(as_f32((uint32_t)v1759) * 0.1f);
                    v1768 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1766, v1766, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v1769 = (uint128_t)as_u32(0.55f * v1763);
                    v1770 = v_fmuladd32x4(v1768, v_shuffle32x4((uint128_t)as_u32(v1763), (uint128_t)as_u32(v1763), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v1771 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1759), 0.55f, 0.45f));
                    v1747 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1770, v_shuffle32x4(v1767, v1767, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1770, v_shuffle32x4(v1765, v1765, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1746 & 0xff000000), 32, 32);
                    v1748 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1768, v_shuffle32x4(v1769, v1769, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1771, v1771, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                }
                v1772 = *(ptr_u *)&local_d78[8];
                v1773 = *(uint64_u *)&local_ca8[120] + v1077;
                *(uint64_u *)v1773 = v1747;
                *(uint32_u *)(v1773 + 8) = v1748;
                v1774 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1718 + 2736), 255.0f, 0.5f));
                v1775 = v1774 > 254 ? 255 : v1774;
                v1776 = *(ptr_u *)&local_ca8[96];
                *(uint32_u *)(v1773 + 12) = ~(v1775 >> 31) & v1775;
                *(uint32_u *)(v1776 + v1077 + 12) = *(uint32_u *)(v1718 + 784);
                *(uint32_u *)(*(uint64_u *)&local_dd0[80] + v1077 + 8) = *(uint32_u *)(v1718 + 1680);
                v1777 = sub_1455bf6d0(v1674);
                *(uint32_u *)(*(uint64_u *)&local_dd0[40] + v1077 + 8) = v1777;
                v1778 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1718 + 1296), 255.0f, 0.5f));
                v1779 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1718 + 1168), 255.0f, 0.5f));
                v1780 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1718 + 1424), 255.0f, 0.5f));
                v1781 = v1779 > 254 ? 255 : v1779;
                v1782 = v1778 > 254 ? 255 : v1778;
                v1783 = v1780 > 254 ? 255 : v1780;
                v1784 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1718 + 1552), 255.0f, 0.5f));
                v1785 = v1784 > 254 ? 255 : v1784;
                *(uint32_u *)(v1772 + v1077 + 12) = ((~(v1781 >> 31) & v1781) << 24) | (~(v1785 >> 31) & v1785) | (((~(v1782 >> 31) & v1782) << 16) | ((~(v1783 >> 31) & v1783) << 8));
            }
            if (*(uint64_u *)(*(uint64_u *)&local_dd0[48] + v1449 + 72) == 0) goto continue_b2888;
            v1786 = *(uint32_u *)(local_e58 + v1077 + 796);
            v1787 = v1074 | 3;
            if (*(uint8_t *)(local_e58 + v1787 + 400) == 1) {
                v1788 = *(float_u *)(local_e58 + (v1787 << 2) + 1808);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v1789 = (v1786 & 1) == 0;
                if (v1789) {
                    v1790 = 0x3f80000000000000;
                } else {
                    v1790 = 0xbf80000000000000;
                }
                if (v1789) {
                    v1791 = 0x3f800000;
                } else {
                    v1791 = u128(0x3f80000000000000, 0x3f800000);
                }
                if ((v1786 & 2) != 0) {
                    v1792 = (uint32_t)v1791;
                    v1793 = (uint32_t)v1790;
                    v1791 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1791, v1791, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1791, v1791, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1792, v1792, 0, 0, 0, 0))));
                    v1790 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1790, v1790, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1790, v1790, 1, 1, 5, 5), v_fmul32x4(u128(0xbf80000000000000, 0xbf800000), v_shuffle32x4(v1793, v1793, 0, 0, 0, 0))));
                }
                v1794 = (uint64_t)local_e58 + (v1787 << 3);
                v1795 = *(float_u *)(v1794 + 3120);
                v1796 = *(float_u *)(v1794 + 3124);
                v1797 = *(uint32_u *)(v1794 + 2864);
                v1798 = *(uint32_u *)(v1794 + 2868);
                if (v1795 == 1.0f) {
                    if (v1796 == 1.0f) {
                        v1799 = u128(0x3f800000, 0x0);
                        goto L_b2819;
                    }
                }
                v1800 = v_shuffle32x4((uint128_t)as_u32(v1795), (uint128_t)as_u32(v1795), 0, -1, -1, 4);
                v1801 = (uint32_t)v1791;
                v1802 = v_shuffle32x4(v1790, (uint128_t)as_u32(v1796), -1, 4, -1, -1);
                v1803 = (uint32_t)v1790;
                v1791 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1791, v1791, 2, 2, 6, 6), v_fmuladd32x4(v1802, v_shuffle32x4(v1791, v1791, 1, 1, 5, 5), v_fmul32x4(v1800, v_shuffle32x4(v1801, v1801, 0, 0, 0, 0))));
                v1790 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1790, v1790, 2, 2, 6, 6), v_fmuladd32x4(v1802, v_shuffle32x4(v1790, v1790, 1, 1, 5, 5), v_fmul32x4(v1800, v_shuffle32x4(v1803, v1803, 0, 0, 0, 0))));
                v1799 = v_fmuladd32x4(0, v1802, v_fmuladd32x4(0, v1800, u128(0x3f800000, 0x0)));
            L_b2819:
                if (((uint8_t)((uint32_t)v_fcmp_une32x4(v1797, 0) | (uint32_t)v_fcmp_une32x4(v1798, 0)) & 1) != 0) {
                    v1804 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1797, v1798, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v1797, 0, 1, 2, 4);
                    v1805 = (uint32_t)v1791;
                    v1806 = (uint32_t)v1790;
                    v1807 = (uint32_t)v1799;
                    v1791 = v_fmuladd32x4(v1804, v_shuffle32x4(v1791, v1791, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1791, v1791, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1805, v1805, 0, 0, 0, 0))));
                    v1790 = v_fmuladd32x4(v1804, v_shuffle32x4(v1790, v1790, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1790, v1790, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1806, v1806, 0, 0, 0, 0))));
                    v1799 = v_fmuladd32x4(v1804, v_shuffle32x4(v1799, v1799, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1799, v1799, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1807, v1807, 0, 0, 0, 0))));
                }
                if (v1788 != 0.0f) {
                    v1808 = (uint32_t)v1791;
                    v1809 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1791, v1791, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1791, v1791, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1808, v1808, 0, 0, 0, 0))));
                    v1810 = (uint32_t)v1790;
                    v1811 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1790, v1790, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1790, v1790, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1810, v1810, 0, 0, 0, 0))));
                    v1812 = (uint32_t)v1799;
                    v1813 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v1799, v1799, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1799, v1799, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1812, v1812, 0, 0, 0, 0))));
                    v1814 = cosf(v1788);
                    v1815 = sinf(v1788);
                    v1816 = v_shuffle32x4(v_shuffle32x4(v1815, v1814, 0, 4, -1, -1), v1815, 0, 1, -1, 4);
                    v1817 = (uint32_t)v1809;
                    v1818 = v_shuffle32x4(v_shuffle32x4(v1814, v1815 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1814, 0, 1, -1, 4);
                    v1819 = (uint32_t)v1811;
                    v1820 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1809, v1809, 2, 2, 6, 6), v_fmuladd32x4(v1816, v_shuffle32x4(v1809, v1809, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1817, v1817, 0, 0, 0, 0), v1818)));
                    v1821 = (uint32_t)v1813;
                    v1822 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1811, v1811, 2, 2, 6, 6), v_fmuladd32x4(v1816, v_shuffle32x4(v1811, v1811, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1819, v1819, 0, 0, 0, 0), v1818)));
                    v1823 = (uint32_t)v1820;
                    v1824 = (uint32_t)v1822;
                    v1825 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v1813, v1813, 2, 2, 6, 6), v_fmuladd32x4(v1816, v_shuffle32x4(v1813, v1813, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v1821, v1821, 0, 0, 0, 0), v1818)));
                    v1826 = (uint32_t)v1825;
                    v1791 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1820, v1820, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1820, v1820, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1823, v1823, 0, 0, 0, 0))));
                    v1790 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1822, v1822, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1822, v1822, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1824, v1824, 0, 0, 0, 0))));
                    v1799 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v1825, v1825, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1825, v1825, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v1826, v1826, 0, 0, 0, 0))));
                    v1073 = *(uint128_t *)&local_dd0[24];
                }
                v1827 = *(ptr_u *)&local_ca8[144];
                v1828 = *(uint64_u *)&local_ca8[80] + v1077;
                *(uint32_u *)v1828 = v1791;
                *(uint32_u *)(v1828 + 4) = v1790;
                *(uint32_u *)(v1828 + 8) = v1799;
                v1829 = v1827 + v1077;
                *(uint64_u *)v1829 = v_shuffle32x4(v1790, v1791, 5, 1, -1, -1);
                *(uint32_u *)(v1829 + 8) = (uint32_t)(v1799 >> 32);
            }
            v1830 = (uint64_t)local_e58 + (v1787 << 2);
            *(uint32_u *)(*(uint64_u *)&local_ca8[144] + v1077 + 12) = *(uint32_u *)(v1830 + 912);
            v1831 = *(uint32_u *)(local_e58 + (v1072 << 5) + 2140);
            if (v1831 < 0x1000000) {
                v1832 = 0;
                v1833 = 0;
            } else {
                v1834 = v_sitof32x4(v_zext8to32x4(v1831));
                v1835 = v_fmuladd32x4(v1834, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1836 = v1073 | (v1835 & *(uint128_u *)&local_e08[16]);
                v1837 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1835), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1836, v_fmuladd32x4(v1836, v_fmuladd32x4(v1836, v_fmuladd32x4(v1836, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v1836), v_sitof32x4(v_add32x4(v_lshr32x4(v1835, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1838 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1837));
                v1839 = v_fsub32x4(v1837, v_sitof32x4(v1838));
                v1840 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1834, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1834, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1839, v_fmuladd32x4(v1839, v_fmuladd32x4(v1839, v_fmuladd32x4(v1839, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1838, 23))));
                v1841 = v_fcmp_olt32x4(v1840, v_shuffle32x4(v1840, v1840, 2, 2, 6, 6));
                v1842 = v_select32x4(v_shuffle32x4(v1841, v1841, 1, 1, 5, 5), v_shuffle32x4(v1840, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1840, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1843 = (uint32_t)v_fcmp_olt32x4(v1840, v1842);
                v1844 = v_select32x4(v_shuffle32x4(v1843, v1843, 0, 0, 0, 0), v_shuffle32x4(v1842, v_shuffle32x4(v1840, v1842, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1840, v1842, 0, 0, 5, 4), v1842, 0, 2, 6, 4));
                v1845 = as_f32((uint32_t)v_shuffle32x4(v1844, v1844, 1, 1, 3, 3));
                v1846 = as_f32((uint32_t)v_shuffle32x4(v1844, v1844, 3, 3, 7, 7));
                v1847 = as_f32((uint32_t)v1844) - f32_min_x86(v1846, v1845);
                v1848 = v1847 / (1e-10f + as_f32((uint32_t)v1844));
                v1849 = (v1846 - v1845) / f32_fma(v1847, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1844, v1844, 1, 2));
                v1850 = (uint32_t)v1844;
                v1851 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1849) ^ 0x80000000), v1849));
                v1852 = (uint128_t)as_u32(as_f32((uint32_t)v1844) * 0.1f);
                v1853 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1851, v1851, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v1854 = (uint128_t)as_u32(0.55f * v1848);
                v1855 = v_fmuladd32x4(v1853, v_shuffle32x4((uint128_t)as_u32(v1848), (uint128_t)as_u32(v1848), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1856 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1844), 0.55f, 0.45f));
                v1832 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1855, v_shuffle32x4(v1852, v1852, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1855, v_shuffle32x4(v1850, v1850, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1831 & 0xff000000), 32, 32);
                v1833 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1853, v_shuffle32x4(v1854, v1854, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1856, v1856, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            }
            v1857 = *(uint64_u *)&local_dd0[64] + v1077;
            *(uint64_u *)v1857 = v1832;
            *(uint32_u *)(v1857 + 8) = v1833;
            v1858 = *(uint32_u *)(local_e58 + (*(uint64_u *)&local_dd0[72] << 2) + 2156);
            if (v1858 < 0x1000000) {
                v1859 = 0;
                v1860 = 0;
            } else {
                v1861 = v_sitof32x4(v_zext8to32x4(v1858));
                v1862 = v_fmuladd32x4(v1861, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v1863 = v1073 | (v1862 & *(uint128_u *)&local_e08[16]);
                v1864 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v1862), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1863, v_fmuladd32x4(v1863, v_fmuladd32x4(v1863, v_fmuladd32x4(v1863, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v1863, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v1862, 23), *(uint128_u *)&local_dd0[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v1865 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v1864));
                v1866 = v_fsub32x4(v1864, v_sitof32x4(v1865));
                v1867 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v1861, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1861, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v1866, v_fmuladd32x4(v1866, v_fmuladd32x4(v1866, v_fmuladd32x4(v1866, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v1073, v_shl32x4(v1865, 23))));
                v1868 = v_fcmp_olt32x4(v1867, v_shuffle32x4(v1867, v1867, 2, 2, 6, 6));
                v1869 = v_select32x4(v_shuffle32x4(v1868, v1868, 1, 1, 5, 5), v_shuffle32x4(v1867, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v1867, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
                v1870 = (uint32_t)v_fcmp_olt32x4(v1867, v1869);
                v1871 = v_select32x4(v_shuffle32x4(v1870, v1870, 0, 0, 0, 0), v_shuffle32x4(v1869, v_shuffle32x4(v1867, v1869, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v1867, v1869, 0, 0, 5, 4), v1869, 0, 2, 6, 4));
                v1872 = as_f32((uint32_t)v_shuffle32x4(v1871, v1871, 1, 1, 3, 3));
                v1873 = as_f32((uint32_t)v_shuffle32x4(v1871, v1871, 3, 3, 7, 7));
                v1874 = as_f32((uint32_t)v1871) - f32_min_x86(v1873, v1872);
                v1875 = v1874 / (1e-10f + as_f32((uint32_t)v1871));
                v1876 = (v1873 - v1872) / f32_fma(v1874, 6.0f, 1e-10f) + as_f32((uint32_t)v_shuffle64x2(v1871, v1871, 1, 2));
                v1877 = (uint32_t)v1871;
                v1878 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1876) ^ 0x80000000), v1876));
                v1879 = (uint128_t)as_u32(as_f32((uint32_t)v1871) * 0.1f);
                v1880 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v_shuffle32x4(v1878, v1878, 0, 0, 0, 0), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v1881 = (uint128_t)as_u32(0.55f * v1875);
                v1882 = v_fmuladd32x4(v1880, v_shuffle32x4((uint128_t)as_u32(v1875), (uint128_t)as_u32(v1875), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v1883 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1871), 0.55f, 0.45f));
                v1859 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1882, v_shuffle32x4(v1879, v1879, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v1882, v_shuffle32x4(v1877, v1877, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v1858 & 0xff000000), 32, 32);
                v1860 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v1880, v_shuffle32x4(v1881, v1881, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v1883, v1883, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            }
            v1884 = *(ptr_u *)&local_dd0[64];
            v1885 = *(uint64_u *)&local_ca8[152] + v1077;
            *(uint64_u *)v1885 = v1859;
            *(uint32_u *)(v1885 + 8) = v1860;
            v1886 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1830 + 2736), 255.0f, 0.5f));
            v1887 = v1886 > 254 ? 255 : v1886;
            v1888 = *(ptr_u *)&local_ca8[80];
            *(uint32_u *)(v1885 + 12) = ~(v1887 >> 31) & v1887;
            *(uint32_u *)(v1888 + v1077 + 12) = *(uint32_u *)(v1830 + 784);
            *(uint32_u *)(*(uint64_u *)&local_dd0[80] + v1077 + 12) = *(uint32_u *)(v1830 + 1680);
            v1889 = sub_1455bf6d0(v1786);
            *(uint32_u *)(*(uint64_u *)&local_dd0[40] + v1077 + 12) = v1889;
            v1890 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1830 + 1168), 255.0f, 0.5f));
            v1891 = v1890 > 254 ? 255 : v1890;
            v1892 = f32_to_i32_trunc(f32_fma(*(float_u *)(v1830 + 1552), 255.0f, 0.5f));
            v1893 = v1892 > 254 ? 255 : v1892;
            v1894 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4((uint128_t)*(uint32_u *)(v1830 + 1296), (uint128_t)*(uint32_u *)(v1830 + 1424), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            v1447 = (uint32_t)(v1894 >> 32) | ((uint32_t)v1894 | (((~(v1891 >> 31) & v1891) << 24) | (~(v1893 >> 31) & v1893)));
            v1445 = v1884 + v1077;
        }
        v1445->f0xc_32 = v1447;
    continue_b2888:
        v1072 = v1072 + 1;
    } while (v1072 != 8);
    return;
}
