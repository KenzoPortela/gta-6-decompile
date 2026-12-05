#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f048e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004330.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000d780.h"
#include "unsorted/140014250.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140037f30.h"
#include "unsorted/14005c700.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140088aa0.h"
#include "unsorted/140088fc0.h"
#include "unsorted/14008c650.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400feec0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14026bca0.h"
#include "unsorted/1402a1900.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/140d04d10.h"
#include "unsorted/1410e7090.h"
#include "unsorted/14155a5c0.h"
#include "unsorted/141a1b450.h"
#include "unsorted/142571370.h"
#include "unsorted/142579410.h"
#include "unsorted/143a743c0.h"
#include "unsorted/143a8cdc0.h"
#include "unsorted/144e9e390.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/145052960.h"
#include "unsorted/145180510.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int8_t sub_144f048e0(struct s_144f048e0_0 *a1)
{
    uint64_t rdi;
    uint64_t rbx;
    struct s_144f048e0_33 *v1, *v2;
    uint64_t v3, v19, v26, v29, v31, v35, v44, v45, v47, v51, v59, v73, v133, v134, v135, v153, v155,
        v156, v157, v169, v177, v184, v186, v217, v225, v233, v234, v236, v265, v274, v312, v316, v325,
        v326, v330, v334, v336, v406, v409, v504, v524, v525, v531, v532, v539, v545, v546, v557, v567,
        v635, v636, v643, v653, v656, v659, v663, v664, v752, v762, v766, v768, v769, v857, v864, v913,
        v918, v919, v920, v922, v923, v925, v926, v927, v928, v929, v952, v954, v962, v965, v981, v995,
        v997, v1001, v1004, v1006, v1010, v1011, v1044, v1045, v1075, v1089, v1090, v1091, v1092, v1097,
        v1100, v1101, v1116, v1127, v1128, v1131, v1133, v1135, v1136, v1139, v1140, v1141, v1142, v1144,
        v1151, v1152, v1153, v1154, v1156, v1157, v1160, v1161, v1167, v1172, v1181, v1302, v1328, v1336,
        v1337, v1346, v1347, v1355, v1356, v1362, v1366, v1367, v1387, v1389, v1390, v1394, v1397, v1399,
        v1400, v1403, v1409, v1411, v1412, v1415, v1426, v1495, v1509, v1516, v1518, v1525, v1527, v1528,
        v1532, v1538, v1539, v1540, v1543, v1547, v1552, v1610, v1613, v1626, v1627, v1641, v1642, v1650,
        v1671, v1673, v1708, v1710, v1711, v1768, v1769, v1771, v1772, v1781, v1789, v1797, v1815, v1846,
        v1849, v1858, v1862, v1872, v1873, v1881, v1882, v1890, v1893, v1907, v1908, v1914, v1915, v1917,
        v1919, v1925;
    uint8_t v4, v14, v15, v103, v222, v295, v331, v408, v416, v573, v576, v652, v655, v666, v728, v746,
        v748, v749, v750, v751, v753, v755, v761, v763, v770, v772, v779, v780, v815, v823, v1096, v1104,
        v1110, v1132, v1158, v1180, v1213, v1313, v1320, v1625, v1631, v1666, v1669, v1777, v1782, v1792,
        v1865, v1910;
    uint16_t v5, v40, v62, v64, v125, v149, v173, v300, v495, v541, v542, v649, v650, v665, v754, v771,
        v911, v912, v917, v921, v924, v953, v958, v980, v996, v998, v1005, v1012, v1014, v1018, v1029,
        v1033, v1046, v1070, v1072, v1095, v1099, v1103, v1109, v1121, v1123, v1126, v1129, v1137, v1138,
        v1169, v1176, v1177, v1183, v1210, v1212, v1214, v1218, v1244, v1246, v1248, v1275, v1279, v1311,
        v1314, v1315, v1316, v1318, v1321, v1322, v1324, v1326, v1329, v1365, v1406, v1421, v1422, v1435,
        v1438, v1441, v1476, v1478, v1480, v1486, v1491, v1493, v1498, v1500, v1502, v1504, v1510, v1512,
        v1522, v1533, v1536, v1548, v1553, v1559, v1570, v1582, v1592, v1624, v1628, v1640, v1658, v1664,
        v1667, v1670, v1674, v1705, v1720, v1732, v1743, v1754, v1770, v1775, v1778, v1785, v1848, v1864,
        v1866;
    void *v6, *v16, *v21, *v25, *v27, *v36, *v39, *v41, *v43, *v46, *v48, *v52, *v55, *v58, *v61, *v63,
        *v68, *v69, *v72, *v74, *v96, *v97, *v119, *v121, *v124, *v126, *v130, *v132, *v136, *v143, *v145,
        *v148, *v150, *v152, *v154, *v158, *v165, *v168, *v172, *v174, *v176, *v180, *v183, *v185, *v187,
        *v188, *v226, *v244, *v250, *v262, *v272, *v273, *v282, *v288, *v296, *v302, *v303, *v307, *v313,
        *v388, *v410, *v411, *v412, *v417, *v423, *v498, *v499, *v500, *v501, *v505, *v521, *v522, *v523,
        *v535, *v536, *v540, *v558, *v560, *v615, *v616, *v617, *v632, *v633, *v637, *v638, *v639, *v642,
        *v651, *v654, *v667, *v811, *v818, *v866, *v867, *v868, *v870, *v872, *v881, *v882, *v884, *v886,
        *v900, *v916, *v949, *v950, *v951, *v955, *v957, *v960, *v961, *v963, *v964, *v966, *v967, *v968,
        *v969, *v973, *v974, *v976, *v979, *v983, *v985, *v986, *v999, *v1000, *v1002, *v1003, *v1009,
        *v1016, *v1017, *v1019, *v1031, *v1032, *v1034, *v1047, *v1048, *v1049, *v1050, *v1051, *v1058,
        *v1060, *v1061, *v1069, *v1071, *v1073, *v1074, *v1076, *v1078, *v1080, *v1081, *v1088, *v1093,
        *v1094, *v1098, *v1102, *v1105, *v1107, *v1108, *v1112, *v1115, *v1117, *v1118, *v1143, *v1162,
        *v1163, *v1164, *v1166, *v1170, *v1171, *v1173, *v1174, *v1175, *v1179, *v1182, *v1184, *v1195,
        *v1209, *v1211, *v1216, *v1217, *v1243, *v1245, *v1247, *v1274, *v1277, *v1278, *v1305, *v1306,
        *v1308, *v1310, *v1312, *v1317, *v1319, *v1330, *v1333, *v1343, *v1388, *v1392, *v1393, *v1396,
        *v1398, *v1401, *v1402, *v1408, *v1410, *v1413, *v1414, *v1418, *v1419, *v1420, *v1424, *v1425,
        *v1429, *v1430, *v1432, *v1433, *v1434, *v1437, *v1439, *v1440, *v1442, *v1443, *v1444, *v1460,
        *v1475, *v1477, *v1479, *v1481, *v1482, *v1484, *v1487, *v1488, *v1490, *v1492, *v1494, *v1496,
        *v1497, *v1501, *v1508, *v1515, *v1517, *v1519, *v1520, *v1524, *v1526, *v1530, *v1531, *v1534,
        *v1541, *v1542, *v1546, *v1549, *v1550, *v1551, *v1554, *v1555, *v1558, *v1561, *v1571, *v1572,
        *v1573, *v1577, *v1579, *v1581, *v1583, *v1593, *v1594, *v1595, *v1599, *v1603, *v1605, *v1606,
        *v1622, *v1623, *v1638, *v1649, *v1661, *v1665, *v1668, *v1672, *v1679, *v1690, *v1707, *v1709,
        *v1712, *v1713, *v1716, *v1717, *v1719, *v1722, *v1725, *v1733, *v1734, *v1735, *v1739, *v1741,
        *v1742, *v1744, *v1747, *v1755, *v1756, *v1757, *v1761, *v1763, *v1765, *v1766, *v1767, *v1773,
        *v1774, *v1776, *v1779, *v1780, *v1783, *v1784, *v1786, *v1787, *v1788, *v1790, *v1791, *v1796,
        *v1798, *v1814, *v1816, *v1835, *v1847, *v1850, *v1854, *v1855, *v1861, *v1863, *v1867, *v1868,
        *v1869, *v1891, *v1909, *v1918, *v1921, *v1924, *v1941;
    uint32_t v7, v12, v13, v17, v18, v20, v24, v28, v30, v37, v38, v42, v60, v65, v102, v120, v122, v123,
        v128, v131, v144, v146, v147, v151, v170, v171, v178, v179, v182, v192, v224, v235, v237, v264,
        v287, v289, v297, v298, v301, v308, v315, v324, v332, v396, v400, v401, v403, v404, v405, v414,
        v419, v420, v422, v437, v490, v527, v528, v530, v537, v543, v544, v572, v575, v630, v634, v640,
        v660, v662, v668, v756, v773, v865, v869, v880, v883, v893, v914, v940, v941, v942, v945, v946,
        v948, v975, v977, v982, v984, v1007, v1015, v1030, v1077, v1079, v1082, v1083, v1084, v1085, v1087,
        v1106, v1111, v1119, v1124, v1125, v1155, v1159, v1241, v1242, v1272, v1273, v1303, v1304, v1327,
        v1334, v1335, v1344, v1345, v1353, v1354, v1363, v1364, v1386, v1391, v1395, v1404, v1407, v1417,
        v1423, v1436, v1489, v1499, v1513, v1514, v1523, v1529, v1537, v1556, v1557, v1560, v1574, v1575,
        v1576, v1578, v1580, v1596, v1597, v1598, v1604, v1607, v1629, v1630, v1659, v1662, v1663, v1676,
        v1677, v1704, v1706, v1714, v1715, v1718, v1721, v1736, v1737, v1738, v1740, v1758, v1759, v1760,
        v1762, v1793, v1794, v1795, v1813, v1851, v1856, v1857, v1870, v1871, v1879, v1880, v1889, v1892,
        v1902, v1903, v1904, v1905, v1911, v1912, v1913, v1920, v1922, v1923, v1938, v1942, v1943;
    uint128_t v8, v9, v10, v11, v32, v33, v34, v49, v50, v53, v54, v70, v71, v75, v76, v77, v78, v79,
        v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v98, v99, v100, v101, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v137, v138, v139,
        v140, v141, v142, v159, v160, v161, v162, v163, v164, v189, v190, v191, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v218, v219, v220, v223, v227, v228, v229, v230, v231, v232, v238, v239, v240,
        v242, v243, v245, v246, v247, v248, v249, v251, v252, v253, v254, v255, v256, v257, v258, v259,
        v260, v261, v266, v267, v270, v271, v275, v276, v277, v278, v279, v280, v281, v283, v284, v285,
        v291, v304, v319, v327, v328, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347,
        v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v363, v364,
        v365, v366, v367, v370, v373, v386, v389, v390, v391, v392, v395, v397, v398, v421, v424, v425,
        v426, v427, v428, v429, v430, v431, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447,
        v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463,
        v464, v465, v466, v467, v468, v469, v472, v475, v478, v483, v487, v497, v506, v507, v508, v509,
        v512, v513, v514, v515, v516, v517, v518, v519, v547, v548, v549, v550, v551, v552, v553, v554,
        v555, v556, v559, v561, v562, v563, v564, v565, v566, v569, v570, v571, v574, v577, v578, v579,
        v580, v581, v582, v583, v584, v585, v586, v587, v588, v589, v590, v591, v592, v593, v595, v596,
        v597, v598, v599, v600, v601, v602, v603, v604, v605, v606, v607, v608, v609, v611, v612, v613,
        v614, v618, v619, v620, v621, v622, v623, v624, v625, v626, v627, v628, v629, v641, v644, v645,
        v646, v647, v648, v657, v661, v669, v670, v671, v672, v673, v674, v675, v676, v677, v678, v679,
        v680, v681, v682, v683, v684, v685, v686, v687, v688, v689, v690, v691, v692, v693, v694, v695,
        v696, v697, v698, v699, v700, v701, v702, v703, v704, v705, v706, v707, v708, v709, v710, v711,
        v712, v713, v714, v715, v716, v717, v718, v719, v720, v721, v722, v723, v724, v725, v726, v727,
        v729, v730, v731, v732, v733, v734, v735, v736, v737, v738, v739, v740, v741, v742, v743, v744,
        v745, v757, v758, v759, v764, v767, v774, v775, v776, v777, v781, v782, v783, v784, v785, v786,
        v787, v788, v789, v790, v791, v792, v793, v794, v795, v796, v797, v798, v799, v800, v801, v802,
        v803, v804, v805, v806, v807, v808, v809, v820, v826, v827, v828, v829, v830, v832, v833, v834,
        v835, v836, v837, v838, v839, v841, v842, v843, v844, v845, v846, v847, v848, v849, v852, v854,
        v855, v856, v858, v859, v860, v861, v862, v863, v871, v873, v874, v875, v876, v877, v878, v885,
        v887, v888, v889, v890, v891, v892, v894, v895, v896, v897, v898, v899, v903, v904, v905, v906,
        v907, v908, v909, v930, v931, v932, v933, v934, v937, v938, v943, v944, v987, v988, v989, v990,
        v991, v992, v993, v1020, v1021, v1022, v1023, v1024, v1026, v1027, v1028, v1035, v1036, v1037,
        v1038, v1039, v1041, v1042, v1043, v1052, v1053, v1054, v1055, v1056, v1057, v1062, v1063, v1064,
        v1065, v1066, v1067, v1068, v1146, v1147, v1148, v1149, v1185, v1186, v1187, v1188, v1189, v1190,
        v1191, v1192, v1193, v1194, v1196, v1197, v1198, v1199, v1200, v1202, v1203, v1204, v1205, v1206,
        v1207, v1208, v1219, v1220, v1221, v1222, v1223, v1224, v1225, v1226, v1227, v1228, v1229, v1230,
        v1231, v1232, v1233, v1234, v1235, v1236, v1237, v1238, v1239, v1240, v1249, v1250, v1251, v1252,
        v1253, v1254, v1255, v1256, v1257, v1258, v1259, v1260, v1261, v1262, v1263, v1265, v1266, v1267,
        v1268, v1269, v1270, v1271, v1280, v1281, v1282, v1283, v1284, v1285, v1286, v1287, v1288, v1289,
        v1290, v1291, v1292, v1293, v1294, v1295, v1296, v1297, v1298, v1299, v1300, v1301, v1338, v1339,
        v1340, v1341, v1342, v1348, v1349, v1350, v1351, v1352, v1357, v1358, v1359, v1360, v1361, v1368,
        v1369, v1370, v1371, v1372, v1373, v1374, v1375, v1376, v1377, v1378, v1379, v1380, v1381, v1382,
        v1383, v1384, v1385, v1445, v1446, v1447, v1448, v1449, v1450, v1451, v1452, v1453, v1454, v1455,
        v1456, v1457, v1458, v1459, v1461, v1462, v1463, v1464, v1465, v1466, v1467, v1468, v1469, v1470,
        v1471, v1472, v1473, v1474, v1505, v1506, v1507, v1562, v1563, v1564, v1565, v1566, v1584, v1585,
        v1586, v1587, v1588, v1608, v1609, v1612, v1615, v1616, v1617, v1618, v1632, v1633, v1634, v1635,
        v1643, v1644, v1645, v1646, v1647, v1648, v1651, v1652, v1653, v1654, v1655, v1656, v1657, v1680,
        v1681, v1682, v1683, v1684, v1686, v1687, v1688, v1689, v1691, v1692, v1693, v1694, v1695, v1697,
        v1698, v1699, v1700, v1701, v1702, v1703, v1723, v1724, v1726, v1727, v1728, v1745, v1746, v1748,
        v1749, v1750, v1799, v1800, v1801, v1802, v1803, v1804, v1805, v1806, v1807, v1808, v1809, v1810,
        v1811, v1812, v1817, v1818, v1819, v1820, v1821, v1822, v1823, v1824, v1825, v1826, v1827, v1828,
        v1829, v1830, v1831, v1832, v1833, v1834, v1836, v1837, v1838, v1839, v1840, v1841, v1842, v1843,
        v1844, v1874, v1875, v1876, v1877, v1878, v1883, v1884, v1885, v1886, v1887, v1888, v1894, v1895,
        v1896, v1897, v1898, v1899, v1900, v1901, v1916, v1926, v1927, v1928, v1929, v1932, v1933, v1934,
        v1935, v1936, v1937;
    bool v22, v66, v81, v216, v956, v959, v994, v1134, v1332, v1427, v1503, v1611, v1614, v1639, v1675;
    int32_t v23, v57, v67, v127, v129, v166, v290, v333, v529, v538, v1122, v1130, v1544, v1660, v1764,
        v1845, v1853, v1859, v1860, v1939;
    struct s_144f048e0_35 *v56;
    float v80, v82, v89, v181, v268, v292, v294, v299, v305, v309, v310, v311, v314, v317, v318, v320,
        v321, v322, v362, v368, v369, v371, v372, v374, v375, v376, v377, v378, v379, v380, v381, v382,
        v383, v384, v393, v394, v399, v432, v433, v434, v470, v471, v473, v474, v476, v477, v479, v480,
        v481, v482, v484, v485, v486, v488, v489, v502, v503, v510, v511, v520, v534, v594, v610, v747,
        v760, v765, v778, v810, v812, v813, v814, v816, v817, v819, v821, v822, v824, v825, v831, v840,
        v850, v851, v853, v901, v902, v910, v935, v936, v1059, v1567, v1568, v1569, v1589, v1590, v1591,
        v1602, v1619, v1620, v1621, v1636, v1637, v1685, v1696, v1729, v1730, v1731, v1751, v1752, v1753,
        v1930, v1931;
    struct s_144f048e0_39 *v167;
    struct s_144f048e0_40 *v175, *v492, *v526, *v533, *v631, *v658, *v879, *v915, *v1008, *v1086, *v1113,
        *v1114, *v1165, *v1307, *v1428, *v1483, *v1678, *v1906, *v1940;
    struct s_144f048e0_42 *v221, *v568, *v1013, *v1145, *v1150;
    struct s_144e9fbf0_0 *v241;
    struct s_144f048e0_43 *v263;
    struct s_144f048e0_45 *v269;
    struct s_144f048e0_47 *v286;
    struct s_144f048e0_50 *v293;
    struct s_144f048e0_53 *v306;
    struct s_144f048e0_54 *v323;
    struct s_144f048e0_56 *v329;
    struct s_144f048e0_59 *v335;
    struct s_144f048e0_61 *v385;
    struct s_144f0e5a0_0 *v387;
    struct s_144f048e0_64 *v402;
    struct s_144f048e0_65 *v407, *v415;
    struct s_144f048e0_67 *v413;
    struct s_144f048e0_68 *v418;
    struct s_144f048e0_73 *v435;
    struct s_144f048e0_74 *v436;
    struct s_144f048e0_114 *v491;
    struct s_144f0dea0_0 *v493;
    struct s_144f048e0_75 *v494;
    int16_t v496;
    struct s_144f048e0_79 *v939;
    struct s_144f048e0_81 *v947;
    struct s_144f048e0_83 *v970;
    v256_t v971, v972;
    struct s_144f048e0_84 *v978;
    struct s_144f048e0_115 *v1025;
    struct s_144f048e0_116 *v1040;
    struct s_144f048e0_89 *v1120, *v1178, *v1215, *v1276, *v1331;
    struct s_144f048e0_92 *v1168;
    struct s_144f048e0_95 *v1201;
    struct s_144f048e0_96 *v1264;
    int64_t v1309, v1431, v1485, v1852;
    struct s_144f048e0_100 *v1323;
    struct s_144f048e0_101 *v1325;
    struct s_144f048e0_120 *v1405;
    struct s_144f048e0_122 *v1416;
    struct s_144f048e0_106 *v1511;
    struct s_144f048e0_103 *v1521;
    struct s_144f048e0_104 *v1535;
    struct s_144f048e0_108 *v1545;
    struct s_144f048e0_109 *v1600;
    struct s_144f048e0_110 *v1601;
    uint8_t local_3be8[240];
    uint8_t local_3af8[240];
    uint8_t local_3a08[24];
    uint8_t local_39f0[40];
    uint8_t local_39c8[104];
    uint8_t local_3960[40];
    uint8_t local_3938[124];
    uint8_t local_38b8[24];
    uint8_t local_389c[164];
    uint128_t local_37f8;
    uint128_t local_37e8;
    uint128_t local_37d8;
    uint128_t local_37c8;
    uint128_t local_37b8;
    uint128_t local_37a8;
    uint128_t local_3798;
    uint128_t local_3788;
    uint128_t local_3778;
    uint8_t local_3768[16];
    uint128_t local_3728;
    uint128_t local_3718;
    uint8_t local_3708[124];
    uint8_t local_26f8[16];
    uint8_t local_26e8[40];
    uint8_t local_6e8[512];
    uint8_t local_4e8[1024];

    __chkstk();
    v1 = (struct s_144f048e0_33 *)a1->f0x28_64;
    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = (uint64_t)local_4e8;
    }
    a1->f0x0_32 = 512;
    if (a1->f0x18_64 == 0) {
        a1->f0x18_64 = (uint64_t)local_6e8;
    }
    a1->f0x10_32 = 256;
    *(ptr_u *)&local_3be8[72] = a1;
    a1->f0x20_32 = v1->f0x1b4_32;
    v1->f0x10274_32 = 0;
    v1->f0x1a284_32 = 0;
    *(v256_u *)((void *)v1 + 0x1a3a8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 0x1a388) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 0x1a368) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 0x1a348) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 0x1a328) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 0x1a308) = v256(0, 0, 0, 0);
    v2 = (struct s_144f048e0_33 *)a1->f0x28_64;
    if (v2->f0x31cc_32 != 0) {
        v3 = 0;
        v4 = __clobbered_r11;
        v5 = 0;
        do {
            v6 = (void *)v1 + (v3 << 3);
            rdi = (uint64_t)*(uint16_u *)(v6 + 0x31d2) & 0x3fff;
            v7 = (uint64_t)*(uint16_u *)(v6 + 0x31d0) & 0x3fff;
            v8 = v_fsub32x4(*(uint128_t *)((void *)v2 + ((uint32_t)rdi << 4) + 448), *(uint128_u *)((void *)v2 + (v7 << 4) + 448));
            v9 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, v8, 1, 1, 3, 3), v8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v8, 0, 1, -1, 5);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmul32x4(v9, rsqrtps(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                a1 = *(ptr_u *)&local_3be8[72];
            } else {
                v12 = *(uint32_u *)(v6 + 0x31d4);
                a1 = *(ptr_u *)&local_3be8[72];
                v13 = a1->f0x4_32;
                v14 = (uint8_t)rbx & 0xfc;
                v15 = v4 & 0xfc;
                v16 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v13 + 1;
                *(uint16_u *)(v16 + ((uint64_t)v13 << 1)) = v5;
                v17 = v1->f0x10274_32;
                v18 = v17 + 1;
                v1->f0x10274_32 = v18;
                v19 = (uint64_t)v1 + 0x10280 + (uint64_t)v17 * 80;
                *(uint16_u *)v19 = v7;
                *(uint8_t *)(v19 + 2) = v14;
                *(uint16_u *)(v19 + 4) = rdi;
                *(uint8_t *)(v19 + 6) = v15;
                *(uint16_u *)(v19 + 8) = ((uint64_t)!((v12 >> 9) & 1) << 2) + 24;
                *(uint16_u *)(v19 + 10) = 0;
                *(uint32_u *)(v19 + 12) = ((uint8_t)v12 & 4) == 0 ? v12 : v12 & 0xfffffffe;
                *(uint32_u *)(v19 + 16) = 0xffffffff;
                *(uint64_u *)(v19 + 32) = 0x7f8000007f800000;
                *(uint64_u *)((void *)(v19 + 32) + 8) = 0x7f8000007f800000;
                *(uint64_u *)(v19 + 48) = 0x7f8000007f800000;
                *(uint64_u *)((void *)(v19 + 48) + 8) = 0x7f8000007f800000;
                *(uint64_u *)(v19 + 64) = 0x7f7fffff7f7fffff;
                *(uint32_u *)(v19 + 72) = 0xffffffff;
                v2 = (struct s_144f048e0_33 *)a1->f0x28_64;
                rbx = (rbx & 0xffffffffffffff00) | v14;
                v4 = v15;
                v5 = v18;
            }
            v3 = v3 + 1;
        } while (v3 < v2->f0x31cc_32);
    }
    v20 = v2->f0x10274_32;
    v21 = (void *)v2 + 448;
    *(ptr_u *)&local_3be8[136] = v2;
    v22 = (int32_t)v20 < 1;
    if (v22) {
        v23 = v20;
        v24 = v20 - 1;
    } else {
        v25 = *(ptr_u *)&local_3be8[136];
        v26 = 0;
        do {
            v27 = v25 + v26;
            v28 = (uint32_t)*(uint16_u *)(v27 + 0x10280) & 0x3fff;
            v29 = (uint64_t)v25 + ((uint64_t)v28 << 3) + 8648;
            v30 = (uint32_t)*(uint16_u *)(v27 + 0x10284) & 0x3fff;
            v31 = (uint64_t)v25 + ((uint64_t)v30 << 3) + 8648;
            v32 = v_fadd32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v31, (uint128_t)*(uint32_u *)v31, 0, 1, 5, 4), *(uint128_u *)(v21 + (v30 << 4))), v_fsub32x4(*(uint128_t *)(v21 + (v28 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v29, (uint128_t)*(uint32_u *)v29, 0, 1, 5, 4)));
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if (0.00062500004f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                v35 = *(uint64_u *)&local_3be8[136] + v26 + 0x10288;
                *(uint8_t *)v35 = *(uint8_t *)v35 & 0xf7;
            }
            v26 = v26 + 80;
        } while (((uint64_t)v20 << 4) + ((uint64_t)v20 << 6) != v26);
        v36 = (void *)a1->f0x8_64;
        v24 = v20 - 1;
        v37 = 0;
        v38 = v24;
        do {
            v39 = v36 + ((uint64_t)v37 << 1);
            v40 = *(uint16_u *)v39;
            rdi = (uint32_t)((uint64_t)v40 * 5) << 4;
            if ((*(uint8_t *)((void *)v2 + 0x10280 + rdi + 8) & 8) != 0) {
                v37 = v37 + 1;
            } else {
                rdi = v38;
                v41 = v36 + (rdi << 1);
                *(uint16_u *)v39 = *(uint16_u *)v41;
                *(uint16_u *)v41 = v40;
                v38 = v38 - 1;
            }
        } while ((int32_t)v37 <= (int32_t)v38);
        v23 = v38 + 1;
    }
    v42 = v23 >= (int32_t)v20 ? v20 : (uint32_t)v23;
    if ((int32_t)v42 >= 1) {
        v43 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 8);
        v44 = *(uint64_u *)&local_3be8[136] + 0x10280;
        v45 = 0;
        v46 = v43;
        rdi = v42;
        do {
            v47 = v45 + 1;
            if (v47 >= v42) goto continue_b30;
            v48 = (void *)(v44 + ((uint32_t)((uint64_t)*(uint16_u *)(v43 + (v45 << 1)) * 5) << 4));
            v49 = *(uint128_t *)(v21 + (((uint32_t)*(uint16_u *)v48 & 0x3fff) << 4));
            v50 = *(uint128_t *)(v21 + (((uint32_t)*(uint16_u *)(v48 + 4) & 0x3fff) << 4));
            v51 = 1;
            do {
                v52 = (void *)(v44 + ((uint32_t)((uint64_t)*(uint16_u *)(v46 + (v51 << 1)) * 5) << 4));
                v53 = *(uint128_t *)(v21 + (((uint32_t)*(uint16_u *)v52 & 0x3fff) << 4));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v49, u128(0xba83126fba83126f, 0xba83126fba83126f)), v53) & v_fcmp_ole32x4(v53, v_fadd32x4(v49, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) goto continue_b29;
                v54 = *(uint128_t *)(v21 + (((uint32_t)*(uint16_u *)(v52 + 4) & 0x3fff) << 4));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v50, u128(0xba83126fba83126f, 0xba83126fba83126f)), v54) & v_fcmp_ole32x4(v54, v_fadd32x4(v50, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) {
                    v55 = v52 + 8;
                    *(uint8_t *)v55 = *(uint8_t *)v55 & 0xf7;
                }
            continue_b29:
                v51 = v51 + 1;
            } while (rdi != v51);
        continue_b30:
            rdi = rdi - 1;
            v45 = v47;
            v46 = v46 + 2;
        } while (v45 != v42);
    }
    v56 = *(ptr_u *)&local_3be8[72];
    if (v22) {
        v57 = v20;
    } else {
        v58 = (void *)v56->f0x8_64;
        v59 = *(uint64_u *)&local_3be8[136] + 0x10280;
        v60 = 0;
        do {
            v61 = v58 + ((uint64_t)v60 << 1);
            v62 = *(uint16_u *)v61;
            if ((*(uint8_t *)(v59 + ((uint32_t)((uint64_t)v62 * 5) << 4) + 8) & 8) != 0) {
                v60 = v60 + 1;
            } else {
                v63 = v58 + ((uint64_t)v24 << 1);
                v64 = *(uint16_u *)v63;
                *(uint16_u *)v61 = v64;
                *(uint16_u *)v63 = v62;
                v24 = v24 - 1;
                rdi = v64;
            }
        } while ((int32_t)v60 <= (int32_t)v24);
        v57 = v24 + 1;
    }
    v65 = v57 >= (int32_t)v20 ? v20 : (uint32_t)v57;
    *(uint64_u *)&local_3be8[80] = v65;
    v66 = (int32_t)v65 < 1;
    if (v66) {
        *(uint32_u *)&local_3be8[112] = v65 - 1;
        v67 = v65;
    } else {
        v68 = *(ptr_u *)&local_3be8[136];
        v69 = (void *)v56->f0x8_64;
        v70 = *(uint128_t *)(v68 + 208);
        v71 = *(uint128_t *)(v68 + 224);
        v72 = v68 + 0x10280;
        v73 = 0;
        do {
            v74 = v72 + ((uint32_t)((uint64_t)*(uint16_u *)(v69 + (v73 << 1)) * 5) << 4);
            rdi = ((uint32_t)*(uint16_u *)v74 & 0x3fff) << 4;
            v75 = *(uint128_t *)(v21 + (((uint32_t)*(uint16_u *)(v74 + 4) & 0x3fff) << 4));
            v76 = *(uint128_t *)(v21 + rdi);
            v77 = v_fsub32x4(v75, v76);
            v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
            v81 = !(v80 > 1.1920929e-7f);
            if (v81) {
                v82 = 0.0f;
            } else {
                v83 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v70, v76), v77), 0, 0, 1, 2, 7);
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) / v80;
            }
            v85 = (uint32_t)~(int32_t)-(int32_t)(v82 < 0.0f) & as_u32(f32_min_x86(1.0f, v82));
            v86 = v_fmuladd32x4(v77, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fsub32x4(v76, v70));
            v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)))) {
                if (v81) {
                    v89 = 0.0f;
                } else {
                    v90 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v71, v76), v77), 0, 0, 1, 2, 7);
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) / v80;
                }
                v92 = (uint32_t)~(int32_t)-(int32_t)(v89 < 0.0f) & as_u32(f32_min_x86(1.0f, v89));
                v93 = v_fmuladd32x4(v77, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fsub32x4(v76, v71));
                v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)))) {
                    v96 = v74 + 8;
                    *(uint8_t *)v96 = *(uint8_t *)v96 | 1;
                    goto continue_b51;
                }
            }
            if ((*(uint8_t *)(v74 + 12) & 0xc) != 0) {
                v97 = v74 + 8;
                *(uint8_t *)v97 = *(uint8_t *)v97 | 1;
            } else {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v77, 0)) & 7) == 0) {
                    v98 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v98 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v99 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v77, v77, 1, 1, 3, 3), v77 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v77, 0, 1, -1, 5);
                    v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v98 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))), v99);
                }
                v102 = movemask32x4(v_fcmp_olt32x4(v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v103 = ~(uint8_t)v102;
                rdi = ((uint64_t)v102 & 0xffffffffffffff00) | v103;
                if ((v103 & 7) != 0) goto continue_b51;
                v104 = v_fmul32x4(v_fadd32x4(v76, v75), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v105 = v_fsub32x4(v104, v71);
                v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v109 = rsqrtps(v108);
                v110 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v105, v98), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109)), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                if (0.2f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))) && (v112 = v_fsub32x4(v104, v70), v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7), v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)), v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)), v116 = rsqrtps(v115), v117 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v98, v112), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116)), 0, 0, 1, 2, 7), v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)), 0.2f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))))) {
                    v119 = v74 + 8;
                    *(uint8_t *)v119 = *(uint8_t *)v119 | 1;
                }
            }
        continue_b51:
            v73 = v73 + 1;
        } while (v65 != v73);
        v120 = v65 - 1;
        *(uint32_u *)&local_3be8[112] = v120;
        if (v66) {
            v67 = v65;
        } else {
            v121 = (void *)v56->f0x8_64;
            v122 = 0;
            v123 = v120;
            do {
                v124 = v121 + ((uint64_t)v122 << 1);
                v125 = *(uint16_u *)v124;
                if ((*(uint8_t *)(v72 + ((uint32_t)((uint64_t)v125 * 5) << 4) + 8) & 1) == 0) {
                    v126 = v121 + ((uint64_t)v123 << 1);
                    *(uint16_u *)v124 = *(uint16_u *)v126;
                    *(uint16_u *)v126 = v125;
                    v123 = v123 - 1;
                } else {
                    v122 = v122 + 1;
                }
            } while ((int32_t)v122 <= (int32_t)v123);
            v127 = v123 + 1;
            v128 = v127 < (int32_t)v20 ? (uint32_t)v127 : v20;
            if (v127 >= (int32_t)v65) {
                v129 = v65;
                rdi = v125;
            } else {
                v130 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 8);
                v131 = v128;
                do {
                    v132 = v72 + ((uint32_t)((uint64_t)*(uint16_u *)(v130 + ((uint64_t)v131 << 1)) * 5) << 4);
                    if ((*(uint8_t *)(v132 + 12) & 1) == 0 || (int32_t)v128 < 1) goto continue_b64;
                    v133 = (((uint32_t)*(uint16_u *)v132 & 0x3fff) << 4) + (uint64_t)v21;
                    v134 = (((uint32_t)*(uint16_u *)(v132 + 4) & 0x3fff) << 4) + (uint64_t)v21;
                    v135 = 0;
                    do {
                        v136 = v72 + ((uint32_t)((uint64_t)*(uint16_u *)(v130 + (v135 << 1)) * 5) << 4);
                        if ((*(uint8_t *)(v136 + 12) & 1) != 0) goto continue_b69;
                        v137 = v_fsub32x4(*(uint128_t *)v133, *(uint128_u *)(v21 + (((uint32_t)*(uint16_u *)(v136 + 4) & 0x3fff) << 4)));
                        v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                        if (0.005f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7))) || (v140 = v_fsub32x4(*(uint128_t *)v134, *(uint128_u *)(v21 + (((uint32_t)*(uint16_u *)v136 & 0x3fff) << 4))), v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7), v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7)), 0.005f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7))))) {
                            v143 = v132 + 8;
                            *(uint8_t *)v143 = *(uint8_t *)v143 | 1;
                        }
                    continue_b69:
                        v135 = v135 + 1;
                    } while (v128 != v135);
                continue_b64:
                    v129 = *(uint64_u *)&local_3be8[80];
                    v144 = v131 + 1;
                    v131 = v144;
                } while (v131 != (uint32_t)v129);
                rdi = 0x3fff;
            }
            if (v127 >= v129) {
                v67 = v129;
            } else {
                v145 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 8);
                v146 = v128;
                v147 = *(uint32_u *)&local_3be8[112];
                do {
                    v148 = v145 + ((uint64_t)v146 << 1);
                    v149 = *(uint16_u *)v148;
                    if ((*(uint8_t *)(v72 + ((uint32_t)((uint64_t)v149 * 5) << 4) + 8) & 1) != 0) {
                        v146 = v146 + 1;
                    } else {
                        v150 = v145 + ((uint64_t)v147 << 1);
                        *(uint16_u *)v148 = *(uint16_u *)v150;
                        *(uint16_u *)v150 = v149;
                        v147 = v147 - 1;
                    }
                } while ((int32_t)v146 <= (int32_t)v147);
                v67 = v147 + 1;
                rdi = v149;
            }
        }
    }
    v151 = v67 < (int32_t)v20 ? (uint32_t)v67 : v20;
    if ((int32_t)v151 >= 1) {
        v152 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 8);
        v153 = *(uint64_u *)&local_3be8[136] + 0x10280;
        rdi = 0;
        do {
            v154 = (void *)(v153 + ((uint32_t)((uint64_t)*(uint16_u *)(v152 + (rdi << 1)) * 5) << 4));
            if ((*(uint8_t *)(v154 + 12) & 1) == 0 || v151 >= v20) goto continue_144f0533b;
            v155 = (((uint32_t)*(uint16_u *)v154 & 0x3fff) << 4) + (uint64_t)v21;
            v156 = (((uint32_t)*(uint16_u *)(v154 + 4) & 0x3fff) << 4) + (uint64_t)v21;
            v157 = v151;
            do {
                v158 = (void *)(v153 + ((uint32_t)((uint64_t)*(uint16_u *)(v152 + (v157 << 1)) * 5) << 4));
                v159 = v_fsub32x4(*(uint128_t *)v155, *(uint128_u *)(v21 + (((uint32_t)*(uint16_u *)(v158 + 4) & 0x3fff) << 4)));
                v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                if (0.36f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7))) || (v162 = v_fsub32x4(*(uint128_t *)v156, *(uint128_u *)(v21 + (((uint32_t)*(uint16_u *)v158 & 0x3fff) << 4))), v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7), v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)), 0.36f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7))))) {
                    v165 = v158 + 8;
                    *(uint8_t *)v165 = *(uint8_t *)v165 | 1;
                }
                v157 = v157 + 1;
            } while (v20 != v157);
        continue_144f0533b:
            rdi = rdi + 1;
        } while (rdi != v151);
    }
    v166 = *(uint64_u *)&local_3be8[80];
    v167 = *(ptr_u *)&local_3be8[72];
    if (v67 < v166) {
        v168 = (void *)v167->f0x8_64;
        v169 = *(uint64_u *)&local_3be8[136] + 0x10280;
        v170 = v151;
        v171 = *(uint32_u *)&local_3be8[112];
        do {
            v172 = v168 + ((uint64_t)v170 << 1);
            v173 = *(uint16_u *)v172;
            if ((*(uint8_t *)(v169 + ((uint32_t)((uint64_t)v173 * 5) << 4) + 8) & 1) == 0) {
                v174 = v168 + ((uint64_t)v171 << 1);
                *(uint16_u *)v172 = *(uint16_u *)v174;
                *(uint16_u *)v174 = v173;
                v171 = v171 - 1;
            } else {
                v170 = v170 + 1;
            }
        } while ((int32_t)v170 <= (int32_t)v171);
        v166 = v171 + 1;
    }
    v175 = *(ptr_u *)&local_3be8[136];
    if (v20 != 0) {
        v176 = (void *)v175 + 0x10288;
        v177 = 0;
        v178 = v20;
        do {
            v179 = v167->f0x14_32;
            if (v179 == v167->f0x10_32) break;
            if ((*(uint8_t *)v176 & 1) == 0) {
                v180 = (void *)v167->f0x18_64;
                v167->f0x14_32 = v179 + 1;
                *(uint16_u *)(v180 + ((uint64_t)v179 << 1)) = v177;
                v178 = *(uint32_u *)(*(uint64_u *)&local_3be8[136] + 0x10274);
            }
            v177 = v177 + 1;
            v176 = v176 + 80;
        } while (v177 < v178);
        v175 = (struct s_144f048e0_40 *)v167->f0x28_64;
    }
    v181 = v175->f0x100_f32;
    v182 = v166 < (int32_t)v20 ? (uint32_t)v166 : v20;
    *(float_u *)&local_3af8[108] = v181;
    if (1.1920929e-7f >= v181 && (int32_t)v182 >= 1) {
        v183 = (void *)v167->f0x8_64;
        v184 = 0;
        do {
            v185 = (void *)(v184 + 1);
            v186 = (uint64_t)v175 + 0x10280 + ((uint32_t)((uint64_t)*(uint16_u *)(v183 + (v184 << 1)) * 5) << 4);
            v187 = (void *)(v186 + 8);
            *(uint16_u *)v187 = *(uint16_u *)v187 | 2;
            v188 = (void *)(v186 + 12);
            *(uint8_t *)v188 = *(uint8_t *)v188 | 0x40;
            v184 = (uint64_t)v185;
        } while (v182 != v184);
    }
    *(ptr_u *)&local_3be8[136] = v175;
    *(uint64_u *)&local_3a08[16] = v182;
    *(uint64_u *)local_39f0 = 0;
    *(uint64_u *)local_3960 = 0;
    *(uint128_t *)local_3a08 = *(uint128_t *)((void *)v175 + 224);
    v189 = *(uint128_t *)((void *)v175 + 368);
    v190 = *(uint128_t *)((void *)v175 + 384);
    v191 = *(uint128_t *)((void *)v175 + 400);
    v192 = v175->f0xfc_32;
    v193 = v_shuffle32x4(v189, v189, 1, 2, 4, 7);
    v194 = v_shuffle32x4(v190, v190, 2, 0, 5, 7);
    v195 = v_shuffle32x4(v189, v189, 2, 0, 5, 7);
    v196 = v_shuffle32x4(v190, v190, 1, 2, 4, 7);
    v197 = v_shuffle32x4(v191, v191, 1, 2, 4, 7);
    v198 = v_shuffle32x4(v191, v191, 2, 0, 5, 7);
    v199 = v_fmuladd32x4(v_fneg32x4(v196), v195, v_fmul32x4(v194, v193));
    v200 = v_fmuladd32x4(v_fneg32x4(v193), v198, v_fmul32x4(v197, v195));
    v201 = v_fmuladd32x4(v_fneg32x4(v197), v194, v_fmul32x4(v198, v196));
    v202 = v_shuffle32x4(v_fmul32x4(v199, v191), 0, 0, 1, 2, 7);
    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
    v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
    v205 = rcpps(v204);
    v206 = v_shuffle32x4(v200, 0, 0, 4, 1, 5);
    v207 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v205, v204, u128(0xbf800000bf800000, 0xbf800000bf800000))), v205, v205);
    v208 = v_shuffle32x4(v201, v199, 0, 4, 1, 5);
    v209 = v_fmul32x4(v207, v_shuffle32x4(v208, v206, 2, 6, 3, 7));
    v210 = v175->f0x1a0_32;
    v211 = v_fmul32x4(v207, v_shuffle32x4(v208, v206, 0, 4, 1, 5));
    v212 = v175->f0x1a4_32;
    v213 = v_fmul32x4(v207, v_shuffle32x4(v_shuffle32x4(v201, v199, 2, 6, 3, 7), v_shuffle32x4(v200, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v214 = v175->f0x1a8_32;
    v215 = v_fmuladd32x4(v_fneg32x4(v213), v_shuffle32x4(v214, v214, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v209, v_shuffle32x4(v212, v212, 0, 0, 0, 0), v_fmul32x4(v211, v_shuffle32x4(v210, v210, 0, 0, 0, 0)))));
    v216 = v192 != -1;
    if (v216) {
        v217 = sub_144f0eb80(v192, 0);
        *(uint64_u *)local_39f0 = v217;
        if (v217 == 0) {
            v167 = *(ptr_u *)&local_3be8[72];
            v175 = (struct s_144f048e0_40 *)v167->f0x28_64;
            v175->f0x18_32 = 5;
        } else {
            v218 = *(uint32_u *)local_3a08;
            v219 = *(uint32_u *)&local_3a08[4];
            v220 = *(uint32_u *)&local_3a08[8];
            v167 = *(ptr_u *)&local_3be8[72];
            *(uint128_t *)local_3a08 = v_fmuladd32x4(v213, v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_fmuladd32x4(v209, v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_fmuladd32x4(v211, v_shuffle32x4(v218, v218, 0, 0, 0, 0), v215)));
            v175 = (struct s_144f048e0_40 *)v167->f0x28_64;
        }
        v221 = *(ptr_u *)&local_3a08[16];
    } else {
        v221 = (struct s_144f048e0_42 *)(uint64_t)v182;
    }
    if (v175->f0x18_32 == 0) {
        v222 = 1;
    } else {
        *(uint64_u *)&local_26e8[8] = 0x4120000000000000;
        *(uint64_u *)&local_26e8[16] = 0;
        *(uint8_t *)&local_26e8[24] = 1;
        *(uint64_u *)local_3708 = 0;
        *(uint64_u *)&local_26e8[25] = 0;
        *(uint64_u *)&local_26e8[32] = 0xffffffff00000000;
        v223 = *(uint128_t *)local_3a08;
        *(uint64_u *)&local_26f8[8] = 0x40a0000040a00000;
        v224 = v175->f0xfc_32;
        *(uint128_t *)local_3af8 = v223;
        *(uint8_t *)local_26e8 = v224 != -1;
        *(uint8_t *)&local_26e8[1] = 1;
        *(uint32_u *)&local_26e8[4] = 0x3f800000;
        *(ptr_u *)local_26f8 = (void *)v175 + 240;
        v225 = sub_14005c700(local_3708, local_3af8, local_39f0, local_3960, local_3a08, local_26f8);
        v175 = (struct s_144f048e0_40 *)v167->f0x28_64;
        if ((uint32_t)v225 != 0) {
            v175->f0x18_32 = v225;
            v222 = 0;
        } else {
            v222 = 1;
        }
    }
    v226 = (void *)v175 + 336;
    v227 = *(uint128_t *)((void *)v175 + 352);
    v228 = *(uint128_t *)((void *)v175 + 288);
    v229 = *(uint128_t *)((void *)v175 + 304);
    v230 = *(uint128_t *)((void *)v175 + 320);
    *(uint128_t *)&local_39c8[48] = *(uint128_t *)v226;
    if (v216) {
        v231 = *(uint128_t *)&local_39c8[48];
        v232 = (uint32_t)v231;
        *(uint128_t *)&local_39c8[48] = v_fmuladd32x4(v_shuffle32x4(v231, v231, 2, 2, 6, 6), v213, v_fmuladd32x4(v_shuffle32x4(v231, v231, 1, 1, 5, 5), v209, v_fmuladd32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), v211, v215)));
    }
    v233 = *(uint64_u *)local_3960;
    v234 = sub_144e9fbf0(v167->f0x30_64, v233, 0);
    v235 = *(uint32_u *)&local_3a08[8];
    v236 = *(uint64_u *)local_3a08;
    *(uint64_u *)&local_38b8[16] = v233;
    *(uint64_u *)local_3708 = v236;
    *(uint32_u *)&local_3708[8] = v235;
    *(uint128_u *)&local_3708[12] = 0;
    *(uint64_u *)&local_3708[28] = 0;
    *(uint64_u *)&local_3708[96] = v233;
    *(uint64_u *)&local_3708[104] = v234;
    *(uint32_u *)&local_3708[120] = 0xffff0000;
    *(uint128_u *)&local_3708[76] = 0;
    *(uint64_u *)&local_3708[112] = 0;
    sub_144f0e390(*(uint64_u *)(v167->f0x30_64 + 0x1ca058), 0.0f, local_3708);
    if (v222 == 0) {
        v237 = v182;
    } else {
        v238 = v_shuffle32x4(v229, 0, 0, 4, 1, 5);
        *(ptr_u *)&local_39c8[96] = v175;
        *(uint64_u *)&local_39c8[80] = v182;
        v239 = v_shuffle32x4(v_shuffle32x4(v228, v230, 2, 6, 3, 7), v_shuffle32x4(v229, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v240 = *(uint128_t *)&local_39c8[48];
        *(ptr_u *)&local_39c8[88] = v226;
        v241 = (struct s_144e9fbf0_0 *)v167->f0x30_64;
        *(uint128_t *)&local_389c[132] = v239;
        v242 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
        v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
        *(uint32_u *)&local_39c8[28] = *(uint32_u *)((uint64_t)v241 + 0x168060);
        v244 = *(ptr_u *)&local_3be8[136];
        v245 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
        v246 = v_shuffle32x4(v228, v230, 0, 4, 1, 5);
        v247 = v_shuffle32x4(v246, v238, 0, 4, 1, 5);
        v248 = v_shuffle32x4(v246, v238, 2, 6, 3, 7);
        v249 = (uint32_t)v240;
        *(uint128_t *)&local_389c[116] = v247;
        *(uint128_t *)&local_389c[100] = v248;
        v250 = v244 + 448;
        *(uint128_t *)&local_389c[4] = v245;
        v251 = (uint32_t)v245;
        *(uint128_t *)&local_389c[148] = v_shuffle32x4(v251, v251, 0, 0, 0, 0);
        v252 = v_fmuladd32x4(v239, 0, v_fmuladd32x4(v248, 0, v247));
        *(uint128_t *)&local_389c[84] = v_fmuladd32x4(v_fneg32x4(v239), v_shuffle32x4(v240, v240, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v248, v_shuffle32x4(v240, v240, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v249, v249, 0, 0, 0, 0), v247))));
        v253 = v_fmul32x4(0, v247);
        v254 = v252 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_t *)&local_3be8[112] = v252;
        *(uint128_t *)&local_3960[24] = v254;
        *(uint128_t *)&local_3af8[64] = v_shuffle64x2(v252, v252, 1, 2);
        *(uint128_t *)&local_39f0[24] = v_shuffle32x4(v252, v252, 1, 1, 3, 3);
        *(uint128_t *)&local_389c[68] = v_shuffle32x4(v254, v254, 1, 1, 7, 7);
        v255 = v_fmuladd32x4(v239, 0, v_fadd32x4(v253, v248));
        v256 = v_fadd32x4(v_fmuladd32x4(v248, 0, v253), v239);
        v257 = v255 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v258 = v256 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_t *)&local_3be8[160] = v255;
        *(uint128_t *)&local_3be8[96] = v256;
        *(uint128_t *)&local_3af8[128] = v258;
        *(uint128_t *)&local_3af8[224] = v257;
        *(uint128_t *)&local_3af8[208] = v_shuffle64x2(v255, v255, 1, 2);
        *(uint128_t *)&local_3af8[112] = v_shuffle32x4(v256, v256, 1, 1, 3, 3);
        *(uint128_t *)&local_39c8[32] = v_shuffle64x2(v256, v256, 1, 2);
        *(uint128_t *)&local_389c[52] = v_shuffle32x4(v258, v258, 1, 1, 7, 7);
        v259 = v_fadd32x4(v254, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v260 = v_fadd32x4(v257, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v261 = v_fadd32x4(v258, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        *(uint128_t *)&local_3af8[80] = v_shuffle32x4(v255, v255, 1, 1, 3, 3);
        *(uint128_t *)&local_389c[36] = v_shuffle32x4(v254, v254, 2, 3, 4, 5);
        *(uint128_t *)&local_389c[20] = v_shuffle32x4(v257, v257, 2, 3, 4, 5);
        *(uint128_t *)&local_3be8[208] = v261;
        *(uint128_t *)&local_3be8[144] = v259;
        *(uint128_t *)&local_3be8[224] = v260;
        *(uint128_t *)&local_3be8[192] = v_shuffle64x2(v259, v259, 1, 2);
        *(uint128_t *)&local_3af8[48] = v_shuffle32x4(v259, v259, 1, 1, 3, 3);
        *(uint128_t *)&local_3af8[192] = v_shuffle32x4(v261, v261, 1, 1, 3, 3);
        *(uint128_t *)&local_3af8[160] = v_shuffle64x2(v261, v261, 1, 2);
        *(uint128_t *)&local_3af8[176] = v_shuffle32x4(v260, v260, 1, 1, 3, 3);
        *(uint128_t *)&local_3af8[144] = v_shuffle64x2(v260, v260, 1, 2);
        for (;;) {
            if ((uint8_t)sub_144f0f5c0(*(uint64_u *)((uint64_t)v241 + 0x1ca058), local_389c, local_3708) == 0) break;
            v262 = *(ptr_u *)&local_3708[96];
            if (v262 == NULL) goto continue_b183;
            v263 = *(ptr_u *)&local_3708[104];
            if (v263 == NULL) goto continue_b183;
            if ((uint8_t)sub_145053980(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40)) != 0) {
                return 0;
            }
            if ((v263->f0x10_8 & 2) != 0) goto continue_b183;
            v264 = *(uint32_u *)v262;
            *(uint32_u *)&local_3be8[188] = *(uint32_u *)&local_3708[76];
            v265 = sub_144f0eb80(v264, 0);
            if (v265 == 0) goto continue_b183;
            v266 = *(uint128_u *)&local_3708[4];
            v267 = *(uint32_u *)local_3708;
            *(ptr_u *)&local_3be8[80] = v262;
            v268 = *(float_u *)&local_3af8[108];
            *(uint128_t *)&local_39c8[64] = v266;
            *(uint128_t *)&local_3af8[32] = v267;
            if (!(1.1920929e-7f >= v268)) {
                v269 = *(ptr_u *)&local_3be8[80];
                v270 = insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)(int16_t)v269->f0x14_16 + -0.25f), 0, 32);
                v271 = insert128(0x3e800000, as_u32(0.25f + (float)(int32_t)(int16_t)v269->f0x16_16), 0, 32);
                if (*(int32_u *)&local_39c8[80] >= 1) {
                    v272 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 8);
                    v273 = NULL;
                    do {
                        v274 = (uint64_t)v244 + 0x10280 + ((uint32_t)((uint64_t)*(uint16_u *)(v272 + ((uint64_t)v273 << 1)) * 5) << 4);
                        v275 = *(uint128_t *)(v250 + (((uint32_t)*(uint16_u *)v274 & 0x3fff) << 4));
                        v276 = *(uint128_t *)(v250 + (((uint32_t)*(uint16_u *)(v274 + 4) & 0x3fff) << 4));
                        v277 = v_fsub32x4(v276, v275);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v277)) & 7) == 0) {
                            v278 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v277 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v278 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v279 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v277, v277, 1, 1, 3, 3), v277 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v277, 0, 1, -1, 5);
                            v280 = v_shuffle32x4(v_fmul32x4(v279, v279), 0, 0, 1, 2, 7);
                            v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                            v278 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7))), v279);
                        }
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v278 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_144f05b20;
                        v282 = (void *)(v274 + 8);
                        if ((*(uint8_t *)v282 & 2) != 0) goto continue_144f05b20;
                        v283 = v_shuffle64x2(v275, v275, 1, 2);
                        v284 = v_shuffle64x2(v276, v276, 1, 2);
                        v285 = insert128(v284, as_u32((as_f32((uint32_t)v284) + as_f32((uint32_t)v283)) * 0.5f), 0, 32);
                        if (((uint8_t)((uint32_t)v_fcmp_ole32x4(v270, v283) & (uint32_t)v_fcmp_ole32x4(v283, v271)) & 1) == 0 && ((uint8_t)((uint32_t)v_fcmp_ole32x4(v270, v284) & (uint32_t)v_fcmp_ole32x4(v284, v271)) & 1) == 0 && ((uint8_t)((uint32_t)v_fcmp_ole32x4(v270, v285) & (uint32_t)v_fcmp_ole32x4(v285, v271)) & 1) == 0) goto continue_144f05b20;
                        v286 = *(ptr_u *)&local_3be8[80];
                        local_3778 = v275;
                        v287 = v286->f0x4_32;
                        if ((uint8_t)sub_144f0dea0(v265, &local_3778, v287, 0.25f) == 0) {
                            local_3788 = v276;
                            if ((uint8_t)sub_144f0dea0(v265, &local_3788, v287, 0.25f) == 0) goto continue_144f05b20;
                        }
                        *(uint8_t *)v282 = *(uint8_t *)v282 | 2;
                        v288 = (void *)(v274 + 12);
                        *(uint8_t *)v288 = *(uint8_t *)v288 | 0x40;
                    continue_144f05b20:
                        v273 = v273 + 1;
                    } while (v221 != v273);
                }
            }
            v289 = *(uint32_u *)(*(uint64_u *)&local_3be8[80] + 4);
            v290 = v289 & 0xf;
            if (v290 == 0) {
                v291 = 0x47c35000;
                v292 = -100000.0f;
                v293 = *(ptr_u *)&local_3be8[72];
                v294 = 0.0f;
            } else {
                v293 = *(ptr_u *)&local_3be8[72];
                v295 = *(uint32_u *)(v265 + 16);
                v296 = *(ptr_u *)(*(uint64_u *)(v265 + 128) + 16);
                v297 = (v289 >> 4) & 0xfffff;
                v298 = v290;
                v294 = 0.0f;
                v299 = -100000.0f;
                v291 = 0x47c35000;
                do {
                    v300 = *(uint16_u *)(*(uint64_u *)(v296 + (v297 >> 13 << 4)) + ((uint64_t)(v297 & 0x1fff) << 1));
                    if ((v295 & 1) != 0) {
                        v301 = (((uint32_t)v300 >> 1) * 0xc00d) >> 26;
                        v302 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v265 + 112) + 16) + (v301 << 4));
                        if (v302 != NULL) {
                            v303 = v302 + (uint64_t)(v300 + v301 * 0xfffff556) * 6;
                            v304 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v303, *(uint16_u *)(v303 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)(v265 + 96)), *(uint128_u *)*(uint64_u *)(v265 + 224));
                            goto continue_b138;
                        }
                    }
                    v304 = *(uint128_t *)(*(uint64_u *)(v265 + 120) + ((uint32_t)v300 << 4));
                continue_b138:
                    v305 = as_f32((uint32_t)v_shuffle64x2(v304, v304, 1, 2));
                    v294 = v294 + v305;
                    v292 = f32_max_x86(v299, v305);
                    v291 = insert128(v291, as_u32(f32_min_x86(as_f32((uint32_t)v291), v305)), 0, 32);
                    v297 = v297 + 1;
                    v298 = v298 - 1;
                    v299 = v292;
                } while (v298 != 0);
            }
            v306 = (struct s_144f048e0_53 *)v293->f0x28_64;
            v307 = *(ptr_u *)&local_3be8[136];
            v308 = v306->f0x4264_32;
            if (v308 != 0) {
                v309 = v292 + 0.09f;
                v310 = as_f32((uint32_t)v291) + -0.09f;
                v311 = f32_min_x86(v310, v309);
                v312 = 0;
                v313 = (void *)v306 + 0x4280;
                v314 = as_f32((uint32_t)v291) + -0.1f;
                v315 = v290;
                do {
                    v316 = v312 >> 6 << 3;
                    if ((*(uint64_u *)(v307 + v316 + 0x1a308) >> (v312 & 0x3f)) & 1) goto continue_b142;
                    v317 = *(float_u *)(v313 - 8);
                    v318 = v317 + *(float_u *)(v313 - 4);
                    v319 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v317 < v311), insert128(v291, as_u32(v311), 0, 32), insert128(v291, as_u32(f32_min_x86(f32_max_x86(v310, v309), v317)), 0, 32));
                    v320 = as_f32((uint32_t)v_select32x4(insert128(v319, (uint32_t)-(int32_t)(as_f32((uint32_t)v319) < v317), 0, 32), (uint128_t)as_u32(v317), (uint128_t)as_u32(f32_min_x86(v318, as_f32((uint32_t)v319)))));
                    if (!(v320 >= v314) || !(v292 + 0.1f >= v320)) goto continue_b142;
                    *(float_u *)&local_3960[8] = v314;
                    *(uint32_u *)&local_3af8[16] = v315;
                    if (v315 == 0) {
                        v321 = v294;
                    } else {
                        v321 = v294 / (float)v290;
                    }
                    v322 = 0.25f + *(float_u *)v313;
                    v323 = *(ptr_u *)&local_3be8[80];
                    local_3798 = *(uint128_t *)(v313 - 16);
                    v324 = v323->f0x4_32;
                    *(float_u *)&local_39f0[8] = v321 + 0.05f;
                    v325 = sub_144f0dea0(v265, &local_3798, v324, v322);
                    v314 = *(float_u *)&local_3960[8];
                    v307 = *(ptr_u *)&local_3be8[136];
                    v315 = *(uint32_u *)&local_3af8[16];
                    if ((uint8_t)v325 != 0 && v318 > *(float_u *)&local_39f0[8]) {
                        v326 = (uint64_t)v307 + v316 + 0x1a308;
                        *(uint64_u *)v326 = *(uint64_u *)v326 | ((uint64_t)1 << ((uint8_t)v312 & 0x3f));
                    }
                continue_b142:
                    v312 = v312 + 1;
                    v313 = v313 + 32;
                } while (v308 != v312);
            }
            v327 = *(uint128_t *)&local_39c8[64];
            v328 = *(uint128_t *)&local_3af8[32];
            v329 = *(ptr_u *)&local_3be8[80];
            v330 = *(uint64_u *)&local_3708[104] + 16;
            *(uint32_u *)v330 = *(uint32_u *)v330 | 2;
            v331 = v329->f0x4_8 & 0xf;
            *(uint128_t *)&local_3960[8] = v_shuffle32x4(v_shuffle32x4(insert128(v328, (uint64_t)v327, 64, 64), v327, 0, 2, 5, 7), v328, 0, 1, 2, 4);
            if (v331 != 0) {
                v332 = 0;
                do {
                    v333 = (uint32_t)sub_144f0e7b0(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 48), v329, v265, v332, local_26f8, local_3768, 0, 0);
                    if (v333 < 1) goto continue_b180;
                    *(uint64_u *)&local_39c8[64] = (uint32_t)v333;
                    v334 = 0;
                    do {
                        v335 = *(ptr_u *)(local_3be8 + (v334 << 3) + 5360);
                        v336 = sub_144f0eb80(v335->f0x0_32, 0);
                        v337 = v335->f0xc_32;
                        *(uint64_u *)&local_3af8[32] = v336;
                        v338 = *(uint128_t *)&local_39c8[48];
                        v339 = insert128(insert128(v337, v335->f0x10_16, 16, 16), v335->f0x14_16, 32, 16);
                        v340 = v_sitof32x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v339, v339, 0, 1, 2, 0, 4, 5, 6, 7)));
                        v341 = insert128(insert128((uint128_t)v335->f0xe_16, v335->f0x12_16, 16, 16), v335->f0x16_16, 32, 16);
                        v342 = v_sitof32x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v341, v341, 0, 1, 2, 0, 4, 5, 6, 7)));
                        v343 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v338, v342), v_fsub32x4(v340, v338)), 0);
                        v344 = v_shuffle32x4(v_fmul32x4(v343, v343), 0, 0, 1, 2, 7);
                        v345 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(*(uint128_t *)&local_389c[148], v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b179;
                        v346 = v_fmul32x4(v_fsub32x4(v342, v340), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v347 = v_fadd32x4(v346, v340);
                        v348 = (uint32_t)v347;
                        v349 = v_fmuladd32x4(v_shuffle32x4(v347, v347, 2, 2, 6, 6), *(uint128_u *)&local_389c[132], v_fmuladd32x4(v_shuffle32x4(v347, v347, 1, 1, 5, 5), *(uint128_u *)&local_389c[100], v_fmuladd32x4(v_shuffle32x4(v348, v348, 0, 0, 0, 0), *(uint128_u *)&local_389c[116], *(uint128_t *)&local_389c[84])));
                        v350 = *(uint128_t *)(*(uint64_u *)&local_39c8[96] + 352);
                        v351 = v_shuffle32x4(v_fmul32x4(v350, *(uint128_u *)&local_3960[24]), 0, 0, 1, 2, 7);
                        v352 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
                        v353 = v_shuffle32x4(v_fmul32x4(v349, *(uint128_u *)&local_3be8[112]), 0, 0, 1, 2, 7);
                        v354 = v_fadd32x4(v_shuffle32x4(v353, v353, 0, 2, 4, 6), v_shuffle32x4(v353, v353, 1, 3, 5, 7));
                        v355 = v_fadd32x4(v_shuffle32x4(v354, v354, 0, 2, 4, 6), v_shuffle32x4(v354, v354, 1, 3, 5, 7));
                        if (f32_max_x86(as_f32((uint32_t)v355), as_f32((uint32_t)v355 ^ 0x80000000)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7))) + as_f32((uint32_t)v346)) goto continue_b179;
                        v356 = v_shuffle32x4(v_fmul32x4(v349, *(uint128_u *)&local_3be8[160]), 0, 0, 1, 2, 7);
                        v357 = v_shuffle32x4(v_fmul32x4(v350, *(uint128_u *)&local_3af8[224]), 0, 0, 1, 2, 7);
                        v358 = v_fadd32x4(v_shuffle32x4(v356, v356, 0, 2, 4, 6), v_shuffle32x4(v356, v356, 1, 3, 5, 7));
                        v359 = v_fadd32x4(v_shuffle32x4(v357, v357, 0, 2, 4, 6), v_shuffle32x4(v357, v357, 1, 3, 5, 7));
                        v360 = v_fadd32x4(v_shuffle32x4(v358, v358, 0, 2, 4, 6), v_shuffle32x4(v358, v358, 1, 3, 5, 7));
                        v361 = v360 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v362 = as_f32((uint32_t)v_shuffle32x4(v346, v346, 1, 1, 3, 3));
                        if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v360)), v360, v361)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7))) + v362) goto continue_b179;
                        v363 = v_shuffle32x4(v_fmul32x4(v349, *(uint128_u *)&local_3be8[96]), 0, 0, 1, 2, 7);
                        v364 = v_shuffle32x4(v_fmul32x4(v350, *(uint128_u *)&local_3af8[128]), 0, 0, 1, 2, 7);
                        v365 = v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7));
                        v366 = v_fadd32x4(v_shuffle32x4(v363, v363, 0, 2, 4, 6), v_shuffle32x4(v363, v363, 1, 3, 5, 7));
                        v367 = v_fadd32x4(v_shuffle32x4(v366, v366, 0, 2, 4, 6), v_shuffle32x4(v366, v366, 1, 3, 5, 7));
                        v368 = as_f32((uint32_t)v_shuffle64x2(v346, v346, 1, 2));
                        if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v367)), v367, v367 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v365, v365, 0, 2, 4, 6), v_shuffle32x4(v365, v365, 1, 3, 5, 7))) + v368) goto continue_b179;
                        v369 = f32_fma(as_f32((uint32_t)v361), *(float_u *)&local_3be8[160], -f32_fma(as_f32((uint32_t)v367), *(float_u *)&local_3be8[96], as_f32((uint32_t)v355) * *(float_u *)&local_3be8[112]));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v355, as_u32(v369), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v369) > f32_fma(v368, *(float_u *)&local_3af8[128], f32_fma(v362, *(float_u *)&local_3af8[224], f32_fma(as_f32((uint32_t)v346), *(float_u *)&local_3960[24], as_f32((uint32_t)v350))))) goto continue_b179;
                        v370 = v_fmul32x4(v346, *(uint128_u *)&local_3af8[224]);
                        v371 = f32_fma(as_f32((uint32_t)v361), *(float_u *)&local_3af8[80], -f32_fma(as_f32((uint32_t)v355), *(float_u *)&local_39f0[24], as_f32((uint32_t)v367) * *(float_u *)&local_3af8[112]));
                        v372 = as_f32((uint32_t)v_shuffle32x4(v350, v350, 1, 1, 3, 3));
                        if (f32_max_x86(as_f32(as_u32(v371) ^ 0x80000000), v371) > f32_fma(v368, *(float_u *)&local_389c[52], f32_fma(as_f32((uint32_t)v346), *(float_u *)&local_389c[68], v372) + as_f32((uint32_t)v_shuffle32x4(v370, v370, 1, 1, 3, 3)))) goto continue_b179;
                        v373 = v_fmul32x4(v346, *(uint128_u *)&local_3af8[128]);
                        v374 = f32_fma(as_f32((uint32_t)v361), *(float_u *)&local_3af8[208], -f32_fma(as_f32((uint32_t)v355), *(float_u *)&local_3af8[64], as_f32((uint32_t)v367) * *(float_u *)&local_39c8[32]));
                        v375 = as_f32((uint32_t)v_shuffle64x2(v350, v350, 1, 2));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v361, as_u32(v374), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v374) > f32_fma(v362, *(float_u *)&local_389c[20], f32_fma(as_f32((uint32_t)v346), *(float_u *)&local_389c[36], v375)) + as_f32((uint32_t)v_shuffle64x2(v373, v373, 1, 2))) goto continue_b179;
                        v376 = f32_fma(-as_f32((uint32_t)v367), *(float_u *)&local_3be8[160], as_f32((uint32_t)v360) * *(float_u *)&local_3be8[96]);
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v360, as_u32(v376), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v376) >= f32_fma(v362, *(float_u *)&local_3be8[208], f32_fma(v368, *(float_u *)&local_3be8[224], f32_fma(v372, *(float_u *)&local_3be8[192], v375 * *(float_u *)&local_3af8[48])))) goto continue_b179;
                        v377 = f32_fma(as_f32((uint32_t)v360), *(float_u *)&local_3af8[112], -(as_f32((uint32_t)v367) * *(float_u *)&local_3af8[80]));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v367, as_u32(v377), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v377) >= f32_fma(v362, *(float_u *)&local_3af8[192], f32_fma(v368, *(float_u *)&local_3af8[176], f32_fma(as_f32((uint32_t)v350), *(float_u *)&local_3be8[192], v375 * *(float_u *)&local_3be8[144])))) goto continue_b179;
                        v378 = f32_fma(as_f32((uint32_t)v360), *(float_u *)&local_39c8[32], -(as_f32((uint32_t)v367) * *(float_u *)&local_3af8[208]));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v367, as_u32(v378), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v378) >= f32_fma(v362, *(float_u *)&local_3af8[160], f32_fma(v368, *(float_u *)&local_3af8[144], f32_fma(as_f32((uint32_t)v350), *(float_u *)&local_3af8[48], v372 * *(float_u *)&local_3be8[144])))) goto continue_b179;
                        v379 = f32_fma(-as_f32((uint32_t)v355), *(float_u *)&local_3be8[96], as_f32((uint32_t)v367) * *(float_u *)&local_3be8[112]);
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v367, as_u32(v379), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v379) >= f32_fma(v372, *(float_u *)&local_3af8[144], f32_fma(v375, *(float_u *)&local_3af8[176], f32_fma(v368, *(float_u *)&local_3be8[144], as_f32((uint32_t)v346) * *(float_u *)&local_3be8[208])))) goto continue_b179;
                        v380 = f32_fma(as_f32((uint32_t)v367), *(float_u *)&local_39f0[24], -(as_f32((uint32_t)v355) * *(float_u *)&local_3af8[112]));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v355, as_u32(v380), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v380) >= f32_fma(as_f32((uint32_t)v350), *(float_u *)&local_3af8[144], f32_fma(v375, *(float_u *)&local_3be8[224], f32_fma(as_f32((uint32_t)v346), *(float_u *)&local_3af8[192], v368 * *(float_u *)&local_3af8[48])))) goto continue_b179;
                        v381 = f32_fma(as_f32((uint32_t)v367), *(float_u *)&local_3af8[64], -(as_f32((uint32_t)v355) * *(float_u *)&local_39c8[32]));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v355, as_u32(v381), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v381) >= f32_fma(as_f32((uint32_t)v350), *(float_u *)&local_3af8[176], f32_fma(v372, *(float_u *)&local_3be8[224], f32_fma(as_f32((uint32_t)v346), *(float_u *)&local_3af8[160], v368 * *(float_u *)&local_3be8[192])))) goto continue_b179;
                        v382 = f32_fma(-as_f32((uint32_t)v360), *(float_u *)&local_3be8[112], as_f32((uint32_t)v355) * *(float_u *)&local_3be8[160]);
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v360, as_u32(v382), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v382) >= f32_fma(v372, *(float_u *)&local_3af8[160], f32_fma(v375, *(float_u *)&local_3af8[192], f32_fma(v362, *(float_u *)&local_3be8[144], as_f32((uint32_t)v346) * *(float_u *)&local_3be8[224])))) goto continue_b179;
                        v383 = f32_fma(as_f32((uint32_t)v355), *(float_u *)&local_3af8[80], -(as_f32((uint32_t)v360) * *(float_u *)&local_39f0[24]));
                        if (f32_max_x86(as_f32((uint32_t)(insert128(v360, as_u32(v383), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v383) >= f32_fma(as_f32((uint32_t)v350), *(float_u *)&local_3af8[160], f32_fma(v375, *(float_u *)&local_3be8[208], f32_fma(as_f32((uint32_t)v346), *(float_u *)&local_3af8[176], v362 * *(float_u *)&local_3af8[48])))) goto continue_b179;
                        v384 = f32_fma(as_f32((uint32_t)v355), *(float_u *)&local_3af8[208], -(as_f32((uint32_t)v360) * *(float_u *)&local_3af8[64]));
                        if (f32_max_x86(as_f32(as_u32(v384) ^ 0x80000000), v384) >= f32_fma(as_f32((uint32_t)v350), *(float_u *)&local_3af8[192], f32_fma(v372, *(float_u *)&local_3be8[208], f32_fma(as_f32((uint32_t)v346), *(float_u *)&local_3af8[144], v362 * *(float_u *)&local_3be8[192])))) goto continue_b179;
                        v385 = (struct s_144f048e0_61 *)sub_144e9fbf0(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 48), v335, 0);
                        if (v385 == NULL) goto continue_b179;
                        if ((v385->f0x10_8 & 2) != 0) goto continue_b179;
                        v386 = *(uint128_t *)&local_3960[8];
                        *(uint32_u *)&local_3af8[16] = v332;
                        v387 = *(ptr_u *)&local_3af8[32];
                        local_37a8 = v386;
                        sub_144f0e5a0(v387, &local_37a8, v335, local_39c8);
                        v388 = *(ptr_u *)&local_39c8[88];
                        v389 = v_fsub32x4(*(uint128_t *)local_39c8, v386);
                        v390 = v_shuffle32x4(v_fmul32x4(v389, v389), 0, 0, 1, 2, 7);
                        v391 = v_fadd32x4(v_shuffle32x4(v390, v390, 0, 2, 4, 6), v_shuffle32x4(v390, v390, 1, 3, 5, 7));
                        v392 = v_fadd32x4(v_shuffle32x4(v391, v391, 0, 2, 4, 6), v_shuffle32x4(v391, v391, 1, 3, 5, 7));
                        v393 = as_f32(rsqrtss((uint32_t)v392));
                        v394 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v392)), 0, 32) & insert128(v392, as_u32(f32_fma(f32_fma(v393 * v393 * as_f32((uint32_t)v392), -0.5f, 0.5f), v393, v393) * as_f32((uint32_t)v392)), 0, 32))) + *(float_u *)&local_3be8[188];
                        local_37b8 = *(uint128_t *)v388;
                        sub_144f0e5a0(v387, &local_37b8, v335, local_38b8);
                        v395 = v_fsub32x4(*(uint128_t *)v388, *(uint128_u *)local_38b8);
                        v396 = v385->f0x10_32;
                        v397 = v_shuffle32x4(v_fmul32x4(v395, v395), 0, 0, 1, 2, 7);
                        v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7));
                        v399 = as_f32((uint32_t)*(uint128_t *)&local_389c[4]);
                        if (*(float_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40) + 260) > v394 || v399 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v398, v398, 0, 2, 4, 6), v_shuffle32x4(v398, v398, 1, 3, 5, 7)))) {
                            v221 = *(ptr_u *)&local_3a08[16];
                            v400 = *(uint32_u *)&local_3af8[16];
                            if (((uint8_t)v396 & 1) != 0) {
                                if ((uint8_t)sub_144f0f940(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 48) + 0x1ca058), v335, *(uint32_u *)&local_3be8[188]) == 0) {
                                    v332 = v400;
                                    goto continue_b179;
                                }
                                v401 = v385->f0x10_32;
                            } else {
                                v401 = v396;
                            }
                            v385->f0x0_64 = *(uint64_u *)&local_3be8[80];
                            v385->f0x10_32 = ((v401 & 0xffff07fe) | (v400 << 11)) + 1;
                            v402 = *(ptr_u *)&local_3be8[72];
                            v403 = *(uint32_u *)&local_39c8[8];
                            *(uint64_u *)local_3938 = *(uint64_u *)local_39c8;
                            *(uint32_u *)&local_3938[8] = v403;
                            *(uint128_u *)&local_3938[12] = v_shuffle32x4(v389, v389, 0, 1, 6, 4);
                            *(uint64_u *)&local_3938[28] = v_shuffle32x4(v389, v389, 1, 2, 6, 7);
                            *(ptr_u *)&local_3938[96] = v335;
                            *(ptr_u *)&local_3938[104] = v385;
                            *(uint32_u *)&local_3938[120] = 0xffff0000;
                            *(uint128_u *)&local_3938[76] = v_shuffle32x4((uint128_t)as_u32(v394), (uint128_t)as_u32(v394), 0, 0, 0, 0);
                            *(uint64_u *)&local_3938[112] = 0;
                            sub_144f0e390(*(uint64_u *)(v402->f0x30_64 + 0x1ca058), v394, local_3938);
                            v332 = v400;
                        } else {
                            v221 = *(ptr_u *)&local_3a08[16];
                            v332 = *(uint32_u *)&local_3af8[16];
                            v385->f0x10_32 = v396 | 2;
                        }
                    continue_b179:
                        v334 = v334 + 1;
                    } while (*(uint64_u *)&local_39c8[64] != v334);
                continue_b180:
                    v329 = *(ptr_u *)&local_3be8[80];
                    v404 = v332 + 1;
                    v332 = v404;
                } while (v332 < (v329->f0x4_32 & 0xf));
            }
            v405 = v329->f0x20_32;
            if (((uint8_t)v405 & 0x3f) == 0 || v265 != *(uint64_u *)local_39f0) {
                v233 = v265;
                goto continue_b183;
            }
            v406 = v265 + 152;
            v407 = *(ptr_u *)v406;
            v408 = v329->f0x24_8;
            *(uint32_u *)&local_39c8[64] = (uint32_t)(((uint64_t)v329 - *(uint64_u *)(v407->f0x10_64 + ((uint32_t)v408 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v407->f0x18_64 + ((uint64_t)v408 << 2));
            v409 = 0;
            do {
                v410 = *(ptr_u *)(v265 + 176);
                v411 = *(ptr_u *)(v265 + 168);
                *(uint64_u *)&local_3be8[80] = v409;
                v412 = v411 + ((uint32_t)*(uint16_u *)(v410 + ((v405 >> 5) & 0x3fffe) + (v409 << 1)) << 5);
                if ((*(uint8_t *)(v412 + 27) & 4) != 0) goto continue_b191;
                v413 = (struct s_144f048e0_67 *)sub_144f0f480(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 48), v412);
                if (v413 == NULL) goto continue_b191;
                if ((v413->f0x0_8 & 1) != 0) {
                    v414 = *(uint32_u *)&local_39c8[28];
                } else {
                    v414 = *(uint32_u *)(v412 + 16);
                }
                if (v414 != *(uint32_u *)(v265 + 200) || (v415 = *(uint64_u *)v406, v416 = v329->f0x24_8, (uint32_t)(((uint64_t)v329 - *(uint64_u *)(v415->f0x10_64 + ((uint32_t)v416 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v415->f0x18_64 + ((uint64_t)v416 << 2)) != v413->f0x4_16)) goto continue_b191;
                v417 = v412 + 24;
                if ((*(uint8_t *)v417 & 4) != 0) goto continue_b191;
                v418 = (struct s_144f048e0_68 *)sub_144f0eb80(*(uint32_u *)(v412 + 20), 0);
                if (v418 == NULL) goto continue_b191;
                if (*(uint32_u *)(*(uint64_u *)(v265 + 224) + 20) != *(uint32_u *)(v418->f0xe0_64 + 20)) goto continue_b191;
                if ((uint8_t)sub_144f0edb0(v265, v418) == 0) goto continue_b191;
                v419 = *(uint16_u *)(v412 + 14);
                if (v418->f0xc4_32 <= v419) goto continue_b191;
                if (*(uint32_u *)&local_39c8[64] != *(uint16_u *)(v412 + 12)) goto continue_b191;
                v420 = *(uint32_u *)v417;
                if ((v420 & 0xf00000) != 0x500000 || 0.25f * (float)(int32_t)((v420 >> 9) & 0x3f) > 1.0f) goto continue_b191;
                v421 = *(uint128_t *)&local_3960[8];
                v422 = ((v419 >> 2) * 0x5817) >> 21;
                v423 = (void *)((uint64_t)(v422 * 0xfffffe8c + v419) * 44 + *(uint64_u *)(*(uint64_u *)(v418->f0x98_64 + 16) + (v422 << 4)));
                local_37c8 = v421;
                sub_144f0e5a0(v418, &local_37c8, v423, local_39c8);
                v424 = *(uint128_t *)local_39c8;
                v425 = v_fsub32x4(v424, v421);
                v426 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_39c8[88], v424);
                v427 = v_shuffle32x4(v_fmul32x4(v425, v425), 0, 0, 1, 2, 7);
                v428 = v_fadd32x4(v_shuffle32x4(v427, v427, 0, 2, 4, 6), v_shuffle32x4(v427, v427, 1, 3, 5, 7));
                v429 = v_shuffle32x4(v_fmul32x4(v426, v426), 0, 0, 1, 2, 7);
                v430 = v_fadd32x4(v_shuffle32x4(v429, v429, 0, 2, 4, 6), v_shuffle32x4(v429, v429, 1, 3, 5, 7));
                v431 = v_fadd32x4(v_shuffle32x4(v428, v428, 0, 2, 4, 6), v_shuffle32x4(v428, v428, 1, 3, 5, 7));
                v432 = as_f32(rsqrtss((uint32_t)v431));
                v433 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v431)), 0, 32) & insert128(v431, as_u32(f32_fma(f32_fma(v432 * v432 * as_f32((uint32_t)v431), -0.5f, 0.5f), v432, v432) * as_f32((uint32_t)v431)), 0, 32))) + *(float_u *)&local_3be8[188];
                v434 = as_f32((uint32_t)*(uint128_t *)&local_389c[4]);
                if (!(*(float_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40) + 260) > v433) && !(v434 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v430, v430, 0, 2, 4, 6), v_shuffle32x4(v430, v430, 1, 3, 5, 7))))) goto continue_b191;
                v435 = *(ptr_u *)&local_3be8[72];
                *(uint8_t *)local_38b8 = 0;
                v436 = (struct s_144f048e0_74 *)sub_144e9fbf0(v435->f0x30_64, v423, local_38b8);
                if (v436 == NULL || *(uint8_t *)local_38b8 != 0) goto continue_b191;
                v437 = v436->f0x10_32;
                if (((uint8_t)v437 & 1) != 0) goto continue_b191;
                v438 = *(uint128_t *)&local_39c8[48];
                v436->f0x10_32 = v437 | 1;
                v439 = insert128(insert128((uint128_t)*(uint32_u *)(v423 + 12), *(uint16_u *)(v423 + 16), 16, 16), *(uint16_u *)(v423 + 20), 32, 16);
                v440 = v_sitof32x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v439, v439, 0, 1, 2, 0, 4, 5, 6, 7)));
                v441 = insert128(insert128((uint128_t)*(uint16_u *)(v423 + 14), *(uint16_u *)(v423 + 18), 16, 16), *(uint16_u *)(v423 + 22), 32, 16);
                v442 = v_sitof32x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v441, v441, 0, 1, 2, 0, 4, 5, 6, 7)));
                v443 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v438, v442), v_fsub32x4(v440, v438)), 0);
                v444 = v_shuffle32x4(v_fmul32x4(v443, v443), 0, 0, 1, 2, 7);
                v445 = v_fadd32x4(v_shuffle32x4(v444, v444, 0, 2, 4, 6), v_shuffle32x4(v444, v444, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(*(uint128_t *)&local_389c[148], v_fadd32x4(v_shuffle32x4(v445, v445, 0, 2, 4, 6), v_shuffle32x4(v445, v445, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b191;
                v446 = v_fmul32x4(v_fsub32x4(v442, v440), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v447 = v_fadd32x4(v446, v440);
                v448 = (uint32_t)v447;
                v449 = v_fmuladd32x4(v_shuffle32x4(v447, v447, 2, 2, 6, 6), *(uint128_u *)&local_389c[132], v_fmuladd32x4(v_shuffle32x4(v447, v447, 1, 1, 5, 5), *(uint128_u *)&local_389c[100], v_fmuladd32x4(v_shuffle32x4(v448, v448, 0, 0, 0, 0), *(uint128_u *)&local_389c[116], *(uint128_t *)&local_389c[84])));
                v450 = *(uint128_t *)(*(uint64_u *)&local_39c8[96] + 352);
                v451 = v_shuffle32x4(v_fmul32x4(v450, *(uint128_u *)&local_3960[24]), 0, 0, 1, 2, 7);
                v452 = v_fadd32x4(v_shuffle32x4(v451, v451, 0, 2, 4, 6), v_shuffle32x4(v451, v451, 1, 3, 5, 7));
                v453 = v_shuffle32x4(v_fmul32x4(v449, *(uint128_u *)&local_3be8[112]), 0, 0, 1, 2, 7);
                v454 = v_fadd32x4(v_shuffle32x4(v453, v453, 0, 2, 4, 6), v_shuffle32x4(v453, v453, 1, 3, 5, 7));
                v455 = v_fadd32x4(v_shuffle32x4(v454, v454, 0, 2, 4, 6), v_shuffle32x4(v454, v454, 1, 3, 5, 7));
                *(uint128_t *)&local_3af8[32] = v455;
                if (f32_max_x86(as_f32((uint32_t)v455), as_f32((uint32_t)v455 ^ 0x80000000)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v452, v452, 0, 2, 4, 6), v_shuffle32x4(v452, v452, 1, 3, 5, 7))) + as_f32((uint32_t)v446)) goto continue_b191;
                v456 = v_fmul32x4(v449, *(uint128_u *)&local_3be8[160]);
                v457 = v_shuffle32x4(v446, v446, 1, 1, 3, 3);
                *(uint128_t *)&local_3af8[16] = v457;
                v458 = v_shuffle32x4(v456, 0, 0, 1, 2, 7);
                v459 = v_fadd32x4(v_shuffle32x4(v458, v458, 0, 2, 4, 6), v_shuffle32x4(v458, v458, 1, 3, 5, 7));
                v460 = v_fadd32x4(v_shuffle32x4(v459, v459, 0, 2, 4, 6), v_shuffle32x4(v459, v459, 1, 3, 5, 7));
                v461 = v460 ^ u128(0x8000000080000000, 0x8000000080000000);
                v462 = v_fmul32x4(v450, *(uint128_u *)&local_3af8[224]);
                *(uint128_t *)&local_39f0[8] = v460;
                v463 = v_shuffle32x4(v462, 0, 0, 1, 2, 7);
                v464 = v_fadd32x4(v_shuffle32x4(v463, v463, 0, 2, 4, 6), v_shuffle32x4(v463, v463, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v460)), v460, v461)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v464, v464, 0, 2, 4, 6), v_shuffle32x4(v464, v464, 1, 3, 5, 7))) + as_f32((uint32_t)v457)) goto continue_b191;
                v465 = v_shuffle32x4(v_fmul32x4(v450, *(uint128_u *)&local_3af8[128]), 0, 0, 1, 2, 7);
                v466 = v_shuffle32x4(v_fmul32x4(v449, *(uint128_u *)&local_3be8[96]), 0, 0, 1, 2, 7);
                v467 = v_fadd32x4(v_shuffle32x4(v465, v465, 0, 2, 4, 6), v_shuffle32x4(v465, v465, 1, 3, 5, 7));
                v468 = v_fadd32x4(v_shuffle32x4(v466, v466, 0, 2, 4, 6), v_shuffle32x4(v466, v466, 1, 3, 5, 7));
                v469 = v_fadd32x4(v_shuffle32x4(v468, v468, 0, 2, 4, 6), v_shuffle32x4(v468, v468, 1, 3, 5, 7));
                v470 = as_f32((uint32_t)v_shuffle64x2(v446, v446, 1, 2));
                if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v469)), v469, v469 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v467, v467, 0, 2, 4, 6), v_shuffle32x4(v467, v467, 1, 3, 5, 7))) + v470) goto continue_b191;
                v471 = f32_fma(as_f32((uint32_t)v461), *(float_u *)&local_3be8[160], -f32_fma(as_f32((uint32_t)v469), *(float_u *)&local_3be8[96], as_f32((uint32_t)*(uint128_t *)&local_3af8[32]) * *(float_u *)&local_3be8[112]));
                if (f32_max_x86(as_f32(as_u32(v471) ^ 0x80000000), v471) > f32_fma(v470, *(float_u *)&local_3af8[128], f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[16]), *(float_u *)&local_3af8[224], f32_fma(as_f32((uint32_t)v446), *(float_u *)&local_3960[24], as_f32((uint32_t)v450))))) goto continue_b191;
                v472 = v_fmul32x4(v446, *(uint128_u *)&local_3af8[224]);
                v473 = f32_fma(as_f32((uint32_t)v461), *(float_u *)&local_3af8[80], -f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[32]), *(float_u *)&local_39f0[24], as_f32((uint32_t)v469) * *(float_u *)&local_3af8[112]));
                v474 = as_f32((uint32_t)v_shuffle32x4(v450, v450, 1, 1, 3, 3));
                if (f32_max_x86(as_f32(as_u32(v473) ^ 0x80000000), v473) > f32_fma(v470, *(float_u *)&local_389c[52], f32_fma(as_f32((uint32_t)v446), *(float_u *)&local_389c[68], v474) + as_f32((uint32_t)v_shuffle32x4(v472, v472, 1, 1, 3, 3)))) goto continue_b191;
                v475 = v_fmul32x4(v446, *(uint128_u *)&local_3af8[128]);
                v476 = f32_fma(as_f32((uint32_t)v461), *(float_u *)&local_3af8[208], -f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[32]), *(float_u *)&local_3af8[64], as_f32((uint32_t)v469) * *(float_u *)&local_39c8[32]));
                v477 = as_f32((uint32_t)v_shuffle64x2(v450, v450, 1, 2));
                if (f32_max_x86(as_f32((uint32_t)(insert128(v461, as_u32(v476), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v476) > f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[16]), *(float_u *)&local_389c[20], f32_fma(as_f32((uint32_t)v446), *(float_u *)&local_389c[36], v477)) + as_f32((uint32_t)v_shuffle64x2(v475, v475, 1, 2))) goto continue_b191;
                v478 = *(uint128_t *)&local_39f0[8];
                v479 = f32_fma(-as_f32((uint32_t)v469), *(float_u *)&local_3be8[160], as_f32((uint32_t)v478) * *(float_u *)&local_3be8[96]);
                if (f32_max_x86(as_f32((uint32_t)(insert128(v478, as_u32(v479), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v479) >= f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[16]), *(float_u *)&local_3be8[208], f32_fma(v470, *(float_u *)&local_3be8[224], f32_fma(v474, *(float_u *)&local_3be8[192], v477 * *(float_u *)&local_3af8[48])))) goto continue_b191;
                v480 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_39f0[8]), *(float_u *)&local_3af8[112], -(as_f32((uint32_t)v469) * *(float_u *)&local_3af8[80]));
                if (f32_max_x86(as_f32((uint32_t)(insert128(v469, as_u32(v480), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v480) >= f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[16]), *(float_u *)&local_3af8[192], f32_fma(v470, *(float_u *)&local_3af8[176], f32_fma(as_f32((uint32_t)v450), *(float_u *)&local_3be8[192], v477 * *(float_u *)&local_3be8[144])))) goto continue_b191;
                v481 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_39f0[8]), *(float_u *)&local_39c8[32], -(as_f32((uint32_t)v469) * *(float_u *)&local_3af8[208]));
                if (f32_max_x86(as_f32((uint32_t)(insert128(v469, as_u32(v481), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v481) >= f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[16]), *(float_u *)&local_3af8[160], f32_fma(v470, *(float_u *)&local_3af8[144], f32_fma(as_f32((uint32_t)v450), *(float_u *)&local_3af8[48], v474 * *(float_u *)&local_3be8[144])))) goto continue_b191;
                v482 = f32_fma(-as_f32((uint32_t)*(uint128_t *)&local_3af8[32]), *(float_u *)&local_3be8[96], as_f32((uint32_t)v469) * *(float_u *)&local_3be8[112]);
                if (f32_max_x86(as_f32((uint32_t)(insert128(v469, as_u32(v482), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v482) >= f32_fma(v474, *(float_u *)&local_3af8[144], f32_fma(v477, *(float_u *)&local_3af8[176], f32_fma(v470, *(float_u *)&local_3be8[144], as_f32((uint32_t)v446) * *(float_u *)&local_3be8[208])))) goto continue_b191;
                v483 = *(uint128_t *)&local_3af8[32];
                v484 = f32_fma(as_f32((uint32_t)v469), *(float_u *)&local_39f0[24], -(as_f32((uint32_t)v483) * *(float_u *)&local_3af8[112]));
                if (f32_max_x86(as_f32((uint32_t)(insert128(v483, as_u32(v484), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v484) >= f32_fma(as_f32((uint32_t)v450), *(float_u *)&local_3af8[144], f32_fma(v477, *(float_u *)&local_3be8[224], f32_fma(as_f32((uint32_t)v446), *(float_u *)&local_3af8[192], v470 * *(float_u *)&local_3af8[48])))) goto continue_b191;
                v485 = f32_fma(as_f32((uint32_t)v469), *(float_u *)&local_3af8[64], -(as_f32((uint32_t)*(uint128_t *)&local_3af8[32]) * *(float_u *)&local_39c8[32]));
                if (f32_max_x86(as_f32(as_u32(v485) ^ 0x80000000), v485) >= f32_fma(as_f32((uint32_t)v450), *(float_u *)&local_3af8[176], f32_fma(v474, *(float_u *)&local_3be8[224], f32_fma(as_f32((uint32_t)v446), *(float_u *)&local_3af8[160], v470 * *(float_u *)&local_3be8[192])))) goto continue_b191;
                v486 = f32_fma(-as_f32((uint32_t)*(uint128_t *)&local_39f0[8]), *(float_u *)&local_3be8[112], as_f32((uint32_t)*(uint128_t *)&local_3af8[32]) * *(float_u *)&local_3be8[160]);
                if (f32_max_x86(as_f32(as_u32(v486) ^ 0x80000000), v486) >= f32_fma(v474, *(float_u *)&local_3af8[160], f32_fma(v477, *(float_u *)&local_3af8[192], f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[16]), *(float_u *)&local_3be8[144], as_f32((uint32_t)v446) * *(float_u *)&local_3be8[224])))) goto continue_b191;
                v487 = *(uint128_t *)&local_39f0[8];
                v488 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[32]), *(float_u *)&local_3af8[80], -(as_f32((uint32_t)v487) * *(float_u *)&local_39f0[24]));
                if (f32_max_x86(as_f32((uint32_t)(insert128(v487, as_u32(v488), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v488) >= f32_fma(as_f32((uint32_t)v450), *(float_u *)&local_3af8[160], f32_fma(v477, *(float_u *)&local_3be8[208], f32_fma(as_f32((uint32_t)v446), *(float_u *)&local_3af8[176], as_f32((uint32_t)*(uint128_t *)&local_3af8[16]) * *(float_u *)&local_3af8[48])))) goto continue_b191;
                v489 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3af8[32]), *(float_u *)&local_3af8[208], -(as_f32((uint32_t)*(uint128_t *)&local_39f0[8]) * *(float_u *)&local_3af8[64]));
                if (!(f32_max_x86(as_f32(as_u32(v489) ^ 0x80000000), v489) >= f32_fma(as_f32((uint32_t)v450), *(float_u *)&local_3af8[192], f32_fma(v474, *(float_u *)&local_3be8[208], f32_fma(as_f32((uint32_t)v446), *(float_u *)&local_3af8[144], as_f32((uint32_t)*(uint128_t *)&local_3af8[16]) * *(float_u *)&local_3be8[192]))))) {
                    v490 = *(uint32_u *)&local_39c8[8];
                    v491 = *(ptr_u *)&local_3be8[72];
                    *(uint64_u *)local_3938 = *(uint64_u *)local_39c8;
                    *(uint32_u *)&local_3938[8] = v490;
                    *(uint128_u *)&local_3938[12] = v_shuffle32x4(v425, v425, 0, 1, 6, 4);
                    *(uint64_u *)&local_3938[28] = v_shuffle32x4(v425, v425, 1, 2, 6, 7);
                    *(ptr_u *)&local_3938[96] = v423;
                    *(ptr_u *)&local_3938[104] = v436;
                    *(uint32_u *)&local_3938[120] = 0xffff0000;
                    *(uint128_u *)&local_3938[76] = v_shuffle32x4((uint128_t)as_u32(v433), (uint128_t)as_u32(v433), 0, 0, 0, 0);
                    *(uint64_u *)&local_3938[112] = 0;
                    sub_144f0e390(*(uint64_u *)(v491->f0x30_64 + 0x1ca058), v433, local_3938);
                }
            continue_b191:
                v409 = *(uint64_u *)&local_3be8[80] + 1;
            } while ((uint32_t)v409 < (v329->f0x20_32 & 0x3f));
            v233 = v265;
        continue_b183:
            v167 = *(ptr_u *)&local_3be8[72];
            v241 = (struct s_144e9fbf0_0 *)v167->f0x30_64;
        }
        v237 = *(uint64_u *)&local_39c8[80];
    }
    if (1.1920929e-7f >= *(float_u *)&local_3af8[108]) {
        v492 = (struct s_144f048e0_40 *)v167->f0x28_64;
    } else {
        v493 = *(ptr_u *)local_39f0;
        v494 = *(ptr_u *)&local_38b8[16];
        if (v493 == NULL || v494 == NULL) {
            v492 = (struct s_144f048e0_40 *)v167->f0x28_64;
        } else {
            if (*(int32_u *)&g_149249704 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_149249704);
                if (*(uint32_u *)&g_149249704 == -1) {
                    *(uint16_u *)&g_149249700 = 1;
                    sub_1455db934(&g_149249704);
                }
            }
            v492 = (struct s_144f048e0_40 *)v167->f0x28_64;
            v495 = *(uint16_u *)&g_149249700;
            v496 = f32_to_i32_trunc(f32_round_ceil(v492->f0xe8_f32));
            if ((int16_t)(v494->f0x14_32 - v495) <= v496 && (int16_t)(v495 + v494->f0x16_16) >= v496) {
                local_3718 = *(uint128_t *)((void *)v492 + 224);
                if ((uint8_t)sub_144f0dea0(v493, &local_3718, v494->f0x4_32, 0.5f) != 0) goto L_b215;
            }
        }
        if ((int32_t)v237 >= 1) {
            v497 = *(uint128_t *)((void *)v492 + 224);
            *(uint64_u *)&local_3be8[136] = *(uint64_u *)&local_3be8[136] + 0x10280;
            v498 = (void *)v167->f0x8_64;
            v499 = (void *)v492 + 448;
            v500 = *(ptr_u *)&local_3be8[136];
            v501 = NULL;
            v502 = 3.4028235e38f;
            v503 = 3.4028235e38f;
            do {
                v504 = (uint32_t)((uint64_t)*(uint16_u *)(v498 + ((uint64_t)v501 << 1)) * 5) << 4;
                v505 = v500 + v504;
                v506 = *(uint128_t *)(v499 + ((*(uint32_u *)v505 & 0x3fff) << 4));
                v507 = v_fsub32x4(*(uint128_t *)(v499 + ((*(uint32_u *)(v505 + 4) & 0x3fff) << 4)), v506);
                v508 = v_shuffle32x4(v_fmul32x4(v507, v507), 0, 0, 1, 2, 7);
                v509 = v_fadd32x4(v_shuffle32x4(v508, v508, 0, 2, 4, 6), v_shuffle32x4(v508, v508, 1, 3, 5, 7));
                v510 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v509, v509, 0, 2, 4, 6), v_shuffle32x4(v509, v509, 1, 3, 5, 7)));
                if (!(v510 > 1.1920929e-7f)) {
                    v511 = 0.0f;
                } else {
                    v512 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v497, v506), v507), 0, 0, 1, 2, 7);
                    v513 = v_fadd32x4(v_shuffle32x4(v512, v512, 0, 2, 4, 6), v_shuffle32x4(v512, v512, 1, 3, 5, 7));
                    v514 = v_fadd32x4(v_shuffle32x4(v513, v513, 0, 2, 4, 6), v_shuffle32x4(v513, v513, 1, 3, 5, 7));
                    v511 = as_f32((uint32_t)v514) / v510;
                }
                v515 = (uint32_t)~(int32_t)-(int32_t)(v511 < 0.0f) & as_u32(f32_min_x86(1.0f, v511));
                v516 = v_fmuladd32x4(v_shuffle32x4(v515, v515, 0, 0, 0, 0), v507, v_fsub32x4(v506, v497));
                v517 = v_shuffle32x4(v_fmul32x4(v516, v516), 0, 0, 1, 2, 7);
                v518 = v_fadd32x4(v_shuffle32x4(v517, v517, 0, 2, 4, 6), v_shuffle32x4(v517, v517, 1, 3, 5, 7));
                v519 = v_fadd32x4(v_shuffle32x4(v518, v518, 0, 2, 4, 6), v_shuffle32x4(v518, v518, 1, 3, 5, 7));
                if ((*(uint8_t *)(v504 + *(uint64_u *)&local_3be8[136] + 8) & 2) == 0) {
                    if (v503 > as_f32((uint32_t)v519)) {
                        v503 = as_f32((uint32_t)v519);
                    }
                } else if (v502 > as_f32((uint32_t)v519)) {
                    v502 = as_f32((uint32_t)v519);
                }
                v501 = v501 + 1;
            } while (v221 != v501);
            v520 = f32_sqrt(v503) + 1.0f;
            if (v502 > v520 * v520) {
                v521 = *(ptr_u *)&local_3be8[136];
                v522 = NULL;
                do {
                    v523 = v522 + 1;
                    v524 = (uint64_t)v521 + ((uint32_t)((uint64_t)*(uint16_u *)(v498 + ((uint64_t)v522 << 1)) * 5) << 4) + 8;
                    *(uint16_u *)v524 = *(uint16_u *)v524 ^ 2;
                    v522 = v523;
                } while (v221 != v522);
            }
        }
    }
L_b215:
    local_3728 = *(uint128_t *)((void *)v492 + 208);
    v525 = sub_14008afe0(v167, v237, &local_3728);
    sub_144f11780(v167->f0x8_64, v167->f0x28_64, (uint32_t)v525);
    v526 = (struct s_144f048e0_40 *)v167->f0x28_64;
    v527 = v526->f0x1b4_32;
    *(ptr_u *)local_26f8 = (void *)v526 + 448;
    *(uint32_u *)&local_26f8[8] = v527;
    v528 = v526->f0x10274_32;
    *(ptr_u *)local_3708 = (void *)v526 + 0x10280;
    *(uint32_u *)&local_3708[8] = v528;
    sub_14008b390(local_3708, local_26f8, v167);
    v529 = v167->f0x4_32;
    *(uint32_u *)local_3af8 = v529;
    if (v529 < 1) {
        v530 = v529;
        v531 = __clobbered_r8;
        v532 = __clobbered_rdx;
    } else {
        v533 = (struct s_144f048e0_40 *)v167->f0x28_64;
        v534 = v533->f0x108_f32;
        v535 = (void *)v533 + 0x10280;
        v536 = (void *)v533 + 448;
        v537 = 0;
        v530 = v529;
        v538 = 0;
        v531 = __clobbered_r8;
        do {
            v532 = (uint16_t)v537;
            v539 = v532 << 1;
            v540 = v535 + ((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 8) + v539) * 5) << 4);
            v541 = *(uint16_u *)(v540 + 18);
            if (v530 <= v541) goto continue_b220;
            v542 = *(uint16_u *)(v540 + 74);
            if (v530 <= v542) {
                v531 = v542;
                goto continue_b220;
            }
            v543 = (uint32_t)*(uint16_u *)v540 & 0x3fff;
            v544 = (uint32_t)*(uint16_u *)(v540 + 4) & 0x3fff;
            v545 = (uint64_t)v533 + ((uint64_t)v543 << 3) + 8648;
            v546 = (uint64_t)v533 + ((uint64_t)v544 << 3) + 8648;
            v547 = *(uint128_t *)(v536 + (v543 << 4));
            v548 = *(uint128_t *)(v536 + (v544 << 4));
            v549 = v_fadd32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v546, (uint128_t)*(uint32_u *)v546, 0, 1, 5, 4), v548), v_fsub32x4(v547, v_shuffle32x4((uint128_t)*(uint64_u *)v545, (uint128_t)*(uint32_u *)v545, 0, 1, 5, 4)));
            v550 = v_shuffle32x4(v_fmul32x4(v549, v549), 0, 0, 1, 2, 7);
            v551 = v_fadd32x4(v_shuffle32x4(v550, v550, 0, 2, 4, 6), v_shuffle32x4(v550, v550, 1, 3, 5, 7));
            if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v551, v551, 0, 2, 4, 6), v_shuffle32x4(v551, v551, 1, 3, 5, 7)))) {
                v531 = v542;
                goto continue_b220;
            }
            v552 = v_fsub32x4(v548, v547);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v552, 0)) & 7) == 0) {
                v553 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v552 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v553 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v554 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v552, v552, 1, 1, 3, 3), v552 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v552, 0, 1, -1, 5);
                v555 = v_shuffle32x4(v_fmul32x4(v554, v554), 0, 0, 1, 2, 7);
                v556 = v_fadd32x4(v_shuffle32x4(v555, v555, 0, 2, 4, 6), v_shuffle32x4(v555, v555, 1, 3, 5, 7));
                v553 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v556, v556, 0, 2, 4, 6), v_shuffle32x4(v556, v556, 1, 3, 5, 7))), v554);
            }
            v557 = ((uint32_t)((uint64_t)v541 * 5) << 4) + (uint64_t)v535;
            v558 = (void *)(v557 + 4);
            v559 = *(uint128_t *)(v536 + (((uint32_t)*(uint16_u *)v557 & 0x3fff) << 4));
            v560 = v536 + (((uint32_t)*(uint16_u *)v558 & 0x3fff) << 4);
            v561 = *(uint128_t *)v560;
            v562 = v_fsub32x4(v561, v559);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v562, 0)) & 7) == 0) {
                v563 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v562 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v563 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v564 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v562, v562, 1, 1, 3, 3), v562 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v562, 0, 1, -1, 5);
                v565 = v_shuffle32x4(v_fmul32x4(v564, v564), 0, 0, 1, 2, 7);
                v566 = v_fadd32x4(v_shuffle32x4(v565, v565, 0, 2, 4, 6), v_shuffle32x4(v565, v565, 1, 3, 5, 7));
                v563 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v566, v566, 0, 2, 4, 6), v_shuffle32x4(v566, v566, 1, 3, 5, 7))), v564);
            }
            v567 = ((uint32_t)((uint64_t)v542 * 5) << 4) + (uint64_t)v535;
            v221 = (struct s_144f048e0_42 *)(uint64_t)(((uint32_t)*(uint16_u *)v567 & 0x3fff) << 4);
            v568 = v536 + (uint64_t)v221;
            v569 = *(uint128_t *)v568;
            v570 = *(uint128_t *)(v536 + (((uint32_t)*(uint16_u *)(v567 + 4) & 0x3fff) << 4));
            v571 = v_fsub32x4(v570, v569);
            v572 = movemask32x4(v_fcmp_oeq32x4(v571, 0));
            v573 = ~(uint8_t)v572;
            if ((v573 & 7) == 0) {
                v574 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                v233 = ((uint64_t)v572 & 0xffffffffffffff00) | v573;
            } else {
                v575 = movemask32x4(v_fcmp_olt32x4(v571 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v576 = ~(uint8_t)v575;
                v233 = ((uint64_t)v575 & 0xffffffffffffff00) | v576;
                if ((v576 & 7) != 0) {
                    v574 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v577 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v571, v571, 1, 1, 3, 3), v571 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v571, 0, 1, -1, 5);
                    v578 = v_shuffle32x4(v_fmul32x4(v577, v577), 0, 0, 1, 2, 7);
                    v579 = v_fadd32x4(v_shuffle32x4(v578, v578, 0, 2, 4, 6), v_shuffle32x4(v578, v578, 1, 3, 5, 7));
                    v574 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v579, v579, 0, 2, 4, 6), v_shuffle32x4(v579, v579, 1, 3, 5, 7))), v577);
                }
            }
            v580 = v_shuffle32x4(v_fmul32x4(v563, v553), 0, 0, 1, 2, 7);
            v581 = v_fadd32x4(v_shuffle32x4(v580, v580, 0, 2, 4, 6), v_shuffle32x4(v580, v580, 1, 3, 5, 7));
            if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v581, v581, 0, 2, 4, 6), v_shuffle32x4(v581, v581, 1, 3, 5, 7)))) || (v582 = v_shuffle32x4(v_fmul32x4(v574, v553), 0, 0, 1, 2, 7), v583 = v_fadd32x4(v_shuffle32x4(v582, v582, 0, 2, 4, 6), v_shuffle32x4(v582, v582, 1, 3, 5, 7)), !(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v583, v583, 0, 2, 4, 6), v_shuffle32x4(v583, v583, 1, 3, 5, 7)))))) {
                v531 = v542;
            } else {
                v584 = v_shuffle32x4(v_fmul32x4(v562, v562), 0, 0, 1, 2, 7);
                v585 = v_fadd32x4(v_shuffle32x4(v584, v584, 0, 2, 4, 6), v_shuffle32x4(v584, v584, 1, 3, 5, 7));
                v586 = v_fadd32x4(v_shuffle32x4(v585, v585, 0, 2, 4, 6), v_shuffle32x4(v585, v585, 1, 3, 5, 7));
                v587 = rsqrtps(v586);
                v588 = v_shuffle32x4(v_fmul32x4(v571, v571), 0, 0, 1, 2, 7);
                v589 = v_fadd32x4(v_shuffle32x4(v588, v588, 0, 2, 4, 6), v_shuffle32x4(v588, v588, 1, 3, 5, 7));
                v590 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v562, v553), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v587, v587), v586), u128(0x3f0000003f000000, 0x3f0000003f000000))), v587, v_fneg32x4(v587))), 0, 0, 1, 2, 7);
                v591 = v_fadd32x4(v_shuffle32x4(v590, v590, 0, 2, 4, 6), v_shuffle32x4(v590, v590, 1, 3, 5, 7));
                v592 = v_fadd32x4(v_shuffle32x4(v589, v589, 0, 2, 4, 6), v_shuffle32x4(v589, v589, 1, 3, 5, 7));
                v593 = rsqrtps(v592);
                v594 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v591, v591, 0, 2, 4, 6), v_shuffle32x4(v591, v591, 1, 3, 5, 7)));
                v595 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v593, v593), v592), u128(0x3f0000003f000000, 0x3f0000003f000000)), v593, v593), v_fmul32x4(v571, v553)), 0, 0, 1, 2, 7);
                v596 = v_fadd32x4(v_shuffle32x4(v595, v595, 0, 2, 4, 6), v_shuffle32x4(v595, v595, 1, 3, 5, 7));
                v597 = v_fadd32x4(v_shuffle32x4(v596, v596, 0, 2, 4, 6), v_shuffle32x4(v596, v596, 1, 3, 5, 7));
                if (!(v594 >= 0.0f) || !(as_f32((uint32_t)v597) >= 0.0f)) {
                    if (!(0.0f > v594)) {
                        v531 = v542;
                        goto continue_b220;
                    }
                    if (0.0f > as_f32((uint32_t)v597)) {
                        v598 = v_fsub32x4(v569, v561);
                        v599 = v_shuffle32x4(v_fmul32x4(v598, v598), 0, 0, 1, 2, 7);
                        v600 = v_fadd32x4(v_shuffle32x4(v599, v599, 0, 2, 4, 6), v_shuffle32x4(v599, v599, 1, 3, 5, 7));
                        v601 = v_fadd32x4(v_shuffle32x4(v600, v600, 0, 2, 4, 6), v_shuffle32x4(v600, v600, 1, 3, 5, 7));
                        v602 = rsqrtps(v601);
                        v603 = v_fsub32x4(v570, v559);
                        v604 = v_shuffle32x4(v_fmul32x4(v603, v603), 0, 0, 1, 2, 7);
                        v605 = v_fadd32x4(v_shuffle32x4(v604, v604, 0, 2, 4, 6), v_shuffle32x4(v604, v604, 1, 3, 5, 7));
                        v606 = v_fadd32x4(v_shuffle32x4(v605, v605, 0, 2, 4, 6), v_shuffle32x4(v605, v605, 1, 3, 5, 7));
                        v607 = rsqrtps(v606);
                        v608 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v606) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v607, v607), v606), u128(0x3f0000003f000000, 0x3f0000003f000000)), v607, v607), v603), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v601) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v602, v602), v601), u128(0x3f0000003f000000, 0x3f0000003f000000)), v602, v602), v598)), 0, 0, 1, 2, 7);
                        v609 = v_fadd32x4(v_shuffle32x4(v608, v608, 0, 2, 4, 6), v_shuffle32x4(v608, v608, 1, 3, 5, 7));
                        if (!(-1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v609, v609, 0, 2, 4, 6), v_shuffle32x4(v609, v609, 1, 3, 5, 7))))) {
                            v531 = v542;
                            goto continue_b220;
                        }
                        *(uint16_u *)(v557 + 74) = v542;
                        *(uint16_u *)(v567 + 18) = v541;
                        v610 = *(float_u *)&v568->f0x8_64;
                        if (!(v534 > *(float_u *)(v560 + 8))) {
                            if (v534 > v610) {
                                v221 = v568;
                                v531 = v542;
                                goto continue_b220;
                            }
                        } else if (!(v534 > v610)) {
                            v221 = v568;
                            v531 = v542;
                            goto continue_b220;
                        }
                        v611 = v_fsub32x4(v559, v561);
                        v612 = v_fsub32x4(v569, v570);
                        v613 = v_fmul32x4(v611, v611);
                        v614 = v_fmul32x4(v612, v612);
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v613, v613, 0, 2, 4, 6), v_shuffle32x4(v613, v613, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v614, v614, 0, 2, 4, 6), v_shuffle32x4(v614, v614, 1, 3, 5, 7))))) {
                            *(uint32_u *)v558 = *(uint32_u *)v567;
                        } else {
                            *(uint32_u *)v567 = *(uint32_u *)v558;
                        }
                        if ((int32_t)v530 <= v538) {
                            v531 = v542;
                        } else {
                            v568 = *(ptr_u *)&local_3be8[72];
                            v615 = (void *)v568->f0x8_64;
                            v616 = v615 + v539;
                            v617 = v616 + 2;
                            memmove(v616, v617, v615 + ((uint64_t)v568->f0x4_32 << 1) - (uint64_t)v617);
                            v568->f0x4_32 = v568->f0x4_32 - 1;
                            v530 = v530 - 1;
                            v531 = __clobbered_r8;
                            v532 = __clobbered_rdx;
                        }
                        v537 = v537 - 1;
                        v221 = v568;
                        goto continue_b220;
                    }
                } else {
                    v618 = v_fsub32x4(v569, v561);
                    v619 = v_fsub32x4(v570, v559);
                    v620 = v_shuffle32x4(v_fmul32x4(v618, v618), 0, 0, 1, 2, 7);
                    v621 = v_shuffle32x4(v_fmul32x4(v619, v619), 0, 0, 1, 2, 7);
                    v622 = v_fadd32x4(v_shuffle32x4(v620, v620, 0, 2, 4, 6), v_shuffle32x4(v620, v620, 1, 3, 5, 7));
                    v623 = v_fadd32x4(v_shuffle32x4(v621, v621, 0, 2, 4, 6), v_shuffle32x4(v621, v621, 1, 3, 5, 7));
                    v624 = v_fadd32x4(v_shuffle32x4(v622, v622, 0, 2, 4, 6), v_shuffle32x4(v622, v622, 1, 3, 5, 7));
                    v625 = v_fadd32x4(v_shuffle32x4(v623, v623, 0, 2, 4, 6), v_shuffle32x4(v623, v623, 1, 3, 5, 7));
                    v626 = rsqrtps(v624);
                    v627 = rsqrtps(v625);
                    v628 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v625) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v627, v627), v625), u128(0x3f0000003f000000, 0x3f0000003f000000)), v627, v627), v619), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v624) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v626, v626), v624), u128(0x3f0000003f000000, 0x3f0000003f000000)), v626, v626), v618)), 0, 0, 1, 2, 7);
                    v629 = v_fadd32x4(v_shuffle32x4(v628, v628, 0, 2, 4, 6), v_shuffle32x4(v628, v628, 1, 3, 5, 7));
                    if (-1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v629, v629, 0, 2, 4, 6), v_shuffle32x4(v629, v629, 1, 3, 5, 7)))) {
                        *(uint16_u *)(v557 + 74) = v542;
                        *(uint16_u *)(v567 + 18) = v541;
                        v531 = v542;
                        goto continue_b220;
                    }
                }
                v531 = v542;
            }
        continue_b220:
            v630 = v537 + 1;
            v537 = v630;
            v538 = (uint16_t)v630;
        } while ((int32_t)v530 > (uint16_t)v537);
        v167 = *(ptr_u *)&local_3be8[72];
        *(uint32_u *)local_3af8 = v530;
    }
    *(uint64_u *)&local_3af8[64] = 0;
    for (;;) {
        if ((int32_t)v530 >= 1) {
            v631 = (struct s_144f048e0_40 *)v167->f0x28_64;
            *(uint32_u *)&local_3af8[208] = 0;
            v632 = (void *)v631 + 0x10280;
            v633 = (void *)v631 + 448;
            v634 = 0;
            do {
                v635 = v167->f0x8_64;
                v636 = *(uint16_u *)(v635 + ((uint64_t)(uint16_t)v634 << 1));
                v637 = v632 + ((uint32_t)(v636 * 5) << 4);
                v638 = v637 + 8;
                if ((*(uint8_t *)v638 & 0x10) == 0) goto continue_b252;
                v639 = v637 + 12;
                v640 = *(uint32_u *)v639;
                if ((v640 >> 9) & 1) goto continue_b252;
                *(uint64_u *)&local_3af8[224] = v636;
                v641 = *(uint128_t *)(v633 + (((uint32_t)*(uint16_u *)v637 & 0x3fff) << 4));
                v642 = v637 + 4;
                v643 = ((uint32_t)*(uint16_u *)v642 & 0x3fff) << 4;
                v644 = *(uint128_t *)(v633 + v643);
                if ((v640 >> 11) & 1) {
                    v645 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                    v646 = v_fmuladd32x4(v_fadd32x4(v644, v641), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v645), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v645, v645), u128(0x453ae800c0266666, 0x4580c666453ae800));
                    v647 = v_shuffle32x4(v_fmul32x4(v646, v646), 0, 0, 1, 2, 7);
                    v648 = v_fadd32x4(v_shuffle32x4(v647, v647, 0, 2, 4, 6), v_shuffle32x4(v647, v647, 1, 3, 5, 7));
                    v531 = (v531 & 0xffffffffffffff00) | (uint8_t)!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v648, v648, 0, 2, 4, 6), v_shuffle32x4(v648, v648, 1, 3, 5, 7))));
                } else {
                    v531 = 0;
                }
                *(uint64_u *)local_26f8 = 0x7f8000007f800000;
                *(uint64_u *)&local_26f8[8] = 0x7f8000007f800000;
                *(uint64_u *)local_26e8 = 0x7f8000007f800000;
                *(uint64_u *)&local_26e8[8] = 0x7f8000007f800000;
                *(uint64_u *)local_3708 = 0x7f8000007f800000;
                *(uint64_u *)&local_3708[8] = 0x7f8000007f800000;
                *(uint64_u *)&local_3708[16] = 0x7f8000007f800000;
                *(uint64_u *)&local_3708[24] = 0x7f8000007f800000;
                *(uint16_u *)&local_26e8[18] = 255;
                *(uint16_u *)&local_3708[34] = 255;
                *(uint8_t *)&local_26e8[20] = 0;
                *(uint8_t *)&local_3708[36] = 0;
                v649 = *(uint16_u *)(v637 + 18);
                *(uint16_u *)&local_26e8[16] = v649;
                v650 = *(uint16_u *)(v637 + 74);
                *(uint16_u *)&local_3708[32] = v650;
                v651 = v637 + 10;
                v652 = *(uint8_t *)v651;
                if (v652 == 1) {
                    *(uint128_t *)local_26f8 = *(uint128_t *)(v637 + 32);
                    *(uint16_u *)&local_26e8[18] = *(uint16_u *)(v637 + 16);
                    *(uint8_t *)&local_26e8[20] = v652;
                    v653 = (((v643 & 0xffffffffffff0000) | 255) & 0xffffffffffffff00) | v652;
                } else {
                    v653 = 0;
                }
                v654 = v637 + 11;
                v655 = *(uint8_t *)v654;
                if (v655 == 1) {
                    *(uint128_t *)local_3708 = *(uint128_t *)(v637 + 48);
                    *(uint16_u *)&local_3708[34] = *(uint16_u *)(v637 + 72);
                    *(uint8_t *)&local_3708[36] = v655;
                }
                v656 = v167->f0x28_64;
                v657 = v_fsub32x4(v644, v641);
                *(uint128_t *)&local_3be8[144] = v657;
                *(uint64_u *)&local_3af8[128] = v656;
                if ((uint8_t)v531 != 0) {
                    v658 = *(ptr_u *)&local_3af8[128];
                    v659 = v640;
                } else {
                    *(uint128_t *)&local_3be8[80] = v641;
                    *(uint128_t *)&local_3be8[96] = v644;
                    *(uint64_u *)&local_39f0[24] = v650;
                    *(uint128_t *)&local_3be8[224] = v_shuffle32x4(v_fmul32x4(v657, v657), 0, 0, 1, 2, 7);
                    v660 = movemask32x4(v_fcmp_oeq32x4(0, v657));
                    *(uint32_u *)&local_3af8[48] = ((uint64_t)v660 & 0xffffffffffffff00) | ((uint8_t)v660 & 7);
                    *(uint64_u *)&local_3be8[208] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_3be8[216] = 0x7fffffff7fffffff;
                    *(uint128_t *)&local_3af8[192] = v657 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    *(uint64_u *)&local_3be8[112] = 0x8000000080000000;
                    *(uint64_u *)&local_3be8[120] = 0x8000000080000000;
                    v661 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v657, v657, 1, 1, 3, 3), v657 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v657, 0, 1, -1, 5);
                    *(uint128_t *)&local_3af8[176] = v661;
                    *(uint128_t *)&local_3af8[160] = v_shuffle32x4(v_fmul32x4(v661, v661), 0, 0, 1, 2, 7);
                    v662 = 0;
                    v659 = v640;
                    v663 = v649;
                    do {
                        if ((uint16_t)v634 == (uint16_t)v662) goto continue_b275;
                        v664 = (uint16_t)v662;
                        v665 = *(uint16_u *)(v635 + (v664 << 1));
                        if (v649 == v665) {
                            v666 = 1;
                        } else {
                            v666 = v650 == v665;
                        }
                        if (v666 != 0) {
                            v531 = v665;
                            goto continue_b275;
                        }
                        v667 = (void *)(uint64_t)((uint32_t)((uint64_t)v665 * 5) << 4);
                        v653 = (uint64_t)v632 + (uint64_t)v667;
                        v668 = *(uint32_u *)(v653 + 12);
                        if ((v668 & 0x200) != 0) {
                            v653 = (uint64_t)v667;
                            v531 = v665;
                            goto continue_b275;
                        }
                        v669 = *(uint128_t *)(v633 + (((uint32_t)*(uint16_u *)v653 & 0x3fff) << 4));
                        v670 = *(uint128_t *)(v633 + (((uint32_t)*(uint16_u *)(v653 + 4) & 0x3fff) << 4));
                        if ((v668 & 0x800) != 0) {
                            v671 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                            v672 = v_fmuladd32x4(v_fadd32x4(v669, v670), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v671), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v671, v671), u128(0x453ae800c0266666, 0x4580c666453ae800));
                            v673 = v_shuffle32x4(v_fmul32x4(v672, v672), 0, 0, 1, 2, 7);
                            v674 = v_fadd32x4(v_shuffle32x4(v673, v673, 0, 2, 4, 6), v_shuffle32x4(v673, v673, 1, 3, 5, 7));
                            if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v674, v674, 0, 2, 4, 6), v_shuffle32x4(v674, v674, 1, 3, 5, 7))))) {
                                v531 = v665;
                                goto continue_b275;
                            }
                        }
                        v675 = v_fsub32x4(v670, v669);
                        v676 = v_shuffle32x4(v_fmul32x4(v675, v675), 0, 0, 1, 2, 7);
                        v677 = v_fadd32x4(v_shuffle32x4(v676, v676, 0, 2, 4, 6), v_shuffle32x4(v676, v676, 1, 3, 5, 7));
                        v678 = v_fadd32x4(v_shuffle32x4(v677, v677, 0, 2, 4, 6), v_shuffle32x4(v677, v677, 1, 3, 5, 7));
                        if (1.1920929e-7f > as_f32((uint32_t)v678)) {
                            v531 = v665;
                            goto continue_b275;
                        }
                        v679 = v_fsub32x4(v641, v669);
                        v680 = v_shuffle32x4(v_fmul32x4(v679, v679), 0, 0, 1, 2, 7);
                        v681 = v_fadd32x4(v_shuffle32x4(v680, v680, 0, 2, 4, 6), v_shuffle32x4(v680, v680, 1, 3, 5, 7));
                        v682 = v_fadd32x4(v_shuffle32x4(v681, v681, 0, 2, 4, 6), v_shuffle32x4(v681, v681, 1, 3, 5, 7));
                        *(uint128_t *)&local_3be8[160] = v682;
                        if (1.1920929e-7f > as_f32((uint32_t)v682)) {
                            v531 = v665;
                            goto continue_b275;
                        }
                        v683 = v_fsub32x4(v641, v670);
                        v684 = v_shuffle32x4(v_fmul32x4(v683, v683), 0, 0, 1, 2, 7);
                        v685 = v_fadd32x4(v_shuffle32x4(v684, v684, 0, 2, 4, 6), v_shuffle32x4(v684, v684, 1, 3, 5, 7));
                        if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v685, v685, 0, 2, 4, 6), v_shuffle32x4(v685, v685, 1, 3, 5, 7)))) {
                            v531 = v665;
                            goto continue_b275;
                        }
                        v686 = v_fsub32x4(v644, v669);
                        v687 = v_shuffle32x4(v_fmul32x4(v686, v686), 0, 0, 1, 2, 7);
                        v688 = v_fadd32x4(v_shuffle32x4(v687, v687, 0, 2, 4, 6), v_shuffle32x4(v687, v687, 1, 3, 5, 7));
                        v689 = v_fadd32x4(v_shuffle32x4(v688, v688, 0, 2, 4, 6), v_shuffle32x4(v688, v688, 1, 3, 5, 7));
                        if (1.1920929e-7f > as_f32((uint32_t)v689)) {
                            v531 = v665;
                            goto continue_b275;
                        }
                        v690 = v_fsub32x4(v644, v670);
                        v691 = v_shuffle32x4(v_fmul32x4(v690, v690), 0, 0, 1, 2, 7);
                        v692 = v_fadd32x4(v_shuffle32x4(v691, v691, 0, 2, 4, 6), v_shuffle32x4(v691, v691, 1, 3, 5, 7));
                        if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v692, v692, 0, 2, 4, 6), v_shuffle32x4(v692, v692, 1, 3, 5, 7)))) {
                            v531 = v665;
                            goto continue_b275;
                        }
                        v693 = v_shuffle32x4(v_shuffle32x4(v686, v_shuffle32x4(v679, v683, 2, 6, 3, 7), 4, 5, 2, 3), v690, 0, 1, 2, 6);
                        if ((v_fcmp_ugt32x4(u128(0x3e8f5c293e8f5c29, 0x3e8f5c293e8f5c29), v_fmax_x86_32x4(v693 ^ *(uint128_u *)&local_3be8[112], v693)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v531 = v665;
                            goto continue_b275;
                        }
                        v694 = *(uint128_t *)&local_3be8[144];
                        v695 = *(uint128_t *)&local_3be8[224];
                        v696 = v_fsub32x4(v669, v641);
                        v697 = v_shuffle32x4(v_fmul32x4(v696, v675), 0, 0, 1, 2, 7);
                        v698 = v_fadd32x4(v_shuffle32x4(v697, v697, 0, 2, 4, 6), v_shuffle32x4(v697, v697, 1, 3, 5, 7));
                        v699 = v_fadd32x4(v_shuffle32x4(v695, v695, 0, 2, 4, 6), v_shuffle32x4(v695, v695, 1, 3, 5, 7));
                        v700 = v_shuffle32x4(v_fmul32x4(v694, v675), 0, 0, 1, 2, 7);
                        v701 = v_fadd32x4(v_shuffle32x4(v700, v700, 0, 2, 4, 6), v_shuffle32x4(v700, v700, 1, 3, 5, 7));
                        v702 = v_fadd32x4(v_shuffle32x4(v699, v699, 0, 2, 4, 6), v_shuffle32x4(v699, v699, 1, 3, 5, 7));
                        v703 = v_fadd32x4(v_shuffle32x4(v701, v701, 0, 2, 4, 6), v_shuffle32x4(v701, v701, 1, 3, 5, 7));
                        v704 = v_shuffle32x4(v_fmul32x4(v696, v694), 0, 0, 1, 2, 7);
                        v705 = v_fadd32x4(v_shuffle32x4(v704, v704, 0, 2, 4, 6), v_shuffle32x4(v704, v704, 1, 3, 5, 7));
                        v706 = v_fmuladd32x4(v_fneg32x4(v703), v703, v_fmul32x4(v702, v678));
                        v707 = v_fadd32x4(v_shuffle32x4(v705, v705, 0, 2, 4, 6), v_shuffle32x4(v705, v705, 1, 3, 5, 7));
                        v708 = rcpps(v706);
                        v709 = v_fadd32x4(v707, v703);
                        v710 = rcpps(v702);
                        v711 = v_fmul32x4(v_fmuladd32x4(v703, v_fadd32x4(v_shuffle32x4(v698, v698, 0, 2, 4, 6), v_shuffle32x4(v698, v698, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v707, v678))), v_fmuladd32x4(v_fmuladd32x4(v708, v706, u128(0xbf800000bf800000, 0xbf800000bf800000)), v708, v_fneg32x4(v708)));
                        v712 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v702, v710, u128(0xbf800000bf800000, 0xbf800000bf800000))), v710, v710);
                        v713 = v_fmul32x4(v712, v_fmin_x86_32x4(v707, v709));
                        v714 = v_select32x4(v_fcmp_olt32x4(v713, v711), v_fmin_x86_32x4(v711, v_fmul32x4(v712, v_fmax_x86_32x4(v707, v709))), v713);
                        v715 = v_fmuladd32x4(v694, v_fcmp_olt32x4(0, v714) & v_fmin_x86_32x4(v714, u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_3be8[80]);
                        v716 = rcpps(v678);
                        v717 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v715, v669), v675), 0, 0, 1, 2, 7);
                        v718 = v_fadd32x4(v_shuffle32x4(v717, v717, 0, 2, 4, 6), v_shuffle32x4(v717, v717, 1, 3, 5, 7));
                        v719 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v678, v716, u128(0xbf800000bf800000, 0xbf800000bf800000))), v716, v716), v_fadd32x4(v_shuffle32x4(v718, v718, 0, 2, 4, 6), v_shuffle32x4(v718, v718, 1, 3, 5, 7)));
                        v720 = v_fadd32x4(v715, v_fmuladd32x4(v_fneg32x4(v675), v_fmin_x86_32x4(v719, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v719), v_fneg32x4(v669)));
                        v641 = *(uint128_t *)&local_3be8[80];
                        v721 = v_shuffle32x4(v_fmul32x4(v720, v720), 0, 0, 1, 2, 7);
                        v722 = v_fadd32x4(v_shuffle32x4(v721, v721, 0, 2, 4, 6), v_shuffle32x4(v721, v721, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v722, v722, 0, 2, 4, 6), v_shuffle32x4(v722, v722, 1, 3, 5, 7))) >= 0.0784f) {
                            v644 = *(uint128_t *)&local_3be8[96];
                            v531 = v665;
                            goto continue_b275;
                        }
                        v723 = v_shuffle32x4(v675, v675, 1, 1, 3, 3);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v675)) & 7) == 0) {
                            v724 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v675 & *(uint128_u *)&local_3be8[208], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                v724 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            } else {
                                v725 = v_shuffle32x4(v_shuffle32x4(v723, v675 ^ *(uint128_u *)&local_3be8[112], 0, 4, 1, 5), v675, 0, 1, -1, 5);
                                v726 = v_shuffle32x4(v_fmul32x4(v725, v725), 0, 0, 1, 2, 7);
                                v727 = v_fadd32x4(v_shuffle32x4(v726, v726, 0, 2, 4, 6), v_shuffle32x4(v726, v726, 1, 3, 5, 7));
                                v724 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v727, v727, 0, 2, 4, 6), v_shuffle32x4(v727, v727, 1, 3, 5, 7))), v725);
                            }
                            v641 = *(uint128_t *)&local_3be8[80];
                        }
                        *(uint128_t *)&local_3be8[192] = v724;
                        v728 = movemask32x4(v_fcmp_olt32x4(v724 & *(uint128_u *)&local_3be8[208], u128(0x7f8000007f800000, 0x7f8000007f800000)));
                        v644 = *(uint128_t *)&local_3be8[96];
                        *(uint128_t *)&local_3af8[144] = v723;
                        if ((~v728 & 7) != 0) {
                            v531 = v665;
                            goto continue_b275;
                        }
                        if (*(uint8_t *)&local_3af8[48] == 7) {
                            v729 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_t *)&local_3af8[192], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v729 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v730 = *(uint128_t *)&local_3af8[160];
                            v731 = v_fadd32x4(v_shuffle32x4(v730, v730, 0, 2, 4, 6), v_shuffle32x4(v730, v730, 1, 3, 5, 7));
                            v729 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v731, v731, 0, 2, 4, 6), v_shuffle32x4(v731, v731, 1, 3, 5, 7))), *(uint128_u *)&local_3af8[176]);
                        }
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v729 & *(uint128_u *)&local_3be8[208], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v644 = *(uint128_t *)&local_3be8[96];
                            v531 = v665;
                            goto continue_b275;
                        }
                        v732 = v_shuffle32x4(v_fmul32x4(v729, *(uint128_u *)&local_3be8[192]), 0, 0, 1, 2, 7);
                        v733 = v_fadd32x4(v_shuffle32x4(v732, v732, 0, 2, 4, 6), v_shuffle32x4(v732, v732, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v733, v733, 0, 2, 4, 6), v_shuffle32x4(v733, v733, 1, 3, 5, 7))) >= 0.975f) {
                            if (!(as_f32((uint32_t)v678) > 1.1920929e-7f)) {
                                v734 = 0;
                            } else {
                                v735 = v_shuffle32x4(v_fmul32x4(v679, v675), 0, 0, 1, 2, 7);
                                v736 = v_shuffle32x4(v_fmul32x4(v686, v675), 0, 0, 1, 2, 7);
                                v737 = v_fadd32x4(v_shuffle32x4(v736, v735, 0, 2, 4, 6), v_shuffle32x4(v736, v735, 1, 3, 5, 7));
                                v738 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v678));
                                v734 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v737, 0, 0, 2, 4, 6), v_shuffle32x4(v737, 0, 1, 3, 5, 7)), v_shuffle32x4(v738, v738, 0, 0, 0, 0));
                            }
                            v739 = *(uint128_t *)&local_3be8[80];
                            *(uint64_u *)&local_3af8[112] = v659;
                            *(uint64_u *)&local_3af8[80] = v663;
                            if (!(as_f32((uint32_t)v702) > 1.1920929e-7f)) {
                                v740 = 0;
                            } else {
                                v741 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v670, v739), *(uint128_u *)&local_3be8[144]), 0, 0, 1, 2, 7);
                                v742 = v_fadd32x4(v_shuffle32x4(v741, v741, 0, 2, 4, 6), v_shuffle32x4(v741, v741, 1, 3, 5, 7));
                                v743 = v_fadd32x4(v_shuffle32x4(v742, v742, 0, 2, 4, 6), v_shuffle32x4(v742, v742, 1, 3, 5, 7));
                                v740 = insert128(v743, as_u32(as_f32((uint32_t)v743) / as_f32((uint32_t)v702)), 0, 32);
                            }
                            v744 = v_fcmp_ole32x4(v734, u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v745 = insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < as_f32((uint32_t)v702)), 0, 32) & insert128(v707, as_u32(as_f32((uint32_t)v707) / as_f32((uint32_t)v702)), 0, 32);
                            v746 = movemask64x2(v_shuffle32x4(v744, v744, 0, 0, 5, 5));
                            v747 = as_f32((uint32_t)v_shuffle32x4(v734, v734, 1, 1, 3, 3));
                            v748 = (v747 >= 0.0f) & (v746 >> 1);
                            v749 = (as_f32((uint32_t)v734) >= 0.0f) & v746;
                            v750 = (uint32_t)v_fcmp_ole32x4(v745, 0x3f800000) & (uint32_t)v_fcmp_ole32x4(0, v745);
                            v751 = (uint32_t)v_fcmp_ole32x4(v740, 0x3f800000) & (uint32_t)v_fcmp_ole32x4(0, v740);
                            if (v748 != 0 || (v750 & 1) == 0 || v749 == 0 || (v751 & 1) != 0) {
                                v641 = *(uint128_t *)&local_3be8[80];
                                v663 = *(uint64_u *)&local_3af8[80];
                                v659 = *(uint64_u *)&local_3af8[112];
                                if (((v750 | (v749 | ~(v748 & v751))) & 1) != 0) {
                                    v644 = *(uint128_t *)&local_3be8[96];
                                    v531 = v665;
                                    goto continue_b275;
                                }
                                v752 = *(uint64_u *)&local_3af8[128] + 0x10280;
                                if (v530 <= (uint32_t)v663) {
                                    v753 = 0;
                                } else {
                                    v753 = (*(uint32_u *)(v752 + ((uint32_t)(v663 * 5) << 4) + 12) & 3) == 1;
                                }
                                v754 = *(uint16_u *)(v653 + 74);
                                if (v530 <= v754) {
                                    v755 = 0;
                                } else {
                                    v756 = *(uint32_u *)(v752 + ((uint32_t)((uint64_t)v754 * 5) << 4) + 12) & 3;
                                    v755 = v756 == 1;
                                }
                                v663 = *(uint64_u *)&local_3af8[80];
                                v757 = v_fmuladd32x4(v675, v_shuffle32x4(v734, v734, 1, 1, 5, 5), v696);
                                v758 = v_shuffle32x4(v_fmul32x4(v757, v757), 0, 0, 1, 2, 7);
                                v759 = v_fadd32x4(v_shuffle32x4(v758, v758, 0, 2, 4, 6), v_shuffle32x4(v758, v758, 1, 3, 5, 7));
                                v760 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v759, v759, 0, 2, 4, 6), v_shuffle32x4(v759, v759, 1, 3, 5, 7)));
                                v761 = 0.0001f >= v760;
                                v762 = (v653 & 0xffffffffffffff00) | v761;
                                if ((v753 | v761) != 0) {
                                    if (!(0.0001f >= v760)) {
                                        v644 = *(uint128_t *)&local_3be8[96];
                                        v653 = v762;
                                        v531 = v665;
                                        goto continue_b275;
                                    }
                                } else {
                                    v763 = !(0.005625f >= v760);
                                    v762 = (v653 & 0xffffffffffffff00) | v763;
                                    if ((v755 | v763) != 0) {
                                        v644 = *(uint128_t *)&local_3be8[96];
                                        v653 = v762;
                                        v531 = v665;
                                        goto continue_b275;
                                    }
                                }
                                v764 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v740) + 0.075f, 1.01f));
                                v765 = f32_max_x86(v747 + -0.075f, -0.01f);
                                v766 = (uint64_t)local_26f8;
                                v653 = (v762 & 0xffffffffffffff00) | 1;
                                v767 = v_fmuladd32x4(v_shuffle32x4(v764, v764, 0, 0, 0, 0), *(uint128_u *)&local_3be8[144], v641);
                            } else {
                                v768 = *(uint64_u *)&local_3af8[128] + 0x10280;
                                v769 = *(uint64_u *)&local_39f0[24];
                                if (v530 <= (uint32_t)v769) {
                                    v770 = 0;
                                } else {
                                    v770 = (*(uint32_u *)(v768 + ((uint32_t)(v769 * 5) << 4) + 12) & 3) == 1;
                                }
                                v641 = *(uint128_t *)&local_3be8[80];
                                v663 = *(uint64_u *)&local_3af8[80];
                                v771 = *(uint16_u *)(v653 + 18);
                                if (v530 <= v771) {
                                    v772 = 0;
                                } else {
                                    v773 = *(uint32_u *)(v768 + ((uint32_t)((uint64_t)v771 * 5) << 4) + 12) & 3;
                                    v772 = v773 == 1;
                                }
                                v774 = (uint32_t)v734;
                                v659 = *(uint64_u *)&local_3af8[112];
                                v775 = v_fmuladd32x4(v675, v_shuffle32x4(v774, v774, 0, 0, 0, 0), v_fsub32x4(v669, *(uint128_u *)&local_3be8[96]));
                                v776 = v_shuffle32x4(v_fmul32x4(v775, v775), 0, 0, 1, 2, 7);
                                v777 = v_fadd32x4(v_shuffle32x4(v776, v776, 0, 2, 4, 6), v_shuffle32x4(v776, v776, 1, 3, 5, 7));
                                v778 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v777, v777, 0, 2, 4, 6), v_shuffle32x4(v777, v777, 1, 3, 5, 7)));
                                v779 = 0.0001f >= v778;
                                if ((v770 | v779) != 0) {
                                    if (!(0.0001f >= v778)) {
                                        v644 = *(uint128_t *)&local_3be8[96];
                                        v653 = (v653 & 0xffffffffffffff00) | v779;
                                        v531 = v665;
                                        goto continue_b275;
                                    }
                                } else {
                                    v780 = !(0.005625f >= v778);
                                    if ((v772 | v780) != 0) {
                                        v644 = *(uint128_t *)&local_3be8[96];
                                        v653 = (v653 & 0xffffffffffffff00) | v780;
                                        v531 = v665;
                                        goto continue_b275;
                                    }
                                }
                                v781 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v745) + -0.05f, -0.01f));
                                v765 = f32_min_x86(as_f32((uint32_t)v734) + 0.05f, 1.01f);
                                v766 = (uint64_t)local_3708;
                                v653 = 0;
                                v767 = v_fmuladd32x4(v_shuffle32x4(v781, v781, 0, 0, 0, 0), *(uint128_u *)&local_3be8[144], v641);
                            }
                            v644 = *(uint128_t *)&local_3be8[96];
                            v782 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v765), (uint128_t)as_u32(v765), 0, 0, 0, 0), v675, v669);
                        } else {
                            v783 = v_shuffle32x4(v_fmul32x4(v696, v696), 0, 0, 1, 2, 7);
                            v784 = v_fadd32x4(v_shuffle32x4(v783, v783, 0, 2, 4, 6), v_shuffle32x4(v783, v783, 1, 3, 5, 7));
                            v785 = v_fadd32x4(v_shuffle32x4(v784, v784, 0, 2, 4, 6), v_shuffle32x4(v784, v784, 1, 3, 5, 7));
                            v786 = rsqrtps(v785);
                            v787 = v_fsub32x4(v670, *(uint128_u *)&local_3be8[80]);
                            v788 = v_fmul32x4(v696, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v786, v786), v785), u128(0x3f0000003f000000, 0x3f0000003f000000)), v786, v786));
                            v789 = v_shuffle32x4(v_fmul32x4(v787, v787), 0, 0, 1, 2, 7);
                            v790 = v_fadd32x4(v_shuffle32x4(v789, v789, 0, 2, 4, 6), v_shuffle32x4(v789, v789, 1, 3, 5, 7));
                            v791 = v_fadd32x4(v_shuffle32x4(v790, v790, 0, 2, 4, 6), v_shuffle32x4(v790, v790, 1, 3, 5, 7));
                            v792 = rsqrtps(v791);
                            v793 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v792, v792), v791), u128(0x3f0000003f000000, 0x3f0000003f000000)), v792, v792), v787);
                            v794 = v_shuffle32x4(v793, v788, 0, 5, 2, 3);
                            v795 = v_fcmp_olt32x4(v_fmuladd32x4(v729, v_shuffle32x4(v788, v793, 0, 5, 2, 3), v_fmul32x4(v_shuffle32x4(v794, v794, 1, 0, 6, 7), v_shuffle32x4(v729, v729, 1, 0, 6, 7))), 0);
                            if ((~v_shuffle32x4(v795, v795, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                                v641 = *(uint128_t *)&local_3be8[80];
                                v644 = *(uint128_t *)&local_3be8[96];
                                v531 = v665;
                                goto continue_b275;
                            }
                            v796 = *(uint128_t *)&local_3be8[160];
                            v797 = rsqrtps(v796);
                            v798 = *(uint128_t *)&local_3be8[192];
                            v799 = v_fmul32x4(v679, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v797, v797), v796), u128(0x3f0000003f000000, 0x3f0000003f000000)), v797, v797));
                            v800 = rsqrtps(v689);
                            v801 = v_fmul32x4(v686, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v689, v_fmul32x4(v800, v800)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v800, v800));
                            v802 = v_shuffle32x4(v801, v799, 0, 5, 2, 3);
                            v641 = *(uint128_t *)&local_3be8[80];
                            v803 = v_fcmp_uge32x4(v_fmuladd32x4(v798, v_shuffle32x4(v799, v801, 0, 5, 2, 3), v_fmul32x4(v_shuffle32x4(v802, v802, 1, 0, 6, 7), v_shuffle32x4(v798, v798, 1, 0, 6, 7))), 0);
                            v644 = *(uint128_t *)&local_3be8[96];
                            if (1.1920929e-7f >= as_f32((uint32_t)v678) || (v_shuffle32x4(v803, v803, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                                v531 = v665;
                                goto continue_b275;
                            }
                            v804 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_3af8[144], v675 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v675, 0, 1, -1, 5);
                            v805 = v_shuffle32x4(v_fmul32x4(v804, v804), 0, 0, 1, 2, 7);
                            v806 = v_fadd32x4(v_shuffle32x4(v805, v805, 0, 2, 4, 6), v_shuffle32x4(v805, v805, 1, 3, 5, 7));
                            v807 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v806, v806, 0, 2, 4, 6), v_shuffle32x4(v806, v806, 1, 3, 5, 7))), v804);
                            v808 = v_shuffle32x4(v_fmul32x4(v807, *(uint128_u *)&local_3be8[144]), 0, 0, 1, 2, 7);
                            v809 = v_fadd32x4(v_shuffle32x4(v808, v808, 0, 2, 4, 6), v_shuffle32x4(v808, v808, 1, 3, 5, 7));
                            v810 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v809, v809, 0, 2, 4, 6), v_shuffle32x4(v809, v809, 1, 3, 5, 7)));
                            if (1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v810) ^ 0x80000000), v810)) {
                                v644 = *(uint128_t *)&local_3be8[96];
                                v531 = v665;
                                goto continue_b275;
                            }
                            v811 = v637 + 64;
                            v812 = *(float_u *)v811;
                            if (v812 > 100000.0f) {
                                v813 = as_f32(rsqrtss((uint32_t)v702));
                                v812 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v702)) & as_u32(f32_fma(f32_fma(-0.5f, v813 * v813 * as_f32((uint32_t)v702), 0.5f), v813, v813) * as_f32((uint32_t)v702)));
                                *(float_u *)v811 = v812;
                            }
                            if (1.1920929e-7f >= v812) {
                                v814 = 0.01f;
                            } else {
                                v815 = (uint8_t)v659 & 1;
                                if (v815 != 0) {
                                    v816 = 1.0f;
                                } else {
                                    v816 = 0.0f;
                                }
                                if (v815 == 0) {
                                    v817 = 0.01f;
                                } else {
                                    v817 = 0.0f;
                                }
                                v814 = f32_fma(v816, 0.05f, v817);
                            }
                            v818 = (void *)(v653 + 64);
                            v819 = *(float_u *)v818;
                            if (!(v819 > 100000.0f)) {
                                v820 = (uint128_t)as_u32(v819);
                            } else {
                                v821 = as_f32(rsqrtss((uint32_t)v678));
                                v820 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v678)), 0, 32) & insert128(v678, as_u32(f32_fma(f32_fma(-0.5f, v821 * v821 * as_f32((uint32_t)v678), 0.5f), v821, v821) * as_f32((uint32_t)v678)), 0, 32);
                                *(uint32_u *)v818 = v820;
                            }
                            if (1.1920929e-7f >= as_f32((uint32_t)v820)) {
                                v822 = 0.01f;
                            } else {
                                v823 = (uint8_t)v668 & 1;
                                if (v823 != 0) {
                                    v824 = 1.0f;
                                } else {
                                    v824 = 0.0f;
                                }
                                if (v823 == 0) {
                                    v825 = 0.01f;
                                } else {
                                    v825 = 0.0f;
                                }
                                v822 = f32_fma(v824, 0.05f, v825);
                            }
                            v826 = v_shuffle32x4(v_fmul32x4(v807, v669), 0, 0, 1, 2, 7);
                            v827 = v_fadd32x4(v_shuffle32x4(v826, v826, 0, 2, 4, 6), v_shuffle32x4(v826, v826, 1, 3, 5, 7));
                            v828 = v_shuffle32x4(v_fmul32x4(v807, *(uint128_u *)&local_3be8[80]), 0, 0, 1, 2, 7);
                            v829 = v_fadd32x4(v_shuffle32x4(v828, v828, 0, 2, 4, 6), v_shuffle32x4(v828, v828, 1, 3, 5, 7));
                            v830 = v_fadd32x4(v_shuffle32x4(v827, v827, 0, 2, 4, 6), v_shuffle32x4(v827, v827, 1, 3, 5, 7));
                            v641 = *(uint128_t *)&local_3be8[80];
                            v831 = (as_f32((uint32_t)v830) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v829, v829, 0, 2, 4, 6), v_shuffle32x4(v829, v829, 1, 3, 5, 7)))) / v810;
                            v644 = *(uint128_t *)&local_3be8[96];
                            if (!(v831 > as_f32(as_u32(v814) ^ (uint32_t)*(uint128_u *)&local_3be8[112])) || !(v814 + 1.0f > v831)) {
                                v531 = v665;
                                goto continue_b275;
                            }
                            v832 = v_shuffle32x4((uint128_t)as_u32(v831), (uint128_t)as_u32(v831), 0, 0, 0, 0);
                            v833 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v832, *(uint128_u *)&local_3be8[144], v679), v675), 0, 0, 1, 2, 7);
                            v834 = v_fadd32x4(v_shuffle32x4(v833, v833, 0, 2, 4, 6), v_shuffle32x4(v833, v833, 1, 3, 5, 7));
                            v835 = v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v834, v834, 0, 2, 4, 6), v_shuffle32x4(v834, v834, 1, 3, 5, 7)), v678);
                            v644 = *(uint128_t *)&local_3be8[96];
                            if (!(as_f32((uint32_t)v835) > as_f32(as_u32(v822) ^ (uint32_t)*(uint128_u *)&local_3be8[112]))) {
                                v531 = v665;
                                goto continue_b275;
                            }
                            if (!(v822 + 1.0f > as_f32((uint32_t)v835))) {
                                v531 = v665;
                                goto continue_b275;
                            }
                            v836 = (uint32_t)v832;
                            v837 = v_fmul32x4(v_shuffle32x4(v836, v836, 0, 0, 0, 0), *(uint128_u *)&local_3be8[144]);
                            v838 = (uint32_t)v835;
                            v767 = v_fadd32x4(v837, v641);
                            v839 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v838, v838, 0, 0, 0, 0), v675, v669), v767);
                            v840 = as_f32((uint32_t)v_shuffle64x2(v839, v839, 1, 2));
                            v641 = *(uint128_t *)&local_3be8[80];
                            if (!(0.28f > f32_max_x86(as_f32(as_u32(v840) ^ (uint32_t)*(uint128_u *)&local_3be8[112]), v840))) {
                                v644 = *(uint128_t *)&local_3be8[96];
                                v531 = v665;
                                goto continue_b275;
                            }
                            v841 = v_fmul32x4(v839, v839);
                            if (!(0.2f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v841, v841, 0, 2, 4, 6), v_shuffle32x4(v841, v841, 1, 3, 5, 7))))) {
                                v644 = *(uint128_t *)&local_3be8[96];
                                v531 = v665;
                                goto continue_b275;
                            }
                            v842 = (uint32_t)v_select32x4(insert128(v830, (uint32_t)-(int32_t)(v831 < -0.0001f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v843 = v_shuffle32x4(v_fmul32x4(v837, v837), 0, 0, 1, 2, 7);
                            v844 = v_fadd32x4(v_shuffle32x4(v843, v843, 0, 2, 4, 6), v_shuffle32x4(v843, v843, 1, 3, 5, 7));
                            v845 = v_fadd32x4(v_shuffle32x4(v844, v844, 0, 2, 4, 6), v_shuffle32x4(v844, v844, 1, 3, 5, 7));
                            v846 = rsqrtps(v845);
                            v847 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v837, *(uint128_u *)&local_3be8[192]), v_shuffle32x4(v842, v842, 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v846, v846), v845), u128(0x3f0000003f000000, 0x3f0000003f000000))), v846, v_fneg32x4(v846))), 0, 0, 1, 2, 7);
                            v848 = v_fadd32x4(v_shuffle32x4(v847, v847, 0, 2, 4, 6), v_shuffle32x4(v847, v847, 1, 3, 5, 7));
                            v849 = v_fadd32x4(v_shuffle32x4(v848, v848, 0, 2, 4, 6), v_shuffle32x4(v848, v848, 1, 3, 5, 7));
                            if (((uint8_t)(v668 & (uint32_t)v659) & 1) != 0) {
                                v644 = *(uint128_t *)&local_3be8[96];
                                v641 = *(uint128_t *)&local_3be8[80];
                            } else {
                                v850 = *(float_u *)v811;
                                if (v850 > 100000.0f) {
                                    v851 = as_f32(rsqrtss((uint32_t)v702));
                                    v852 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v702)), 0, 32) & insert128(v702, as_u32(f32_fma(f32_fma(-0.5f, v851 * v851 * as_f32((uint32_t)v702), 0.5f), v851, v851) * as_f32((uint32_t)v702)), 0, 32);
                                    *(uint32_u *)v811 = v852;
                                    v820 = *(uint32_u *)v818;
                                } else {
                                    v852 = (uint128_t)as_u32(v850);
                                }
                                if (as_f32((uint32_t)v820) > 100000.0f) {
                                    v853 = as_f32(rsqrtss((uint32_t)v678));
                                    v820 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v678)), 0, 32) & insert128(v678, as_u32(f32_fma(f32_fma(-0.5f, v853 * v853 * as_f32((uint32_t)v678), 0.5f), v853, v853) * as_f32((uint32_t)v678)), 0, 32);
                                    *(uint32_u *)v818 = v820;
                                }
                                v854 = 0.0f >= as_f32((uint32_t)v849);
                                v855 = v_select32x4(v_shl32x4(v_shuffle8x16(v854, v854, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f - v831), 0, 32), v835, 0, 4, 2, 3), v_shuffle32x4(insert128(v830, as_u32(v831), 0, 32), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v835)), 0, 32), 0, 4, 2, 3));
                                v856 = v_fcmp_ugt32x4(v_fmul32x4(v_shuffle32x4(v852, v820, 0, 4, 2, 3), v_fcmp_uge32x4(v855, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v855)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                                v641 = *(uint128_t *)&local_3be8[80];
                                v644 = *(uint128_t *)&local_3be8[96];
                                if ((~v_shuffle32x4(v856, v856, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                                    v531 = v665;
                                    goto continue_b275;
                                }
                            }
                            if (!(0.0f >= as_f32((uint32_t)v849))) {
                                v766 = (uint64_t)local_3708;
                                v653 = 0;
                            } else {
                                v766 = (uint64_t)local_26f8;
                                v653 = (v653 & 0xffffffffffffff00) | 1;
                            }
                            v782 = v767;
                        }
                        v857 = v766 + 36;
                        if (*(uint8_t *)v857 == 1) {
                            if ((uint8_t)v653 == 0) {
                                v644 = v641;
                            }
                            v858 = v_fsub32x4(*(uint128_t *)v766, v644);
                            v859 = v_fsub32x4(v767, v644);
                            v860 = v_shuffle32x4(v_fmul32x4(v858, v858), 0, 0, 1, 2, 7);
                            v861 = v_shuffle32x4(v_fmul32x4(v859, v859), 0, 0, 1, 2, 7);
                            v862 = v_fadd32x4(v_shuffle32x4(v860, v860, 0, 2, 4, 6), v_shuffle32x4(v860, v860, 1, 3, 5, 7));
                            v863 = v_fadd32x4(v_shuffle32x4(v861, v861, 0, 2, 4, 6), v_shuffle32x4(v861, v861, 1, 3, 5, 7));
                            v644 = *(uint128_t *)&local_3be8[96];
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v862, v862, 0, 2, 4, 6), v_shuffle32x4(v862, v862, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v863, v863, 0, 2, 4, 6), v_shuffle32x4(v863, v863, 1, 3, 5, 7))))) {
                                v531 = v665;
                                goto continue_b275;
                            }
                        }
                        *(uint8_t *)v857 = 1;
                        *(uint128_t *)v766 = v767;
                        v864 = (uint8_t)v653 != 0 ? (uint64_t)local_26f8 : (uint64_t)local_3708;
                        *(uint128_t *)(v864 + 16) = v782;
                        *(uint16_u *)(v864 + 34) = v665;
                        v531 = v665;
                    continue_b275:
                        v865 = v662 + 1;
                        v662 = v865;
                    } while ((int32_t)v530 > (uint16_t)v662);
                    v167 = *(ptr_u *)&local_3be8[72];
                    v653 = (v653 & 0xffffffffffffff00) | *(uint8_t *)&local_26e8[20];
                    v658 = (struct s_144f048e0_40 *)v167->f0x28_64;
                }
                if (((uint8_t)v653 & 1) != 0) {
                    *(uint32_u *)v639 = ((uint32_t)(v659 << 1) & 0xa) | (uint32_t)v659 | 0x10;
                    sub_144f0e340(local_3938, v637, 0);
                    sub_140088fc0(local_3938, local_26f8);
                    v866 = (void *)v658 + ((uint32_t)((uint64_t)*(uint16_u *)&local_26e8[18] * 5) << 4);
                    v867 = v866 + 0x10280;
                    v868 = v866 + 0x1028c;
                    v869 = *(uint32_u *)v868;
                    if (((uint8_t)v869 & 5) != 0) {
                        *(uint32_u *)v868 = ((v869 << 1) & 0xa) | v869;
                    }
                    sub_144f0e340(local_3938, v867, 1);
                    v870 = *(ptr_u *)local_3938;
                    if (*(uint8_t *)v870 == 1) {
                        v635 = (*(uint32_u *)v867 & 0x3fff) << 4;
                        v871 = *(uint128_t *)(v167->f0x28_64 + v635 + 448);
                        v872 = *(ptr_u *)&local_3938[8];
                        v873 = v_fsub32x4(*(uint128_t *)v872, v871);
                        v874 = v_fsub32x4(*(uint128_t *)local_26f8, v871);
                        v875 = v_shuffle32x4(v_fmul32x4(v873, v873), 0, 0, 1, 2, 7);
                        v876 = v_shuffle32x4(v_fmul32x4(v874, v874), 0, 0, 1, 2, 7);
                        v877 = v_fadd32x4(v_shuffle32x4(v875, v875, 0, 2, 4, 6), v_shuffle32x4(v875, v875, 1, 3, 5, 7));
                        v878 = v_fadd32x4(v_shuffle32x4(v876, v876, 0, 2, 4, 6), v_shuffle32x4(v876, v876, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v877, v877, 0, 2, 4, 6), v_shuffle32x4(v877, v877, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v878, v878, 0, 2, 4, 6), v_shuffle32x4(v878, v878, 1, 3, 5, 7))))) {
                            v531 = __clobbered_r8;
                            v532 = 0x3fff;
                            goto L_b328;
                        }
                        *(uint8_t *)v868 = *(uint8_t *)v868 | 0x20;
                        v532 = 0x3fff;
                    } else {
                        *(uint8_t *)v868 = *(uint8_t *)v868 | 0x20;
                        *(uint8_t *)v870 = 1;
                        v872 = *(ptr_u *)&local_3938[8];
                        v532 = __clobbered_rdx;
                    }
                    v635 = *(uint64_u *)&local_3af8[224];
                    *(uint128_t *)v872 = *(uint128_t *)local_26e8;
                    *(uint16_u *)*(uint64_u *)&local_3938[24] = v635;
                    v531 = __clobbered_r8;
                } else if (*(uint16_u *)(v637 + 16) != 0xffff || v649 == 0xffff) {
                    v532 = v649;
                } else {
                    *(uint16_u *)&local_26e8[18] = v649;
                    *(uint128_t *)local_26f8 = *(uint128_t *)((void *)v658 + ((*(uint32_u *)v637 & 0x3fff) << 4) + 448);
                    sub_144f0e340(local_3938, v637, 0);
                    sub_140088fc0(local_3938, local_26f8);
                    v635 = __clobbered_rcx;
                    v531 = __clobbered_r8;
                    v532 = (uint64_t)local_26f8;
                }
            L_b328:
                v879 = (struct s_144f048e0_40 *)v167->f0x28_64;
                if (*(uint8_t *)&local_3708[36] == 1) {
                    v880 = *(uint32_u *)v639;
                    *(uint32_u *)v639 = ((v880 << 1) & 0xa) | v880 | 0x20;
                    sub_144f0e340(local_3938, v637, 1);
                    sub_140088fc0(local_3938, local_3708);
                    v881 = (void *)v879 + ((uint32_t)((uint64_t)*(uint16_u *)&local_3708[34] * 5) << 4);
                    v882 = v881 + 0x1028c;
                    v883 = *(uint32_u *)v882;
                    if (((uint8_t)v883 & 5) != 0) {
                        *(uint32_u *)v882 = ((v883 << 1) & 0xa) | v883;
                    }
                    sub_144f0e340(local_3938, v881 + 0x10280, 0);
                    v884 = *(ptr_u *)local_3938;
                    if (*(uint8_t *)v884 == 1) {
                        v635 = (*(uint32_u *)(v881 + 0x10284) & 0x3fff) << 4;
                        v885 = *(uint128_t *)(v167->f0x28_64 + v635 + 448);
                        v886 = *(ptr_u *)&local_3938[8];
                        v887 = v_fsub32x4(*(uint128_t *)v886, v885);
                        v888 = v_fsub32x4(*(uint128_t *)local_3708, v885);
                        v889 = v_shuffle32x4(v_fmul32x4(v887, v887), 0, 0, 1, 2, 7);
                        v890 = v_shuffle32x4(v_fmul32x4(v888, v888), 0, 0, 1, 2, 7);
                        v891 = v_fadd32x4(v_shuffle32x4(v889, v889, 0, 2, 4, 6), v_shuffle32x4(v889, v889, 1, 3, 5, 7));
                        v892 = v_fadd32x4(v_shuffle32x4(v890, v890, 0, 2, 4, 6), v_shuffle32x4(v890, v890, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v891, v891, 0, 2, 4, 6), v_shuffle32x4(v891, v891, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v892, v892, 0, 2, 4, 6), v_shuffle32x4(v892, v892, 1, 3, 5, 7))))) {
                            v531 = __clobbered_r8;
                            v233 = (uint64_t)local_3938;
                            v532 = 0x3fff;
                            goto L_b250;
                        }
                        *(uint8_t *)v882 = *(uint8_t *)v882 | 0x10;
                        v532 = 0x3fff;
                    } else {
                        *(uint8_t *)v882 = *(uint8_t *)v882 | 0x10;
                        *(uint8_t *)v884 = 1;
                        v886 = *(ptr_u *)&local_3938[8];
                        v532 = __clobbered_rdx;
                    }
                    v635 = *(uint64_u *)&local_3af8[224];
                    *(uint128_t *)v886 = *(uint128_t *)&local_3708[16];
                    *(uint16_u *)*(uint64_u *)&local_3938[24] = v635;
                    v531 = __clobbered_r8;
                    v233 = (uint64_t)local_3938;
                } else if (*(uint16_u *)(v637 + 72) != 0xffff || v650 == 0xffff) {
                    v233 = v650;
                } else {
                    *(uint16_u *)&local_3708[34] = v650;
                    *(uint128_t *)local_3708 = *(uint128_t *)((void *)v879 + ((*(uint32_u *)v642 & 0x3fff) << 4) + 448);
                    sub_144f0e340(local_3938, v637, 1);
                    sub_140088fc0(local_3938, local_3708);
                    v635 = __clobbered_rcx;
                    v531 = __clobbered_r8;
                    v233 = v650;
                    v532 = (uint64_t)local_3708;
                }
            L_b250:
                v893 = (uint32_t)*(uint16_u *)v638 & 0xffffffef;
                *(uint16_u *)v638 = v893;
                if (*(uint8_t *)v651 != 0) {
                    if (*(uint32_u *)&local_3af8[64] > 2) {
                        v530 = *(uint32_u *)local_3af8;
                    } else if (*(uint8_t *)v654 == 0) {
                        v530 = *(uint32_u *)local_3af8;
                    } else {
                        v894 = *(uint128_t *)&local_3be8[144];
                        v895 = v_shuffle32x4(v_fmul32x4(v894, v894), 0, 0, 1, 2, 7);
                        v896 = v_fadd32x4(v_shuffle32x4(v895, v895, 0, 2, 4, 6), v_shuffle32x4(v895, v895, 1, 3, 5, 7));
                        v897 = v_fadd32x4(v_shuffle32x4(v896, v896, 0, 2, 4, 6), v_shuffle32x4(v896, v896, 1, 3, 5, 7));
                        v898 = rsqrtps(v897);
                        v899 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v898, v898), v897), u128(0x3f0000003f000000, 0x3f0000003f000000)), v898, v898);
                        v900 = v637 + 64;
                        v901 = *(float_u *)v900;
                        if (v901 > 100000.0f) {
                            v902 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v897)), 0, 32) & insert128(v899, as_u32(as_f32((uint32_t)v899) * as_f32((uint32_t)v897)), 0, 32)));
                            *(float_u *)v900 = v902;
                        } else {
                            v902 = v901;
                        }
                        v903 = v_fsub32x4(*(uint128_t *)(v637 + 48), *(uint128_u *)(v637 + 32));
                        v904 = v_shuffle32x4(v_fmul32x4(v903, v903), 0, 0, 1, 2, 7);
                        v905 = v_fadd32x4(v_shuffle32x4(v904, v904, 0, 2, 4, 6), v_shuffle32x4(v904, v904, 1, 3, 5, 7));
                        v906 = v_fadd32x4(v_shuffle32x4(v905, v905, 0, 2, 4, 6), v_shuffle32x4(v905, v905, 1, 3, 5, 7));
                        v907 = rsqrtps(v906);
                        v908 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v903, v894), v899), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v907, v907), v906), u128(0x3f0000003f000000, 0x3f0000003f000000)), v907, v907)), 0, 0, 1, 2, 7);
                        v909 = v_fadd32x4(v_shuffle32x4(v908, v908, 0, 2, 4, 6), v_shuffle32x4(v908, v908, 1, 3, 5, 7));
                        v910 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v909, v909, 0, 2, 4, 6), v_shuffle32x4(v909, v909, 1, 3, 5, 7)));
                        if (0.0f > v910) {
                            if (v902 > 0.5f) {
                                v911 = 32;
                                goto L_b266;
                            }
                        }
                        if (!(0.0f > v910)) {
                            v530 = *(uint32_u *)local_3af8;
                            goto continue_b252;
                        }
                        if (!(v902 > 0.1f)) {
                            v530 = *(uint32_u *)local_3af8;
                            goto continue_b252;
                        }
                        v912 = *(uint16_u *)(v637 + 72);
                        v913 = (uint32_t)((uint64_t)*(uint16_u *)(v637 + 16) * 5) << 4;
                        if (*(uint16_u *)(v632 + v913 + 74) != v912) {
                            v532 = v912;
                            v530 = *(uint32_u *)local_3af8;
                            goto continue_b252;
                        }
                        v911 = 128;
                        v532 = v912;
                    L_b266:
                        *(uint16_u *)v638 = v911 | v893;
                        *(uint32_u *)&local_3af8[208] = ((uint64_t)v893 & 0xffffffffffffff00) | 1;
                        v530 = *(uint32_u *)local_3af8;
                    }
                } else {
                    v530 = *(uint32_u *)local_3af8;
                }
            continue_b252:
                v914 = v634 + 1;
                v634 = v914;
            } while ((int32_t)v530 > (uint16_t)v634);
            if (((~(uint8_t)*(uint32_u *)&local_3af8[208] | (*(uint32_u *)&local_3af8[64] > 2)) & 1) != 0) {
                v221 = (struct s_144f048e0_42 *)(uint64_t)v914;
            } else {
                if ((int32_t)v530 < 1) {
                    v221 = (struct s_144f048e0_42 *)(uint64_t)v914;
                    goto L_b469;
                }
                v915 = (struct s_144f048e0_40 *)v167->f0x28_64;
                v916 = (void *)v915 + 0x10280;
                *(ptr_u *)&local_3be8[96] = v915;
                *(ptr_u *)&local_3be8[144] = (void *)v915 + 448;
                v917 = 0;
                v918 = 0;
                for (;;) {
                    v919 = v917;
                    v920 = v919 << 1;
                    v921 = *(uint16_u *)(v167->f0x8_64 + v920);
                    v532 = (uint64_t)v921 * 5;
                    v922 = (uint32_t)v532 << 4;
                    v233 = (uint64_t)v916 + v922;
                    v923 = v233 + 8;
                    v924 = *(uint16_u *)v923;
                    if (((uint8_t)v924 & 0x20) != 0) {
                        v925 = *(uint64_u *)&local_3be8[144];
                        *(uint16_u *)v923 = v924 & 0xffdf;
                        v926 = v233 + 32;
                        v927 = v233 + 48;
                        v928 = (uint64_t)*(uint16_u *)v233 & 0x3fff;
                        v929 = (uint64_t)*(uint16_u *)(v233 + 4) & 0x3fff;
                        v930 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v926, *(uint128_u *)v927), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v931 = *(uint128_t *)(v925 + ((uint32_t)v928 << 4));
                        v932 = v_fsub32x4(*(uint128_t *)(v925 + ((uint32_t)v929 << 4)), v931);
                        v933 = v_shuffle32x4(v_fmul32x4(v932, v932), 0, 0, 1, 2, 7);
                        v934 = v_fadd32x4(v_shuffle32x4(v933, v933, 0, 2, 4, 6), v_shuffle32x4(v933, v933, 1, 3, 5, 7));
                        v935 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v934, v934, 0, 2, 4, 6), v_shuffle32x4(v934, v934, 1, 3, 5, 7)));
                        if (!(v935 > 1.1920929e-7f)) {
                            v936 = 0.0f;
                        } else {
                            v937 = v_shuffle32x4(v_fmul32x4(v932, v_fsub32x4(v930, v931)), 0, 0, 1, 2, 7);
                            v938 = v_fadd32x4(v_shuffle32x4(v937, v937, 0, 2, 4, 6), v_shuffle32x4(v937, v937, 1, 3, 5, 7));
                            v936 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v938, v938, 0, 2, 4, 6), v_shuffle32x4(v938, v938, 1, 3, 5, 7))) / v935;
                        }
                        v939 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 40);
                        v940 = v939->f0x1b4_32;
                        if (v940 == v939->f0x1b0_32) {
                            v941 = (v925 & 0xffffffffffff0000) | 0xffff;
                            v942 = v940;
                        } else {
                            v943 = *(uint64_u *)((void *)v915 + (v928 << 3) + 8648);
                            v944 = *(uint64_u *)((void *)v915 + (v929 << 3) + 8648);
                            v945 = v940 + 1;
                            v939->f0x1b4_32 = v945;
                            *(uint128_t *)((void *)v939 + ((uint64_t)v940 << 4) + 448) = v930;
                            v946 = v939->f0x21c4_32;
                            v939->f0x21c4_32 = v946 + 1;
                            *(uint64_u *)((void *)v939 + ((uint64_t)v946 << 3) + 8648) = v_fmuladd32x4(v_fsub32x4(v944, v943), v_shuffle32x4((uint128_t)as_u32(v936), (uint128_t)as_u32(v936), 0, 0, 0, 0), v943);
                            v941 = v940;
                            v942 = v945;
                        }
                        *(uint32_u *)&local_3be8[224] = v918;
                        if (v942 <= (uint16_t)v941) {
                            v531 = 0xffff;
                        } else {
                            v947 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 40);
                            v948 = v947->f0x10274_32;
                            if (v948 == v947->f0x10270_32) {
                                v531 = 0xffff;
                            } else {
                                *(uint64_u *)&local_3be8[80] = v948;
                                *(uint32_u *)&local_3be8[112] = v941;
                                if (v921 > 510) {
                                    v531 = 0xffff;
                                } else {
                                    v949 = (void *)v947 + 0x10280;
                                    v950 = (void *)v939 + 448;
                                    v951 = (void *)v947 + v922;
                                    v952 = 0;
                                    do {
                                        v953 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 8) + (v952 << 1));
                                        if (v953 == v921) goto continue_b403;
                                        v954 = ((uint32_t)((uint64_t)v953 * 5) << 4) + (uint64_t)v949;
                                        v955 = (void *)(v954 + 16);
                                        v956 = *(uint16_u *)v955 == v921;
                                        if (v956) {
                                            *(uint16_u *)v955 = 0xffff;
                                        }
                                        v957 = (void *)(v954 + 72);
                                        v958 = *(uint16_u *)v957;
                                        v959 = v958 == v921;
                                        if (v959) {
                                            *(uint16_u *)v957 = 0xffff;
                                        }
                                        if (v956) {
                                            v960 = (void *)(v954 + 10);
                                            if (*(uint8_t *)v960 == 1) {
                                                *(uint8_t *)v960 = 0;
                                                *(uint128_t *)(v954 + 32) = *(uint128_t *)(v950 + (((uint32_t)*(uint16_u *)v954 & 0x3fff) << 4));
                                            }
                                        }
                                        if (v959) {
                                            v961 = (void *)(v954 + 11);
                                            if (*(uint8_t *)v961 != 1) {
                                                v962 = v958;
                                            } else {
                                                *(uint8_t *)v961 = 0;
                                                v962 = ((uint32_t)*(uint16_u *)(v954 + 4) & 0x3fff) << 4;
                                                *(uint128_t *)(v954 + 48) = *(uint128_t *)(v950 + v962);
                                            }
                                        } else {
                                            v962 = v958;
                                        }
                                        v963 = (void *)(v954 + 18);
                                        if (*(uint16_u *)v963 == v921) {
                                            v962 = *(uint64_u *)&local_3be8[80];
                                            *(uint16_u *)v963 = v962;
                                        }
                                        if (v953 == *(uint16_u *)(v951 + 0x10292)) {
                                            v918 = (v962 & 0xffffffffffffff00) | 1;
                                        } else {
                                            v918 = (v962 & 0xffffffffffffff00) | (uint8_t)(v953 == *(uint16_u *)(v951 + 0x102ca));
                                        }
                                        if ((uint8_t)v918 != 0) {
                                            v964 = (void *)(v954 + 8);
                                            *(uint8_t *)v964 = *(uint8_t *)v964 | 0x10;
                                        }
                                    continue_b403:
                                        v952 = v952 + 1;
                                    } while (v530 != v952);
                                    v965 = *(uint64_u *)&local_3be8[80];
                                    v966 = v951 + 0x102a0;
                                    *(uint64_u *)v966 = 0x7f8000007f800000;
                                    *(uint64_u *)(v966 + 8) = 0x7f8000007f800000;
                                    *(uint16_u *)(v951 + 0x1028a) = 0;
                                    *(uint16_u *)(v951 + 0x10290) = 0xffff;
                                    v967 = v951 + 0x102b0;
                                    *(uint64_u *)v967 = 0x7f8000007f800000;
                                    *(uint64_u *)(v967 + 8) = 0x7f8000007f800000;
                                    *(uint16_u *)(v951 + 0x102c8) = 0xffff;
                                    *(uint64_u *)(v951 + 0x102c0) = 0x7f7fffff7f7fffff;
                                    v968 = v951 + 0x10288;
                                    *(uint8_t *)v968 = *(uint8_t *)v968 | 0x10;
                                    v969 = v951 + 0x1028d;
                                    *(uint8_t *)v969 = *(uint8_t *)v969 | 0x40;
                                    v947->f0x10274_32 = v965 + 1;
                                    v970 = *(ptr_u *)&local_3be8[72];
                                    v971 = *(v256_u *)(v951 + 0x10280);
                                    v972 = *(v256_u *)v966;
                                    v973 = v949 + v965 * 80;
                                    *(v256_u *)(v973 + 48) = *(v256_u *)v967;
                                    *(v256_u *)(v973 + 32) = v972;
                                    *(v256_u *)v973 = v971;
                                    v974 = (void *)v970->f0x8_64;
                                    v975 = v970->f0x4_32;
                                    v976 = v974 + ((uint64_t)v975 << 1);
                                    if (v975 == v919) {
                                        v977 = v975;
                                        v978 = *(ptr_u *)&local_3be8[72];
                                    } else {
                                        v979 = v974 + v920;
                                        v980 = *(uint16_u *)(v974 + ((uint64_t)(v975 - 1) << 1));
                                        *(ptr_u *)&local_3be8[160] = v979;
                                        v981 = (uint64_t)v976 - (uint64_t)v979 - 2;
                                        *(uint16_u *)v976 = v980;
                                        memmove(v976 - v981, v979, v981);
                                        v978 = *(ptr_u *)&local_3be8[72];
                                        v977 = v978->f0x4_32;
                                        v976 = *(ptr_u *)&local_3be8[160];
                                        v918 = __clobbered_r11;
                                    }
                                    v531 = *(uint64_u *)&local_3be8[80];
                                    v978->f0x4_32 = v977 + 1;
                                    v982 = *(uint32_u *)&local_3be8[112];
                                    *(uint16_u *)v976 = v531;
                                    *(uint16_u *)(v951 + 0x102ca) = v531;
                                    *(uint16_u *)(v973 + 18) = v921;
                                    v983 = v951 + 0x10284;
                                    v984 = v982 & 0x3fff;
                                    *(uint16_u *)v983 = ((uint32_t)*(uint16_u *)v983 & 0xffffc000) | v984;
                                    v985 = v951 + 0x10286;
                                    *(uint8_t *)v985 = *(uint8_t *)v985 | 1;
                                    *(uint16_u *)v973 = ((uint32_t)*(uint16_u *)v973 & 0xffffc000) | v984;
                                    v986 = v973 + 2;
                                    *(uint8_t *)v986 = *(uint8_t *)v986 | 1;
                                    v532 = v984;
                                    v530 = v530 + 1;
                                }
                                v915 = *(ptr_u *)&local_3be8[96];
                            }
                        }
                        if (v915->f0x10274_32 <= (uint16_t)v531) {
                            v167 = *(ptr_u *)&local_3be8[72];
                            v918 = *(uint32_u *)&local_3be8[224];
                            v987 = *(uint128_t *)(v167->f0x28_64 + 208);
                            v988 = v_fsub32x4(v987, *(uint128_u *)v926);
                            v989 = v_fsub32x4(v987, *(uint128_u *)v927);
                            v990 = v_shuffle32x4(v_fmul32x4(v988, v988), 0, 0, 1, 2, 7);
                            v991 = v_shuffle32x4(v_fmul32x4(v989, v989), 0, 0, 1, 2, 7);
                            v992 = v_fadd32x4(v_shuffle32x4(v990, v990, 0, 2, 4, 6), v_shuffle32x4(v990, v990, 1, 3, 5, 7));
                            v993 = v_fadd32x4(v_shuffle32x4(v991, v991, 0, 2, 4, 6), v_shuffle32x4(v991, v991, 1, 3, 5, 7));
                            v994 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v993, v993, 0, 2, 4, 6), v_shuffle32x4(v993, v993, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v992, v992, 0, 2, 4, 6), v_shuffle32x4(v992, v992, 1, 3, 5, 7)));
                            *(uint128_t *)(v233 + ((uint32_t)v994 << 4) + 32) = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            *(uint8_t *)(v233 + v994 + 10) = 0;
                            *(uint16_u *)(v994 ? v233 + 72 : v233 + 16) = 0xffff;
                            v532 = v994;
                            goto continue_b393;
                        }
                        v918 = (v918 & 0xffffffffffffff00) | 1;
                    } else if ((int8_t)v924 < 0) {
                        v995 = v233 + 16;
                        v996 = *(uint16_u *)v995;
                        if (v530 > v996) {
                            v997 = v233 + 72;
                            v998 = *(uint16_u *)v997;
                            if (v530 > v998) {
                                v531 = (uint32_t)((uint64_t)v996 * 5) << 4;
                                v999 = v916 + v531;
                                v1000 = v999 + 72;
                                if (*(uint16_u *)v1000 == v921) {
                                    v532 = ((uint32_t)((uint64_t)v998 * 5) << 4) + (uint64_t)v916;
                                    v1001 = v532 + 16;
                                    if (*(uint16_u *)v1001 == v921) {
                                        v1002 = *(ptr_u *)&local_3be8[144];
                                        v531 = (((uint32_t)*(uint16_u *)(v999 + 4) & 0x3fff) << 4) + (uint64_t)v1002;
                                        *(uint128_t *)(v999 + 48) = *(uint128_t *)v531;
                                        *(uint8_t *)(v999 + 11) = 0;
                                        *(uint16_u *)v1000 = v998;
                                        v1003 = v999 + 12;
                                        *(uint8_t *)v1003 = *(uint8_t *)v1003 & 0xfd;
                                        *(uint128_t *)(v532 + 32) = *(uint128_t *)v531;
                                        *(uint8_t *)(v532 + 10) = 0;
                                        *(uint16_u *)v1001 = v996;
                                        v1004 = v532 + 12;
                                        *(uint8_t *)v1004 = *(uint8_t *)v1004 & 0xfd;
                                        *(uint128_t *)(v233 + 32) = *(uint128_t *)(v1002 + (((uint32_t)*(uint16_u *)v233 & 0x3fff) << 4));
                                        *(uint8_t *)(v233 + 10) = 0;
                                        v1005 = *(uint16_u *)(v233 + 74);
                                        *(uint16_u *)v995 = *(uint16_u *)(v233 + 18);
                                        *(uint128_t *)(v233 + 48) = *(uint128_t *)(v1002 + (((uint32_t)*(uint16_u *)(v233 + 4) & 0x3fff) << 4));
                                        *(uint8_t *)(v233 + 11) = 0;
                                        *(uint16_u *)v997 = v1005;
                                        v1006 = v233 + 12;
                                        *(uint8_t *)v1006 = *(uint8_t *)v1006 & 0xfd;
                                    }
                                    v167 = *(ptr_u *)&local_3be8[72];
                                    v915 = *(ptr_u *)&local_3be8[96];
                                    goto continue_b393;
                                }
                            }
                        }
                    }
                    v167 = *(ptr_u *)&local_3be8[72];
                continue_b393:
                    v1007 = (uint32_t)v917 + 1;
                    if ((int32_t)v530 <= (uint16_t)v1007) goto continue_144f08a3f;
                    v917 = v1007;
                }
            }
        L_b436:
            if ((int32_t)v530 >= 1) {
                v1008 = (struct s_144f048e0_40 *)v167->f0x28_64;
                v1009 = (void *)v1008 + 0x10280;
                v1010 = (v233 & 0xffffffffffff0000) | 1;
                for (;;) {
                    v1011 = *(uint64_u *)(*(uint64_u *)&local_3be8[72] + 8);
                    v1012 = *(uint16_u *)(v1011 + ((uint64_t)(uint16_t)(v1010 - 1) << 1));
                    v221 = (struct s_144f048e0_42 *)(uint64_t)((uint32_t)((uint64_t)v1012 * 5) << 4);
                    v1013 = v1009 + (uint64_t)v221;
                    if ((*(uint32_u *)((void *)v1013 + 12) & 3) != 1) goto continue_b455;
                    if (*(uint8_t *)((void *)v1013 + 10) == 0) {
                        v1014 = *(uint16_u *)((void *)v1013 + 16);
                        v1015 = v1008->f0x10274_32;
                        if (v1015 <= v1014) {
                            v1011 = v1015;
                        } else {
                            v1016 = v1009 + ((uint32_t)((uint64_t)v1014 * 5) << 4);
                            if (*(uint8_t *)(v1016 + 10) != 1) {
                                v1011 = v1015;
                            } else {
                                v1017 = v1016 + 16;
                                v1018 = *(uint16_u *)v1017;
                                if ((int32_t)v1015 <= v1018) {
                                    v1011 = v1015;
                                } else if (*(uint16_u *)(v1016 + 72) != v1012) {
                                    v1011 = v1015;
                                } else {
                                    v1019 = v1009 + ((uint32_t)((uint64_t)v1018 * 5) << 4);
                                    if (*(uint16_u *)(v1019 + 72) != v1014) {
                                        v1011 = v1015;
                                    } else {
                                        sub_14008c830(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40), local_3708, v1013, 0, v1019, local_3938, local_3768);
                                        v1020 = *(uint128_t *)local_3708;
                                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1020 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                            v1021 = *(uint32_u *)local_3938;
                                            v1022 = *(uint32_u *)local_3768;
                                            v1023 = *(uint64_u *)((void *)v1008 + ((uint64_t)((uint32_t)*(uint16_u *)v1013 & 0x3fff) << 3) + 8648);
                                            v1024 = *(uint64_u *)((void *)v1008 + ((uint64_t)((uint32_t)*(uint16_u *)v1019 & 0x3fff) << 3) + 8648);
                                            v1025 = *(ptr_u *)&local_3be8[72];
                                            v1026 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)((void *)v1008 + ((uint64_t)((uint32_t)*(uint16_u *)&v1013->f0x4_32 & 0x3fff) << 3) + 8648), v1023), v_shuffle32x4(v1021, v1021, 0, 0, 0, 0), v1023);
                                            v1027 = *(uint64_u *)((void *)v1008 + ((uint64_t)((uint32_t)*(uint16_u *)(v1019 + 4) & 0x3fff) << 3) + 8648);
                                            *(uint16_u *)&local_26e8[16] = 255;
                                            *(uint8_t *)&local_26e8[20] = 1;
                                            *(uint128_t *)local_26f8 = v_fadd32x4(v_shuffle32x4(v1026, v1026, 0, 1, -1, 4), v1020);
                                            v1028 = v_fmuladd32x4(v_fsub32x4(v1027, v1024), v_shuffle32x4(v1022, v1022, 0, 0, 0, 0), v1024);
                                            *(uint128_t *)local_26e8 = v_fadd32x4(v_shuffle32x4(v1028, v1028, 0, 1, -1, 4), v1020);
                                            *(uint16_u *)&local_26e8[18] = *(uint16_u *)v1017;
                                            sub_14008c510(v1025->f0x28_64, v1012, local_26f8, 0, v1013);
                                        }
                                        v1011 = __clobbered_rcx;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)((void *)v1013 + 11) != 0) {
                        v221 = v1013;
                        goto continue_b455;
                    }
                    v1029 = *(uint16_u *)((void *)v1013 + 72);
                    v1030 = v1008->f0x10274_32;
                    if (v1030 <= v1029) {
                        v1011 = v1030;
                        v221 = v1013;
                        goto continue_b455;
                    }
                    v1031 = v1009 + ((uint32_t)((uint64_t)v1029 * 5) << 4);
                    if (*(uint8_t *)(v1031 + 11) != 1) {
                        v1011 = v1030;
                        v221 = v1013;
                        goto continue_b455;
                    }
                    v1032 = v1031 + 72;
                    v1033 = *(uint16_u *)v1032;
                    if ((int32_t)v1030 <= v1033 || *(uint16_u *)(v1031 + 16) != v1012) {
                        v1011 = v1030;
                        v221 = v1013;
                        goto continue_b455;
                    }
                    v1034 = v1009 + ((uint32_t)((uint64_t)v1033 * 5) << 4);
                    if (*(uint16_u *)(v1034 + 16) != v1029) {
                        v1011 = v1030;
                        v221 = v1013;
                        goto continue_b455;
                    }
                    sub_14008c830(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40), local_3708, v1013, 1, v1034, local_3938, local_3768);
                    v1035 = *(uint128_t *)local_3708;
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1035 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v1036 = *(uint32_u *)local_3938;
                        v1037 = *(uint32_u *)local_3768;
                        v1038 = *(uint64_u *)((void *)v1008 + ((uint64_t)((uint32_t)*(uint16_u *)v1013 & 0x3fff) << 3) + 8648);
                        v1039 = *(uint64_u *)((void *)v1008 + ((uint64_t)((uint32_t)*(uint16_u *)v1034 & 0x3fff) << 3) + 8648);
                        v1040 = *(ptr_u *)&local_3be8[72];
                        v1041 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)((void *)v1008 + ((uint64_t)((uint32_t)*(uint16_u *)&v1013->f0x4_32 & 0x3fff) << 3) + 8648), v1038), v_shuffle32x4(v1036, v1036, 0, 0, 0, 0), v1038);
                        v1042 = *(uint64_u *)((void *)v1008 + ((uint64_t)((uint32_t)*(uint16_u *)(v1034 + 4) & 0x3fff) << 3) + 8648);
                        *(uint16_u *)&local_26e8[16] = 255;
                        *(uint8_t *)&local_26e8[20] = 1;
                        *(uint128_t *)local_26f8 = v_fadd32x4(v_shuffle32x4(v1041, v1041, 0, 1, -1, 4), v1035);
                        v1043 = v_fmuladd32x4(v_fsub32x4(v1042, v1039), v_shuffle32x4(v1037, v1037, 0, 0, 0, 0), v1039);
                        *(uint128_t *)local_26e8 = v_fadd32x4(v_shuffle32x4(v1043, v1043, 0, 1, -1, 4), v1035);
                        *(uint16_u *)&local_26e8[18] = *(uint16_u *)v1032;
                        sub_14008c510(v1040->f0x28_64, v1012, local_26f8, 1, v1013);
                    }
                    v1011 = __clobbered_rcx;
                    v221 = v1013;
                continue_b455:
                    v233 = (uint32_t)v1010 + 1;
                    if ((int32_t)v530 > (uint16_t)v1010) {
                        v1010 = v233;
                    } else {
                        break;
                    }
                }
                v167 = *(ptr_u *)&local_3be8[72];
                v1044 = v167->f0x28_64 + 448;
                v1045 = (v1011 & 0xffffffffffff0000) | 1;
                for (;;) {
                    v1046 = *(uint16_u *)(v167->f0x8_64 + ((uint64_t)(uint16_t)(v1045 - 1) << 1));
                    v1047 = v1009 + ((uint32_t)((uint64_t)v1046 * 5) << 4);
                    v1048 = v1047 + 10;
                    if (*(uint8_t *)v1048 != 1) goto continue_b468;
                    v1049 = v1047 + 11;
                    if (*(uint8_t *)v1049 != 1) goto continue_b468;
                    v1050 = (void *)(v1044 + (((uint32_t)*(uint16_u *)(v1047 + 4) & 0x3fff) << 4));
                    v1051 = (void *)(v1044 + (((uint32_t)*(uint16_u *)v1047 & 0x3fff) << 4));
                    v1052 = v_fsub32x4(*(uint128_t *)v1050, *(uint128_u *)v1051);
                    v1053 = v_shuffle32x4(v_fmul32x4(v1052, v1052), 0, 0, 1, 2, 7);
                    v1054 = v_fadd32x4(v_shuffle32x4(v1053, v1053, 0, 2, 4, 6), v_shuffle32x4(v1053, v1053, 1, 3, 5, 7));
                    v1055 = v_fadd32x4(v_shuffle32x4(v1054, v1054, 0, 2, 4, 6), v_shuffle32x4(v1054, v1054, 1, 3, 5, 7));
                    v1056 = rsqrtps(v1055);
                    v1057 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1056, v1056), v1055), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1056, v1056);
                    v1058 = v1047 + 64;
                    v1059 = *(float_u *)v1058;
                    if (v1059 > 100000.0f) {
                        v1059 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v1055)) & as_u32(as_f32((uint32_t)v1057) * as_f32((uint32_t)v1055)));
                        *(float_u *)v1058 = v1059;
                    }
                    v1060 = v1047 + 48;
                    v1061 = v1047 + 32;
                    v1062 = v_fsub32x4(*(uint128_t *)v1060, *(uint128_u *)v1061);
                    v1063 = v_shuffle32x4(v_fmul32x4(v1062, v1062), 0, 0, 1, 2, 7);
                    v1064 = v_fadd32x4(v_shuffle32x4(v1063, v1063, 0, 2, 4, 6), v_shuffle32x4(v1063, v1063, 1, 3, 5, 7));
                    v1065 = v_fadd32x4(v_shuffle32x4(v1064, v1064, 0, 2, 4, 6), v_shuffle32x4(v1064, v1064, 1, 3, 5, 7));
                    v1066 = rsqrtps(v1065);
                    v1067 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v1062, v1052), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1066, v1066), v1065), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1066, v1066)), v1057), 0, 0, 1, 2, 7);
                    v1068 = v_fadd32x4(v_shuffle32x4(v1067, v1067, 0, 2, 4, 6), v_shuffle32x4(v1067, v1067, 1, 3, 5, 7));
                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1068, v1068, 0, 2, 4, 6), v_shuffle32x4(v1068, v1068, 1, 3, 5, 7)))) || v1059 > 0.5f) goto continue_b468;
                    v1069 = v1047 + 16;
                    v1070 = *(uint16_u *)v1069;
                    v1071 = v1047 + 72;
                    v1072 = *(uint16_u *)v1071;
                    v1073 = v1009 + ((uint32_t)((uint64_t)v1070 * 5) << 4);
                    if (*(uint16_u *)(v1073 + 16) != v1072) goto continue_b468;
                    v1074 = v1073 + 72;
                    if (*(uint16_u *)v1074 != v1046) goto continue_b468;
                    v1075 = ((uint32_t)((uint64_t)v1072 * 5) << 4) + (uint64_t)v1009;
                    if (*(uint16_u *)(v1075 + 72) != v1070) goto continue_b468;
                    v1076 = (void *)(v1075 + 16);
                    if (*(uint16_u *)v1076 == v1046) {
                        v1077 = *(uint16_u *)(v1073 + 4);
                        *(uint8_t *)(v1073 + 11) = 0;
                        *(uint16_u *)v1074 = *(uint16_u *)(v1073 + 74);
                        *(uint128_t *)(v1073 + 48) = *(uint128_t *)(v1044 + ((v1077 & 0x3fff) << 4));
                        v1078 = v1073 + 12;
                        *(uint8_t *)v1078 = *(uint8_t *)v1078 & 0xdd;
                        v1079 = *(uint16_u *)v1075;
                        *(uint8_t *)(v1075 + 10) = 0;
                        *(uint16_u *)v1076 = *(uint16_u *)(v1075 + 18);
                        *(uint128_t *)(v1075 + 32) = *(uint128_t *)(v1044 + ((v1079 & 0x3fff) << 4));
                        v1080 = (void *)(v1075 + 12);
                        *(uint8_t *)v1080 = *(uint8_t *)v1080 & 0xed;
                        *(uint8_t *)v1048 = 0;
                        *(uint16_u *)v1069 = *(uint16_u *)(v1047 + 18);
                        *(uint128_t *)v1061 = *(uint128_t *)v1051;
                        v1081 = v1047 + 12;
                        v1082 = *(uint32_u *)v1081;
                        *(uint32_u *)v1081 = v1082 & 0xffffffed;
                        *(uint8_t *)v1049 = 0;
                        *(uint16_u *)v1071 = *(uint16_u *)(v1047 + 74);
                        *(uint128_t *)v1060 = *(uint128_t *)v1050;
                        *(uint32_u *)v1081 = v1082 & 0xffffffcd;
                    }
                continue_b468:
                    v167 = *(ptr_u *)&local_3be8[72];
                    if ((int32_t)v530 > (uint16_t)v1045) {
                        v1045 = (uint32_t)v1045 + 1;
                    } else {
                        v532 = 0x3fff;
                        break;
                    }
                }
            }
        }
    L_b469:
        v1083 = v167->f0x4_32;
        v1084 = (int32_t)v530 < 255 ? v530 : 255;
        if (v1083 < v1084 && v167->f0x0_32 < v1084) {
            if (v1083 != 0) {
                memcpy(0, v167->f0x8_64, (uint64_t)v1083 << 1);
                v532 = __clobbered_rdx;
            }
            v167->f0x0_32 = v1084;
        }
        v167->f0x4_32 = v1084;
        if (v530 == 0) {
            v1085 = v1084;
        } else {
            v1086 = (struct s_144f048e0_40 *)v167->f0x28_64;
            v1087 = v1086->f0x10274_32;
            v1088 = (void *)v1086 + 448;
            v1089 = (uint64_t)v1084 + 1;
            v1090 = -((uint64_t)v1084 << 1);
            do {
                v1091 = v1089 << 1;
                v1092 = *(uint64_u *)(*(uint64_u *)&local_3be8[72] + 8) + v1091;
                v1093 = (void *)(v1092 - 4);
                v221 = (void *)v1086 + 0x10280 + ((uint32_t)((uint64_t)*(uint16_u *)v1093 * 5) << 4);
                v1094 = (void *)v221 + 18;
                v1095 = *(uint16_u *)v1094;
                v1096 = v1095 == 0xffff;
                v532 = (v532 & 0xffffffffffffff00) | v1096;
                if (((v1087 > v1095) | v1096) == 0) {
                    if ((*(uint8_t *)((void *)v221 + 2) & 1) == 0) {
                        *(uint16_u *)v1094 = 0xffff;
                    } else {
                        v233 = *(uint64_u *)&local_3be8[72];
                        v1097 = v233 + 4;
                        memmove(v1093, v1092 - 2, v1090 + ((uint64_t)*(uint32_u *)v1097 << 1));
                        *(uint32_u *)v1097 = *(uint32_u *)v1097 - 1;
                        v532 = __clobbered_rdx;
                    }
                }
                v1098 = (void *)v221 + 74;
                v1099 = *(uint16_u *)v1098;
                if (((v1087 > v1099) | (v1099 == 0xffff)) == 0) {
                    if ((*(uint8_t *)((void *)v221 + 6) & 1) == 0) {
                        *(uint16_u *)v1098 = 0xffff;
                    } else {
                        v233 = *(uint64_u *)&local_3be8[72];
                        v1100 = v233 + 4;
                        v1101 = *(uint64_u *)(v233 + 8) + v1091;
                        memmove(v1101 - 4, v1101 - 2, v1090 + ((uint64_t)*(uint32_u *)v1100 << 1));
                        *(uint32_u *)v1100 = *(uint32_u *)v1100 - 1;
                        v532 = __clobbered_rdx;
                    }
                }
                v1102 = (void *)v221 + 16;
                v1103 = *(uint16_u *)v1102;
                v1104 = (v1087 > v1103) | (v1103 == 0xffff);
                v1105 = (void *)v221 + 10;
                if (*(uint8_t *)v1105 != 1) {
                    if (v1104 == 0) {
                        *(uint16_u *)v1102 = *(uint16_u *)v1094;
                    }
                } else if (v1104 == 0) {
                    v1106 = *(uint16_u *)v221;
                    *(uint8_t *)v1105 = 0;
                    *(uint16_u *)v1102 = *(uint16_u *)v1094;
                    *(uint128_t *)((void *)v221 + 32) = *(uint128_t *)(v1088 + ((v1106 & 0x3fff) << 4));
                    v1107 = (void *)v221 + 12;
                    *(uint8_t *)v1107 = *(uint8_t *)v1107 & 0xed;
                }
                v1108 = (void *)v221 + 72;
                v1109 = *(uint16_u *)v1108;
                v1110 = (v1087 > v1109) | (v1109 == 0xffff);
                if (*(uint8_t *)((void *)v221 + 11) != 1) {
                    if (v1110 == 0) {
                        *(uint16_u *)v1108 = *(uint16_u *)v1098;
                    }
                } else if (v1110 == 0) {
                    v1111 = *(uint16_u *)v221;
                    *(uint8_t *)v1105 = 0;
                    *(uint16_u *)v1102 = *(uint16_u *)v1094;
                    *(uint128_t *)((void *)v221 + 32) = *(uint128_t *)(v1088 + ((v1111 & 0x3fff) << 4));
                    v1112 = (void *)v221 + 12;
                    *(uint8_t *)v1112 = *(uint8_t *)v1112 & 0xed;
                }
                v1089 = v1089 - 1;
                v1090 = v1090 + 2;
            } while (v1089 > 1);
            v167 = *(ptr_u *)&local_3be8[72];
            v1085 = v167->f0x4_32;
        }
        *(uint32_u *)local_3af8 = v1085;
        if ((int32_t)v1085 < 1) {
            sub_14008a370(v167, v1085, 0);
            sub_14008a370(v167, v1085, 1);
            v1113 = (struct s_144f048e0_40 *)v167->f0x28_64;
        } else {
            v1114 = (struct s_144f048e0_40 *)v167->f0x28_64;
            v1115 = (void *)v1114 + 0x10280;
            *(ptr_u *)&local_3be8[80] = v1114;
            v1116 = (v532 & 0xffffffffffff0000) | 1;
            for (;;) {
                v1117 = v1115 + ((uint32_t)((uint64_t)*(uint16_u *)(v167->f0x8_64 + ((uint64_t)(uint16_t)(v1116 - 1) << 1)) * 5) << 4);
                v1118 = v1117 + 12;
                v1119 = *(uint32_u *)v1118;
                if (!((v1119 >> 14) & 1)) {
                    v1120 = (struct s_144f048e0_89 *)(uint64_t)v1119;
                    goto continue_b499;
                }
                if (*(uint8_t *)(v1117 + 10) == 1) {
                    v1121 = *(uint16_u *)(v1117 + 16);
                    v1122 = *(uint32_u *)(*(uint64_u *)&local_3be8[80] + 0x10274);
                    if (*(uint8_t *)(v1117 + 11) == 0) {
                        if (v1122 <= v1121) {
                            v1120 = (struct s_144f048e0_89 *)(uint64_t)v1119;
                            goto continue_b499;
                        }
                    } else {
                        v1123 = *(uint16_u *)(v1117 + 72);
                        if (v1122 <= v1121) {
                            if (v1122 <= v1123) {
                                v1120 = (struct s_144f048e0_89 *)(uint64_t)v1119;
                                goto continue_b499;
                            }
                            v1124 = v1123;
                            v1125 = v1122;
                            goto L_b507;
                        }
                        if (v1122 > v1123) {
                            v1120 = (struct s_144f048e0_89 *)(uint64_t)v1119;
                            goto continue_b499;
                        }
                    }
                    *(uint32_u *)&local_3be8[160] = 1;
                    *(uint32_u *)&local_3be8[96] = 0;
                    v1126 = v1121;
                    v1127 = 16;
                    v1128 = 10;
                    v1125 = v1122;
                    v221 = (struct s_144f048e0_42 *)(((uint64_t)v221 & 0xffffffffffffff00) | 1);
                    v233 = 0;
                    goto L_b510;
                }
                if (*(uint8_t *)(v1117 + 11) != 1) {
                    v1120 = (struct s_144f048e0_89 *)(uint64_t)v1119;
                    goto continue_b499;
                }
                v1129 = *(uint16_u *)(v1117 + 72);
                v1130 = *(uint32_u *)(*(uint64_u *)&local_3be8[80] + 0x10274);
                if (v1130 <= v1129) {
                    v1120 = (struct s_144f048e0_89 *)(uint64_t)v1119;
                    goto continue_b499;
                }
                v1124 = v1129;
                v1125 = v1130;
            L_b507:
                *(uint32_u *)&local_3be8[96] = 1;
                *(uint32_u *)&local_3be8[160] = 0;
                v1126 = v1124;
                v1127 = 72;
                v1128 = 11;
                v221 = NULL;
                v233 = (v233 & 0xffffffffffffff00) | 1;
            L_b510:
                *(uint64_u *)&local_3be8[112] = v1127;
                v1131 = ((uint32_t)((uint64_t)v1126 * 5) << 4) + (uint64_t)v1115;
                if (*(uint8_t *)(v1128 + v1131) != 1) {
                    v1132 = 0;
                } else {
                    v1132 = (int32_t)v1125 > *(uint16_u *)(v1131 + v1127);
                }
                v1133 = (uint8_t)(uint64_t)v221;
                if (*(uint8_t *)(v1131 + v1133 + 10) != 1) {
                    v1120 = (struct s_144f048e0_89 *)(uint64_t)v1119;
                    goto continue_b499;
                }
                v1134 = (uint8_t)(uint64_t)v221 != 0;
                v1135 = v1134 ? (uint64_t)72 : 16;
                if ((v1132 | ((int32_t)v1125 <= *(uint16_u *)(v1131 + v1135))) != 0) {
                    v1120 = (struct s_144f048e0_89 *)(uint64_t)v1119;
                    goto continue_b499;
                }
                v1136 = (uint8_t)v233 != 0 ? (uint64_t)74 : 18;
                v1137 = *(uint16_u *)(v1117 + v1136);
                *(uint64_u *)&local_3be8[144] = v1137;
                v1085 = v1085;
                if (v1125 <= v1137) {
                    v1120 = (struct s_144f048e0_89 *)(uint64_t)v1119;
                    goto continue_b499;
                }
                *(uint64_u *)&local_3be8[224] = v1128;
                v1138 = *(uint16_u *)(v1131 + v1136);
                *(uint64_u *)&local_3be8[208] = v1136;
                v1139 = *(uint64_u *)&local_3be8[208];
                *(uint64_u *)&local_3be8[192] = v1138;
                v1140 = *(uint64_u *)&local_3be8[224];
                if (v1125 <= v1138) {
                    v1120 = (struct s_144f048e0_89 *)(uint64_t)v1119;
                    goto continue_b499;
                }
                v1141 = (uint32_t)(uint64_t)v221;
                v1142 = (uint8_t)v233;
                v1143 = *(ptr_u *)&local_3be8[80];
                v1144 = v1142 << 2;
                *(uint64_u *)&local_3af8[48] = v1142;
                v1145 = (struct s_144f048e0_42 *)(uint64_t)(((uint32_t)*(uint16_u *)(v1117 + v1144) & 0x3fff) << 4);
                v1146 = *(uint128_t *)(v1143 + (uint64_t)v1145 + 448);
                v1147 = *(uint128_t *)(*(uint64_u *)&local_3be8[80] + (((uint32_t)*(uint16_u *)(v1131 + v1144) & 0x3fff) << 4) + 448);
                v1148 = v_fsub32x4(v1146, v1147);
                v1149 = v_fmul32x4(v1148, v1148);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1149, v1149, 0, 2, 4, 6), v_shuffle32x4(v1149, v1149, 1, 3, 5, 7))) > 0.040000003f) {
                    v233 = v1141;
                    v221 = v1145;
                    v1120 = (struct s_144f048e0_89 *)(uint64_t)v1119;
                    goto continue_b499;
                }
                v1150 = (struct s_144f048e0_42 *)(uint64_t)((uint32_t)(*(uint64_u *)&local_3be8[144] * 5) << 4);
                v1151 = (uint64_t)v1115 + (uint64_t)v1150;
                if ((*(uint8_t *)(v1151 + 13) & 0x40) == 0) {
                    v233 = v1141;
                    v221 = v1150;
                    v1120 = (struct s_144f048e0_89 *)(uint64_t)v1119;
                } else {
                    v1152 = *(uint64_u *)&local_3be8[112];
                    *(uint8_t *)(v1117 + v1140) = 0;
                    *(uint16_u *)(v1117 + v1152) = *(uint64_u *)&local_3be8[144];
                    v1153 = (uint32_t)*(uint64_u *)&local_3af8[48] << 4;
                    v1154 = v1133 + 10;
                    v1155 = ~((uint32_t)16 << ((uint8_t)*(uint32_u *)&local_3be8[96] & 0x1f));
                    *(uint128_t *)(v1117 + v1153 + 32) = v1146;
                    *(uint64_u *)&local_3be8[96] = v1154;
                    *(uint32_u *)v1118 = v1155 & v1119 & 0xfffffffd;
                    v1156 = *(uint64_u *)&local_3be8[192];
                    *(uint8_t *)(v1151 + v1154) = 0;
                    v233 = v1134 ? (uint64_t)74 : 18;
                    v1157 = (uint32_t)(uint8_t)(uint64_t)v221 << 4;
                    *(uint16_u *)(v1151 + v1135) = *(uint16_u *)(v1151 + v233);
                    v1158 = *(uint32_u *)&local_3be8[160];
                    *(uint128_t *)(v1151 + v1157 + 32) = v1146;
                    v1159 = ((uint32_t)16 << (v1158 & 0x1f)) ^ 0xfffffffd;
                    v1160 = v1151 + 12;
                    *(uint32_u *)v1160 = *(uint32_u *)v1160 & v1159;
                    *(uint8_t *)(v1131 + v1140) = 0;
                    *(uint16_u *)(v1131 + *(uint64_u *)&local_3be8[112]) = *(uint16_u *)(v1131 + v1139);
                    *(uint128_t *)(v1131 + v1153 + 32) = v1147;
                    v1161 = *(uint64_u *)&local_3be8[96];
                    v1162 = (void *)(v1131 + 12);
                    *(uint32_u *)v1162 = v1155 & *(uint32_u *)v1162 & 0xfffffffd;
                    v1163 = v1115 + ((uint32_t)(v1156 * 5) << 4);
                    *(uint8_t *)(v1163 + v1161) = 0;
                    *(uint16_u *)(v1163 + v1135) = *(uint16_u *)(v1163 + v233);
                    *(uint128_t *)(v1163 + v1157 + 32) = v1147;
                    v1164 = v1163 + 12;
                    *(uint32_u *)v1164 = *(uint32_u *)v1164 & v1159;
                    v221 = NULL;
                    v1120 = (struct s_144f048e0_89 *)(uint64_t)v1159;
                }
            continue_b499:
                v167 = *(ptr_u *)&local_3be8[72];
                if ((int32_t)v1085 > (uint16_t)v1116) {
                    v1116 = (uint32_t)v1116 + 1;
                } else {
                    break;
                }
            }
            v1165 = (struct s_144f048e0_40 *)v167->f0x28_64;
            v1166 = (void *)v1165 + 0x10280;
            v1167 = ((uint64_t)v221 & 0xffffffffffff0000) | 1;
            for (;;) {
                v1168 = *(ptr_u *)&local_3be8[72];
                v1169 = *(uint16_u *)(v1168->f0x8_64 + ((uint64_t)(uint16_t)(v1167 - 1) << 1));
                v1170 = v1166 + ((uint32_t)((uint64_t)v1169 * 5) << 4);
                if ((uint8_t)sub_144f0fda0(v1168->f0x28_64, v1170, v1169, 0, v1165->f0x10274_32) == 0) {
                    sub_144f0fda0(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40), v1170, v1169, 1, v1165->f0x10274_32);
                }
                if (v1085 > (uint16_t)v1167) {
                    v1167 = (uint32_t)v1167 + 1;
                } else {
                    break;
                }
            }
            v1171 = (void *)v1165 + 448;
            v1172 = 1;
            for (;;) {
                v1173 = v1166 + ((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 8) + ((uint64_t)(uint16_t)(v1172 - 1) << 1)) * 5) << 4);
                v1174 = v1173 + 11;
                if (*(uint8_t *)v1174 != 1) goto continue_b556;
                v1175 = v1173 + 72;
                v1176 = *(uint16_u *)v1175;
                if (v1085 <= v1176) goto continue_b556;
                v1177 = *(uint16_u *)(v1173 + 74);
                if (v1176 == v1177) goto continue_b556;
                if (v1085 <= v1177) goto continue_b556;
                v1178 = v1166 + ((uint32_t)((uint64_t)v1177 * 5) << 4);
                v1179 = (void *)v1178 + 10;
                v1180 = *(uint8_t *)v1179;
                v1181 = ((uint32_t)((uint64_t)v1176 * 5) << 4) + (uint64_t)v1166;
                if (v1180 == 1) {
                    v1182 = (void *)v1178 + 16;
                    v1183 = *(uint16_u *)v1182;
                    if (v1183 == *(uint16_u *)(v1181 + 18) && v1085 > v1183) {
                        v1184 = v1171 + (((uint32_t)*(uint16_u *)(v1173 + 4) & 0x3fff) << 4);
                        v1185 = v_fsub32x4(*(uint128_t *)v1184, *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1173 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1185, 0)) & 7) == 0) {
                            v1186 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1185 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1186 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1187 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1185, v1185, 1, 1, 3, 3), v1185 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1185, 0, 1, -1, 5);
                            v1188 = v_shuffle32x4(v_fmul32x4(v1187, v1187), 0, 0, 1, 2, 7);
                            v1189 = v_fadd32x4(v_shuffle32x4(v1188, v1188, 0, 2, 4, 6), v_shuffle32x4(v1188, v1188, 1, 3, 5, 7));
                            v1186 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1189, v1189, 0, 2, 4, 6), v_shuffle32x4(v1189, v1189, 1, 3, 5, 7))), v1187);
                        }
                        v1190 = v_fsub32x4(*(uint128_t *)(v1171 + (((uint32_t)*(uint16_u *)((void *)v1178 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1178 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1190, 0)) & 7) == 0) {
                            v1191 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1190 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1191 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1192 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1190, v1190, 1, 1, 3, 3), v1190 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1190, 0, 1, -1, 5);
                            v1193 = v_shuffle32x4(v_fmul32x4(v1192, v1192), 0, 0, 1, 2, 7);
                            v1194 = v_fadd32x4(v_shuffle32x4(v1193, v1193, 0, 2, 4, 6), v_shuffle32x4(v1193, v1193, 1, 3, 5, 7));
                            v1191 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1194, v1194, 0, 2, 4, 6), v_shuffle32x4(v1194, v1194, 1, 3, 5, 7))), v1192);
                        }
                        v1195 = v1171 + (((uint32_t)*(uint16_u *)v1181 & 0x3fff) << 4);
                        v1196 = v_fsub32x4(*(uint128_t *)(v1171 + (((uint32_t)*(uint16_u *)(v1181 + 4) & 0x3fff) << 4)), *(uint128_u *)v1195);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1196, 0)) & 7) == 0) {
                            v1197 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1196 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1197 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1198 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1196, v1196, 1, 1, 3, 3), v1196 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1196, 0, 1, -1, 5);
                            v1199 = v_shuffle32x4(v_fmul32x4(v1198, v1198), 0, 0, 1, 2, 7);
                            v1200 = v_fadd32x4(v_shuffle32x4(v1199, v1199, 0, 2, 4, 6), v_shuffle32x4(v1199, v1199, 1, 3, 5, 7));
                            v1197 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1200, v1200, 0, 2, 4, 6), v_shuffle32x4(v1200, v1200, 1, 3, 5, 7))), v1198);
                        }
                        v1201 = v1166 + ((uint32_t)((uint64_t)v1183 * 5) << 4);
                        v1120 = (struct s_144f048e0_89 *)(uint64_t)(((uint32_t)*(uint16_u *)((void *)v1201 + 4) & 0x3fff) << 4);
                        v1202 = v_fsub32x4(*(uint128_t *)(v1171 + (uint64_t)v1120), *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1201 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1202, 0)) & 7) == 0) {
                            v1203 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1202 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1203 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1204 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1202, v1202, 1, 1, 3, 3), v1202 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1202, 0, 1, -1, 5);
                            v1205 = v_shuffle32x4(v_fmul32x4(v1204, v1204), 0, 0, 1, 2, 7);
                            v1206 = v_fadd32x4(v_shuffle32x4(v1205, v1205, 0, 2, 4, 6), v_shuffle32x4(v1205, v1205, 1, 3, 5, 7));
                            v1203 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1206, v1206, 0, 2, 4, 6), v_shuffle32x4(v1206, v1206, 1, 3, 5, 7))), v1204);
                        }
                        v1207 = v_fmul32x4(v1191, v1186);
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1207, v1207, 0, 2, 4, 6), v_shuffle32x4(v1207, v1207, 1, 3, 5, 7))) >= 0.975f) && (v1208 = v_fmul32x4(v1203, v1197), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1208, v1208, 0, 2, 4, 6), v_shuffle32x4(v1208, v1208, 1, 3, 5, 7))) >= 0.975f))) goto continue_b556;
                        *(uint8_t *)v1174 = 0;
                        *(uint16_u *)v1175 = v1177;
                        *(uint128_t *)(v1173 + 48) = *(uint128_t *)v1184;
                        v1209 = v1173 + 12;
                        *(uint8_t *)v1209 = *(uint8_t *)v1209 & 0xdd;
                        *(uint8_t *)v1179 = 0;
                        *(uint16_u *)v1182 = *(uint16_u *)((void *)v1178 + 18);
                        v1210 = v1183;
                        v1211 = v1195;
                        goto L_b549;
                    }
                }
                v1212 = *(uint16_u *)((void *)v1178 + 18);
                v1213 = (v1180 == 0) & (v1085 > v1212);
                if (v1213 == 1 && *(uint8_t *)((void *)v1178 + 11) == 0) {
                    v1214 = *(uint16_u *)((void *)v1178 + 74);
                    if (v1085 > v1214) {
                        v1215 = v1166 + ((uint32_t)((uint64_t)v1214 * 5) << 4);
                        v1216 = (void *)v1215 + 10;
                        if (*(uint8_t *)v1216 == 1) {
                            v1217 = (void *)v1215 + 16;
                            v1218 = *(uint16_u *)v1217;
                            if (v1218 == *(uint16_u *)(v1181 + 18) && v1085 > v1218) {
                                v1219 = v_fsub32x4(*(uint128_t *)(v1171 + (((uint32_t)*(uint16_u *)(v1173 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1173 & 0x3fff) << 4)));
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1219, 0)) & 7) == 0) {
                                    v1220 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1219 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                    v1220 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else {
                                    v1221 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1219, v1219, 1, 1, 3, 3), v1219 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1219, 0, 1, -1, 5);
                                    v1222 = v_shuffle32x4(v_fmul32x4(v1221, v1221), 0, 0, 1, 2, 7);
                                    v1223 = v_fadd32x4(v_shuffle32x4(v1222, v1222, 0, 2, 4, 6), v_shuffle32x4(v1222, v1222, 1, 3, 5, 7));
                                    v1220 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1223, v1223, 0, 2, 4, 6), v_shuffle32x4(v1223, v1223, 1, 3, 5, 7))), v1221);
                                }
                                v1224 = v_fsub32x4(*(uint128_t *)(v1171 + (((uint32_t)*(uint16_u *)((void *)v1215 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1215 & 0x3fff) << 4)));
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1224, 0)) & 7) == 0) {
                                    v1225 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1224 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                    v1225 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else {
                                    v1226 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1224, v1224, 1, 1, 3, 3), v1224 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1224, 0, 1, -1, 5);
                                    v1227 = v_shuffle32x4(v_fmul32x4(v1226, v1226), 0, 0, 1, 2, 7);
                                    v1228 = v_fadd32x4(v_shuffle32x4(v1227, v1227, 0, 2, 4, 6), v_shuffle32x4(v1227, v1227, 1, 3, 5, 7));
                                    v1225 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1228, v1228, 0, 2, 4, 6), v_shuffle32x4(v1228, v1228, 1, 3, 5, 7))), v1226);
                                }
                                v1195 = v1171 + (((uint32_t)*(uint16_u *)v1181 & 0x3fff) << 4);
                                v1229 = v_fsub32x4(*(uint128_t *)(v1171 + (((uint32_t)*(uint16_u *)(v1181 + 4) & 0x3fff) << 4)), *(uint128_u *)v1195);
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1229, 0)) & 7) == 0) {
                                    v1230 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1229 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                    v1230 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else {
                                    v1231 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1229, v1229, 1, 1, 3, 3), v1229 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1229, 0, 1, -1, 5);
                                    v1232 = v_shuffle32x4(v_fmul32x4(v1231, v1231), 0, 0, 1, 2, 7);
                                    v1233 = v_fadd32x4(v_shuffle32x4(v1232, v1232, 0, 2, 4, 6), v_shuffle32x4(v1232, v1232, 1, 3, 5, 7));
                                    v1230 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1233, v1233, 0, 2, 4, 6), v_shuffle32x4(v1233, v1233, 1, 3, 5, 7))), v1231);
                                }
                                v1201 = v1166 + ((uint32_t)((uint64_t)v1218 * 5) << 4);
                                v1120 = (struct s_144f048e0_89 *)(uint64_t)(((uint32_t)*(uint16_u *)((void *)v1201 + 4) & 0x3fff) << 4);
                                v1234 = v_fsub32x4(*(uint128_t *)(v1171 + (uint64_t)v1120), *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1201 & 0x3fff) << 4)));
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1234, 0)) & 7) == 0) {
                                    v1235 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1234 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                    v1235 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else {
                                    v1236 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1234, v1234, 1, 1, 3, 3), v1234 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1234, 0, 1, -1, 5);
                                    v1237 = v_shuffle32x4(v_fmul32x4(v1236, v1236), 0, 0, 1, 2, 7);
                                    v1238 = v_fadd32x4(v_shuffle32x4(v1237, v1237, 0, 2, 4, 6), v_shuffle32x4(v1237, v1237, 1, 3, 5, 7));
                                    v1235 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1238, v1238, 0, 2, 4, 6), v_shuffle32x4(v1238, v1238, 1, 3, 5, 7))), v1236);
                                }
                                v1239 = v_fmul32x4(v1225, v1220);
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1239, v1239, 0, 2, 4, 6), v_shuffle32x4(v1239, v1239, 1, 3, 5, 7))) >= 0.975f) && (v1240 = v_fmul32x4(v1235, v1230), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1240, v1240, 0, 2, 4, 6), v_shuffle32x4(v1240, v1240, 1, 3, 5, 7))) >= 0.975f))) goto continue_b556;
                                v1241 = *(uint16_u *)v1178;
                                v1242 = *(uint16_u *)((void *)v1178 + 4);
                                *(uint8_t *)v1174 = 0;
                                *(uint16_u *)v1175 = v1177;
                                *(uint128_t *)(v1173 + 48) = *(uint128_t *)(v1171 + ((v1241 & 0x3fff) << 4));
                                v1243 = v1173 + 12;
                                *(uint8_t *)v1243 = *(uint8_t *)v1243 & 0xdd;
                                *(uint8_t *)v1216 = 0;
                                *(uint16_u *)v1217 = *(uint16_u *)((void *)v1215 + 18);
                                v1184 = v1171 + ((v1242 & 0x3fff) << 4);
                                v1210 = v1218;
                                v1178 = v1215;
                                v1211 = v1195;
                                goto L_b549;
                            }
                        }
                    }
                }
                v1244 = *(uint16_u *)(v1181 + 18);
                if (v1085 <= v1244) {
                    v1120 = (struct s_144f048e0_89 *)(uint64_t)v1212;
                    goto continue_b556;
                }
                v1245 = v1166 + ((uint32_t)((uint64_t)v1244 * 5) << 4);
                if (*(uint8_t *)(v1245 + 10) == 0) {
                    v1246 = *(uint16_u *)(v1245 + 18);
                    v1247 = (void *)v1178 + 16;
                    v1248 = *(uint16_u *)v1247;
                    if (v1246 == v1248 && v1085 > v1248) {
                        v1184 = v1171 + (((uint32_t)*(uint16_u *)(v1173 + 4) & 0x3fff) << 4);
                        v1249 = v_fsub32x4(*(uint128_t *)v1184, *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1173 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1249, 0)) & 7) == 0) {
                            v1250 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1249 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1250 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1251 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1249, v1249, 1, 1, 3, 3), v1249 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1249, 0, 1, -1, 5);
                            v1252 = v_shuffle32x4(v_fmul32x4(v1251, v1251), 0, 0, 1, 2, 7);
                            v1253 = v_fadd32x4(v_shuffle32x4(v1252, v1252, 0, 2, 4, 6), v_shuffle32x4(v1252, v1252, 1, 3, 5, 7));
                            v1250 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1253, v1253, 0, 2, 4, 6), v_shuffle32x4(v1253, v1253, 1, 3, 5, 7))), v1251);
                        }
                        *(ptr_u *)&local_3be8[80] = v1245;
                        v1254 = v_fsub32x4(*(uint128_t *)(v1171 + (((uint32_t)*(uint16_u *)((void *)v1178 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1178 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1254, 0)) & 7) == 0) {
                            v1255 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1254 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1255 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1256 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1254, v1254, 1, 1, 3, 3), v1254 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1254, 0, 1, -1, 5);
                            v1257 = v_shuffle32x4(v_fmul32x4(v1256, v1256), 0, 0, 1, 2, 7);
                            v1258 = v_fadd32x4(v_shuffle32x4(v1257, v1257, 0, 2, 4, 6), v_shuffle32x4(v1257, v1257, 1, 3, 5, 7));
                            v1255 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1258, v1258, 0, 2, 4, 6), v_shuffle32x4(v1258, v1258, 1, 3, 5, 7))), v1256);
                        }
                        v1259 = v_fsub32x4(*(uint128_t *)(v1171 + (((uint32_t)*(uint16_u *)(v1181 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1181 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1259, 0)) & 7) == 0) {
                            v1260 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1259 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1260 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1261 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1259, v1259, 1, 1, 3, 3), v1259 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1259, 0, 1, -1, 5);
                            v1262 = v_shuffle32x4(v_fmul32x4(v1261, v1261), 0, 0, 1, 2, 7);
                            v1263 = v_fadd32x4(v_shuffle32x4(v1262, v1262, 0, 2, 4, 6), v_shuffle32x4(v1262, v1262, 1, 3, 5, 7));
                            v1260 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1263, v1263, 0, 2, 4, 6), v_shuffle32x4(v1263, v1263, 1, 3, 5, 7))), v1261);
                        }
                        v1201 = v1166 + ((uint32_t)((uint64_t)v1246 * 5) << 4);
                        v1264 = *(ptr_u *)&local_3be8[80];
                        v1265 = v_fsub32x4(*(uint128_t *)(v1171 + (((uint32_t)*(uint16_u *)((void *)v1201 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1201 & 0x3fff) << 4)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1265, 0)) & 7) == 0) {
                            v1266 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1265 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v1266 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            v1267 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1265, v1265, 1, 1, 3, 3), v1265 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1265, 0, 1, -1, 5);
                            v1268 = v_shuffle32x4(v_fmul32x4(v1267, v1267), 0, 0, 1, 2, 7);
                            v1269 = v_fadd32x4(v_shuffle32x4(v1268, v1268, 0, 2, 4, 6), v_shuffle32x4(v1268, v1268, 1, 3, 5, 7));
                            v1266 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1269, v1269, 0, 2, 4, 6), v_shuffle32x4(v1269, v1269, 1, 3, 5, 7))), v1267);
                        }
                        v1270 = v_fmul32x4(v1255, v1250);
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1270, v1270, 0, 2, 4, 6), v_shuffle32x4(v1270, v1270, 1, 3, 5, 7))) >= 0.975f) && (v1271 = v_fmul32x4(v1266, v1260), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1271, v1271, 0, 2, 4, 6), v_shuffle32x4(v1271, v1271, 1, 3, 5, 7))) >= 0.975f))) {
                            v1120 = (struct s_144f048e0_89 *)(uint64_t)v1212;
                            goto continue_b556;
                        }
                        v1272 = (uint32_t)v1264->f0x0_16 & 0x3fff;
                        v1273 = (uint32_t)v1264->f0x4_16 & 0x3fff;
                        *(uint8_t *)v1174 = 0;
                        *(uint16_u *)v1175 = v1177;
                        *(uint128_t *)(v1173 + 48) = *(uint128_t *)v1184;
                        v1274 = v1173 + 12;
                        *(uint8_t *)v1274 = *(uint8_t *)v1274 & 0xdd;
                        *(uint8_t *)v1179 = 0;
                        *(uint16_u *)v1247 = v1212;
                        v1195 = v1171 + (v1273 << 4);
                        v1211 = v1171 + (v1272 << 4);
                        v1210 = v1244;
                        goto L_b549;
                    }
                }
                if (v1213 == 0 || *(uint8_t *)((void *)v1178 + 11) != 0) {
                    v1120 = (struct s_144f048e0_89 *)(uint64_t)v1212;
                    goto continue_b556;
                }
                v1275 = *(uint16_u *)((void *)v1178 + 74);
                if (v1085 <= v1275) {
                    v1120 = (struct s_144f048e0_89 *)(uint64_t)v1212;
                    goto continue_b556;
                }
                v1120 = (struct s_144f048e0_89 *)(uint64_t)((uint32_t)((uint64_t)v1275 * 5) << 4);
                v1276 = v1166 + (uint64_t)v1120;
                v1277 = (void *)v1276 + 10;
                if (*(uint8_t *)v1277 != 1) goto continue_b556;
                v1278 = (void *)v1276 + 16;
                v1279 = *(uint16_u *)v1278;
                if (v1279 != *(uint16_u *)(v1245 + 18) || v1085 <= v1279) {
                    v1120 = v1276;
                    goto continue_b556;
                }
                v1280 = v_fsub32x4(*(uint128_t *)(v1171 + (((uint32_t)*(uint16_u *)(v1173 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1173 & 0x3fff) << 4)));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1280, 0)) & 7) == 0) {
                    v1281 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1280 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1281 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1282 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1280, v1280, 1, 1, 3, 3), v1280 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1280, 0, 1, -1, 5);
                    v1283 = v_shuffle32x4(v_fmul32x4(v1282, v1282), 0, 0, 1, 2, 7);
                    v1284 = v_fadd32x4(v_shuffle32x4(v1283, v1283, 0, 2, 4, 6), v_shuffle32x4(v1283, v1283, 1, 3, 5, 7));
                    v1281 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1284, v1284, 0, 2, 4, 6), v_shuffle32x4(v1284, v1284, 1, 3, 5, 7))), v1282);
                }
                v1285 = v_fsub32x4(*(uint128_t *)(v1171 + (((uint32_t)*(uint16_u *)((void *)v1276 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1276 & 0x3fff) << 4)));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1285, 0)) & 7) == 0) {
                    v1286 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1285 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1286 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1287 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1285, v1285, 1, 1, 3, 3), v1285 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1285, 0, 1, -1, 5);
                    v1288 = v_shuffle32x4(v_fmul32x4(v1287, v1287), 0, 0, 1, 2, 7);
                    v1289 = v_fadd32x4(v_shuffle32x4(v1288, v1288, 0, 2, 4, 6), v_shuffle32x4(v1288, v1288, 1, 3, 5, 7));
                    v1286 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1289, v1289, 0, 2, 4, 6), v_shuffle32x4(v1289, v1289, 1, 3, 5, 7))), v1287);
                }
                v1290 = v_fsub32x4(*(uint128_t *)(v1171 + (((uint32_t)*(uint16_u *)(v1181 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1181 & 0x3fff) << 4)));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1290, 0)) & 7) == 0) {
                    v1291 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1290 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1291 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1292 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1290, v1290, 1, 1, 3, 3), v1290 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1290, 0, 1, -1, 5);
                    v1293 = v_shuffle32x4(v_fmul32x4(v1292, v1292), 0, 0, 1, 2, 7);
                    v1294 = v_fadd32x4(v_shuffle32x4(v1293, v1293, 0, 2, 4, 6), v_shuffle32x4(v1293, v1293, 1, 3, 5, 7));
                    v1291 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1294, v1294, 0, 2, 4, 6), v_shuffle32x4(v1294, v1294, 1, 3, 5, 7))), v1292);
                }
                v1201 = v1166 + ((uint32_t)((uint64_t)v1279 * 5) << 4);
                v1295 = v_fsub32x4(*(uint128_t *)(v1171 + (((uint32_t)*(uint16_u *)((void *)v1201 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1171 + (((uint32_t)*(uint16_u *)v1201 & 0x3fff) << 4)));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1295, 0)) & 7) == 0) {
                    v1296 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1295 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1296 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1297 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1295, v1295, 1, 1, 3, 3), v1295 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1295, 0, 1, -1, 5);
                    v1298 = v_shuffle32x4(v_fmul32x4(v1297, v1297), 0, 0, 1, 2, 7);
                    v1299 = v_fadd32x4(v_shuffle32x4(v1298, v1298, 0, 2, 4, 6), v_shuffle32x4(v1298, v1298, 1, 3, 5, 7));
                    v1296 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1299, v1299, 0, 2, 4, 6), v_shuffle32x4(v1299, v1299, 1, 3, 5, 7))), v1297);
                }
                v1300 = v_fmul32x4(v1286, v1281);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1300, v1300, 0, 2, 4, 6), v_shuffle32x4(v1300, v1300, 1, 3, 5, 7))) >= 0.975f) && (v1301 = v_fmul32x4(v1296, v1291), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1301, v1301, 0, 2, 4, 6), v_shuffle32x4(v1301, v1301, 1, 3, 5, 7))) >= 0.975f))) {
                    v1120 = v1276;
                    goto continue_b556;
                }
                v1302 = ((uint32_t)*(uint16_u *)((void *)v1178 + 4) & 0x3fff) << 4;
                *(uint64_u *)&local_3be8[80] = ((uint32_t)*(uint16_u *)v1178 & 0x3fff) << 4;
                v1303 = (uint32_t)*(uint16_u *)v1245 & 0x3fff;
                v1304 = (uint32_t)*(uint16_u *)(v1245 + 4) & 0x3fff;
                *(uint8_t *)v1174 = 0;
                *(uint16_u *)v1175 = v1177;
                *(uint128_t *)(v1173 + 48) = *(uint128_t *)(v1171 + *(uint64_u *)&local_3be8[80]);
                v1305 = v1173 + 12;
                *(uint8_t *)v1305 = *(uint8_t *)v1305 & 0xdd;
                *(uint8_t *)v1277 = 0;
                *(uint16_u *)v1278 = *(uint16_u *)((void *)v1276 + 18);
                v1184 = v1171 + v1302;
                v1195 = v1171 + (v1304 << 4);
                v1211 = v1171 + (v1303 << 4);
                v1178 = v1276;
                v1210 = v1244;
            L_b549:
                *(uint128_t *)((void *)v1178 + 32) = *(uint128_t *)v1184;
                v1178->f0xc_8 = v1178->f0xc_8 & 0xed;
                *(uint8_t *)(v1181 + 10) = 0;
                *(uint16_u *)(v1181 + 16) = v1210;
                *(uint128_t *)(v1181 + 32) = *(uint128_t *)v1195;
                v1306 = (void *)(v1181 + 12);
                *(uint8_t *)v1306 = *(uint8_t *)v1306 & 0xed;
                v1201->f0xb_8 = 0;
                v1201->f0x48_16 = v1201->f0x4a_16;
                *(uint128_t *)((void *)v1201 + 48) = *(uint128_t *)v1211;
                v1201->f0xc_8 = v1201->f0xc_8 & 0xdd;
                v1120 = NULL;
            continue_b556:
                if ((int32_t)v1085 > (uint16_t)v1172) {
                    v1172 = (uint32_t)v1172 + 1;
                } else {
                    break;
                }
            }
            v167 = *(ptr_u *)&local_3be8[72];
            v1307 = (struct s_144f048e0_40 *)v167->f0x28_64;
            v1308 = (void *)v1307 + 0x10280;
            *(ptr_u *)&local_3be8[80] = v1307;
            v1309 = 0;
            do {
                v1310 = (void *)v167->f0x8_64;
                v1311 = *(uint16_u *)(v1310 + (v1309 << 1));
                v1312 = v1308 + ((uint32_t)((uint64_t)v1311 * 5) << 4);
                if ((*(uint8_t *)(v1312 + 12) & 2) == 0) goto continue_b597;
                if (*(uint8_t *)(v1312 + 10) != 1) {
                    v1313 = 0;
                } else {
                    v1314 = *(uint16_u *)(v1312 + 16);
                    if (*(uint32_u *)(v167->f0x28_64 + 0x10274) <= v1314) {
                        v1313 = 0;
                    } else {
                        v1313 = *(uint16_u *)(v1312 + 18) != v1314;
                    }
                }
                if (*(uint8_t *)(v1312 + 11) != 1) {
                    v1120 = NULL;
                } else {
                    v1315 = *(uint16_u *)(v1312 + 72);
                    if (*(uint32_u *)(v167->f0x28_64 + 0x10274) <= v1315) {
                        v1120 = NULL;
                    } else {
                        v1120 = (struct s_144f048e0_89 *)(((uint64_t)v1120 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(v1312 + 74) != v1315));
                    }
                }
                if (v1313 == 0) goto continue_b597;
                v1316 = *(uint16_u *)(v1312 + 74);
                if ((int32_t)v1085 <= v1316) goto continue_b597;
                v1317 = v1308 + ((uint32_t)((uint64_t)v1316 * 5) << 4);
                if ((*(uint8_t *)(v1317 + 12) & 2) == 0) goto continue_b597;
                v1318 = *(uint16_u *)(v1312 + 16);
                v1319 = v1308 + ((uint32_t)((uint64_t)v1318 * 5) << 4);
                if ((*(uint8_t *)(v1319 + 12) & 2) != 0) {
                    if (*(uint8_t *)(v1319 + 10) != 1) {
                        v1320 = 0;
                    } else {
                        v1321 = *(uint16_u *)(v1319 + 16);
                        if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40) + 0x10274) <= v1321) {
                            v1320 = 0;
                        } else {
                            v1320 = *(uint16_u *)(v1319 + 18) != v1321;
                        }
                    }
                    if (*(uint8_t *)(v1319 + 11) == 1) {
                        v1322 = *(uint16_u *)(v1319 + 72);
                        v1323 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 40);
                        if (v1323->f0x10274_32 > v1322) {
                            v1324 = *(uint16_u *)(v1319 + 74);
                            if (v1324 != v1322) {
                                v1325 = *(ptr_u *)&local_3be8[80];
                                *(ptr_u *)&local_3be8[112] = v1323;
                                v1326 = *(uint16_u *)(v1319 + 18);
                                v1327 = v1325->f0x10274_32;
                                if (v1327 > v1326) {
                                    *(uint64_u *)&local_3be8[160] = v1326;
                                    v1328 = (uint32_t)((uint64_t)v1326 * 5) << 4;
                                    if ((*(uint8_t *)(v1308 + v1328 + 12) & 2) != 0) {
                                        *(uint64_u *)&local_3be8[96] = v1328;
                                        if ((uint8_t)(uint64_t)v1120 == 0) {
                                            v1329 = *(uint16_u *)(v1312 + 18);
                                            if (v1327 <= v1329) {
                                                v1330 = *(ptr_u *)&local_3be8[112];
                                                v1120 = (struct s_144f048e0_89 *)(uint64_t)v1329;
                                                goto L_b985;
                                            }
                                            v1331 = (struct s_144f048e0_89 *)(uint64_t)((uint32_t)((uint64_t)v1329 * 5) << 4);
                                            v1120 = v1308 + (uint64_t)v1331;
                                            if ((v1120->f0xc_8 & 1) != 0) {
                                                v1120 = v1331;
                                                goto L_b611;
                                            }
                                            if (*(uint16_u *)((void *)v1120 + 74) != v1311) goto L_b611;
                                            v1332 = *(uint16_u *)((void *)v1120 + 72) == (uint16_t)*(uint64_u *)&local_3be8[160];
                                        } else {
                                            v1332 = *(uint16_u *)(v1312 + 72) == (uint16_t)*(uint64_u *)&local_3be8[160];
                                        }
                                        if (!v1332) goto L_b611;
                                        v1330 = *(ptr_u *)&local_3be8[112];
                                    L_b985:
                                        if (v1320 == 0) {
                                            if (v1327 > v1324) {
                                                v1333 = v1308 + ((uint32_t)((uint64_t)v1324 * 5) << 4);
                                                if ((*(uint8_t *)(v1333 + 12) & 1) != 0 || *(uint16_u *)(v1333 + 18) != v1318 || *(uint16_u *)(v1333 + 16) != v1316) goto L_b611;
                                            }
                                        } else if (*(uint16_u *)(v1319 + 16) != v1316) goto L_b611;
                                        v1334 = (uint32_t)*(uint16_u *)v1312 & 0x3fff;
                                        v1335 = (uint32_t)*(uint16_u *)(v1312 + 4) & 0x3fff;
                                        v1336 = (uint64_t)v1330 + ((uint64_t)v1334 << 3) + 8648;
                                        v1337 = (uint64_t)v1330 + ((uint64_t)v1335 << 3) + 8648;
                                        v1338 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(v1330 + (v1335 << 4) + 448), v_shuffle32x4((uint128_t)*(uint64_u *)v1337, (uint128_t)*(uint32_u *)v1337, 0, 1, 5, 4)), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v1336, (uint128_t)*(uint32_u *)v1336, 0, 1, 5, 4), *(uint128_u *)(v1330 + (v1334 << 4) + 448)));
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1338, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1338 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1339 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                        } else {
                                            v1340 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1338, v1338, 1, 1, 3, 3), v1338 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1338, 0, 1, -1, 5);
                                            v1341 = v_shuffle32x4(v_fmul32x4(v1340, v1340), 0, 0, 1, 2, 7);
                                            v1342 = v_fadd32x4(v_shuffle32x4(v1341, v1341, 0, 2, 4, 6), v_shuffle32x4(v1341, v1341, 1, 3, 5, 7));
                                            v1339 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1342, v1342, 0, 2, 4, 6), v_shuffle32x4(v1342, v1342, 1, 3, 5, 7))), v1340);
                                        }
                                        v1343 = v1330 + 448;
                                        v1344 = (uint32_t)*(uint16_u *)v1317 & 0x3fff;
                                        v1345 = (uint32_t)*(uint16_u *)(v1317 + 4) & 0x3fff;
                                        v1346 = (uint64_t)v1330 + ((uint64_t)v1344 << 3) + 8648;
                                        v1347 = (uint64_t)v1330 + ((uint64_t)v1345 << 3) + 8648;
                                        v1348 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(v1343 + (v1345 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1347, (uint128_t)*(uint32_u *)v1347, 0, 1, 5, 4)), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v1346, (uint128_t)*(uint32_u *)v1346, 0, 1, 5, 4), *(uint128_u *)(v1343 + (v1344 << 4))));
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1348, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1348 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1349 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                        } else {
                                            v1350 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1348, v1348, 1, 1, 3, 3), v1348 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1348, 0, 1, -1, 5);
                                            v1351 = v_shuffle32x4(v_fmul32x4(v1350, v1350), 0, 0, 1, 2, 7);
                                            v1352 = v_fadd32x4(v_shuffle32x4(v1351, v1351, 0, 2, 4, 6), v_shuffle32x4(v1351, v1351, 1, 3, 5, 7));
                                            v1349 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1352, v1352, 0, 2, 4, 6), v_shuffle32x4(v1352, v1352, 1, 3, 5, 7))), v1350);
                                        }
                                        v1353 = (uint32_t)*(uint16_u *)v1319 & 0x3fff;
                                        v1354 = (uint32_t)*(uint16_u *)(v1319 + 4) & 0x3fff;
                                        v1355 = (uint64_t)v1330 + ((uint64_t)v1353 << 3) + 8648;
                                        v1356 = (uint64_t)v1330 + ((uint64_t)v1354 << 3) + 8648;
                                        v1357 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(v1343 + (v1354 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1356, (uint128_t)*(uint32_u *)v1356, 0, 1, 5, 4)), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v1355, (uint128_t)*(uint32_u *)v1355, 0, 1, 5, 4), *(uint128_u *)(v1343 + (v1353 << 4))));
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1357, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1357 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1358 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                        } else {
                                            v1359 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1357, v1357, 1, 1, 3, 3), v1357 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1357, 0, 1, -1, 5);
                                            v1360 = v_shuffle32x4(v_fmul32x4(v1359, v1359), 0, 0, 1, 2, 7);
                                            v1361 = v_fadd32x4(v_shuffle32x4(v1360, v1360, 0, 2, 4, 6), v_shuffle32x4(v1360, v1360, 1, 3, 5, 7));
                                            v1358 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1361, v1361, 0, 2, 4, 6), v_shuffle32x4(v1361, v1361, 1, 3, 5, 7))), v1359);
                                        }
                                        v1362 = *(uint64_u *)&local_3be8[96] + (uint64_t)v1308;
                                        v1363 = (uint32_t)*(uint16_u *)v1362 & 0x3fff;
                                        v1364 = (uint32_t)*(uint16_u *)(v1362 + 4) & 0x3fff;
                                        v1365 = *(uint64_u *)&local_3be8[160];
                                        v1366 = (uint64_t)v1330 + ((uint64_t)v1363 << 3) + 8648;
                                        v1367 = (uint64_t)v1330 + ((uint64_t)v1364 << 3) + 8648;
                                        v1368 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(v1343 + (v1364 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1367, (uint128_t)*(uint32_u *)v1367, 0, 1, 5, 4)), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v1366, (uint128_t)*(uint32_u *)v1366, 0, 1, 5, 4), *(uint128_u *)(v1343 + (v1363 << 4))));
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1368, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1368 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1369 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                        } else {
                                            v1370 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1368, v1368, 1, 1, 3, 3), v1368 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1368, 0, 1, -1, 5);
                                            v1371 = v_shuffle32x4(v_fmul32x4(v1370, v1370), 0, 0, 1, 2, 7);
                                            v1372 = v_fadd32x4(v_shuffle32x4(v1371, v1371, 0, 2, 4, 6), v_shuffle32x4(v1371, v1371, 1, 3, 5, 7));
                                            v1369 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1372, v1372, 0, 2, 4, 6), v_shuffle32x4(v1372, v1372, 1, 3, 5, 7))), v1370);
                                        }
                                        v1373 = v_fadd32x4(v1349, v1339);
                                        v1374 = v_fadd32x4(v1369, v1358);
                                        v1375 = v_shuffle32x4(v1373, 0, 0, 1, 6, 3);
                                        v1376 = v_shuffle32x4(v_fmul32x4(v1375, v1375), 0, 0, 1, 2, 7);
                                        v1377 = v_fadd32x4(v_shuffle32x4(v1376, v1376, 0, 2, 4, 6), v_shuffle32x4(v1376, v1376, 1, 3, 5, 7));
                                        v1378 = v_fadd32x4(v_shuffle32x4(v1377, v1377, 0, 2, 4, 6), v_shuffle32x4(v1377, v1377, 1, 3, 5, 7));
                                        v1379 = rsqrtps(v1378);
                                        v1380 = v_shuffle32x4(v1374, 0, 0, 1, 6, 3);
                                        v1381 = v_shuffle32x4(v_fmul32x4(v1380, v1380), 0, 0, 1, 2, 7);
                                        v1382 = v_fadd32x4(v_shuffle32x4(v1381, v1381, 0, 2, 4, 6), v_shuffle32x4(v1381, v1381, 1, 3, 5, 7));
                                        v1383 = v_fadd32x4(v_shuffle32x4(v1382, v1382, 0, 2, 4, 6), v_shuffle32x4(v1382, v1382, 1, 3, 5, 7));
                                        v1384 = rsqrtps(v1383);
                                        v1385 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1384, v1384), v1383), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1384, v1384), v1374), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1379, v1379), v1378), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1379, v1379), v1373));
                                        if (-0.4f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1385, v1385, 0, 2, 4, 6), v_shuffle32x4(v1385, v1385, 1, 3, 5, 7)))) {
                                            v1120 = (struct s_144f048e0_89 *)0x3fff;
                                        } else {
                                            v1386 = *(uint32_u *)(*(uint64_u *)&local_3be8[72] + 4);
                                            if (v1386 != 0) {
                                                v1387 = (uint64_t)v1386 << 1;
                                                v1388 = v1310;
                                                v1389 = v1387;
                                                for (;;) {
                                                    if (*(uint16_u *)v1388 != v1365) goto continue_144f0d6dc;
                                                    v1390 = (uint64_t)v1388 - (uint64_t)v1310;
                                                    if ((int32_t)(uint32_t)(v1390 >> 1) < 0) {
                                                        v1391 = v1386;
                                                        break;
                                                    }
                                                    if ((int32_t)v1085 <= (uint16_t)(v1390 >> 1)) {
                                                        v1391 = v1386;
                                                        break;
                                                    }
                                                    v1392 = v1310 + ((uint64_t)(uint16_t)(v1390 >> 1) << 1);
                                                    v1393 = v1392 + 2;
                                                    memmove(v1392, v1393, v1310 + v1387 - (uint64_t)v1393);
                                                    v1394 = *(uint64_u *)&local_3be8[72] + 4;
                                                    v1395 = *(uint32_u *)v1394 - 1;
                                                    *(uint32_u *)v1394 = v1395;
                                                    v1391 = v1395;
                                                    v1085 = v1085 - 1;
                                                    break;
                                                continue_144f0d6dc:
                                                    if (v1389 == 2) {
                                                        v1391 = v1386;
                                                        break;
                                                    }
                                                    v1388 = v1388 + 2;
                                                    v1389 = v1389 - 2;
                                                }
                                                if (v1391 != 0) {
                                                    v1396 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 8);
                                                    v1397 = (uint64_t)v1391 << 1;
                                                    v1398 = v1396;
                                                    v1399 = v1397;
                                                    do {
                                                        if (*(uint16_u *)v1398 != v1316) goto continue_144f0d708;
                                                        v1400 = (uint64_t)v1398 - (uint64_t)v1396;
                                                        if ((int32_t)(uint32_t)(v1400 >> 1) < 0) break;
                                                        if ((int32_t)v1085 <= (uint16_t)(v1400 >> 1)) break;
                                                        v1401 = v1396 + ((uint64_t)(uint16_t)(v1400 >> 1) << 1);
                                                        v1402 = v1401 + 2;
                                                        memmove(v1401, v1402, v1396 + v1397 - (uint64_t)v1402);
                                                        v1403 = *(uint64_u *)&local_3be8[72] + 4;
                                                        *(uint32_u *)v1403 = *(uint32_u *)v1403 - 1;
                                                        v1085 = v1085 - 1;
                                                        break;
                                                    continue_144f0d708:
                                                        v1398 = v1398 + 2;
                                                        v1399 = v1399 - 2;
                                                    } while (v1399 != 0);
                                                }
                                            }
                                            v1404 = *(uint32_u *)(*(uint64_u *)&local_3be8[80] + 0x10274);
                                            if (v1404 <= v1311) {
                                                v1120 = (struct s_144f048e0_89 *)0x3fff;
                                            } else if (v1404 <= v1318) {
                                                v1120 = (struct s_144f048e0_89 *)0x3fff;
                                            } else {
                                                v1405 = *(ptr_u *)&local_3be8[72];
                                                sub_14008a060(v1405, local_26f8, v1311, v1318);
                                                v1406 = *(uint16_u *)&local_26f8[2];
                                                if (*(uint16_u *)local_26f8 != v1406) {
                                                    v1407 = v1405->f0x4_32;
                                                    if (v1407 != 0) {
                                                        v1408 = (void *)v1405->f0x8_64;
                                                        v1409 = (uint64_t)v1407 << 1;
                                                        v1410 = v1408;
                                                        v1411 = v1409;
                                                        while (*(uint16_u *)v1410 != v1406) {
                                                            if (v1411 == 2) goto L_b1053;
                                                            v1410 = v1410 + 2;
                                                            v1411 = v1411 - 2;
                                                        }
                                                        v1412 = (uint64_t)v1410 - (uint64_t)v1408;
                                                        if ((int32_t)(uint32_t)(v1412 >> 1) >= 0) {
                                                            if ((int32_t)v1085 > (uint16_t)(v1412 >> 1)) {
                                                                v1413 = v1408 + ((uint64_t)(uint16_t)(v1412 >> 1) << 1);
                                                                v1414 = v1413 + 2;
                                                                memmove(v1413, v1414, v1408 + v1409 - (uint64_t)v1414);
                                                                v1415 = *(uint64_u *)&local_3be8[72] + 4;
                                                                *(uint32_u *)v1415 = *(uint32_u *)v1415 - 1;
                                                                v1085 = v1085 - 1;
                                                            }
                                                        }
                                                    }
                                                }
                                            L_b1053:
                                                v1416 = *(ptr_u *)&local_3be8[80];
                                                v1417 = v1311 < v1318 ? (uint32_t)v1311 : (uint32_t)v1318;
                                                v1418 = v1308 + v1417 * 80;
                                                v1419 = v1418 + 12;
                                                v1420 = (void *)v1416 + 448;
                                                *(uint32_u *)v1419 = (*(uint32_u *)v1419 & 0xfffffffc) + 1;
                                                v1421 = *(uint16_u *)(v1418 + 18);
                                                v1422 = *(uint16_u *)(v1418 + 74);
                                                v1423 = v1416->f0x10274_32;
                                                if (v1423 > v1421) {
                                                    v1424 = v1308 + ((uint32_t)((uint64_t)v1421 * 5) << 4);
                                                    *(uint16_u *)(v1424 + 72) = v1417;
                                                    *(uint8_t *)(v1424 + 11) = 0;
                                                    *(uint128_t *)(v1424 + 48) = *(uint128_t *)(v1420 + (((uint32_t)*(uint16_u *)v1424 & 0x3fff) << 4));
                                                }
                                                if (v1423 <= v1422) {
                                                    v1120 = (struct s_144f048e0_89 *)0x3fff;
                                                } else {
                                                    v1425 = v1308 + ((uint32_t)((uint64_t)v1422 * 5) << 4);
                                                    *(uint16_u *)(v1425 + 16) = v1417;
                                                    *(uint8_t *)(v1425 + 10) = 0;
                                                    *(uint128_t *)(v1425 + 32) = *(uint128_t *)(v1420 + (((uint32_t)*(uint16_u *)(v1425 + 4) & 0x3fff) << 4));
                                                    v1120 = (struct s_144f048e0_89 *)0x3fff;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b611:
                v167 = *(ptr_u *)&local_3be8[72];
            continue_b597:
                v1309 = v1309 + 1;
                v1426 = (int32_t)v1085;
            } while (v1309 < (int64_t)v1426);
            *(uint32_u *)local_3af8 = v1085;
            sub_14008a370(v167, v1085, 0);
            v1427 = (int32_t)v1085 < 1;
            if (v1427) {
                sub_14008a370(v167, v1085, 1);
                v1113 = (struct s_144f048e0_40 *)v167->f0x28_64;
            } else {
                v1428 = (struct s_144f048e0_40 *)v167->f0x28_64;
                v1429 = (void *)v1428 + 0x10280;
                v1430 = (void *)v1428 + 448;
                v1431 = 0;
                do {
                    v1432 = v1429 + ((uint32_t)((uint64_t)*(uint16_u *)(v167->f0x8_64 + (v1431 << 1)) * 5) << 4);
                    v1433 = v1432 + 10;
                    if (*(uint8_t *)v1433 != 1 || *(uint8_t *)(v1432 + 11) != 1) goto continue_b631;
                    v1434 = v1432 + 16;
                    v1435 = *(uint16_u *)v1434;
                    v1436 = v1428->f0x10274_32;
                    if (v1436 <= v1435) goto continue_b631;
                    v1437 = v1432 + 72;
                    v1438 = *(uint16_u *)v1437;
                    if (v1436 <= v1438) goto continue_b631;
                    v1439 = v1429 + ((uint32_t)((uint64_t)v1435 * 5) << 4);
                    v1440 = v1439 + 72;
                    v1441 = *(uint16_u *)v1440;
                    if ((uint16_t)v1431 != v1441) goto continue_b631;
                    v1442 = v1429 + ((uint32_t)((uint64_t)v1438 * 5) << 4);
                    v1443 = v1442 + 16;
                    if (*(uint16_u *)v1443 != v1441) goto continue_b631;
                    v1444 = v1432 + 4;
                    v1445 = v_fsub32x4(*(uint128_t *)(v1432 + 48), *(uint128_u *)(v1432 + 32));
                    v1446 = v_shuffle32x4(v_fmul32x4(v1445, v1445), 0, 0, 1, 2, 7);
                    v1447 = v_fadd32x4(v_shuffle32x4(v1446, v1446, 0, 2, 4, 6), v_shuffle32x4(v1446, v1446, 1, 3, 5, 7));
                    v1448 = v_fadd32x4(v_shuffle32x4(v1447, v1447, 0, 2, 4, 6), v_shuffle32x4(v1447, v1447, 1, 3, 5, 7));
                    v1449 = rsqrtps(v1448);
                    v1450 = v_fsub32x4(*(uint128_t *)((void *)v1428 + (((uint32_t)*(uint16_u *)v1444 & 0x3fff) << 4) + 448), *(uint128_u *)((void *)v1428 + (((uint32_t)*(uint16_u *)v1432 & 0x3fff) << 4) + 448));
                    v1451 = v_shuffle32x4(v_fmul32x4(v1450, v1450), 0, 0, 1, 2, 7);
                    v1452 = v_fadd32x4(v_shuffle32x4(v1451, v1451, 0, 2, 4, 6), v_shuffle32x4(v1451, v1451, 1, 3, 5, 7));
                    v1453 = v_fadd32x4(v_shuffle32x4(v1452, v1452, 0, 2, 4, 6), v_shuffle32x4(v1452, v1452, 1, 3, 5, 7));
                    v1454 = rsqrtps(v1453);
                    v1455 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1454, v1454), v1453), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1454, v1454), v_fmul32x4(v1450, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1449, v1449), v1448), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1449, v1449), v1445)));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1455, v1455, 0, 2, 4, 6), v_shuffle32x4(v1455, v1455, 1, 3, 5, 7))) > 0.0f) goto continue_b631;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1450, 0)) & 7) == 0) {
                        v1456 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1450 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                        v1456 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else {
                        v1457 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1450, v1450, 1, 1, 3, 3), v1450 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1450, 0, 1, -1, 5);
                        v1458 = v_shuffle32x4(v_fmul32x4(v1457, v1457), 0, 0, 1, 2, 7);
                        v1459 = v_fadd32x4(v_shuffle32x4(v1458, v1458, 0, 2, 4, 6), v_shuffle32x4(v1458, v1458, 1, 3, 5, 7));
                        v1456 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1459, v1459, 0, 2, 4, 6), v_shuffle32x4(v1459, v1459, 1, 3, 5, 7))), v1457);
                    }
                    v1460 = v1439 + 4;
                    v1461 = v_fsub32x4(*(uint128_t *)(v1430 + (((uint32_t)*(uint16_u *)v1460 & 0x3fff) << 4)), *(uint128_u *)(v1430 + (((uint32_t)*(uint16_u *)v1439 & 0x3fff) << 4)));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1461, 0)) & 7) == 0) {
                        v1462 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1461 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                        v1462 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else {
                        v1463 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1461, v1461, 1, 1, 3, 3), v1461 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1461, 0, 1, -1, 5);
                        v1464 = v_shuffle32x4(v_fmul32x4(v1463, v1463), 0, 0, 1, 2, 7);
                        v1465 = v_fadd32x4(v_shuffle32x4(v1464, v1464, 0, 2, 4, 6), v_shuffle32x4(v1464, v1464, 1, 3, 5, 7));
                        v1462 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1465, v1465, 0, 2, 4, 6), v_shuffle32x4(v1465, v1465, 1, 3, 5, 7))), v1463);
                    }
                    v1466 = v_fsub32x4(*(uint128_t *)(v1430 + (((uint32_t)*(uint16_u *)(v1442 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1430 + (((uint32_t)*(uint16_u *)v1442 & 0x3fff) << 4)));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1466, 0)) & 7) == 0) {
                        v1467 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1466 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                        v1467 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else {
                        v1468 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1466, v1466, 1, 1, 3, 3), v1466 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1466, 0, 1, -1, 5);
                        v1469 = v_shuffle32x4(v_fmul32x4(v1468, v1468), 0, 0, 1, 2, 7);
                        v1470 = v_fadd32x4(v_shuffle32x4(v1469, v1469, 0, 2, 4, 6), v_shuffle32x4(v1469, v1469, 1, 3, 5, 7));
                        v1467 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1470, v1470, 0, 2, 4, 6), v_shuffle32x4(v1470, v1470, 1, 3, 5, 7))), v1468);
                    }
                    v1471 = v_shuffle32x4(v_fmul32x4(v1462, v1456), 0, 0, 1, 2, 7);
                    v1472 = v_fadd32x4(v_shuffle32x4(v1471, v1471, 0, 2, 4, 6), v_shuffle32x4(v1471, v1471, 1, 3, 5, 7));
                    if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1472, v1472, 0, 2, 4, 6), v_shuffle32x4(v1472, v1472, 1, 3, 5, 7))) && (v1473 = v_shuffle32x4(v_fmul32x4(v1467, v1456), 0, 0, 1, 2, 7), v1474 = v_fadd32x4(v_shuffle32x4(v1473, v1473, 0, 2, 4, 6), v_shuffle32x4(v1473, v1473, 1, 3, 5, 7)), 0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1474, v1474, 0, 2, 4, 6), v_shuffle32x4(v1474, v1474, 1, 3, 5, 7))))) goto continue_b631;
                    *(uint8_t *)(v1439 + 11) = 0;
                    v1475 = v1432 + 74;
                    v1476 = *(uint16_u *)v1475;
                    *(uint16_u *)(v1439 + 74) = v1476;
                    *(uint16_u *)v1440 = v1476;
                    *(uint32_u *)v1460 = *(uint32_u *)v1444;
                    v1477 = v1439 + 12;
                    *(uint8_t *)v1477 = *(uint8_t *)v1477 & 0xfc;
                    *(uint8_t *)(v1442 + 10) = 0;
                    v1478 = *(uint16_u *)(v1432 + 18);
                    *(uint16_u *)(v1442 + 18) = v1478;
                    *(uint16_u *)v1443 = v1478;
                    *(uint32_u *)v1442 = *(uint32_u *)v1432;
                    v1479 = v1442 + 12;
                    *(uint8_t *)v1479 = *(uint8_t *)v1479 & 0xfc;
                    *(uint16_u *)v1433 = 0;
                    *(uint16_u *)v1434 = v1478;
                    *(uint16_u *)v1437 = v1476;
                    if ((int32_t)v1085 <= v1478) {
                        v1480 = v1476;
                    } else {
                        v1481 = v1429 + ((uint32_t)((uint64_t)v1478 * 5) << 4);
                        if (*(uint8_t *)(v1481 + 11) != 0) {
                            v1480 = v1476;
                        } else {
                            *(uint16_u *)(v1481 + 74) = v1438;
                            *(uint16_u *)(v1481 + 72) = v1438;
                            v1480 = *(uint16_u *)v1475;
                        }
                    }
                    if ((int32_t)v1085 <= v1480) goto continue_b631;
                    v1482 = v1429 + ((uint32_t)((uint64_t)v1480 * 5) << 4);
                    if (*(uint8_t *)(v1482 + 10) == 0) {
                        *(uint16_u *)(v1482 + 18) = v1435;
                        *(uint16_u *)(v1482 + 16) = v1435;
                    }
                continue_b631:
                    v167 = *(ptr_u *)&local_3be8[72];
                    v1431 = v1431 + 1;
                } while (v1431 < (int64_t)v1426);
                if (v1427) {
                    sub_14008a370(v167, v1085, 1);
                    v1113 = (struct s_144f048e0_40 *)v167->f0x28_64;
                } else {
                    v1483 = (struct s_144f048e0_40 *)v167->f0x28_64;
                    v1484 = (void *)v1483 + 0x10280;
                    v1485 = 0;
                    do {
                        v1486 = *(uint16_u *)(v167->f0x8_64 + (v1485 << 1));
                        v1487 = v1484 + ((uint32_t)((uint64_t)v1486 * 5) << 4);
                        v1488 = v1487 + 12;
                        v1489 = *(uint32_u *)v1488;
                        if (((uint8_t)v1489 & 2) == 0) goto continue_b659;
                        v1490 = v1487 + 16;
                        v1491 = *(uint16_u *)v1490;
                        if ((int32_t)v1085 <= v1491) goto continue_b659;
                        v1492 = v1487 + 72;
                        v1493 = *(uint16_u *)v1492;
                        if (v1085 <= v1493) goto continue_b659;
                        v1494 = v1484 + ((uint32_t)((uint64_t)v1491 * 5) << 4);
                        if ((*(uint8_t *)(v1494 + 12) & 2) == 0) goto continue_b659;
                        v1495 = ((uint32_t)((uint64_t)v1493 * 5) << 4) + (uint64_t)v1484;
                        if ((*(uint8_t *)(v1495 + 12) & 2) == 0) goto continue_b659;
                        v1496 = v1494 + 72;
                        if (*(uint16_u *)v1496 != v1486) goto continue_b659;
                        v1497 = (void *)(v1495 + 16);
                        if (*(uint16_u *)v1497 == v1486) {
                            *(uint16_u *)v1496 = v1493;
                            *(uint128_t *)(v1494 + 48) = *(uint128_t *)(v1487 + 48);
                            *(uint16_u *)v1497 = v1491;
                            *(uint128_t *)(v1495 + 32) = *(uint128_t *)(v1487 + 32);
                            *(uint16_u *)(v1487 + 10) = 0;
                            *(uint16_u *)v1490 = 0xffff;
                            *(uint16_u *)v1492 = 0xffff;
                            *(uint32_u *)v1488 = v1489 & 0xfffffffd;
                        }
                    continue_b659:
                        v167 = *(ptr_u *)&local_3be8[72];
                        v1485 = v1485 + 1;
                    } while (v1485 < (int64_t)v1426);
                    if (!v1427) {
                        v1498 = v1483->f0x10274_16;
                        v1499 = 0;
                        do {
                            v1500 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_3be8[72] + 8) + ((uint64_t)v1499 << 1));
                            v1501 = v1484 + ((uint32_t)((uint64_t)v1500 * 5) << 4);
                            v1502 = *(uint16_u *)(v1501 + 16);
                            v1503 = v1498 <= v1502;
                            if (!v1503) {
                                v1504 = *(uint16_u *)(v1501 + 72);
                                if (((v1498 > v1504) & *(uint8_t *)(v1501 + 10)) == 1) {
                                    v1505 = v_fsub32x4(*(uint128_t *)(v1501 + 48), *(uint128_u *)(v1501 + 32));
                                    v1506 = v_shuffle32x4(v_fmul32x4(v1505, v1505), 0, 0, 1, 2, 7);
                                    v1507 = v_fadd32x4(v_shuffle32x4(v1506, v1506, 0, 2, 4, 6), v_shuffle32x4(v1506, v1506, 1, 3, 5, 7));
                                    if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1507, v1507, 0, 2, 4, 6), v_shuffle32x4(v1507, v1507, 1, 3, 5, 7))) && *(uint8_t *)(v1501 + 11) != 0) {
                                        v1508 = v1484 + ((uint32_t)((uint64_t)v1502 * 5) << 4);
                                        if ((*(uint8_t *)(v1508 + 12) & 2) != 0) {
                                            v1509 = ((uint32_t)((uint64_t)v1504 * 5) << 4) + (uint64_t)v1484;
                                            if ((*(uint8_t *)(v1509 + 12) & 2) != 0) {
                                                v1510 = *(uint16_u *)(v1508 + 72);
                                                if (v1510 == (uint16_t)v1499 && *(uint16_u *)(v1509 + 16) == v1510) {
                                                    v1511 = *(ptr_u *)&local_3be8[72];
                                                    sub_14008a060(v1511, local_26f8, v1502, v1504);
                                                    v1512 = *(uint16_u *)&local_26f8[2];
                                                    if (*(uint16_u *)local_26f8 == v1512) {
                                                        v1513 = 0;
                                                        goto L_b706;
                                                    }
                                                    v1514 = v1511->f0x4_32;
                                                    if (v1514 == 0) {
                                                        v1513 = 0;
                                                        goto L_b706;
                                                    }
                                                    v1515 = (void *)v1511->f0x8_64;
                                                    v1516 = (uint64_t)v1514 << 1;
                                                    v1517 = v1515;
                                                    v1518 = v1516;
                                                    for (;;) {
                                                        if (*(uint16_u *)v1517 == v1512) {
                                                            v1519 = v1515 + v1516;
                                                            goto L_b703;
                                                        }
                                                        if (v1518 == 2) {
                                                            v1513 = 0;
                                                            goto L_b706;
                                                        }
                                                        v1517 = v1517 + 2;
                                                        v1518 = v1518 - 2;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if ((*(uint8_t *)(v1501 + 12) & 0xa) == 0) goto continue_b692;
                            if (!v1503 && v1502 != *(uint16_u *)(v1501 + 18)) {
                                v1520 = v1484 + ((uint32_t)((uint64_t)v1502 * 5) << 4);
                                if ((*(uint8_t *)(v1520 + 12) & 0xa) != 0 && *(uint16_u *)(v1520 + 72) == v1500) {
                                    v1521 = *(ptr_u *)&local_3be8[72];
                                    sub_14008a060(v1521, local_26f8, v1502, v1500);
                                    v1522 = *(uint16_u *)&local_26f8[2];
                                    if (*(uint16_u *)local_26f8 == v1522) goto continue_b692;
                                    v1523 = v1521->f0x4_32;
                                    if (v1523 == 0) goto continue_b692;
                                    v1524 = (void *)v1521->f0x8_64;
                                    v1525 = (uint64_t)v1523 << 1;
                                    v1526 = v1524;
                                    v1527 = v1525;
                                    for (;;) {
                                        if (*(uint16_u *)v1526 != v1522) goto continue_144f0a463;
                                        v1528 = (uint64_t)v1526 - (uint64_t)v1524;
                                        if ((int32_t)(uint32_t)(v1528 >> 1) < 0) {
                                            v1529 = 0;
                                            break;
                                        }
                                        if ((int32_t)v1085 <= (uint16_t)(v1528 >> 1)) {
                                            v1529 = 0;
                                            break;
                                        }
                                        v1530 = v1524 + ((uint64_t)(uint16_t)(v1528 >> 1) << 1);
                                        v1531 = v1530 + 2;
                                        memmove(v1530, v1531, v1524 + v1525 - (uint64_t)v1531);
                                        v1532 = *(uint64_u *)&local_3be8[72] + 4;
                                        *(uint32_u *)v1532 = *(uint32_u *)v1532 - 1;
                                        v1529 = 0xffffffff;
                                        v1085 = v1085 - 1;
                                        break;
                                    continue_144f0a463:
                                        if (v1527 == 2) {
                                            v1529 = 0;
                                            break;
                                        }
                                        v1526 = v1526 + 2;
                                        v1527 = v1527 - 2;
                                    }
                                    v1499 = v1499 + v1529;
                                    goto continue_b692;
                                }
                            }
                            v1533 = *(uint16_u *)(v1501 + 72);
                            if (v1498 <= v1533 || v1533 == *(uint16_u *)(v1501 + 74)) goto continue_b692;
                            v1534 = v1484 + ((uint32_t)((uint64_t)v1533 * 5) << 4);
                            if ((*(uint8_t *)(v1534 + 12) & 0xa) == 0 || *(uint16_u *)(v1534 + 16) != v1500) goto continue_b692;
                            v1535 = *(ptr_u *)&local_3be8[72];
                            sub_14008a060(v1535, local_26f8, v1500, v1533);
                            v1536 = *(uint16_u *)&local_26f8[2];
                            if (*(uint16_u *)local_26f8 == v1536) {
                                v1513 = 0;
                            } else {
                                v1537 = v1535->f0x4_32;
                                if (v1537 == 0) {
                                    v1513 = 0;
                                    goto L_b706;
                                }
                                v1515 = (void *)v1535->f0x8_64;
                                v1538 = (uint64_t)v1537 << 1;
                                v1517 = v1515;
                                v1539 = v1538;
                                while (*(uint16_u *)v1517 != v1536) {
                                    if (v1539 == 2) {
                                        v1513 = 0;
                                        goto L_b706;
                                    }
                                    v1517 = v1517 + 2;
                                    v1539 = v1539 - 2;
                                }
                                v1519 = v1515 + v1538;
                            L_b703:
                                v1540 = (uint64_t)v1517 - (uint64_t)v1515;
                                if ((int32_t)(uint32_t)(v1540 >> 1) < 0) {
                                    v1513 = 0;
                                } else if ((int32_t)v1085 <= (uint16_t)(v1540 >> 1)) {
                                    v1513 = 0;
                                } else {
                                    v1541 = v1515 + ((uint64_t)(uint16_t)(v1540 >> 1) << 1);
                                    v1542 = v1541 + 2;
                                    memmove(v1541, v1542, v1519 - (uint64_t)v1542);
                                    v1543 = *(uint64_u *)&local_3be8[72] + 4;
                                    *(uint32_u *)v1543 = *(uint32_u *)v1543 - 1;
                                    v1513 = 0xffffffff;
                                    v1085 = v1085 - 1;
                                }
                            }
                        L_b706:
                            v1499 = v1499 + v1513;
                        continue_b692:
                            v1544 = v1499 + 1;
                            v1499 = v1544;
                        } while ((int32_t)v1499 < (int32_t)v1085);
                        v167 = *(ptr_u *)&local_3be8[72];
                        *(uint32_u *)local_3af8 = v1085;
                    }
                    sub_14008a370(v167, v1085, 1);
                    v1113 = (struct s_144f048e0_40 *)v167->f0x28_64;
                    if ((int32_t)v1085 < 1) {
                        v167 = *(ptr_u *)&local_3be8[72];
                    } else {
                        v1545 = *(ptr_u *)&local_3be8[72];
                        v1546 = (void *)v1113 + 0x10280;
                        v1547 = 0;
                        do {
                            v1548 = *(uint16_u *)(v1545->f0x8_64 + (v1547 << 1));
                            sub_140088ff0(v1545, v1113->f0x10274_32, v1548, v1546 + ((uint32_t)((uint64_t)v1548 * 5) << 4));
                            v1547 = v1547 + 1;
                        } while (v1085 != v1547);
                        v1549 = (void *)v1545->f0x28_64;
                        v1550 = (void *)v1545->f0x8_64;
                        v1551 = v1549 + 448;
                        *(ptr_u *)&local_3be8[112] = v1549;
                        v1552 = (__clobbered_r8 & 0xffffffffffff0000) | 1;
                        for (;;) {
                            v1553 = *(uint16_u *)(v1550 + ((uint64_t)(uint16_t)(v1552 - 1) << 1));
                            v1554 = v1546 + ((uint32_t)((uint64_t)v1553 * 5) << 4);
                            v1555 = v1554 + 12;
                            v1556 = *(uint32_u *)v1555;
                            if ((int8_t)v1556 < 0) {
                                v1557 = v1113->f0x10274_32;
                                v1558 = v1554 + 16;
                                v1559 = *(uint16_u *)v1558;
                                if (v1557 <= v1559) {
                                    v1560 = v1556;
                                } else {
                                    v1561 = v1546 + ((uint32_t)((uint64_t)v1559 * 5) << 4);
                                    v1562 = *(uint128_t *)(v1561 + 32);
                                    v1563 = *(uint128_t *)(v1561 + 48);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1562 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                        v1562 = *(uint128_t *)(v1551 + ((*(uint32_u *)v1561 & 0x3fff) << 4));
                                    }
                                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1563 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                        v1563 = *(uint128_t *)(v1551 + ((*(uint32_u *)(v1561 + 4) & 0x3fff) << 4));
                                    }
                                    v1564 = v_fsub32x4(v1563, v1562);
                                    v1565 = v_shuffle32x4(v_fmul32x4(v1564, v1564), 0, 0, 1, 2, 7);
                                    v1566 = v_fadd32x4(v_shuffle32x4(v1565, v1565, 0, 2, 4, 6), v_shuffle32x4(v1565, v1565, 1, 3, 5, 7));
                                    v1567 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1566, v1566, 0, 2, 4, 6), v_shuffle32x4(v1566, v1566, 1, 3, 5, 7)));
                                    v1568 = as_f32(rsqrtss(as_u32(v1567)));
                                    v1569 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1567) & as_u32(f32_fma(f32_fma(-0.5f, v1568 * v1568 * v1567, 0.5f), v1568, v1568) * v1567));
                                    *(float_u *)(v1561 + 68) = v1569;
                                    if (0.125f > v1569) {
                                        v1570 = *(uint16_u *)(v1561 + 16);
                                        if (v1557 <= v1570) {
                                            v1560 = v1556;
                                        } else {
                                            v1571 = v1546 + ((uint32_t)((uint64_t)v1570 * 5) << 4);
                                            v1572 = v1571 + 72;
                                            if (*(uint16_u *)v1572 != v1559) {
                                                v1560 = v1556;
                                            } else if ((v1556 & 3) == 1) {
                                                v1560 = v1556;
                                            } else {
                                                v1573 = v1571 + 12;
                                                v1574 = *(uint32_u *)v1573;
                                                if ((v1574 & 3) == 1) {
                                                    v1560 = v1556;
                                                } else {
                                                    *(uint16_u *)v1572 = v1553;
                                                    if (*(uint8_t *)(v1571 + 11) == 0) {
                                                        *(uint16_u *)(v1571 + 74) = v1553;
                                                    }
                                                    v1575 = ((v1574 & 0x20) | (v1556 & 0x10)) != 0;
                                                    *(uint32_u *)v1573 = (v1575 << 5) | (v1574 & 0xffffffdf);
                                                    *(uint16_u *)v1558 = v1570;
                                                    if (*(uint8_t *)(v1554 + 10) == 0) {
                                                        *(uint16_u *)(v1554 + 18) = v1570;
                                                    }
                                                    *(uint32_u *)v1555 = (v1575 << 4) | (*(uint32_u *)v1555 & 0xffffffef);
                                                    v1576 = 2048;
                                                    v1577 = v1561 + 12;
                                                    *(uint32_u *)v1577 = *(uint32_u *)v1577 | v1576;
                                                    v1560 = *(uint32_u *)v1555;
                                                }
                                            }
                                        }
                                    } else if (*(uint16_u *)(v1561 + 72) != v1553) {
                                        v1560 = v1556;
                                    } else {
                                        v1578 = 256;
                                        v1579 = v1561 + 12;
                                        *(uint32_u *)v1579 = *(uint32_u *)v1579 | v1578;
                                        v1560 = *(uint32_u *)v1555;
                                    }
                                }
                            } else {
                                v1560 = v1556;
                            }
                            if (!((v1560 >> 8) & 1)) goto continue_b768;
                            v1580 = v1113->f0x10274_32;
                            v1581 = v1554 + 72;
                            v1582 = *(uint16_u *)v1581;
                            if (v1580 <= v1582) goto continue_b768;
                            v1583 = v1546 + ((uint32_t)((uint64_t)v1582 * 5) << 4);
                            v1584 = *(uint128_t *)(v1583 + 32);
                            v1585 = *(uint128_t *)(v1583 + 48);
                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1584 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                v1584 = *(uint128_t *)(v1551 + ((*(uint32_u *)v1583 & 0x3fff) << 4));
                            }
                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1585 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                v1585 = *(uint128_t *)(v1551 + ((*(uint32_u *)(v1583 + 4) & 0x3fff) << 4));
                            }
                            v1586 = v_fsub32x4(v1585, v1584);
                            v1587 = v_shuffle32x4(v_fmul32x4(v1586, v1586), 0, 0, 1, 2, 7);
                            v1588 = v_fadd32x4(v_shuffle32x4(v1587, v1587, 0, 2, 4, 6), v_shuffle32x4(v1587, v1587, 1, 3, 5, 7));
                            v1589 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1588, v1588, 0, 2, 4, 6), v_shuffle32x4(v1588, v1588, 1, 3, 5, 7)));
                            v1590 = as_f32(rsqrtss(as_u32(v1589)));
                            v1591 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1589) & as_u32(f32_fma(f32_fma(-0.5f, v1590 * v1590 * v1589, 0.5f), v1590, v1590) * v1589));
                            *(float_u *)(v1583 + 68) = v1591;
                            if (0.125f > v1591) {
                                v1592 = *(uint16_u *)(v1583 + 72);
                                if (v1580 <= v1592) goto continue_b768;
                                v1593 = v1546 + ((uint32_t)((uint64_t)v1592 * 5) << 4);
                                v1594 = v1593 + 16;
                                if (*(uint16_u *)v1594 != v1582) goto continue_b768;
                                if ((v1560 & 3) == 1) goto continue_b768;
                                v1595 = v1593 + 12;
                                v1596 = *(uint32_u *)v1595;
                                if ((v1596 & 3) == 1) goto continue_b768;
                                *(uint16_u *)v1594 = v1553;
                                if (*(uint8_t *)(v1593 + 10) == 0) {
                                    *(uint16_u *)(v1593 + 18) = v1553;
                                }
                                v1597 = ((v1596 & 0x10) | (v1560 & 0x20)) != 0;
                                *(uint32_u *)v1595 = (v1597 << 4) | (v1596 & 0xffffffef);
                                *(uint16_u *)v1581 = v1592;
                                if (*(uint8_t *)(v1554 + 11) == 0) {
                                    *(uint16_u *)(v1554 + 74) = v1592;
                                }
                                *(uint32_u *)v1555 = (v1597 << 5) | (*(uint32_u *)v1555 & 0xffffffdf);
                                v1598 = 2048;
                            } else {
                                if (*(uint16_u *)(v1583 + 16) != v1553) goto continue_b768;
                                v1598 = 128;
                            }
                            v1599 = v1583 + 12;
                            *(uint32_u *)v1599 = *(uint32_u *)v1599 | v1598;
                        continue_b768:
                            v1600 = *(ptr_u *)&local_3be8[72];
                            if (v1085 > (uint16_t)v1552) {
                                v1552 = (uint32_t)v1552 + 1;
                            } else {
                                break;
                            }
                        }
                        v1601 = *(ptr_u *)&local_3be8[112];
                        v1113 = (struct s_144f048e0_40 *)v1600->f0x28_64;
                        *(ptr_u *)&local_3be8[160] = v1551;
                        v1602 = v1601->f0x110_f32;
                        v1603 = (void *)v1601 + 0x10280;
                        *(ptr_u *)&local_3be8[80] = (void *)v1113 + 448;
                        v1604 = 0;
                        do {
                            v1605 = v1603 + ((uint32_t)((uint64_t)*(uint16_u *)(v1550 + ((uint64_t)(uint16_t)v1604 << 1)) * 5) << 4);
                            v1606 = v1605 + 12;
                            v1607 = *(uint32_u *)v1606;
                            if (((uint8_t)v1607 & 2) == 0) goto continue_b805;
                            v1608 = *(uint128_t *)(v1605 + 32);
                            v1609 = *(uint128_t *)(v1605 + 48);
                            v1610 = (*(uint32_u *)v1605 & 0x3fff) << 4;
                            v1611 = ((uint8_t)movemask32x4(v_fcmp_olt32x4(v1608 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 7;
                            if (v1611) {
                                v1612 = v1608;
                            } else {
                                v1612 = *(uint128_t *)(*(uint64_u *)&local_3be8[80] + v1610);
                            }
                            v1613 = (*(uint32_u *)(v1605 + 4) & 0x3fff) << 4;
                            v1614 = ((uint8_t)movemask32x4(v_fcmp_olt32x4(v1609 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 7;
                            if (v1614) {
                                v1615 = v1609;
                            } else {
                                v1615 = *(uint128_t *)(*(uint64_u *)&local_3be8[80] + v1613);
                            }
                            v1616 = v_fsub32x4(v1615, v1612);
                            v1617 = v_shuffle32x4(v_fmul32x4(v1616, v1616), 0, 0, 1, 2, 7);
                            v1618 = v_fadd32x4(v_shuffle32x4(v1617, v1617, 0, 2, 4, 6), v_shuffle32x4(v1617, v1617, 1, 3, 5, 7));
                            v1619 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1618, v1618, 0, 2, 4, 6), v_shuffle32x4(v1618, v1618, 1, 3, 5, 7)));
                            v1620 = as_f32(rsqrtss(as_u32(v1619)));
                            v1621 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v1620 * v1620 * v1619, 0.5f), v1620, v1620) * v1619) & (uint32_t)-(int32_t)(1.1754944e-38f <= v1619));
                            v1622 = v1605 + 68;
                            *(float_u *)v1622 = v1621;
                            if (v1602 > v1621) goto continue_b805;
                            v1623 = v1605 + 16;
                            v1624 = *(uint16_u *)v1623;
                            if (v1624 == 0xffff || v1601->f0x10274_32 <= v1624 || v1624 == *(uint16_u *)(v1605 + 18)) {
                                v1625 = 0;
                            } else {
                                v1626 = (uint32_t)((uint64_t)v1624 * 5) << 4;
                                v1625 = (*(uint8_t *)(v1603 + v1626 + 12) & 1) == 0;
                            }
                            v1627 = (uint64_t)v1605 + 72;
                            v1628 = *(uint16_u *)v1627;
                            if (v1628 != 0xffff) {
                                v1629 = v1601->f0x10274_32;
                                if (v1629 > v1628 && v1628 != *(uint16_u *)(v1605 + 74)) {
                                    if (v1625 == (uint8_t)((*(uint8_t *)(v1603 + ((uint32_t)((uint64_t)v1628 * 5) << 4) + 12) & 1) == 0)) goto continue_b805;
                                    v1630 = v1629;
                                    goto L_b823;
                                }
                            }
                            if (v1625 == 0) goto continue_b805;
                            v1630 = v1601->f0x10274_32;
                        L_b823:
                            v1631 = v1625 ^ 1;
                            v1601 = *(ptr_u *)&local_3be8[112];
                            if ((int8_t)(v1607 >> (v1631 & 0x1f)) > -1) goto continue_b805;
                            if (!v1611) {
                                v1608 = *(uint128_t *)(v1610 + *(uint64_u *)&local_3be8[80]);
                            }
                            if (!v1614) {
                                v1609 = *(uint128_t *)(v1613 + *(uint64_u *)&local_3be8[80]);
                            }
                            v1632 = v_fsub32x4(v1609, v1608);
                            v1633 = v_shuffle32x4(v_fmul32x4(v1632, v1632), 0, 0, 1, 2, 7);
                            v1634 = v_fadd32x4(v_shuffle32x4(v1633, v1633, 0, 2, 4, 6), v_shuffle32x4(v1633, v1633, 1, 3, 5, 7));
                            v1635 = v_fadd32x4(v_shuffle32x4(v1634, v1634, 0, 2, 4, 6), v_shuffle32x4(v1634, v1634, 1, 3, 5, 7));
                            v1636 = as_f32(rsqrtss((uint32_t)v1635));
                            v1637 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v1635)), 0, 32) & insert128(v1635, as_u32(f32_fma(f32_fma(-0.5f, v1636 * v1636 * as_f32((uint32_t)v1635), 0.5f), v1636, v1636) * as_f32((uint32_t)v1635)), 0, 32)));
                            *(float_u *)v1622 = v1637;
                            if (!(v1637 >= v1602)) goto continue_b805;
                            v1638 = *(ptr_u *)&local_3be8[160];
                            v1639 = v1625 != 0;
                            v1640 = *(uint16_u *)(v1639 ? v1627 : (uint64_t)v1623);
                            if (v1630 <= v1640) {
                                v1601 = *(ptr_u *)&local_3be8[112];
                                *(uint32_u *)v1606 = v1607 & 0xfffffffd;
                            } else {
                                *(ptr_u *)&local_3be8[96] = v1623;
                                v1641 = (uint32_t)v1625 << 2;
                                v1642 = ((uint32_t)((uint64_t)v1640 * 5) << 4) + (uint64_t)v1603;
                                v1643 = *(uint128_t *)(v1638 + (((uint32_t)*(uint16_u *)(v1642 + ((uint64_t)v1631 << 2)) & 0x3fff) << 4));
                                v1644 = (uint64_t)v_fsub32x4(*(uint128_t *)(v1638 + (((uint32_t)*(uint16_u *)(v1641 + v1642) & 0x3fff) << 4)), v1643);
                                v1645 = v_shuffle32x4(v_fmul32x4(v1644, v1644), 0, 0, 1, 2, 7);
                                v1646 = v_fadd32x4(v_shuffle32x4(v1645, v1645, 0, 2, 4, 6), v_shuffle32x4(v1645, v1645, 1, 3, 5, 7));
                                v1647 = v_fadd32x4(v_shuffle32x4(v1646, v1646, 0, 2, 4, 6), v_shuffle32x4(v1646, v1646, 1, 3, 5, 7));
                                v1648 = rsqrtps(v1647);
                                v1649 = v1603 + ((uint32_t)((uint64_t)*(uint16_u *)(v1639 ? *(uint64_u *)&local_3be8[96] : v1627) * 5) << 4);
                                v1650 = 0;
                                for (;;) {
                                    v1651 = (uint64_t)v_fsub32x4(*(uint128_t *)(v1638 + (((uint32_t)*(uint16_u *)(v1649 + v1641) & 0x3fff) << 4)), v1643);
                                    v1652 = v_shuffle32x4(v_fmul32x4(v1651, v1651), 0, 0, 1, 2, 7);
                                    v1653 = v_fadd32x4(v_shuffle32x4(v1652, v1652, 0, 2, 4, 6), v_shuffle32x4(v1652, v1652, 1, 3, 5, 7));
                                    v1654 = v_fadd32x4(v_shuffle32x4(v1653, v1653, 0, 2, 4, 6), v_shuffle32x4(v1653, v1653, 1, 3, 5, 7));
                                    v1655 = rsqrtps(v1654);
                                    v1656 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1655, v1655), v1654), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1655, v1655), v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1648, v1648), v1647), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1648, v1648), v1644), v1651)), 0, 0, 1, 2, 7);
                                    v1657 = v_fadd32x4(v_shuffle32x4(v1656, v1656, 0, 2, 4, 6), v_shuffle32x4(v1656, v1656, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1657, v1657, 0, 2, 4, 6), v_shuffle32x4(v1657, v1657, 1, 3, 5, 7))) > 0.0f) {
                                        v1601 = *(ptr_u *)&local_3be8[112];
                                        break;
                                    }
                                    v1658 = *(uint16_u *)(v1649 + (v1639 ? (uint64_t)74 : 18));
                                    v1638 = *(ptr_u *)&local_3be8[160];
                                    if (v1630 <= v1658) {
                                        v1601 = *(ptr_u *)&local_3be8[112];
                                        *(uint32_u *)v1606 = v1607 & 0xfffffffd;
                                        break;
                                    }
                                    v1649 = v1603 + ((uint32_t)((uint64_t)v1658 * 5) << 4);
                                    if (((((uint32_t)v1650 > 3) | *(uint8_t *)(v1649 + 12)) & 1) != 0) {
                                        v1601 = *(ptr_u *)&local_3be8[112];
                                        *(uint32_u *)v1606 = v1607 & 0xfffffffd;
                                        break;
                                    }
                                    v1650 = (uint32_t)(v1650 + 1);
                                }
                            }
                        continue_b805:
                            v1659 = v1604 + 1;
                            v1604 = v1659;
                        } while (v1085 > (uint16_t)v1604);
                        v1660 = *(uint32_u *)local_3af8;
                        if (v1660 < 1) {
                            v167 = *(ptr_u *)&local_3be8[72];
                        } else {
                            v1661 = (void *)v1113 + 0x10280;
                            v167 = *(ptr_u *)&local_3be8[72];
                            v1662 = 0;
                            v1663 = v1660;
                            do {
                                v1664 = *(uint16_u *)(v167->f0x8_64 + ((uint64_t)v1662 << 1));
                                v1665 = v1661 + ((uint32_t)((uint64_t)v1664 * 5) << 4);
                                if ((*(uint8_t *)(v1665 + 12) & 0xa) == 0) goto continue_b874;
                                sub_144f0e340(local_26f8, v1665, 0);
                                if (*(uint8_t *)*(uint64_u *)local_26f8 != 1) {
                                    v1666 = 0;
                                } else {
                                    v1667 = *(uint16_u *)*(uint64_u *)&local_26e8[8];
                                    if ((int32_t)v1663 <= v1667) {
                                        v1666 = 0;
                                    } else {
                                        v1668 = v1661 + ((uint32_t)((uint64_t)v1667 * 5) << 4);
                                        v1666 = ((*(uint8_t *)(v1668 + 12) & 0xa) == 0) & (*(uint16_u *)(v1668 + 72) == v1664);
                                    }
                                }
                                sub_144f0e340(local_26f8, v1665, 1);
                                if (*(uint8_t *)*(uint64_u *)local_26f8 != 1) {
                                    v1669 = 0;
                                } else {
                                    v1670 = *(uint16_u *)*(uint64_u *)&local_26e8[8];
                                    if ((int32_t)v1663 <= v1670) {
                                        v1669 = 0;
                                    } else {
                                        v1671 = (uint32_t)((uint64_t)v1670 * 5) << 4;
                                        v1672 = v1661 + v1671;
                                        v1669 = ((*(uint8_t *)(v1672 + 12) & 0xa) == 0) & (*(uint16_u *)(v1672 + 16) == v1664);
                                    }
                                }
                                if (v1666 == 0) {
                                    if (v1669 == 0) goto continue_b874;
                                    v1673 = 72;
                                } else {
                                    if (v1669 != 0) goto continue_b874;
                                    v1673 = 16;
                                }
                                v1674 = *(uint16_u *)(v1665 + v1673);
                                v1675 = v1666 != 0;
                                v1676 = v1675 ? (uint32_t)v1674 : (uint32_t)v1664;
                                v1677 = v1675 ? (uint32_t)v1664 : (uint32_t)v1674;
                                v1678 = (struct s_144f048e0_40 *)v167->f0x28_64;
                                v1679 = v1661 + v1676 * 80;
                                v1680 = *(uint128_t *)((void *)v1678 + (((uint32_t)*(uint16_u *)v1679 & 0x3fff) << 4) + 448);
                                v1681 = *(uint128_t *)((void *)v1678 + (((uint32_t)*(uint16_u *)(v1679 + 4) & 0x3fff) << 4) + 448);
                                v1682 = v_fsub32x4(v1681, v1680);
                                v1683 = v_shuffle32x4(v_fmul32x4(v1682, v1682), 0, 0, 1, 2, 7);
                                v1684 = v_fadd32x4(v_shuffle32x4(v1683, v1683, 0, 2, 4, 6), v_shuffle32x4(v1683, v1683, 1, 3, 5, 7));
                                v1685 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1684, v1684, 0, 2, 4, 6), v_shuffle32x4(v1684, v1684, 1, 3, 5, 7)));
                                if (!(v1685 > 1.1920929e-7f)) {
                                    v1686 = 0;
                                } else {
                                    v1687 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v1679 + 48), v1680), v1682), 0, 0, 1, 2, 7);
                                    v1688 = v_fadd32x4(v_shuffle32x4(v1687, v1687, 0, 2, 4, 6), v_shuffle32x4(v1687, v1687, 1, 3, 5, 7));
                                    v1689 = v_fadd32x4(v_shuffle32x4(v1688, v1688, 0, 2, 4, 6), v_shuffle32x4(v1688, v1688, 1, 3, 5, 7));
                                    v1686 = insert128(v1689, as_u32(as_f32((uint32_t)v1689) / v1685), 0, 32);
                                }
                                v1690 = v1661 + v1677 * 80;
                                v1691 = *(uint128_t *)((void *)v1678 + (((uint32_t)*(uint16_u *)v1690 & 0x3fff) << 4) + 448);
                                v1692 = *(uint128_t *)((void *)v1678 + (((uint32_t)*(uint16_u *)(v1690 + 4) & 0x3fff) << 4) + 448);
                                v1693 = v_fsub32x4(v1692, v1691);
                                v1694 = v_shuffle32x4(v_fmul32x4(v1693, v1693), 0, 0, 1, 2, 7);
                                v1695 = v_fadd32x4(v_shuffle32x4(v1694, v1694, 0, 2, 4, 6), v_shuffle32x4(v1694, v1694, 1, 3, 5, 7));
                                v1696 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1695, v1695, 0, 2, 4, 6), v_shuffle32x4(v1695, v1695, 1, 3, 5, 7)));
                                if (!(v1696 > 1.1920929e-7f)) {
                                    v1697 = 0;
                                } else {
                                    v1698 = v_shuffle32x4(v_fmul32x4(v1693, v_fsub32x4(*(uint128_t *)(v1690 + 32), v1691)), 0, 0, 1, 2, 7);
                                    v1699 = v_fadd32x4(v_shuffle32x4(v1698, v1698, 0, 2, 4, 6), v_shuffle32x4(v1698, v1698, 1, 3, 5, 7));
                                    v1700 = v_fadd32x4(v_shuffle32x4(v1699, v1699, 0, 2, 4, 6), v_shuffle32x4(v1699, v1699, 1, 3, 5, 7));
                                    v1697 = insert128(v1700, as_u32(as_f32((uint32_t)v1700) / v1696), 0, 32);
                                }
                                v1701 = v_shuffle32x4(v_shuffle64x2(v1680, v1680, 1, 2), v1691, 7, 1, -1, -1);
                                v1702 = v_fmin_x86_32x4(u128(0x3fe28f5c3fe28f5c, 0x3fe28f5c3fe28f5c), v_fmuladd32x4(v_shuffle32x4(v1697, v1686, 0, 4, 2, 3), v_fsub32x4(v_shuffle32x4(v_shuffle64x2(v1681, v1681, 1, 2), v1692, 7, 1, -1, -1), v1701), v1701));
                                v1703 = v_shuffle32x4(v1702, v1702, 1, 1, 3, 3);
                                if (!(0.25f > as_f32((uint32_t)v_select32x4(insert128(v1703, (uint32_t)-(int32_t)(as_f32((uint32_t)v1703) < as_f32((uint32_t)v1702)), 0, 32), insert128(v1702, as_u32(as_f32((uint32_t)v1702) - as_f32((uint32_t)v1703)), 0, 32), insert128(v1703, as_u32(as_f32((uint32_t)v1703) - as_f32((uint32_t)v1702)), 0, 32))))) goto continue_b874;
                                v1704 = *(uint32_u *)(v1661 + ((uint32_t)((uint64_t)v1674 * 5) << 4) + 12);
                                sub_14008a060(v167, local_26f8, v1676, v1677);
                                v1705 = *(uint16_u *)&local_26f8[2];
                                if (*(uint16_u *)local_26f8 == v1705) goto continue_b874;
                                v1706 = v167->f0x4_32;
                                if (v1706 == 0) goto continue_b874;
                                v1707 = (void *)v167->f0x8_64;
                                v1708 = (uint64_t)v1706 << 1;
                                v1709 = v1707;
                                v1710 = v1708;
                                while (*(uint16_u *)v1709 != v1705) {
                                    if (v1710 == 2) goto continue_b874;
                                    v1709 = v1709 + 2;
                                    v1710 = v1710 - 2;
                                }
                                v1711 = (uint64_t)v1709 - (uint64_t)v1707;
                                if ((int32_t)(uint32_t)(v1711 >> 1) < 0) goto continue_b874;
                                if ((int32_t)v1663 <= (uint16_t)(v1711 >> 1)) goto continue_b874;
                                v1712 = v1707 + ((uint64_t)((uint32_t)(v1711 >> 1) & 0xffff) << 1);
                                v1713 = v1712 + 2;
                                memmove(v1712, v1713, v1707 + v1708 - (uint64_t)v1713);
                                v1714 = v1663 - 1;
                                v167->f0x4_32 = v167->f0x4_32 - 1;
                                v1715 = v1674 < v1664 ? (uint32_t)v1674 : (uint32_t)v1664;
                                v1716 = v1661 + v1715 * 80;
                                v1717 = v1716 + 12;
                                *(uint32_u *)v1717 = v1704 & 0xfffffe7f;
                                sub_140088ff0(v167, v1714, v1715, v1716);
                                v1718 = *(uint32_u *)v1717;
                                if ((int8_t)v1718 < 0) {
                                    v1719 = v1716 + 16;
                                    v1720 = *(uint16_u *)v1719;
                                    if (v1714 <= v1720) {
                                        v1721 = v1718;
                                    } else {
                                        v1722 = v1661 + ((uint32_t)((uint64_t)v1720 * 5) << 4);
                                        v1723 = *(uint128_t *)(v1722 + 32);
                                        v1724 = *(uint128_t *)(v1722 + 48);
                                        v1725 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 40);
                                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1723 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1723 = *(uint128_t *)(v1725 + ((*(uint32_u *)v1722 & 0x3fff) << 4) + 448);
                                        }
                                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1724 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1724 = *(uint128_t *)(v1725 + ((*(uint32_u *)(v1722 + 4) & 0x3fff) << 4) + 448);
                                        }
                                        v1726 = v_fsub32x4(v1724, v1723);
                                        v1727 = v_shuffle32x4(v_fmul32x4(v1726, v1726), 0, 0, 1, 2, 7);
                                        v1728 = v_fadd32x4(v_shuffle32x4(v1727, v1727, 0, 2, 4, 6), v_shuffle32x4(v1727, v1727, 1, 3, 5, 7));
                                        v1729 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1728, v1728, 0, 2, 4, 6), v_shuffle32x4(v1728, v1728, 1, 3, 5, 7)));
                                        v1730 = as_f32(rsqrtss(as_u32(v1729)));
                                        v1731 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1729) & as_u32(f32_fma(f32_fma(-0.5f, v1730 * v1730 * v1729, 0.5f), v1730, v1730) * v1729));
                                        *(float_u *)(v1722 + 68) = v1731;
                                        if (0.125f > v1731) {
                                            v1732 = *(uint16_u *)(v1722 + 16);
                                            if (v1714 <= v1732) {
                                                v1721 = v1718;
                                            } else {
                                                v1733 = v1661 + ((uint32_t)((uint64_t)v1732 * 5) << 4);
                                                v1734 = v1733 + 72;
                                                if (*(uint16_u *)v1734 != v1720) {
                                                    v1721 = v1718;
                                                } else if ((v1718 & 3) == 1) {
                                                    v1721 = v1718;
                                                } else {
                                                    v1735 = v1733 + 12;
                                                    v1736 = *(uint32_u *)v1735;
                                                    if ((v1736 & 3) == 1) {
                                                        v1721 = v1718;
                                                    } else {
                                                        *(uint16_u *)v1734 = v1715;
                                                        if (*(uint8_t *)(v1733 + 11) == 0) {
                                                            *(uint16_u *)(v1733 + 74) = v1715;
                                                        }
                                                        v1737 = ((v1736 & 0x20) | (v1718 & 0x10)) != 0;
                                                        *(uint32_u *)v1735 = (v1737 << 5) | (v1736 & 0xffffffdf);
                                                        *(uint16_u *)v1719 = v1732;
                                                        if (*(uint8_t *)(v1716 + 10) == 0) {
                                                            *(uint16_u *)(v1716 + 18) = v1732;
                                                        }
                                                        *(uint32_u *)v1717 = (v1737 << 4) | (*(uint32_u *)v1717 & 0xffffffef);
                                                        v1738 = 2048;
                                                        v1739 = v1722 + 12;
                                                        *(uint32_u *)v1739 = *(uint32_u *)v1739 | v1738;
                                                        v1721 = *(uint32_u *)v1717;
                                                    }
                                                }
                                            }
                                        } else if (*(uint16_u *)(v1722 + 72) != (uint16_t)v1715) {
                                            v1721 = v1718;
                                        } else {
                                            v1740 = 256;
                                            v1741 = v1722 + 12;
                                            *(uint32_u *)v1741 = *(uint32_u *)v1741 | v1740;
                                            v1721 = *(uint32_u *)v1717;
                                        }
                                    }
                                } else {
                                    v1721 = v1718;
                                }
                                if ((v1721 >> 8) & 1) {
                                    v1742 = v1716 + 72;
                                    v1743 = *(uint16_u *)v1742;
                                    if (v1714 <= v1743) {
                                        v1662 = v1662 - 1;
                                        v1663 = v1714;
                                        v167 = *(ptr_u *)&local_3be8[72];
                                    } else {
                                        v1744 = v1661 + ((uint32_t)((uint64_t)v1743 * 5) << 4);
                                        v1745 = *(uint128_t *)(v1744 + 32);
                                        v1746 = *(uint128_t *)(v1744 + 48);
                                        v1747 = *(ptr_u *)(*(uint64_u *)&local_3be8[72] + 40);
                                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1745 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1745 = *(uint128_t *)(v1747 + ((*(uint32_u *)v1744 & 0x3fff) << 4) + 448);
                                        }
                                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1746 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                            v1746 = *(uint128_t *)(v1747 + ((*(uint32_u *)(v1744 + 4) & 0x3fff) << 4) + 448);
                                        }
                                        v1748 = v_fsub32x4(v1746, v1745);
                                        v1749 = v_shuffle32x4(v_fmul32x4(v1748, v1748), 0, 0, 1, 2, 7);
                                        v1750 = v_fadd32x4(v_shuffle32x4(v1749, v1749, 0, 2, 4, 6), v_shuffle32x4(v1749, v1749, 1, 3, 5, 7));
                                        v1751 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1750, v1750, 0, 2, 4, 6), v_shuffle32x4(v1750, v1750, 1, 3, 5, 7)));
                                        v1752 = as_f32(rsqrtss(as_u32(v1751)));
                                        v1753 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v1751) & as_u32(f32_fma(f32_fma(-0.5f, v1752 * v1752 * v1751, 0.5f), v1752, v1752) * v1751));
                                        *(float_u *)(v1744 + 68) = v1753;
                                        if (0.125f > v1753) {
                                            v1754 = *(uint16_u *)(v1744 + 72);
                                            if (v1714 <= v1754) {
                                                v1662 = v1662 - 1;
                                                v1663 = v1714;
                                                v167 = *(ptr_u *)&local_3be8[72];
                                            } else {
                                                v1755 = v1661 + ((uint32_t)((uint64_t)v1754 * 5) << 4);
                                                v1756 = v1755 + 16;
                                                if (*(uint16_u *)v1756 != v1743) {
                                                    v1662 = v1662 - 1;
                                                    v1663 = v1714;
                                                    v167 = *(ptr_u *)&local_3be8[72];
                                                } else if ((v1721 & 3) == 1) {
                                                    v1662 = v1662 - 1;
                                                    v1663 = v1714;
                                                    v167 = *(ptr_u *)&local_3be8[72];
                                                } else {
                                                    v1757 = v1755 + 12;
                                                    v1758 = *(uint32_u *)v1757;
                                                    if ((v1758 & 3) == 1) {
                                                        v1662 = v1662 - 1;
                                                        v1663 = v1714;
                                                        v167 = *(ptr_u *)&local_3be8[72];
                                                    } else {
                                                        *(uint16_u *)v1756 = v1715;
                                                        if (*(uint8_t *)(v1755 + 10) == 0) {
                                                            *(uint16_u *)(v1755 + 18) = v1715;
                                                        }
                                                        v1759 = ((v1758 & 0x10) | (v1721 & 0x20)) != 0;
                                                        *(uint32_u *)v1757 = (v1759 << 4) | (v1758 & 0xffffffef);
                                                        *(uint16_u *)v1742 = v1754;
                                                        if (*(uint8_t *)(v1716 + 11) == 0) {
                                                            *(uint16_u *)(v1716 + 74) = v1754;
                                                        }
                                                        *(uint32_u *)v1717 = (v1759 << 5) | (*(uint32_u *)v1717 & 0xffffffdf);
                                                        v1760 = 2048;
                                                        v1761 = v1744 + 12;
                                                        *(uint32_u *)v1761 = *(uint32_u *)v1761 | v1760;
                                                        v1662 = v1662 - 1;
                                                        v1663 = v1714;
                                                        v167 = *(ptr_u *)&local_3be8[72];
                                                    }
                                                }
                                            }
                                        } else if (*(uint16_u *)(v1744 + 16) != (uint16_t)v1715) {
                                            v1662 = v1662 - 1;
                                            v1663 = v1714;
                                            v167 = *(ptr_u *)&local_3be8[72];
                                        } else {
                                            v1762 = 128;
                                            v1763 = v1744 + 12;
                                            *(uint32_u *)v1763 = *(uint32_u *)v1763 | v1762;
                                            v1662 = v1662 - 1;
                                            v1663 = v1714;
                                            v167 = *(ptr_u *)&local_3be8[72];
                                        }
                                    }
                                } else {
                                    v1662 = v1662 - 1;
                                    v1663 = v1714;
                                    v167 = *(ptr_u *)&local_3be8[72];
                                }
                            continue_b874:
                                v1764 = v1662 + 1;
                                v1662 = v1764;
                            } while ((int32_t)v1662 < (int32_t)v1663);
                            *(uint32_u *)local_3af8 = v1663;
                            v1113 = (struct s_144f048e0_40 *)v167->f0x28_64;
                            if ((int32_t)v1663 >= 1) {
                                *(uint32_u *)&local_3be8[80] = v1663;
                                v1765 = (void *)v1113 + 0x10270;
                                v1766 = (void *)v1113 + 448;
                                v1767 = (void *)v1113 + 0x10280;
                                v1768 = v1663;
                                v1769 = 0;
                                do {
                                    v1770 = *(uint16_u *)(v167->f0x8_64 + (v1769 << 1));
                                    if ((*(uint8_t *)(v1767 + ((uint32_t)((uint64_t)v1770 * 5) << 4) + 13) & 0x20) != 0) {
                                        sub_14008a710(v1770, 0, v1765, v1766, v1113->f0x10274_32);
                                        sub_14008a710(v1770, 1, v1765, v1766, v1113->f0x10274_32);
                                    }
                                    v167 = *(ptr_u *)&local_3be8[72];
                                    v1769 = v1769 + 1;
                                } while (v1768 != v1769);
                                v1771 = 0;
                                for (;;) {
                                    v1772 = 0;
                                    do {
                                        v1773 = v1767 + ((uint32_t)((uint64_t)*(uint16_u *)(v167->f0x8_64 + (v1772 << 1)) * 5) << 4);
                                        if ((*(uint8_t *)(v1773 + 12) & 4) == 0) goto continue_b920;
                                        v1774 = v1773 + 8;
                                        if ((*(uint8_t *)v1774 & 0x40) != 0) goto continue_b920;
                                        sub_144f0e340(local_26f8, v1773, 0);
                                        v1775 = *(uint16_u *)*(uint64_u *)local_26e8;
                                        if (v1113->f0x10274_32 <= v1775) goto continue_b920;
                                        v1776 = v1767 + ((uint32_t)((uint64_t)v1775 * 5) << 4);
                                        if ((*(uint8_t *)(v1776 + 12) & 4) == 0 || (*(uint8_t *)(v1776 + 8) & 0x40) != 0) {
                                            v1777 = 1;
                                        } else {
                                            v1777 = 0;
                                        }
                                        sub_144f0e340(local_3708, v1773, 1);
                                        v1778 = *(uint16_u *)*(uint64_u *)&local_3708[16];
                                        if (v1113->f0x10274_32 > v1778) {
                                            v1779 = v1767 + ((uint32_t)((uint64_t)v1778 * 5) << 4);
                                            if ((*(uint8_t *)(v1779 + 12) & 4) == 0 || (~v1777 & ((*(uint8_t *)(v1779 + 8) & 0x40) == 0)) == 0) {
                                                *(uint8_t *)v1774 = *(uint8_t *)v1774 | 0x40;
                                            }
                                        }
                                        v167 = *(ptr_u *)&local_3be8[72];
                                    continue_b920:
                                        v1772 = v1772 + 1;
                                    } while (v1768 != v1772);
                                    v1780 = (void *)v167->f0x8_64;
                                    v1781 = 0;
                                    v1782 = 0;
                                    do {
                                        v1783 = v1767 + ((uint32_t)((uint64_t)*(uint16_u *)(v1780 + (v1781 << 1)) * 5) << 4);
                                        v1784 = v1783 + 8;
                                        v1785 = *(uint16_u *)v1784;
                                        if (((uint8_t)v1785 & 0x40) != 0) {
                                            *(uint16_u *)v1784 = v1785 & 0xffbf;
                                            v1786 = v1783 + 12;
                                            *(uint8_t *)v1786 = *(uint8_t *)v1786 & 0xfb;
                                            v1782 = 1;
                                        }
                                        v1781 = v1781 + 1;
                                    } while (v1768 != v1781);
                                    if ((v1782 & ((uint32_t)v1771 < 5)) != 0) {
                                        v1771 = (uint32_t)(v1771 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                v1113 = (struct s_144f048e0_40 *)v167->f0x28_64;
                                if (*(int32_u *)&local_3be8[80] >= 1) {
                                    v1787 = (void *)v167->f0x8_64;
                                    v1788 = (void *)v1113 + 0x10280;
                                    *(ptr_u *)&local_3be8[112] = (void *)v1113 + 448;
                                    *(ptr_u *)&local_3be8[80] = v1787;
                                    v1789 = 0;
                                    do {
                                        v1790 = v1788 + ((uint32_t)((uint64_t)*(uint16_u *)(v1787 + (v1789 << 1)) * 5) << 4);
                                        v1791 = v1790 + 12;
                                        v1792 = *(uint32_u *)v1791;
                                        if ((v1792 & 1) == 0) goto continue_b929;
                                        v1793 = v1113->f0x10274_32;
                                        v1794 = *(uint8_t *)(v1790 + 10) != 0 ? 0xffff : (uint32_t)*(uint16_u *)(v1790 + 18);
                                        if ((v1792 & 2) != 0) {
                                            if (v1793 <= v1794) goto continue_b929;
                                            v1795 = *(uint8_t *)(v1790 + 11) != 0 ? 0xffff : (uint32_t)*(uint16_u *)(v1790 + 74);
                                            if (v1793 <= v1795) goto continue_b929;
                                            v1796 = v1788 + v1794 * 80;
                                            if ((*(uint8_t *)(v1796 + 12) & 1) != 0) goto continue_b929;
                                            v1797 = v1795 * 80 + (uint64_t)v1788;
                                            if ((*(uint8_t *)(v1797 + 12) & 1) != 0) goto continue_b929;
                                            v1798 = *(ptr_u *)&local_3be8[112];
                                            v1799 = v_fsub32x4(*(uint128_t *)(v1798 + (((uint32_t)*(uint16_u *)(v1796 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1798 + (((uint32_t)*(uint16_u *)v1796 & 0x3fff) << 4)));
                                            sub_144f7ac60(local_3a08);
                                            v1787 = *(ptr_u *)&local_3be8[80];
                                            v1800 = v_shuffle32x4(v_fmul32x4(v1799, v1799), 0, 0, 1, 2, 7);
                                            v1801 = v_fadd32x4(v_shuffle32x4(v1800, v1800, 0, 2, 4, 6), v_shuffle32x4(v1800, v1800, 1, 3, 5, 7));
                                            v1802 = v_fadd32x4(v_shuffle32x4(v1801, v1801, 0, 2, 4, 6), v_shuffle32x4(v1801, v1801, 1, 3, 5, 7));
                                            v1803 = rsqrtps(v1802);
                                            v1804 = *(uint128_t *)local_3a08;
                                            v1805 = v_fmul32x4(v1799, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1803, v1803), v1802), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1803, v1803));
                                            v1806 = v_fsub32x4(*(uint128_t *)(v1798 + (((uint32_t)*(uint16_u *)v1797 & 0x3fff) << 4)), *(uint128_u *)(v1798 + (((uint32_t)*(uint16_u *)(v1797 + 4) & 0x3fff) << 4)));
                                            v1807 = v_shuffle32x4(v_fmul32x4(v1806, v1806), 0, 0, 1, 2, 7);
                                            v1808 = v_fadd32x4(v_shuffle32x4(v1807, v1807, 0, 2, 4, 6), v_shuffle32x4(v1807, v1807, 1, 3, 5, 7));
                                            v1809 = v_fadd32x4(v_shuffle32x4(v1808, v1808, 0, 2, 4, 6), v_shuffle32x4(v1808, v1808, 1, 3, 5, 7));
                                            v1810 = rsqrtps(v1809);
                                            v1811 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v1805, v1805, 2, 0, 5, 7), v_shuffle32x4(v1804, v1804, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v1805, v1805, 1, 2, 4, 7), v_shuffle32x4(v1804, v1804, 2, 0, 5, 7)))), v_fmul32x4(v1806, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1810, v1810), v1809), u128(0x3f0000003f000000, 0x3f0000003f000000))), v1810, v_fneg32x4(v1810)))), 0, 0, 1, 2, 7);
                                            v1812 = v_fadd32x4(v_shuffle32x4(v1811, v1811, 0, 2, 4, 6), v_shuffle32x4(v1811, v1811, 1, 3, 5, 7));
                                            if (!(0.975f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1812, v1812, 0, 2, 4, 6), v_shuffle32x4(v1812, v1812, 1, 3, 5, 7))))) {
                                                *(uint8_t *)v1791 = *(uint8_t *)v1791 & 0xfd;
                                            }
                                        } else {
                                            if (v1793 <= v1794) goto continue_b929;
                                            v1813 = *(uint8_t *)(v1790 + 11) != 0 ? 0xffff : (uint32_t)*(uint16_u *)(v1790 + 74);
                                            if (v1793 <= v1813) goto continue_b929;
                                            v1814 = v1788 + v1794 * 80;
                                            if ((*(uint8_t *)(v1814 + 12) & 1) != 0) goto continue_b929;
                                            v1815 = v1813 * 80 + (uint64_t)v1788;
                                            if ((*(uint8_t *)(v1815 + 12) & 1) != 0) goto continue_b929;
                                            v1816 = *(ptr_u *)&local_3be8[112];
                                            v1817 = v_fsub32x4(*(uint128_t *)(v1816 + (((uint32_t)*(uint16_u *)(v1814 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1816 + (((uint32_t)*(uint16_u *)v1814 & 0x3fff) << 4)));
                                            sub_144f7ac60(local_26f8);
                                            v1818 = v_shuffle32x4(v_fmul32x4(v1817, v1817), 0, 0, 1, 2, 7);
                                            v1819 = v_fadd32x4(v_shuffle32x4(v1818, v1818, 0, 2, 4, 6), v_shuffle32x4(v1818, v1818, 1, 3, 5, 7));
                                            v1820 = v_fadd32x4(v_shuffle32x4(v1819, v1819, 0, 2, 4, 6), v_shuffle32x4(v1819, v1819, 1, 3, 5, 7));
                                            v1821 = rsqrtps(v1820);
                                            v1822 = *(uint128_t *)local_26f8;
                                            v1823 = v_fmul32x4(v1817, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1821, v1821), v1820), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1821, v1821));
                                            v1824 = v_fsub32x4(*(uint128_t *)(v1816 + (((uint32_t)*(uint16_u *)(v1815 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1816 + (((uint32_t)*(uint16_u *)v1815 & 0x3fff) << 4)));
                                            v1825 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1823, v1823, 2, 0, 5, 7)), v_shuffle32x4(v1822, v1822, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1823, v1823, 1, 2, 4, 7), v_shuffle32x4(v1822, v1822, 2, 0, 5, 7)));
                                            sub_144f7ac60(local_3708);
                                            v1826 = *(uint128_t *)local_3708;
                                            v1827 = v_shuffle32x4(v_fmul32x4(v1824, v1824), 0, 0, 1, 2, 7);
                                            v1828 = v_fadd32x4(v_shuffle32x4(v1827, v1827, 0, 2, 4, 6), v_shuffle32x4(v1827, v1827, 1, 3, 5, 7));
                                            v1829 = v_fadd32x4(v_shuffle32x4(v1828, v1828, 0, 2, 4, 6), v_shuffle32x4(v1828, v1828, 1, 3, 5, 7));
                                            v1830 = rsqrtps(v1829);
                                            v1831 = v_fmul32x4(v1824, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1830, v1830), v1829), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1830, v1830));
                                            v1832 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1831, v1831, 2, 0, 5, 7)), v_shuffle32x4(v1826, v1826, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1831, v1831, 1, 2, 4, 7), v_shuffle32x4(v1826, v1826, 2, 0, 5, 7)));
                                            v1833 = v_shuffle32x4(v_fmul32x4(v1832, v1825), 0, 0, 1, 2, 7);
                                            v1834 = v_fadd32x4(v_shuffle32x4(v1833, v1833, 0, 2, 4, 6), v_shuffle32x4(v1833, v1833, 1, 3, 5, 7));
                                            if (0.9063f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1834, v1834, 0, 2, 4, 6), v_shuffle32x4(v1834, v1834, 1, 3, 5, 7)))) {
                                                v1787 = *(ptr_u *)&local_3be8[80];
                                                goto continue_b929;
                                            }
                                            v1835 = *(ptr_u *)&local_3be8[112];
                                            v1836 = v_fsub32x4(*(uint128_t *)(v1835 + (((uint32_t)*(uint16_u *)(v1790 + 4) & 0x3fff) << 4)), *(uint128_u *)(v1835 + (((uint32_t)*(uint16_u *)v1790 & 0x3fff) << 4)));
                                            sub_144f7ac60(local_3938);
                                            v1837 = *(uint128_t *)local_3938;
                                            local_37e8 = v1825;
                                            v1838 = v_shuffle32x4(v_fmul32x4(v1836, v1836), 0, 0, 1, 2, 7);
                                            v1839 = v_fadd32x4(v_shuffle32x4(v1838, v1838, 0, 2, 4, 6), v_shuffle32x4(v1838, v1838, 1, 3, 5, 7));
                                            local_37d8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                            local_37f8 = v1832;
                                            v1840 = v_fadd32x4(v_shuffle32x4(v1839, v1839, 0, 2, 4, 6), v_shuffle32x4(v1839, v1839, 1, 3, 5, 7));
                                            sub_145180510(local_3768, &local_37d8, &local_37e8, &local_37f8);
                                            if (!(as_f32((uint32_t)v1840) > 0.36f)) {
                                                v1841 = rsqrtps(v1840);
                                                v1842 = v_fmul32x4(v1836, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v1840, v_fmul32x4(v1841, v1841)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1841, v1841));
                                                v1843 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1842, v1842, 2, 0, 5, 7)), v_shuffle32x4(v1837, v1837, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1842, v1842, 1, 2, 4, 7), v_shuffle32x4(v1837, v1837, 2, 0, 5, 7))), *(uint128_u *)local_3768), 0, 0, 1, 2, 7);
                                                v1844 = v_fadd32x4(v_shuffle32x4(v1843, v1843, 0, 2, 4, 6), v_shuffle32x4(v1843, v1843, 1, 3, 5, 7));
                                                if (!(0.766f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1844, v1844, 0, 2, 4, 6), v_shuffle32x4(v1844, v1844, 1, 3, 5, 7))))) {
                                                    *(uint8_t *)v1791 = *(uint8_t *)v1791 | 2;
                                                }
                                            }
                                            v1787 = *(ptr_u *)&local_3be8[80];
                                        }
                                    continue_b929:
                                        v1789 = v1789 + 1;
                                    } while (v1768 != v1789);
                                    v1845 = *(uint32_u *)local_3af8;
                                    *(uint64_u *)&local_3be8[112] = *(uint64_u *)(*(uint64_u *)&local_3be8[72] + 40);
                                    v1846 = 0;
                                    do {
                                        v1847 = v1788 + ((uint32_t)((uint64_t)*(uint16_u *)(v1787 + (v1846 << 1)) * 5) << 4);
                                        if ((*(uint32_u *)(v1847 + 12) & 0x10003) != 0x10001) goto continue_b1002;
                                        v1848 = v1113->f0x10274_32;
                                        if ((uint8_t)sub_14008ace0(*(uint64_u *)&local_3be8[112], v1848, v1847, 0) != 0) {
                                            v1787 = *(ptr_u *)&local_3be8[80];
                                        } else {
                                            v1849 = sub_14008ace0(*(uint64_u *)&local_3be8[112], v1848, v1847, 1);
                                            v1787 = *(ptr_u *)&local_3be8[80];
                                            if ((uint8_t)v1849 == 0) goto continue_b1002;
                                        }
                                        v1850 = v1847 + 9;
                                        *(uint8_t *)v1850 = *(uint8_t *)v1850 | 4;
                                    continue_b1002:
                                        v1846 = v1846 + 1;
                                    } while ((uint32_t)(v1845 > 1 ? v1845 : 1) != v1846);
                                    if (v1845 >= 1) {
                                        v1851 = *(uint32_u *)local_3af8;
                                        v1852 = 0;
                                        v1853 = v1845;
                                        do {
                                            v1854 = v1788 + ((uint32_t)((uint64_t)*(uint16_u *)(v1787 + (v1852 << 1)) * 5) << 4);
                                            if ((*(uint8_t *)(v1854 + 9) & 4) != 0) {
                                                v1855 = v1854 + 12;
                                                *(uint8_t *)v1855 = *(uint8_t *)v1855 | 2;
                                                v1853 = v1851;
                                            }
                                            v1852 = v1852 + 1;
                                        } while (v1852 < v1853);
                                    }
                                    v1113 = *(ptr_u *)&local_3be8[112];
                                    v167 = *(ptr_u *)&local_3be8[72];
                                }
                            }
                        }
                    }
                }
            }
        }
        v1856 = v1113->f0x1b4_32;
        if (v1856 != 0) {
            memcpy(local_26e8, (void *)v1113 + 448, (uint64_t)v1856 << 4);
        }
        v1857 = v1113->f0x21c4_32;
        if (v1857 != 0) {
            v1858 = 0;
            do {
                *(uint64_u *)(local_3be8 + v1858 + 1256) = *(uint64_u *)((void *)v1113 + v1858 + 8648);
                v1858 = v1858 + 8;
            } while ((uint64_t)v1857 << 3 != v1858);
        }
        v1859 = *(uint32_u *)local_3af8;
        if (v1859 < 1) {
            v1860 = v1859;
        } else {
            v1861 = (void *)v1113 + 0x10280;
            v1862 = 0;
            do {
                v1863 = v1861 + ((uint32_t)((uint64_t)*(uint16_u *)(v167->f0x8_64 + (v1862 << 1)) * 5) << 4);
                if (*(uint8_t *)(v1863 + 10) == 0) {
                    v1864 = *(uint16_u *)(v1863 + 16);
                    v1865 = v1113->f0x10274_32 > v1864;
                } else {
                    v1865 = 0;
                }
                if (*(uint8_t *)(v1863 + 11) != 0) goto continue_b733;
                v1866 = *(uint16_u *)(v1863 + 72);
                if ((v1865 & (v1113->f0x10274_32 > v1866)) != 1) goto continue_b733;
                v1867 = v1861 + ((uint32_t)((uint64_t)*(uint16_u *)(v1863 + 16) * 5) << 4);
                if (v1862 != *(uint16_u *)(v1867 + 72)) goto continue_b733;
                v1868 = v1861 + ((uint32_t)((uint64_t)v1866 * 5) << 4);
                if (v1862 != *(uint16_u *)(v1868 + 16)) goto continue_b733;
                v1869 = v1867 + 4;
                v1870 = (uint32_t)*(uint16_u *)v1867 & 0x3fff;
                v1871 = (uint32_t)*(uint16_u *)v1869 & 0x3fff;
                v1872 = (uint64_t)local_3be8 + ((uint64_t)v1870 << 3) + 1256;
                v1873 = (uint64_t)local_3be8 + ((uint64_t)v1871 << 3) + 1256;
                v1874 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(local_26e8 + (v1871 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1873, (uint128_t)*(uint32_u *)v1873, 0, 1, 5, 4)), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v1872, (uint128_t)*(uint32_u *)v1872, 0, 1, 5, 4), *(uint128_u *)(local_26e8 + (v1870 << 4))));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1874, 0)) & 7) == 0) {
                    v1875 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1874 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1875 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1876 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1874, v1874, 1, 1, 3, 3), v1874 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1874, 0, 1, -1, 5);
                    v1877 = v_shuffle32x4(v_fmul32x4(v1876, v1876), 0, 0, 1, 2, 7);
                    v1878 = v_fadd32x4(v_shuffle32x4(v1877, v1877, 0, 2, 4, 6), v_shuffle32x4(v1877, v1877, 1, 3, 5, 7));
                    v1875 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1878, v1878, 0, 2, 4, 6), v_shuffle32x4(v1878, v1878, 1, 3, 5, 7))), v1876);
                }
                v1879 = (uint32_t)*(uint16_u *)v1868 & 0x3fff;
                v1880 = (uint32_t)*(uint16_u *)(v1868 + 4) & 0x3fff;
                v1881 = (uint64_t)local_3be8 + ((uint64_t)v1879 << 3) + 1256;
                v1882 = (uint64_t)local_3be8 + ((uint64_t)v1880 << 3) + 1256;
                v1883 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(local_26e8 + (v1880 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1882, (uint128_t)*(uint32_u *)v1882, 0, 1, 5, 4)), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v1881, (uint128_t)*(uint32_u *)v1881, 0, 1, 5, 4), *(uint128_u *)(local_26e8 + (v1879 << 4))));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1883, 0)) & 7) == 0) {
                    v1884 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1883 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1884 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1885 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1883, v1883, 1, 1, 3, 3), v1883 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1883, 0, 1, -1, 5);
                    v1886 = v_shuffle32x4(v_fmul32x4(v1885, v1885), 0, 0, 1, 2, 7);
                    v1887 = v_fadd32x4(v_shuffle32x4(v1886, v1886, 0, 2, 4, 6), v_shuffle32x4(v1886, v1886, 1, 3, 5, 7));
                    v1884 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1887, v1887, 0, 2, 4, 6), v_shuffle32x4(v1887, v1887, 1, 3, 5, 7))), v1885);
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1875 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1884 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v1888 = v_fmul32x4(v1884, v1875), 0.75f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1888, v1888, 0, 2, 4, 6), v_shuffle32x4(v1888, v1888, 1, 3, 5, 7))))) goto continue_b733;
                v1889 = (uint32_t)*(uint16_u *)v1863 & 0x3fff;
                v1890 = (uint64_t)local_3be8 + ((uint64_t)v1889 << 3) + 1256;
                v1891 = v1863 + 4;
                v1892 = (uint32_t)*(uint16_u *)v1891 & 0x3fff;
                v1893 = (uint64_t)local_3be8 + ((uint64_t)v1892 << 3) + 1256;
                v1894 = v_fsub32x4(*(uint128_t *)(local_26e8 + (v1889 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1890, (uint128_t)*(uint32_u *)v1890, 0, 1, 5, 4));
                v1895 = v_fsub32x4(*(uint128_t *)(local_26e8 + (v1892 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v1893, (uint128_t)*(uint32_u *)v1893, 0, 1, 5, 4));
                v1896 = v_fsub32x4(v1895, v1894);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1896, 0)) & 7) == 0) {
                    v1897 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1896 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v1897 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v1898 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1896, v1896, 1, 1, 3, 3), v1896 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v1896, 0, 1, -1, 5);
                    v1899 = v_shuffle32x4(v_fmul32x4(v1898, v1898), 0, 0, 1, 2, 7);
                    v1900 = v_fadd32x4(v_shuffle32x4(v1899, v1899, 0, 2, 4, 6), v_shuffle32x4(v1899, v1899, 1, 3, 5, 7));
                    v1897 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v1900, v1900, 0, 2, 4, 6), v_shuffle32x4(v1900, v1900, 1, 3, 5, 7))), v1898);
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1897 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (v1901 = v_fmul32x4(v1897, v_fadd32x4(v1884, v1875)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1901, v1901, 0, 2, 4, 6), v_shuffle32x4(v1901, v1901, 1, 3, 5, 7))) > 0.0f))) {
                    v1902 = *(uint32_u *)v1863;
                    v1903 = *(uint32_u *)v1891;
                    *(uint32_u *)v1863 = v1903;
                    *(uint32_u *)v1891 = v1902;
                    *(uint32_u *)v1869 = v1903;
                    *(uint32_u *)v1868 = v1902;
                    *(uint128_t *)(v1863 + 32) = v1895;
                    *(uint128_t *)(v1863 + 48) = v1894;
                    *(uint128_t *)(v1867 + 48) = v1895;
                    *(uint128_t *)(v1868 + 32) = v1894;
                }
            continue_b733:
                v1862 = v1862 + 1;
            } while (v1862 < (uint64_t)v1859);
            v1113 = (struct s_144f048e0_40 *)v167->f0x28_64;
            v1860 = *(uint32_u *)local_3af8;
        }
        if (v1113->f0x41d4_32 == 0) {
            v1904 = v1113->f0x1a284_32;
        } else {
            v1905 = v1113->f0x1a284_32;
            v1906 = v1113;
            v1907 = 0x41e4;
            v1908 = 0;
            do {
                v1909 = (void *)v1906 + v1907;
                v1910 = *(uint8_t *)v1909;
                if (v1910 == 1) {
                    v1911 = v1113->f0x10274_32;
                } else {
                    v1911 = v1860;
                }
                v1912 = *(uint32_u *)(v1909 - 12);
                v1913 = *(uint32_u *)(v1909 - 8);
                v1914 = v1905 + v1908;
                v1908 = v1908 + 1;
                v1113->f0x1a284_32 = v1914 + 1;
                v1915 = (uint64_t)v1113 + 0x1a288 + ((uint64_t)(uint32_t)v1914 << 4);
                *(uint32_u *)v1915 = v1912;
                *(uint32_u *)(v1915 + 4) = v1913;
                *(uint32_u *)(v1915 + 8) = v1911 - 1;
                *(uint8_t *)(v1915 + 12) = v1910;
                v1906 = (struct s_144f048e0_40 *)v167->f0x28_64;
                v1907 = v1907 + 16;
            } while (v1908 < v1906->f0x41d4_32);
            v1904 = v1905 + (uint32_t)v1908;
        }
        v1916 = *(uint128_t *)((void *)v1113 + 224);
        v1917 = v1904;
        v1918 = (void *)v1113 + 0x1a288;
        sub_14008bad0(v1918, (void *)v1113 + (v1917 << 4) + 0x1a288, v1917);
        if (v1860 >= 1) {
            v1919 = v167->f0x28_64 + 448;
            v1920 = v1113->f0x1a284_32;
            v1921 = (void *)v167->f0x8_64;
            v1922 = 0;
            v1923 = 0;
            for (;;) {
                if (v1922 >= v1920) break;
                v1924 = v1918 + ((uint64_t)v1922 << 4);
                if (*(uint8_t *)(v1924 + 12) == 1) {
                    v1923 = v1923 - 1;
                } else {
                    v1925 = (uint64_t)v1113 + 0x10280 + ((uint32_t)((uint64_t)*(uint16_u *)(v1921 + ((uint64_t)v1923 << 1)) * 5) << 4);
                    v1926 = *(uint128_t *)(v1919 + ((*(uint32_u *)v1925 & 0x3fff) << 4));
                    v1927 = v_fsub32x4(*(uint128_t *)(v1919 + ((*(uint32_u *)(v1925 + 4) & 0x3fff) << 4)), v1926);
                    v1928 = v_shuffle32x4(v_fmul32x4(v1927, v1927), 0, 0, 1, 2, 7);
                    v1929 = v_fadd32x4(v_shuffle32x4(v1928, v1928, 0, 2, 4, 6), v_shuffle32x4(v1928, v1928, 1, 3, 5, 7));
                    v1930 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1929, v1929, 0, 2, 4, 6), v_shuffle32x4(v1929, v1929, 1, 3, 5, 7)));
                    if (!(v1930 > 1.1920929e-7f)) {
                        v1931 = 0.0f;
                    } else {
                        v1932 = v_shuffle32x4(v_fmul32x4(v1927, v_fsub32x4(v1916, v1926)), 0, 0, 1, 2, 7);
                        v1933 = v_fadd32x4(v_shuffle32x4(v1932, v1932, 0, 2, 4, 6), v_shuffle32x4(v1932, v1932, 1, 3, 5, 7));
                        v1931 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1933, v1933, 0, 2, 4, 6), v_shuffle32x4(v1933, v1933, 1, 3, 5, 7))) / v1930;
                    }
                    v167 = *(ptr_u *)&local_3be8[72];
                    v1934 = (uint32_t)~(int32_t)-(int32_t)(v1931 < 0.0f) & as_u32(f32_min_x86(1.0f, v1931));
                    v1935 = v_fmuladd32x4(v_shuffle32x4(v1934, v1934, 0, 0, 0, 0), v1927, v_fsub32x4(v1926, v1916));
                    v1936 = v_shuffle32x4(v_fmul32x4(v1935, v1935), 0, 0, 1, 2, 7);
                    v1937 = v_fadd32x4(v_shuffle32x4(v1936, v1936, 0, 2, 4, 6), v_shuffle32x4(v1936, v1936, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1937, v1937, 0, 2, 4, 6), v_shuffle32x4(v1937, v1937, 1, 3, 5, 7))) >= *(float_u *)v1924)) goto continue_b754;
                    v1938 = v1923 - 1;
                    *(uint32_u *)(v1924 + 8) = v1938;
                    v1923 = v1938;
                }
                v1922 = v1922 + 1;
            continue_b754:
                v1939 = v1923 + 1;
                if (v1939 >= v1860) break;
                v1923 = v1939;
            }
        }
        sub_14008bea0(v167, local_3af8);
        v1940 = (struct s_144f048e0_40 *)v167->f0x28_64;
        v1940->f0x1a3d8_32 = *(uint32_u *)local_3af8;
        v1941 = (void *)v1940 + 448;
        v1942 = v1940->f0x1b4_32;
        v1940->f0x1a3c8_64 = (uint64_t)v1941;
        v1940->f0x1a3d0_32 = v1942;
        return 1;
    continue_144f08a3f:
        v1943 = *(uint64_u *)&local_3af8[64];
        *(uint32_u *)local_3af8 = v530;
        *(uint64_u *)&local_3af8[64] = v1943 + 1;
        if (((uint8_t)v918 & 1) == 0) {
            v221 = (struct s_144f048e0_42 *)(uint64_t)v1007;
            goto L_b436;
        }
        v221 = (struct s_144f048e0_42 *)(uint64_t)v1007;
    }
}

int8_t sub_144f0dea0(struct s_144f0dea0_0 *a1, void *a2, uint32_t a3, float a4)
{
    uint64_t v1, v7, v33;
    uint32_t v2, v3, v9, v34, v37, v68;
    void *v4, *v10, *v11, *v31, *v38, *v39;
    uint16_t v5, v35;
    bool v6, v13;
    uint128_t v8, v17, v25, v32, v36, v43, v51, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67;
    struct s_144f0dea0_34 *v12;
    float v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v40, v41, v42, v44, v45, v46,
        v47, v48, v49, v50, v52, v53, v54;
    uint8_t v29;
    struct s_144f0dea0_33 *v30;

    v1 = (a3 >> 4) & 0xfffff;
    v2 = a3 & 0xf;
    v3 = v2 + v1 - 1;
    v4 = *(ptr_u *)(a1->f0x80_64 + 16);
    v5 = *(uint16_u *)(*(uint64_u *)(v4 + (v3 >> 13 << 4)) + ((uint64_t)(v3 & 0x1fff) << 1));
    v6 = ((uint8_t)a1->f0x10_32 & 1) == 0;
    if (v6) {
        v7 = (uint32_t)v5 << 4;
        v8 = *(uint128_t *)(a1->f0x78_64 + v7);
    } else {
        v9 = (((uint32_t)v5 >> 1) * 0xc00d) >> 26;
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v9 << 4));
        if (v10 == NULL) {
            v7 = (uint32_t)v5 << 4;
            v8 = *(uint128_t *)(a1->f0x78_64 + v7);
        } else {
            v11 = v10 + (uint64_t)(v5 + v9 * 0xfffff556) * 6;
            v7 = a1->f0xe0_64;
            v8 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v11, *(uint16_u *)(v11 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)v7);
        }
    }
    v12 = (struct s_144f0dea0_34 *)a1->f0xa0_64;
    v13 = v12 == NULL;
    if (!v13) {
        v14 = v12->f0x0_f32;
        v15 = as_f32((uint32_t)v8) - v14;
        v16 = as_f32(as_u32(v15) ^ 0x80000000);
        if (v16 > v15) {
            v15 = v16;
        }
        if (0.1f >= v15) {
            v17 = (uint128_t)as_u32(v14);
        } else {
            v18 = v12->f0x10_f32;
            v19 = as_f32((uint32_t)v8) - v18;
            v20 = as_f32(as_u32(v19) ^ 0x80000000);
            if (v20 > v19) {
                v19 = v20;
            }
            if (!(0.1f >= v19)) goto L_b9;
            v17 = (uint128_t)as_u32(v18);
        }
        v8 = v_shuffle32x4(v8, v17, 4, 1, 2, 3);
    L_b9:
        v21 = v12->f0x4_f32;
        v22 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        v23 = v22 - v21;
        v24 = as_f32(as_u32(v23) ^ 0x80000000);
        if (v24 > v23) {
            v23 = v24;
        }
        if (0.1f >= v23) {
            v25 = (uint128_t)as_u32(v21);
        } else {
            v26 = v12->f0x14_f32;
            v27 = v22 - v26;
            v28 = as_f32(as_u32(v27) ^ 0x80000000);
            if (v28 > v27) {
                v27 = v28;
            }
            if (!(0.1f >= v27)) goto L_b14;
            v25 = (uint128_t)as_u32(v26);
        }
        v8 = v_shuffle32x4(v8, v25, 0, 4, 2, 3);
    }
L_b14:
    if (v2 == 0) {
        v29 = 1;
    } else {
        v30 = (struct s_144f0dea0_33 *)a1->f0x70_64;
        v31 = (void *)a1->f0xe0_64;
        v32 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96));
        v33 = 0;
        v29 = 0;
        do {
            v34 = v1 + v33;
            v35 = *(uint16_u *)(*(uint64_u *)(v4 + (v34 >> 13 << 4)) + ((uint64_t)(v34 & 0x1fff) << 1));
            if (v6) {
                v36 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v35 << 4));
            } else {
                v37 = (((uint32_t)v35 >> 1) * 0xc00d) >> 26;
                v38 = *(ptr_u *)(v30->f0x10_64 + (v37 << 4));
                if (v38 == NULL) {
                    v36 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v35 << 4));
                } else {
                    v39 = v38 + (uint64_t)(v35 + v37 * 0xfffff556) * 6;
                    v36 = v_fmuladd32x4(v32, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v39, *(uint16_u *)(v39 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)v31);
                }
            }
            if (!v13) {
                v40 = v12->f0x0_f32;
                v41 = as_f32((uint32_t)v36) - v40;
                v42 = as_f32(as_u32(v41) ^ 0x80000000);
                if (v42 > v41) {
                    v41 = v42;
                }
                if (0.1f >= v41) {
                    v43 = (uint128_t)as_u32(v40);
                } else {
                    v44 = v12->f0x10_f32;
                    v45 = as_f32((uint32_t)v36) - v44;
                    v46 = as_f32(as_u32(v45) ^ 0x80000000);
                    if (v46 > v45) {
                        v45 = v46;
                    }
                    if (!(0.1f >= v45)) goto L_b25;
                    v43 = (uint128_t)as_u32(v44);
                }
                v36 = v_shuffle32x4(v36, v43, 4, 1, 2, 3);
            L_b25:
                v47 = v12->f0x4_f32;
                v48 = as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 3, 3));
                v49 = v48 - v47;
                v50 = as_f32(as_u32(v49) ^ 0x80000000);
                if (v50 > v49) {
                    v49 = v50;
                }
                if (0.1f >= v49) {
                    v51 = (uint128_t)as_u32(v47);
                } else {
                    v52 = v12->f0x14_f32;
                    v53 = v48 - v52;
                    v54 = as_f32(as_u32(v53) ^ 0x80000000);
                    if (v54 > v53) {
                        v53 = v54;
                    }
                    if (!(0.1f >= v53)) goto L_b30;
                    v51 = (uint128_t)as_u32(v52);
                }
                v36 = v_shuffle32x4(v36, v51, 0, 4, 2, 3);
            }
        L_b30:
            v55 = v_fsub32x4(v36, v8);
            if (a4 != 0.0f) {
                v56 = v_shuffle32x4(v55, v55, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v57 = v_shuffle32x4(v_shuffle32x4(v56, v55, 0, 4, 1, 5), v56, 0, 1, -1, 4);
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                if (as_f32((uint32_t)v60) > 1e-6f && (v61 = v_fmul32x4(rsqrtps(v60), v57), v62 = v_shuffle32x4(v_fmul32x4(v61, v36), 0, 0, 1, 2, 7), v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)), v64 = v_shuffle32x4(v_fmul32x4(v61, *(uint128_u *)a2), 0, 0, 1, 2, 7), v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), as_f32(as_u32(a4) ^ 0x80000000) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))))) break;
            } else {
                v66 = v_fsub32x4((uint128_t)*(uint64_u *)a2, v8);
                v67 = v_fmul32x4(v_shuffle32x4(v66, v66, 1, 0, 6, 7), v55);
                if (as_f32((uint32_t)v_shuffle32x4(v67, v67, 1, 1, 3, 3)) > as_f32((uint32_t)v67)) break;
            }
            v68 = (uint32_t)v33 + 1;
            v29 = v68 >= v2;
            v33 = v68;
            v8 = v36;
        } while (v68 != v2);
    }
    return v29 & 1;
}

struct s_144f0e340_0 *sub_144f0e340(struct s_144f0e340_0 *a1, void *a2, uint32_t a3)
{
    bool v1;

    v1 = a3 == 1;
    a1->f0x0_64 = (uint64_t)a2 + v1 + 10;
    a1->f0x8_64 = (uint64_t)a2 + ((uint32_t)v1 << 4) + 32;
    a1->f0x10_64 = v1 ? (uint64_t)a2 + 74 : (uint64_t)a2 + 18;
    a1->f0x18_64 = v1 ? (uint64_t)a2 + 72 : (uint64_t)a2 + 16;
    return a1;
}

int8_t sub_144f0e390(struct s_144f0e390_0 *a1, uint128_t a2, void *a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v2 <= v1) {
        sub_144f0e3b0(a1, a2, a3);
    }
    return v2 <= v1;
}

void sub_144f0e3b0(struct s_144f0e3b0_0 *a1, float a2, void *a3)
{
    uint32_t v1, v7, v19, v20, v21, v23;
    uint64_t v2, v3, v16, v24, v25, v26, v32, v34, v35, v37;
    v256_t v4, v5, v6, v12, v13, v14, v15, v29, v30, v31;
    void *v8, *v9, *v10, *v17, *v18, *v27, *v28, *v33, *v36;
    float v11, v22;

    v1 = a1->f0x4_32;
    if (v1 >= a1->f0x0_32) {
        return;
    }
    v2 = (uint64_t)v1 + 1;
    a1->f0x4_32 = v2;
    v3 = a1->f0x8_64 + v2 * 144;
    *(float_u *)v3 = a2;
    v4 = *(v256_u *)(a3 + 32);
    v5 = *(v256_u *)(a3 + 64);
    v6 = *(v256_u *)(a3 + 96);
    *(v256_u *)(v3 + 16) = *(v256_u *)a3;
    *(v256_u *)(v3 + 48) = v4;
    *(v256_u *)(v3 + 80) = v5;
    *(v256_u *)(v3 + 112) = v6;
    v7 = a1->f0x4_32;
    v8 = (void *)a1->f0x8_64;
    v9 = v8 + (uint64_t)v7 * 144;
    v10 = v9 + 8;
    *(ptr_u *)v10 = (void *)a1 + 16;
    a1->f0x10_64 = (uint64_t)v9;
    v11 = *(float_u *)v9;
    v12 = *(v256_u *)(v9 + 16);
    v13 = *(v256_u *)(v9 + 48);
    v14 = *(v256_u *)(v9 + 80);
    v15 = *(v256_u *)(v9 + 112);
    if (v7 < 2) {
        v16 = v7;
        v17 = v8 + v16 * 144;
        *(ptr_u *)*(uint64_u *)(v17 + 8) = v17;
        return;
    }
    v18 = *(ptr_u *)v10;
    v19 = v7;
    v20 = v7;
    for (;;) {
        v8 = (void *)a1->f0x8_64;
        v21 = v19 >> 1;
        v22 = *(float_u *)(v8 + (uint64_t)v21 * 144);
        if (!(v22 > v11)) {
            if (v20 != v7) {
                v23 = v20;
                break;
            }
            v16 = v7;
            v17 = v8 + v16 * 144;
            *(ptr_u *)*(uint64_u *)(v17 + 8) = v17;
            return;
        }
        v24 = v20;
        v25 = (v24 << 4) + (v24 << 7);
        v26 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 7);
        v27 = v8 + v25;
        *(float_u *)v27 = v22;
        v28 = v8 + v26;
        v29 = *(v256_u *)(v28 + 48);
        v30 = *(v256_u *)(v28 + 80);
        v31 = *(v256_u *)(v28 + 112);
        *(v256_u *)(v27 + 16) = *(v256_u *)(v28 + 16);
        *(v256_u *)(v27 + 48) = v29;
        *(v256_u *)(v27 + 80) = v30;
        *(v256_u *)(v27 + 112) = v31;
        v32 = a1->f0x8_64;
        v33 = *(ptr_u *)(v32 + v26 + 8);
        v34 = v32 + v25;
        *(ptr_u *)(v34 + 8) = v33;
        *(uint64_u *)v33 = v34;
        if (v20 <= 3) {
            v8 = (void *)a1->f0x8_64;
            if (v21 == v7) {
                v16 = v7;
                v17 = v8 + v16 * 144;
                *(ptr_u *)*(uint64_u *)(v17 + 8) = v17;
                return;
            }
            v23 = v21;
            break;
        }
        v19 = v21;
        v20 = v21;
    }
    v16 = v23;
    v35 = (v16 << 4) + (v16 << 7);
    v36 = v8 + v35;
    *(float_u *)v36 = v11;
    *(v256_u *)(v36 + 16) = v12;
    *(v256_u *)(v36 + 48) = v13;
    *(v256_u *)(v36 + 80) = v14;
    *(v256_u *)(v36 + 112) = v15;
    v37 = a1->f0x8_64 + v35;
    *(ptr_u *)(v37 + 8) = v18;
    *(uint64_u *)v18 = v37;
    v8 = (void *)a1->f0x8_64;
    v17 = v8 + v16 * 144;
    *(ptr_u *)*(uint64_u *)(v17 + 8) = v17;
    return;
}

void sub_144f0e5a0(struct s_144f0e5a0_0 *a1, void *a2, struct s_144f0e5a0_2 *a3, void *a4)
{
    uint32_t v1, v4, v5, v7, v11, v14, v15, v18;
    uint64_t v2;
    float v3;
    void *v6, *v12, *v13, *v19, *v20;
    uint16_t v8, v16;
    bool v9;
    uint128_t v10, v17, v21, v22, v23, v24, v25;

    v1 = a3->f0x4_32 & 0xf;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 3.4028235e38f;
    do {
        v4 = a3->f0x4_32;
        v5 = (v4 >> 4) & 0xfffff;
        v6 = *(ptr_u *)(a1->f0x80_64 + 16);
        v7 = v2 + v5;
        v8 = *(uint16_u *)(*(uint64_u *)(v6 + (v7 >> 13 << 4)) + ((uint64_t)(v7 & 0x1fff) << 1));
        v9 = ((uint8_t)a1->f0x10_32 & 1) == 0;
        if (v9) {
            v10 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v8 << 4));
        } else {
            v11 = (((uint32_t)v8 >> 1) * 0xc00d) >> 26;
            v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v11 << 4));
            if (v12 == NULL) {
                v10 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v8 << 4));
            } else {
                v13 = v12 + (uint64_t)(v8 + v11 * 0xfffff556) * 6;
                v10 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v13, *(uint16_u *)(v13 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
            }
        }
        v14 = (uint32_t)v2 + 1;
        v15 = v14 % (v4 & 0xf) + v5;
        v16 = *(uint16_u *)(*(uint64_u *)(v6 + (v15 >> 13 << 4)) + ((uint64_t)(v15 & 0x1fff) << 1));
        if (v9) {
            v17 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v16 << 4));
        } else {
            v18 = (((uint32_t)v16 >> 1) * 0xc00d) >> 26;
            v19 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v18 << 4));
            if (v19 == NULL) {
                v17 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v16 << 4));
            } else {
                v20 = v19 + (uint64_t)(v16 + v18 * 0xfffff556) * 6;
                v17 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v20, *(uint16_u *)(v20 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
            }
        }
        v21 = v_fmul32x4(v_fadd32x4(v17, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v22 = v_fsub32x4(v21, *(uint128_u *)a2);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (!(v3 > as_f32((uint32_t)v25))) goto continue_b9;
        if (a4 == NULL) {
            v3 = as_f32((uint32_t)v25);
        } else {
            *(uint128_t *)a4 = v21;
            v3 = as_f32((uint32_t)v25);
        }
    continue_b9:
        v2 = v14;
    } while (v1 != v14);
    return;
}

int32_t sub_144f0e7b0(void *a1, struct s_144f0e7b0_1 *a2, struct s_144f0e7b0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v3, v4, v10, v11, v13, v15, v21, v24, v31, v33;
    void *v2, *v12, *v17, *v20, *v22, *v23, *v25, *v26, *v27, *v28, *v36;
    struct s_144f0e7b0_33 *v5;
    uint64_t v6, v9;
    struct s_144f0ec80_0 *v7;
    struct s_144f0e7b0_36 *v8;
    uint16_t v14, v16;
    uint128_t v18, v19, v29, v30, v34, v35, v37;
    struct s_144e9fbf0_0 *v32;
    uint32_t local_90;
    uint8_t local_8c[12];
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(ptr_u *)&local_8c[4] = a1;
    v1 = ((a2->f0x4_32 >> 4) & 0xfffff) + a4;
    v2 = (void *)((uint64_t)(v1 % 1365) * 12 + *(uint64_u *)(*(uint64_u *)(a3->f0x88_64 + 16) + ((v1 / 1365) << 4)));
    sub_144f0ed60(v2, *(uint64_u *)((uint64_t)a1 + 0x168050), local_8c, &local_90);
    v3 = *(uint32_u *)local_8c;
    if (v3 == -1) {
        return 0;
    }
    v4 = local_90;
    if (v4 == 0xffff) {
        return 0;
    }
    v5 = (struct s_144f0e7b0_33 *)sub_144f0eb80(v3, a8);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (uint64_t)(v4 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v5->f0x98_64 + 16) + ((v4 / 372) << 4));
    v7 = *(ptr_u *)(*(uint64_u *)&local_8c[4] + 0xf0010);
    v8 = (struct s_144f0e7b0_36 *)sub_144f0ec80(v7, v6);
    if (v8 != NULL && (v8->f0x11_8 & 4) != 0) {
        return 0;
    }
    v9 = sub_144f0ec80(v7, a2);
    if (v9 == 0) {
        return 0;
    }
    if (a7 != 0 && (v6 == (uint64_t)a2 || v6 == *(uint64_u *)v9)) {
        return 0;
    }
    v10 = a2->f0x4_32;
    v11 = (v10 >> 4) & 0xfffff;
    v12 = *(ptr_u *)(a3->f0x80_64 + 16);
    v13 = v11 + a4;
    v14 = *(uint16_u *)(*(uint64_u *)(v12 + (v13 >> 13 << 4)) + ((uint64_t)(v13 & 0x1fff) << 1));
    v15 = (a4 + 1) % (v10 & 0xf) + v11;
    v16 = *(uint16_u *)(*(uint64_u *)(v12 + (v15 >> 13 << 4)) + ((uint64_t)(v15 & 0x1fff) << 1));
    if ((a3->f0x10_8 & 1) == 0) {
        v17 = (void *)a3->f0x78_64;
        v18 = *(uint128_t *)(v17 + ((uint32_t)v16 << 4));
        v19 = *(uint128_t *)(v17 + ((uint32_t)v14 << 4));
    } else {
        v20 = *(ptr_u *)(a3->f0x70_64 + 16);
        v21 = (((uint32_t)v14 >> 1) * 0xc00d) >> 26;
        v22 = *(ptr_u *)(v20 + (v21 << 4));
        if (v22 == NULL) {
            v19 = *(uint128_t *)(a3->f0x78_64 + ((uint32_t)v14 << 4));
        } else {
            v23 = v22 + (uint64_t)(v14 + v21 * 0xfffff556) * 6;
            v19 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v23, *(uint16_u *)(v23 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a3 + 96)), *(uint128_u *)a3->f0xe0_64);
        }
        v24 = (((uint32_t)v16 >> 1) * 0xc00d) >> 26;
        v25 = *(ptr_u *)(v20 + (v24 << 4));
        if (v25 == NULL) {
            v18 = *(uint128_t *)(a3->f0x78_64 + ((uint32_t)v16 << 4));
        } else {
            v26 = v25 + (uint64_t)(v16 + v24 * 0xfffff556) * 6;
            v18 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v26, *(uint16_u *)(v26 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a3 + 96)), *(uint128_u *)a3->f0xe0_64);
        }
    }
    v27 = (void *)a6;
    v28 = (void *)a5;
    if ((*(uint8_t *)(v6 + 10) & 1) != 0 || (*(uint8_t *)(v6 + 25) & 8) != 0) {
        v29 = v_fsub32x4(v18, v19);
        v30 = v_fmul32x4(v29, v29);
        if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
            v31 = 0;
        } else {
            v32 = *(ptr_u *)&local_8c[4];
            v33 = a8;
            v34 = v_shuffle32x4(v30, 0, 0, 1, 2, 7);
            local_7c = 0;
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = (void *)((uint64_t)v32 + 0x1ca060);
            *(uint32_u *)v36 = *(uint32_u *)v36 + 1;
            local_68 = v19;
            local_58 = v18;
            v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            local_78 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(rsqrtps(v37), v29);
            sub_144f0edd0(v32, a2, v28, v27, &local_7c, v6, v2, v5, &local_78, &local_68, &local_58, 0, v33);
            v31 = local_7c;
        }
    } else {
        *(uint64_u *)v28 = v6;
        *(uint8_t *)v27 = (*(uint8_t *)(v2 + 8) >> 1) & 1;
        v31 = 1;
    }
    return v31;
}

uint64_t sub_144f0eb80(uint32_t a1, int32_t a2)
{
    uint32_t v1;

    v1 = a1 + 6;
    if (v1 < 5) {
        return *(uint64_u *)(g_1491f9450 + ((uint64_t)v1 << 3));
    }
    return sub_144f0ebb0(*(uint64_u *)(g_14a9e8898 + ((int64_t)a2 << 3)), a1);
}

void *sub_144f0ebb0(struct s_144f0ebb0_0 *a1, uint32_t a2)
{
    struct s_144f0ebb0_32 *v1;
    uint32_t v2;

    if (a2 == -1) {
        return NULL;
    }
    v1 = (struct s_144f0ebb0_32 *)sub_144f0ec00(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if ((~v2 & 0x3fffff) != 0) {
            v1 = (struct s_144f0ebb0_32 *)sub_144f0ec50(a1->f0x78_64, a1->f0x80_16, v2);
        }
        return (void *)v1->f0x0_64;
    }
    return NULL;
}

uint64_t sub_144f0ec00(struct s_144f0ec00_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_c;

    sub_144f0ecc0(a1->f0x68_32, a1->f0x70_64, &local_c, a2);
    v1 = local_c;
    if ((~v1 & 0x3fffff) == 0) {
        return 0;
    }
    return sub_144f0ec50(a1->f0x78_64, a1->f0x80_16, v1);
}

void *sub_144f0ec50(void *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 & 0x3fffff;
    if (((v1 != 0x3fffff) & (v1 < a2)) == 0) {
        return NULL;
    }
    return a1 + (v1 << 4);
}

void *sub_144f0ec80(struct s_144f0ec80_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_144f0ec80_32 *v2;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(a1->f0x0_64 + ((a2 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_64 != a2) {
        v2 = (struct s_144f0ec80_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 8;
}

void sub_144f0ecc0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v8;
    uint64_t v5;
    uint8_t v7, v9;

    if (a4 == 0) {
        v1 = 0x3fffff;
        *(uint32_u *)a3 = v1;
        return;
    }
    if (a1 == 0) {
        v1 = 0x3fffff;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a1 - 1;
    v3 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = ((v4 >> 16) ^ v4) & v2;
    v6 = *(uint32_u *)(a2 + (v5 << 3));
    v7 = v6 != 0;
    if (((v6 == a4) | (v6 == 0)) == 0) {
        for (;;) {
            v5 = (uint32_t)(((uint64_t)a2 + 8 + (v5 << 3) - (uint64_t)a2) >> 3) & v2;
            v8 = *(uint32_u *)(a2 + (v5 << 3));
            v9 = v8 != 0;
            v7 = v9;
            if ((v9 & (v8 != a4)) == 0) break;
        }
    }
    if (v7 == 0) {
        v1 = 0x3fffff;
    } else {
        v1 = *(uint32_u *)(a2 + (v5 << 3) + 4);
    }
    *(uint32_u *)a3 = v1;
    return;
}

void sub_144f0ed60(struct s_144f0ed60_0 *a1, struct s_144f0ed60_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_144f0ed60_32 *v2;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a2->f0x0_64 + (((uint64_t)a1 % v1) << 3));
        if (v2 != NULL) {
            for (;;) {
                if (v2->f0x0_64 == (uint64_t)a1) {
                    *(uint32_u *)a3 = v2->f0x8_32;
                    *(uint32_u *)a4 = v2->f0xc_32;
                    return;
                }
                v2 = (struct s_144f0ed60_32 *)v2->f0x10_64;
                if (v2 == NULL) break;
            }
        }
    }
    *(uint32_u *)a3 = a1->f0x0_32;
    *(uint32_u *)a4 = a1->f0x4_16;
    return;
}

int8_t sub_144f0edb0(struct s_144f0edb0_0 *a1, struct s_144f0edb0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if ((void *)a1 != a2) {
        v1 = a1->f0xe8_32;
        v2 = v1 == a2->f0xe8_32;
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_144f0edd0(struct s_144e9fbf0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint32_t a13)
{
    struct s_144f0edd0_32 *v1;
    struct s_144f0edd0_33 *v2;
    void *v3, *v7, *v8, *v15, *v19, *v24, *v27, *v29, *v30, *v32, *v33, *v44, *v56, *v59, *v63, *v65;
    struct s_144f0edd0_34 *v4;
    uint16_t v5, v22, v23;
    int32_t v6, v57;
    uint32_t v9, v10, v11, v12, v14, v16, v17, v18, v20, v21, v28, v31, v58, v64, v66, v68, v69;
    uint64_t v13, v43, v60, v61, v62, v67;
    uint128_t v25, v26, v34, v35, v36, v37, v38, v40, v41, v45, v47, v49, v51, v53;
    struct s_144f0edd0_39 *v39;
    float v42, v46, v48, v50, v52, v54;
    struct s_144f0edd0_41 *v55;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_134[28];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_144f0edd0_32 *)a6;
    *(ptr_u *)&local_134[12] = a3;
    *(ptr_u *)&local_134[20] = a2;
    *(ptr_u *)&local_134[4] = a4;
    v2 = (struct s_144f0edd0_33 *)sub_144e9fbf0(a1, v1, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)((uint64_t)a1 + 0x1ca060);
    v4 = (struct s_144f0edd0_34 *)a8;
    v2->f0xc_32 = *(uint32_u *)v3;
    v5 = v1->f0x18_32;
    if ((v1->f0xa_8 & 1) != 0) {
        if (!((v5 >> 11) & 1)) goto L_144f0ef63;
    } else if (!((v5 >> 11) & 1)) {
        if ((uint64_t)v1 == *(uint64_u *)&local_134[20]) {
            return;
        }
        v6 = *(uint32_u *)a5;
        if (v6 > 63) {
            return;
        }
        v7 = (void *)a5;
        *(uint8_t *)(*(uint64_u *)&local_134[4] + v6) = (*(uint8_t *)(a7 + 8) >> 1) & 1;
        v8 = *(ptr_u *)&local_134[12];
        *(uint32_u *)v7 = v6 + 1;
        *(ptr_u *)(v8 + ((int64_t)v6 << 3)) = v1;
        return;
    }
    if ((v4->f0x10_8 & 4) != 0) {
        return;
    }
L_144f0ef63:
    v9 = v1->f0x4_32;
    v10 = v9 & 0xf;
    if (v10 == 0) {
        return;
    }
    v11 = v9;
    v12 = v10 - 1;
    v13 = 0;
    do {
        v14 = ((v11 >> 4) & 0xfffff) + v12;
        v15 = (void *)((uint64_t)(v14 % 1365) * 12 + *(uint64_u *)(*(uint64_u *)(v4->f0x88_64 + 16) + ((v14 / 1365) << 4)));
        sub_144f0ed60(v15, *(uint64_u *)((uint64_t)a1 + 0x168050), local_134, &local_138);
        v16 = *(uint32_u *)local_134;
        if (v16 == -1) goto continue_b11;
        v17 = local_138;
        if (v17 == 0xffff) goto continue_b11;
        v18 = (v1->f0x4_32 >> 4) & 0xfffff;
        v19 = *(ptr_u *)(v4->f0x80_64 + 16);
        v20 = v12 + v18;
        v21 = v18 + (uint32_t)v13;
        v22 = *(uint16_u *)(*(uint64_u *)(v19 + (v20 >> 13 << 4)) + ((uint64_t)(v20 & 0x1fff) << 1));
        v23 = *(uint16_u *)(*(uint64_u *)(v19 + (v21 >> 13 << 4)) + ((uint64_t)(v21 & 0x1fff) << 1));
        if ((v4->f0x10_8 & 1) == 0) {
            v24 = (void *)v4->f0x78_64;
            v25 = *(uint128_t *)(v24 + ((uint32_t)v23 << 4));
            v26 = *(uint128_t *)(v24 + ((uint32_t)v22 << 4));
        } else {
            v27 = *(ptr_u *)(v4->f0x70_64 + 16);
            v28 = (((uint32_t)v22 >> 1) * 0xc00d) >> 26;
            v29 = *(ptr_u *)(v27 + (v28 << 4));
            if (v29 == NULL) {
                v26 = *(uint128_t *)(v4->f0x78_64 + ((uint32_t)v22 << 4));
            } else {
                v30 = v29 + (uint64_t)(v22 + v28 * 0xfffff556) * 6;
                v26 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v30, *(uint16_u *)(v30 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v4 + 96)), *(uint128_u *)v4->f0xe0_64);
            }
            v31 = (((uint32_t)v23 >> 1) * 0xc00d) >> 26;
            v32 = *(ptr_u *)(v27 + (v31 << 4));
            if (v32 == NULL) {
                v25 = *(uint128_t *)(v4->f0x78_64 + ((uint32_t)v23 << 4));
            } else {
                v33 = v32 + (uint64_t)(v23 + v31 * 0xfffff556) * 6;
                v25 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v33, *(uint16_u *)(v33 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v4 + 96)), *(uint128_u *)v4->f0xe0_64);
            }
        }
        v34 = v_fsub32x4(v25, v26);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v37) > 1e-6f)) goto continue_b11;
        v38 = *(uint64_u *)a9;
        v39 = (struct s_144f0edd0_39 *)sub_144f0eb80(v16, a13);
        if (v39 == NULL) goto continue_b11;
        v40 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v34, rsqrtps(v37));
        v41 = v_fmul32x4(v40, v38);
        v42 = as_f32((uint32_t)v41) + as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
        if ((uint8_t)((v1->f0x19_8 & 8) == 0 ? (uint32_t)(v42 > 0.0f) : (uint32_t)(0.0f > v42)) != 1) goto continue_b11;
        v43 = (uint64_t)(v17 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v39->f0x98_64 + 16) + ((v17 / 372) << 4));
        v44 = (void *)a11;
        v45 = v_fmul32x4(v40, (uint128_t)*(uint64_u *)a10);
        v46 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3)) + as_f32((uint32_t)v45);
        local_13c = as_u32(v46);
        v47 = v_fmul32x4(v40, (uint128_t)*(uint64_u *)v44);
        v48 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 3, 3)) + as_f32((uint32_t)v47);
        local_140 = as_u32(v48);
        if (v46 > v48) {
            sub_144e9ec20(&local_13c, &local_140);
        }
        v49 = v_fmul32x4(v40, v26);
        v50 = as_f32((uint32_t)v49) + as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3));
        v51 = v_fmul32x4(v40, v25);
        local_144 = as_u32(v50);
        v52 = as_f32((uint32_t)v51) + as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 3, 3));
        local_148 = as_u32(v52);
        if (v50 > v52) {
            sub_144e9ec20(&local_144, &local_148);
            v53 = local_144;
            v52 = as_f32(local_148);
        } else {
            v53 = insert128(v49, as_u32(v50), 0, 32);
        }
        v54 = as_f32(local_13c);
        if (!(-0.01f > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v54 < as_f32((uint32_t)v53)), insert128(v53, as_u32(as_f32((uint32_t)v53) - as_f32(local_140)), 0, 32), (uint128_t)as_u32(v54 - v52))))) goto continue_b11;
        v55 = (struct s_144f0edd0_41 *)sub_144e9fbf0(a1, v43, 0);
        if (*(uint8_t *)((uint64_t)a1 + 0x1da0b0) == 1) {
            v56 = (void *)((uint64_t)a1 + 0x1da6c0);
            v57 = *(uint32_u *)v56;
            if (v57 <= 31) {
                *(uint32_u *)v56 = v57 + 1;
                v58 = a12;
                v59 = (void *)a1 + (int64_t)v57 * 48;
                *(uint128_t *)((uint64_t)v59 + 0x1da0c0) = v26;
                *(uint128_t *)((uint64_t)v59 + 0x1da0d0) = v25;
                *(ptr_u *)((uint64_t)v59 + 0x1da0e0) = v1;
                *(uint32_u *)((uint64_t)v59 + 0x1da0e8) = v58;
            }
        }
        if (v55 != NULL && v55->f0xc_32 != *(uint32_u *)v3) {
            v60 = *(uint64_u *)&local_134[20];
            v61 = *(uint64_u *)&local_134[12];
            v62 = *(uint64_u *)&local_134[4];
            v63 = (void *)a10;
            v64 = a12 + 1;
            local_f8 = *(uint128_t *)a11;
            v65 = (void *)a9;
            local_108 = *(uint128_t *)v63;
            v66 = a13;
            v67 = a5;
            local_118 = *(uint128_t *)v65;
            sub_144f0edd0(a1, v60, v61, v62, v67, v43, v15, v39, &local_118, &local_108, &local_f8, v64, v66);
        }
    continue_b11:
        v68 = v1->f0x4_32;
        v69 = v13 + 1;
        v11 = v68;
        v12 = v13;
        v13 = v69;
    } while (v69 < (v11 & 0xf));
    return;
}

void *sub_144f0f480(void *a1, struct s_144f0f480_1 *a2)
{
    struct s_144f0f480_32 *v1;
    uint32_t v2, v4, v6, v8, v12;
    void *v3, *v7, *v11;
    uint64_t v5, v14, v15;
    struct s_144f0f480_33 *v9;
    int32_t v10;
    struct s_144f0f480_34 *v13;

    v1 = *(ptr_u *)((uint64_t)a1 + 0x108030);
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        if ((int32_t)v1->f0x10_32 > 4095) {
            return NULL;
        }
        v3 = (void *)((uint64_t)a1 + 0x1da6d4);
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = v1->f0x18_64;
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while (v4 != v5);
        }
        v1->f0x38_8 = 1;
        v6 = v1->f0x10_32;
        v7 = (void *)v1 + 16;
        v8 = v4;
    } else {
        v9 = *(ptr_u *)(v1->f0x0_64 + (((uint64_t)a2 % v2) << 3));
        for (; v9 != NULL; v9 = v9->f0x10_64) {
            if (v9->f0x0_64 == (uint64_t)a2) {
                return (void *)v9 + 8;
            }
        }
        v10 = v1->f0x10_32;
        if (v10 > 4095) {
            return NULL;
        }
        v11 = (void *)((uint64_t)a1 + 0x1da6d4);
        *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
        v6 = v10;
        v7 = (void *)v1 + 16;
        v8 = v2;
    }
    v12 = v6 + 1;
    *(uint32_u *)v7 = v12;
    if (v12 == v8) {
        sub_142579410(v1);
        v8 = v1->f0x8_32;
    }
    v13 = (struct s_144f0f480_34 *)v1->f0x28_64;
    v14 = ((uint64_t)a2 % v8) << 3;
    v15 = *(uint64_u *)(v1->f0x0_64 + v14);
    v1->f0x28_64 = v13->f0x0_64;
    v13->f0x0_64 = (uint64_t)a2;
    sub_144f0f5b0((void *)v13 + 8);
    v13->f0x10_64 = v15;
    *(ptr_u *)(v1->f0x0_64 + v14) = v13;
    v9 = *(ptr_u *)(v1->f0x0_64 + v14);
    v9->f0xc_32 = a2->f0xc_32;
    return (void *)v9 + 8;
}

struct s_144f0f5b0_0 *sub_144f0f5b0(struct s_144f0f5b0_0 *a1)
{
    a1->f0x0_8 = a1->f0x0_8 & 0xfc;
    a1->f0x4_32 = 0xffffffff;
    return a1;
}

int8_t sub_144f0f5c0(struct s_144f0f5c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v15, v26, v27, v36, v39, v52, v54, v55;
    struct s_144f0f5c0_32 *v2, *v6, *v28;
    v256_t v3, v4, v5, v8, v10, v12, v14, v19, v21, v23, v30, v31, v32, v33, v46, v47, v48;
    void *v7, *v9, *v11, *v13, *v16, *v18, *v20, *v22, *v24, *v25, *v35, *v44, *v45, *v50, *v53;
    uint64_t v17, v40, v41, v42, v43, v49, v51, v56, v57;
    float v29, v34;
    bool v37, v38;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = (struct s_144f0f5c0_32 *)a1->f0x8_64;
    *(uint32_u *)a2 = v2->f0x90_32;
    v3 = *(v256_u *)((void *)v2 + 160);
    v4 = *(v256_u *)((void *)v2 + 192);
    v5 = *(v256_u *)((void *)v2 + 224);
    *(v256_u *)(a3 + 96) = *(v256_u *)((void *)v2 + 256);
    *(v256_u *)(a3 + 64) = v5;
    *(v256_u *)(a3 + 32) = v4;
    *(v256_u *)a3 = v3;
    v6 = (struct s_144f0f5c0_32 *)a1->f0x8_64;
    v7 = (void *)v6 + 160;
    v8 = *(v256_u *)v7;
    v9 = (void *)v6 + 192;
    v10 = *(v256_u *)v9;
    v11 = (void *)v6 + 224;
    v12 = *(v256_u *)v11;
    v13 = (void *)v6 + 256;
    v14 = *(v256_u *)v13;
    v15 = v6->f0x90_32;
    v16 = (void *)v6 + (uint64_t)a1->f0x4_32 * 144;
    v17 = v6->f0x98_64;
    v6->f0x90_32 = *(uint32_u *)v16;
    v18 = v16 + 16;
    v19 = *(v256_u *)v18;
    v20 = v16 + 48;
    v21 = *(v256_u *)v20;
    v22 = v16 + 80;
    v23 = *(v256_u *)v22;
    v24 = v16 + 112;
    *(v256_u *)v13 = *(v256_u *)v24;
    *(v256_u *)v11 = v23;
    *(v256_u *)v9 = v21;
    *(v256_u *)v7 = v19;
    v25 = v16 + 8;
    v6->f0x98_64 = *(uint64_u *)v25;
    *(uint32_u *)v16 = v15;
    *(v256_u *)v18 = v8;
    *(v256_u *)v20 = v10;
    *(v256_u *)v22 = v12;
    *(v256_u *)v24 = v14;
    *(uint64_u *)v25 = v17;
    *(ptr_u *)v6->f0x98_64 = (void *)v6 + 144;
    *(ptr_u *)*(uint64_u *)v25 = v16;
    v26 = a1->f0x4_32;
    v27 = v26 - 1;
    a1->f0x4_32 = v27;
    v28 = (struct s_144f0f5c0_32 *)a1->f0x8_64;
    v29 = v28->f0x90_f32;
    v30 = *(v256_u *)((void *)v28 + 160);
    v31 = *(v256_u *)((void *)v28 + 192);
    v32 = *(v256_u *)((void *)v28 + 224);
    v33 = *(v256_u *)((void *)v28 + 256);
    if (v27 < 2) {
        return v1 != 0;
    }
    v34 = v28->f0x120_f32;
    v35 = (void *)v28->f0x98_64;
    if (v26 == 3) {
        if (!(v29 > v34)) {
            return v1 != 0;
        }
        v36 = 2;
    } else {
        v37 = v29 > v34;
        v38 = *(float_u *)(v37 ? (uint64_t)&v28->f0x120_32 : (uint64_t)&v28->f0x90_32) > v28->f0x1b0_f32;
        if ((v37 | v38) == 0) {
            return v1 != 0;
        }
        v36 = (uint32_t)v38 | 2;
    }
    v39 = 1;
    for (;;) {
        v40 = v36;
        v41 = v39;
        v42 = (v40 << 4) + (v40 << 7);
        v43 = (v41 << 4) + (v41 << 7);
        v44 = (void *)v28 + v42;
        v45 = (void *)v28 + v43;
        *(uint32_u *)v45 = *(uint32_u *)v44;
        v46 = *(v256_u *)(v44 + 48);
        v47 = *(v256_u *)(v44 + 80);
        v48 = *(v256_u *)(v44 + 112);
        *(v256_u *)(v45 + 16) = *(v256_u *)(v44 + 16);
        *(v256_u *)(v45 + 48) = v46;
        *(v256_u *)(v45 + 80) = v47;
        *(v256_u *)(v45 + 112) = v48;
        v49 = a1->f0x8_64;
        v50 = *(ptr_u *)(v49 + v42 + 8);
        v51 = v49 + v43;
        *(ptr_u *)(v51 + 8) = v50;
        *(uint64_u *)v50 = v51;
        v52 = v36 << 1;
        v28 = (struct s_144f0f5c0_32 *)a1->f0x8_64;
        v53 = (void *)v28 + v42;
        *(float_u *)v53 = v29;
        v54 = a1->f0x4_32;
        if (v52 > v54) {
            v55 = v40;
        } else if (!(v29 > *(float_u *)((void *)v28 + (uint64_t)v52 * 144))) {
            v55 = v40;
        } else {
            v55 = v52;
        }
        if (v52 >= v54) goto continue_b6;
        v56 = (uint32_t)((v40 << 1) + 1);
        if (*(float_u *)((void *)v28 + (uint64_t)v55 * 144) > *(float_u *)((void *)v28 + v56 * 144)) {
            v55 = v56;
        }
    continue_b6:
        if (v55 == v36) {
            break;
        } else {
            v36 = v55;
            v39 = v40;
        }
    }
    if (v36 != 1) {
        *(v256_u *)(v53 + 112) = v33;
        *(v256_u *)(v53 + 80) = v32;
        *(v256_u *)(v53 + 48) = v31;
        *(v256_u *)(v53 + 16) = v30;
        v57 = a1->f0x8_64 + v42;
        *(ptr_u *)(v57 + 8) = v35;
        *(uint64_u *)v35 = v57;
    }
    return v1 != 0;
}

int8_t sub_144f0f940(struct s_144f0f940_0 *a1, void *a2, float a3)
{
    uint32_t v1, v8, v37, v61, v76, v78, v79;
    void *v2, *v6, *v7, *v10, *v12, *v14, *v17, *v18, *v20, *v22, *v24, *v26, *v27, *v28, *v29, *v35,
        *v42, *v43, *v48, *v52, *v54, *v64, *v68, *v69, *v74, *v77;
    uint64_t v3, v4, v5, v19, v36, v39, v40, v41, v47, v49, v50, v51, v53, v60, v62, v63, v65, v66, v67,
        v73, v75, v80, v81;
    float v9, v30, v38, v59;
    v256_t v11, v13, v15, v16, v21, v23, v25, v31, v32, v33, v34, v44, v45, v46, v55, v56, v57, v58, v70,
        v71, v72;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 1;
    for (;;) {
        v4 = (uint32_t)v3;
        v5 = v4 * 144;
        v6 = v2 + v5;
        v7 = v6 + 112;
        if (*(uint64_u *)v7 == (uint64_t)a2) break;
        v8 = (uint32_t)v3 + 1;
        if (v8 > v1) {
            return 0;
        }
        v3 = v8;
    }
    v9 = *(float_u *)v6;
    if (!(v9 > a3)) {
        return 0;
    }
    v10 = v6 + 16;
    v11 = *(v256_u *)v10;
    v12 = v6 + 48;
    v13 = *(v256_u *)v12;
    v14 = v6 + 80;
    v15 = *(v256_u *)v14;
    v16 = *(v256_u *)v7;
    v17 = v2 + (uint64_t)v1 * 144;
    v18 = v6 + 8;
    v19 = *(uint64_u *)v18;
    *(uint32_u *)v6 = *(uint32_u *)v17;
    v20 = v17 + 16;
    v21 = *(v256_u *)v20;
    v22 = v17 + 48;
    v23 = *(v256_u *)v22;
    v24 = v17 + 80;
    v25 = *(v256_u *)v24;
    v26 = v17 + 112;
    *(v256_u *)v7 = *(v256_u *)v26;
    *(v256_u *)v14 = v25;
    *(v256_u *)v12 = v23;
    *(v256_u *)v10 = v21;
    v27 = v17 + 8;
    *(uint64_u *)v18 = *(uint64_u *)v27;
    *(float_u *)v17 = v9;
    *(v256_u *)v20 = v11;
    *(v256_u *)v22 = v13;
    *(v256_u *)v24 = v15;
    *(v256_u *)v26 = v16;
    *(uint64_u *)v27 = v19;
    *(ptr_u *)*(uint64_u *)v18 = v6;
    *(ptr_u *)*(uint64_u *)v27 = v17;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    v28 = (void *)a1->f0x8_64;
    v29 = v28 + v5;
    v30 = *(float_u *)v29;
    v31 = *(v256_u *)(v29 + 16);
    v32 = *(v256_u *)(v29 + 48);
    v33 = *(v256_u *)(v29 + 80);
    v34 = *(v256_u *)(v29 + 112);
    if ((uint32_t)v3 >= 2) {
        v35 = *(ptr_u *)(v29 + 8);
        v36 = v4;
        v37 = v4;
        for (;;) {
            v28 = (void *)a1->f0x8_64;
            v36 = (uint32_t)v36 >> 1;
            v38 = *(float_u *)(v28 + v36 * 144);
            if (!(v38 > v30)) {
                v36 = v37;
                break;
            }
            v39 = v37;
            v40 = (v39 << 4) + (v39 << 7);
            v41 = (v36 << 4) + (v36 << 7);
            v42 = v28 + v40;
            *(float_u *)v42 = v38;
            v43 = v28 + v41;
            v44 = *(v256_u *)(v43 + 48);
            v45 = *(v256_u *)(v43 + 80);
            v46 = *(v256_u *)(v43 + 112);
            *(v256_u *)(v42 + 16) = *(v256_u *)(v43 + 16);
            *(v256_u *)(v42 + 48) = v44;
            *(v256_u *)(v42 + 80) = v45;
            *(v256_u *)(v42 + 112) = v46;
            v47 = a1->f0x8_64;
            v48 = *(ptr_u *)(v47 + v41 + 8);
            v49 = v47 + v40;
            *(ptr_u *)(v49 + 8) = v48;
            *(uint64_u *)v48 = v49;
            if (v37 <= 3) {
                v28 = (void *)a1->f0x8_64;
                break;
            }
            v37 = v36;
        }
        if ((uint32_t)v36 != (uint32_t)v3) {
            v50 = (uint32_t)v36;
            v51 = (v50 << 4) + (v50 << 7);
            v52 = v28 + v51;
            *(float_u *)v52 = v30;
            *(v256_u *)(v52 + 16) = v31;
            *(v256_u *)(v52 + 48) = v32;
            *(v256_u *)(v52 + 80) = v33;
            *(v256_u *)(v52 + 112) = v34;
            v53 = a1->f0x8_64 + v51;
            *(ptr_u *)(v53 + 8) = v35;
            *(uint64_u *)v35 = v53;
            v28 = (void *)a1->f0x8_64;
        }
    }
    v54 = v28 + v5;
    v55 = *(v256_u *)(v54 + 16);
    v56 = *(v256_u *)(v54 + 48);
    v57 = *(v256_u *)(v54 + 80);
    v58 = *(v256_u *)(v54 + 112);
    v59 = *(float_u *)v54;
    v60 = v3 << 1;
    v61 = a1->f0x4_32;
    if ((uint32_t)v60 > v61) {
        v62 = v4;
    } else {
        v62 = (uint32_t)v60;
        if (!(v59 > *(float_u *)(v28 + v62 * 144))) {
            v62 = v4;
        }
    }
    if ((uint32_t)v60 < v61) {
        v63 = (uint32_t)(v60 + 1);
        if (*(float_u *)(v28 + (uint64_t)(uint32_t)v62 * 144) > *(float_u *)(v28 + v63 * 144)) {
            v62 = v63;
        }
    }
    if ((uint32_t)v62 == (uint32_t)v3) {
        return 1;
    }
    v64 = *(ptr_u *)(v54 + 8);
    for (;;) {
        v65 = (uint32_t)v4;
        v4 = (uint32_t)v62;
        v66 = (v4 << 4) + (v4 << 7);
        v67 = (v65 << 4) + (v65 << 7);
        v68 = v28 + v66;
        v69 = v28 + v67;
        *(uint32_u *)v69 = *(uint32_u *)v68;
        v70 = *(v256_u *)(v68 + 48);
        v71 = *(v256_u *)(v68 + 80);
        v72 = *(v256_u *)(v68 + 112);
        *(v256_u *)(v69 + 16) = *(v256_u *)(v68 + 16);
        *(v256_u *)(v69 + 48) = v70;
        *(v256_u *)(v69 + 80) = v71;
        *(v256_u *)(v69 + 112) = v72;
        v73 = a1->f0x8_64;
        v74 = *(ptr_u *)(v73 + v66 + 8);
        v75 = v73 + v67;
        *(ptr_u *)(v75 + 8) = v74;
        *(uint64_u *)v74 = v75;
        v76 = (uint32_t)v62 << 1;
        v28 = (void *)a1->f0x8_64;
        v77 = v28 + v66;
        *(float_u *)v77 = v59;
        v78 = a1->f0x4_32;
        if (v76 > v78) {
            v79 = v4;
        } else if (!(v59 > *(float_u *)(v28 + (uint64_t)v76 * 144))) {
            v79 = v4;
        } else {
            v79 = v76;
        }
        if (v76 >= v78) goto continue_b19;
        v80 = (uint32_t)((v4 << 1) + 1);
        if (*(float_u *)(v28 + (uint64_t)v79 * 144) > *(float_u *)(v28 + v80 * 144)) {
            v79 = v80;
        }
    continue_b19:
        if (v79 == (uint32_t)v62) {
            break;
        } else {
            v62 = v79;
        }
    }
    if ((uint32_t)v62 != (uint32_t)v3) {
        *(v256_u *)(v77 + 112) = v58;
        *(v256_u *)(v77 + 80) = v57;
        *(v256_u *)(v77 + 48) = v56;
        *(v256_u *)(v77 + 16) = v55;
        v3 = a1->f0x8_64;
        v81 = v3 + v66;
        *(ptr_u *)(v81 + 8) = v64;
        *(uint64_u *)v64 = v81;
    }
    return 1;
}

int8_t sub_144f0fda0(void *a1, struct s_144f0fda0_1 *a2, uint16_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v44, v49;
    bool v2, v46;
    void *v3, *v6, *v7, *v21, *v48, *v50, *v52, *v53;
    uint16_t v4, v5;
    uint64_t v8, v9, v11, v22, v47;
    uint128_t v10, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    float v15, v16;
    uint8_t v45, v51;

    v1 = a5;
    v2 = a4 == 1;
    if (*(uint8_t *)((void *)a2 + v2 + 10) != 1) {
        return 0;
    }
    v3 = (void *)a2 + (v2 ? (uint64_t)72 : 16);
    v4 = *(uint16_u *)v3;
    if (v4 >= (int32_t)v1) {
        return 0;
    }
    v5 = *(uint16_u *)(v2 ? (uint64_t)a2 + 74 : (uint64_t)a2 + 18);
    if (v4 == v5) {
        return 0;
    }
    if (v5 >= v1) {
        return 0;
    }
    v6 = a1 + ((uint32_t)((uint64_t)v4 * 5) << 4);
    v7 = v6 + 0x10280;
    v8 = (uint64_t)a1 + (((uint32_t)*(uint16_u *)(v6 + 0x10284) & 0x3fff) << 4) + 448;
    v9 = (uint64_t)a1 + (((uint32_t)*(uint16_u *)v7 & 0x3fff) << 4) + 448;
    v10 = *(uint128_t *)v9;
    v11 = (uint64_t)a1 + (((uint32_t)*(uint16_u *)((void *)a2 + ((uint64_t)v2 << 2)) & 0x3fff) << 4) + 448;
    v12 = v_fsub32x4(*(uint128_t *)v8, v10);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (!(v15 > 1.1920929e-7f)) {
        v16 = 0.0f;
    } else {
        v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v11, v10), v12), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) / v15;
    }
    if (!(1.0f >= v16)) {
        return 0;
    }
    if (!(v16 >= 0.0f)) {
        return 0;
    }
    v19 = v_fsub32x4(v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v10), *(uint128_u *)v11);
    v20 = v_fmul32x4(v19, v19);
    if (!(0.0001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
        return 0;
    }
    v21 = a1 + 448;
    v22 = ((uint32_t)((uint64_t)v5 * 5) << 4) + ((uint64_t)a1 + 0x10280);
    v23 = v_fsub32x4(*(uint128_t *)(v21 + (((uint32_t)a2->f0x4_16 & 0x3fff) << 4)), *(uint128_u *)(v21 + (((uint32_t)a2->f0x0_16 & 0x3fff) << 4)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v24 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v25 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, v23, 1, 1, 3, 3), v23 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v23, 0, 1, -1, 5);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v24 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), v25);
    }
    v28 = v_fsub32x4(*(uint128_t *)(v21 + (((uint32_t)*(uint16_u *)(v22 + 4) & 0x3fff) << 4)), *(uint128_u *)(v21 + (((uint32_t)*(uint16_u *)v22 & 0x3fff) << 4)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v29 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v30 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, v28, 1, 1, 3, 3), v28 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v28, 0, 1, -1, 5);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v29 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))), v30);
    }
    v33 = v_fadd32x4(v29, v24);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v39 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v12, 1, 1, 3, 3), v12 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v12, 0, 1, -1, 5);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v38 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))), v39);
    }
    v42 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33), v38), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))) {
        return 0;
    }
    *(uint8_t *)((void *)a2 + ((uint64_t)v2 | 0xa)) = 0;
    *(uint16_u *)v3 = v5;
    v44 = a4 & 1;
    *(uint128_t *)((void *)a2 + ((uint32_t)v2 << 4) + 32) = *(uint128_t *)v11;
    a2->f0xc_32 = a2->f0xc_32 & (((uint32_t)16 << ((uint8_t)a4 & 0x1f)) ^ 0xfffffffd);
    v45 = v44 ^ 1;
    v46 = v44 == 0;
    v47 = v46 ? (uint64_t)72 : 16;
    v48 = (void *)(v22 + v47);
    if (*(uint16_u *)v48 == v4) {
        *(uint8_t *)(v22 + v46 + 10) = 0;
        *(uint16_u *)v48 = *(uint16_u *)(v46 ? v22 + 74 : v22 + 18);
        v49 = shl32(16, v45) ^ 0xfffffffd;
        *(uint128_t *)(v22 + ((uint32_t)v46 << 4) + 32) = *(uint128_t *)v11;
        v50 = (void *)(v22 + 12);
        *(uint32_u *)v50 = *(uint32_u *)v50 & v49;
        v22 = v49;
    }
    v51 = 1;
    v52 = v7 + v47;
    if (*(uint16_u *)v52 != a3) {
        return v51;
    }
    *(uint8_t *)(v7 + v46 + 10) = 0;
    *(uint16_u *)v52 = *(uint16_u *)(v46 ? (uint64_t)v6 + 0x102ca : (uint64_t)v6 + 0x10292);
    *(uint128_t *)(v7 + ((uint32_t)v46 << 4) + 32) = *(uint128_t *)(v44 != 0 ? v9 : v8);
    v53 = v6 + 0x1028c;
    *(uint32_u *)v53 = *(uint32_u *)v53 & (shl32(16, v45) ^ 0xfffffffd);
    return v51;
}

uint64_t sub_144f10270(struct s_144f10270_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10)
{
    uint8_t v1, v25;
    void *v2, *v3, *v4, *v7, *v14, *v17, *v27, *v28, *v32, *v47, *v70;
    uint32_t v5, v6, v12, v13, v24, v29, v34, v38, v48, v71, v73, v85;
    bool v8, v9;
    uint64_t v10, v11, v26, v30, v35, v39, v49, v72, v74;
    uint128_t v15, v16, v18, v19, v20, v21, v22, v33, v36, v37, v40, v41, v42, v43, v44, v45, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84;
    float v23, v46, v69;
    uint16_t v31;

    v1 = a10;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (void *)a9;
    v5 = a5;
    v6 = a6;
    if ((uint16_t)a2 >= (int32_t)v6) {
        return 0;
    }
    v7 = (void *)a1->f0x28_64;
    v8 = ((v5 + 1) & 0x80000001) == 1;
    v9 = v5 == 1;
    v10 = (uint32_t)v8 << 2;
    v11 = (uint32_t)v9 << 2;
    v12 = *(uint32_u *)(a3 + v11) & 0x3fff;
    v13 = *(uint32_u *)(a3 + v10) & 0x3fff;
    v14 = v7 + ((uint64_t)v12 << 3);
    v15 = *(uint32_u *)(v14 + 8648);
    v16 = *(uint32_u *)(v14 + 8652);
    v17 = v7 + ((uint64_t)v13 << 3);
    v18 = *(uint32_u *)(v17 + 8648);
    v19 = *(uint32_u *)(v17 + 8652);
    v20 = *(uint128_t *)(v7 + (v12 << 4) + 448);
    v21 = *(uint128_t *)(v7 + (v13 << 4) + 448);
    *(uint64_u *)v2 = 0x7f8000007f800000;
    *(uint64_u *)(v2 + 8) = 0x7f8000007f800000;
    *(uint128_t *)v3 = 0;
    *(uint8_t *)v4 = 0;
    v22 = v_fadd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v18, v19, 0, 4, -1, -1), v18, 0, 1, -1, 4), v21), v_fsub32x4(v20, v_shuffle32x4(v_shuffle32x4(v15, v16, 0, 4, -1, -1), v15, 0, 1, -1, 4)));
    v23 = 0.0f;
    v24 = 0;
    v25 = 0;
    for (;;) {
        if (!(0.75f > v23)) break;
        if (v24 > 7) break;
        v26 = (uint64_t)v7 + 0x10280 + ((uint32_t)((uint64_t)(uint16_t)a2 * 5) << 4);
        if ((*(uint32_u *)(v26 + 12) & 3) == 1) {
            *(uint8_t *)v4 = 1;
            break;
        }
        v27 = (void *)a1->f0x28_64;
        v28 = (void *)(v26 + v11);
        v29 = *(uint32_u *)v28 & 0x3fff;
        v30 = (uint64_t)v27 + ((uint64_t)v29 << 3) + 8648;
        *(uint128_t *)v2 = v_fsub32x4(*(uint128_t *)(v27 + (v29 << 4) + 448), v_shuffle32x4((uint128_t)*(uint64_u *)v30, (uint128_t)*(uint32_u *)v30, 0, 1, 5, 4));
        v31 = *(uint16_u *)(v26 + (v9 ? (uint64_t)72 : 16));
        if (v31 < v6 && *(uint16_u *)((v8 ? (uint64_t)v7 + 0x102c8 : (uint64_t)v7 + 0x10290) + ((uint32_t)((uint64_t)v31 * 5) << 4)) != (uint16_t)a2) {
            *(uint64_u *)v2 = 0x7f8000007f800000;
            *(uint64_u *)(v2 + 8) = 0x7f8000007f800000;
            break;
        }
        v32 = (void *)a1->f0x28_64;
        v33 = *(uint128_t *)(v26 + 48);
        v34 = *(uint32_u *)v26 & 0x3fff;
        v35 = (uint64_t)v32 + ((uint64_t)v34 << 3) + 8648;
        v36 = v_fsub32x4(*(uint128_t *)(v32 + (v34 << 4) + 448), v_shuffle32x4((uint128_t)*(uint64_u *)v35, (uint128_t)*(uint32_u *)v35, 0, 1, 5, 4));
        v37 = *(uint128_t *)(v26 + 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v37 = v36;
        }
        v38 = *(uint32_u *)(v26 + 4) & 0x3fff;
        v39 = (uint64_t)v32 + ((uint64_t)v38 << 3) + 8648;
        v40 = v_fsub32x4(*(uint128_t *)(v32 + (v38 << 4) + 448), v_shuffle32x4((uint128_t)*(uint64_u *)v39, (uint128_t)*(uint32_u *)v39, 0, 1, 5, 4));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v33 = v40;
        }
        v41 = v_fsub32x4(v33, v37);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44));
        *(float_u *)(v26 + 68) = v46;
        if (v1 != 0) {
            if (((!(v46 >= 0.125f) | v25) & 1) != 0) {
                v25 = v25 | (v46 >= 0.125f);
            } else {
                v47 = (void *)a1->f0x28_64;
                v48 = *(uint32_u *)(v26 + v10) & 0x3fff;
                v49 = (uint64_t)v47 + ((uint64_t)v48 << 3) + 8648;
                v50 = v_fadd32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v49, (uint128_t)*(uint32_u *)v49, 0, 1, 5, 4), *(uint128_u *)(v47 + (v48 << 4) + 448)), *(uint128_u *)v2);
                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = rsqrtps(v53);
                v55 = v_fmul32x4(v50, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v53, v_fmul32x4(v54, v54)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54));
                v56 = v_shuffle32x4(v_fmul32x4(v55, *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))) {
                    *(uint64_u *)v2 = 0x7f8000007f800000;
                    *(uint64_u *)(v2 + 8) = 0x7f8000007f800000;
                    break;
                }
                v58 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = rsqrtps(v60);
                v62 = v_shuffle32x4(v_fmul32x4(v55, v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61))), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) > 0.8f) {
                    *(uint64_u *)v2 = 0x7f8000007f800000;
                    *(uint64_u *)(v2 + 8) = 0x7f8000007f800000;
                    break;
                }
                v25 = 1;
            }
        }
        v64 = v_fsub32x4(v40, v36);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v64, 0)) & 7) == 0) {
            v65 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v65 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v66 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v64, v64, 1, 1, 3, 3), v64 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v64, 0, 1, -1, 5);
            v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v65 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))), v66);
        }
        v69 = v46 + v23;
        *(uint128_t *)v3 = v_fmuladd32x4(v65, v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0), *(uint128_u *)v3);
        if (v69 >= 0.75f) {
            v70 = (void *)a1->f0x28_64;
            v71 = *(uint32_u *)v28 & 0x3fff;
            v72 = (uint64_t)v70 + ((uint64_t)v71 << 3) + 8648;
            v73 = *(uint32_u *)(v26 + v10) & 0x3fff;
            v74 = (uint64_t)v70 + ((uint64_t)v73 << 3) + 8648;
            v75 = (uint128_t)as_u32((0.75f - v23) / v46);
            v76 = v_fsub32x4(*(uint128_t *)(v70 + (v73 << 4) + 448), v_shuffle32x4((uint128_t)*(uint64_u *)v74, (uint128_t)*(uint32_u *)v74, 0, 1, 5, 4));
            *(uint128_t *)v2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v70 + (v71 << 4) + 448), v_fadd32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v72, (uint128_t)*(uint32_u *)v72, 0, 1, 5, 4), v76)), v_shuffle32x4(v75, v75, 0, 0, 0, 0), v76);
        }
        v24 = v24 + 1;
        if (v31 >= v6) break;
        v23 = v69;
        a2 = v31;
    }
    v77 = (uint128_t)as_u32(f32_max_x86((float)(int32_t)v24, 1.0f));
    v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
    v79 = rcpps(v78);
    v80 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79), *(uint128_u *)v3);
    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = rsqrtps(v83);
    *(uint128_t *)v3 = v_fcmp_olt32x4(0, v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80);
    v85 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    return ((uint64_t)v85 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v85 & 7) == 0);
}

void sub_144f10930(void *a1)
{
    void *v1, *v4, *v5, *v8;
    struct s_144f10930_32 *v2;
    uint32_t v3;
    uint64_t v6;
    uint16_t v7;

    *(v256_u *)(a1 + 72) = v256(0, 0, 0, 0);
    v1 = a1 + 40;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = *(ptr_u *)(a1 + 32);
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)a1;
    v5 = (void *)v2->f0x8_64;
    v6 = 0;
    do {
        v7 = *(uint16_u *)(v5 + (v6 << 1));
        if ((*(uint32_u *)(v4 + ((uint32_t)((uint64_t)v7 * 5) << 4) + 12) & 3) == 1) {
            v8 = v1 + ((uint64_t)((uint32_t)v7 >> 6) << 3);
            *(uint64_u *)v8 = *(uint64_u *)v8 | ((uint64_t)1 << ((uint8_t)v7 & 0x3f));
        }
        v6 = v6 + 1;
    } while (v3 != v6);
    return;
}

void sub_144f109a0(struct s_144f109a0_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v11;
    uint64_t v7, v12;
    struct s_144f109a0_32 *v8;
    uint16_t v9, v10;

    v1 = (void *)a1->f0xc0_64;
    v2 = a1->f0xb8_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v5 = v2;
                goto L_b5;
            }
            v3 = v4;
        }
    }
    if (v3 == v2) {
        v5 = v2;
    } else {
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v6 = v3 + 1;
            if (v2 == v6) {
                v5 = v2;
                goto L_b5;
            }
            v3 = v6;
        }
        v5 = v3;
    }
L_b5:
    v7 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v7 == (uint64_t)v2 * 9) {
        return;
    }
    v8 = v1 + (v7 + 16);
    for (;;) {
        v9 = v8->f0x0_16;
        if (v9 != 0xffff) {
            sub_14008ba10(a1, v9);
        }
        v10 = v8->f0x2_16;
        if (v10 != 0xffff) {
            sub_14008ba10(a1, v10);
        }
        if (v5 == v2) {
            v11 = v2;
        } else {
            v11 = v5 + 1;
            for (;;) {
                if (v11 >= v2) {
                    if (v11 == v2) {
                        v11 = v2;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        }
        v12 = (uint64_t)(v11 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v11 & 0xf) << 3);
        if (v12 == (uint64_t)(a1->f0xb8_32 & 0xfffffff) * 144 + a1->f0xc0_64) break;
        v8 = (struct s_144f109a0_32 *)(v12 + 16);
        v5 = v11;
    }
    return;
}

void sub_144f10b40(struct s_144f10b40_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v16, v25, v27, v28, v30, v31, v32, v33, v35, v36, v38, v39,
        v41;
    uint32_t v7, v11, v12, v13, v14, v15, v40;
    void *v10, *v22, *v26, *v34;
    struct s_144f10b40_35 *v17;
    uint16_t v18, v19, v20, v21, v23, v24, v37;
    bool v29;
    uint8_t local_78[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    }
    if (a1->f0xac_32 != 0) {
        v1 = 4;
        v2 = 0;
        do {
            v3 = a1->f0xb0_64 + v1;
            v4 = sub_14008d700(a1, *(uint32_u *)(v3 - 4), *(uint32_u *)v3);
            v5 = (uint64_t)local_78 + (v2 >> 6 << 3) + 32;
            v6 = v2 + 1;
            *(uint64_u *)v5 = (*(uint64_u *)v5 & ~((uint64_t)1 << (v2 & 0x3f))) | (((uint64_t)1 << ((uint8_t)v2 & 0x3f)) & (int32_t)-(uint32_t)v4);
            v7 = a1->f0xac_32;
            v1 = v1 + 16;
            v2 = v6;
        } while (v2 < v7);
        if (v7 != 0) {
            v8 = 0;
            v9 = 0;
            for (;;) {
                sub_14008b9c0(a1->f0x0_64, a1->f0x8_32, a1->f0xb0_64 + v9, (*(uint64_u *)(local_78 + (v8 >> 6 << 3) + 32) >> (v8 & 0x3f)) & 1);
                v8 = v8 + 1;
                if (v8 >= a1->f0xac_32) break;
                v9 = v9 + 16;
            }
        }
    }
    v10 = (void *)a1->f0xc0_64;
    v11 = a1->f0xb8_32 << 4;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) break;
            v13 = v12 + 1;
            if (v11 == v13) {
                v14 = v11;
                goto L_b9;
            }
            v12 = v13;
        }
    }
    if (v12 == v11) {
        v14 = v11;
    } else {
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) break;
            v15 = v12 + 1;
            if (v11 == v15) {
                v14 = v11;
                goto L_b9;
            }
            v12 = v15;
        }
        v14 = v12;
    }
L_b9:
    v16 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3);
    if (v16 == (uint64_t)v11 * 9) {
        return;
    }
    v17 = v10 + (v16 + 16);
    for (;;) {
        v18 = v17->f0x2_16;
        if (v18 != 0xffff) {
            v19 = v17->f0x0_16;
            if (v19 != 0xffff && v19 != v18) {
                v20 = v17->f0x4_16;
                v21 = v17->f0x6_16;
                if (v20 != v21 && v20 != 0xffff && v21 != 0xffff) {
                    v22 = (void *)a1->f0xb0_64;
                    v23 = *(uint16_u *)(v22 + ((uint32_t)v20 << 4) + ((uint64_t)((*(uint64_u *)(local_78 + ((uint64_t)((uint32_t)v20 >> 6) << 3) + 32) >> ((uint64_t)v20 & 0x3f)) & 1) << 1) + 12);
                    v24 = *(uint16_u *)(v22 + ((uint32_t)v21 << 4) + ((uint64_t)((*(uint64_u *)(local_78 + ((uint64_t)((uint32_t)v21 >> 6) << 3) + 32) >> ((uint64_t)v21 & 0x3f)) & 1) << 1) + 8);
                    if (v23 != v24) {
                        v25 = sub_14008d700(a1, ((uint32_t)v23 << 16) | v23, ((uint32_t)v24 << 16) | v24);
                        v26 = (void *)a1->f0x0_64;
                        v27 = ((uint32_t)((uint64_t)v17->f0x0_16 * 5) << 4) + (uint64_t)v26;
                        v28 = ((uint32_t)((uint64_t)v17->f0x2_16 * 5) << 4) + (uint64_t)v26;
                        v29 = (uint32_t)v25 == 0;
                        v30 = v29 ? (uint64_t)18 : 74;
                        v31 = v29 ? (uint64_t)16 : 72;
                        v32 = (uint64_t)v29 ^ 0xb;
                        v33 = (uint32_t)v25 << 4;
                        *(uint8_t *)(v32 + v27) = *(uint8_t *)(v32 + v28);
                        *(uint16_u *)(v30 + v27) = *(uint16_u *)(v30 + v28);
                        *(uint16_u *)(v31 + v27) = *(uint16_u *)(v31 + v28);
                        *(uint128_t *)(v33 + v27 + 32) = *(uint128_t *)(v33 + v28 + 32);
                        v34 = (void *)v17 + 2;
                        v35 = *(uint16_u *)v34;
                        sub_14008c4b0(a1->f0x20_64, v35);
                    } else {
                        v36 = v23;
                        sub_14008c4b0(a1->f0x20_64, v36);
                    }
                } else if (v20 != v21 && (v21 & v20) != 0xffff) {
                    v37 = *(uint16_u *)((void *)v17 + ((uint64_t)(v20 == 0xffff) << 1) + 4);
                    v38 = ((uint32_t)v37 << 4) + a1->f0xb0_64 + ((uint64_t)(v20 != 0xffff) << 2) + ((uint64_t)((*(uint64_u *)(local_78 + ((uint64_t)((uint32_t)v37 >> 6) << 3) + 32) >> ((uint64_t)v37 & 0x3f)) & 1) << 1) + 8;
                    v39 = *(uint16_u *)v38;
                    sub_14008c4b0(a1->f0x20_64, v39);
                }
            }
        }
        if (v14 == v11) {
            v40 = v11;
        } else {
            v40 = v14 + 1;
            for (;;) {
                if (v40 >= v11) {
                    if (v40 == v11) {
                        v40 = v11;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v40 >> 4) * 144 + (v40 & 0xf)))) break;
                v40 = v40 + 1;
            }
        }
        v41 = (uint64_t)(v40 >> 4) * 144 + (uint64_t)v10 + ((uint64_t)(v40 & 0xf) << 3);
        if (v41 == (uint64_t)(a1->f0xb8_32 & 0xfffffff) * 144 + a1->f0xc0_64) break;
        v17 = (struct s_144f10b40_35 *)(v41 + 16);
        v14 = v40;
    }
    return;
}

void sub_144f10f80(struct s_144f10f80_0 *a1)
{
    uint64_t rsi;
    struct s_144f10f80_32 *v1;
    uint32_t v2, v4, v5, v12, v26, v37, v44, v45;
    uint64_t v3, v8, v9, v23, v34, v38;
    void *v6, *v10, *v11, *v13, *v25;
    uint16_t v7, v21, v22, v24, v35, v36;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v27, v28, v29, v30, v31, v32, v33, v39, v40, v41, v42,
        v43;
    uint8_t local_198[4];
    uint8_t local_194[60];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_144f10f80_32 *)a1->f0x20_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)&local_194[4] = a1;
    v3 = 0;
    v4 = (rsi & 0xffffffffffff0000) | 2;
    v5 = v2;
    do {
        v6 = (void *)v1->f0x8_64;
        v7 = *(uint16_u *)(v6 + ((uint64_t)(uint16_t)v3 << 1));
        v8 = (uint32_t)v7 >> 6;
        v9 = *(uint64_u *)((void *)a1 + (v8 << 3) + 104);
        if ((v9 >> ((uint64_t)v7 & 0x3f)) & 1) goto continue_b21;
        v10 = (void *)a1->f0x0_64;
        v11 = v10 + ((uint32_t)((uint64_t)v7 * 5) << 4);
        v12 = *(uint32_u *)(v11 + 12);
        if (((uint8_t)((v12 >> 9) & 1) | ((v12 & 3) == 1)) != 0) goto continue_b21;
        *(uint64_u *)&local_194[28] = v8;
        v13 = (void *)a1->f0x10_64;
        *(uint64_u *)&local_194[20] = v9;
        *(uint64_u *)&local_194[36] = v7;
        v14 = *(uint128_t *)(v13 + (((uint32_t)*(uint16_u *)v11 & 0x3fff) << 4));
        v15 = *(uint128_t *)(v13 + (((uint32_t)*(uint16_u *)(v11 + 4) & 0x3fff) << 4));
        v16 = v_fsub32x4(v15, v14);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) == 0) {
            v17 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v17 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v16, 1, 1, 3, 3), v16 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v16, 0, 1, -1, 5);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v17 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), v18);
        }
        *(ptr_u *)&local_194[44] = v1;
        *(uint64_u *)&local_194[52] = v3;
        *(uint32_u *)&local_194[16] = v4;
        if (v5 > (uint16_t)(v3 + 1)) {
            v21 = *(uint16_u *)(v11 + 18);
            v22 = *(uint16_u *)(v11 + 74);
            v23 = v4;
            for (;;) {
                v24 = *(uint16_u *)(v6 + ((uint64_t)(uint16_t)(v23 - 1) << 1));
                if (v24 == v21 || v24 == v22 || (*(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v24 >> 6) << 3) + 104) >> ((uint64_t)v24 & 0x3f)) & 1) goto continue_b9;
                v25 = v10 + ((uint32_t)((uint64_t)v24 * 5) << 4);
                v26 = *(uint32_u *)(v25 + 12);
                if (((uint8_t)((v26 >> 9) & 1) | ((v26 & 3) == 1)) != 0) goto continue_b9;
                v27 = *(uint128_t *)(v13 + (((uint32_t)*(uint16_u *)v25 & 0x3fff) << 4));
                v28 = *(uint128_t *)(v13 + (((uint32_t)*(uint16_u *)(v25 + 4) & 0x3fff) << 4));
                v29 = v_fsub32x4(v28, v27);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7) == 0) {
                    v30 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v30 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v31 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 1, 1, 3, 3), v29 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v29, 0, 1, -1, 5);
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v30 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), v31);
                }
                local_f8 = v15;
                local_e8 = v14;
                local_108 = v17;
                local_118 = v27;
                local_128 = v28;
                local_138 = v30;
                v34 = sub_144f11460(&local_e8, &local_f8, &local_108, &local_118, &local_128, &local_138);
                a1 = *(ptr_u *)&local_194[4];
                if ((uint8_t)v34 != 0) {
                    v35 = v24;
                    goto L_b20;
                }
            continue_b9:
                if (v5 <= (uint16_t)v23) {
                    v4 = v24;
                    break;
                } else {
                    v23 = (uint32_t)v23 + 1;
                }
            }
        }
        v35 = 0xffff;
    L_b20:
        v36 = *(uint64_u *)&local_194[36];
        v37 = v35;
        v4 = *(uint32_u *)&local_194[16];
        v3 = *(uint64_u *)&local_194[52];
        v1 = *(ptr_u *)&local_194[44];
        *(uint64_u *)((void *)a1 + (*(uint64_u *)&local_194[28] << 3) + 104) = ((uint64_t)1 << ((uint8_t)v36 & 0x3f)) | *(uint64_u *)&local_194[20];
        if (a1->f0x8_32 > v37) {
            v38 = (uint64_t)a1 + ((uint64_t)(v37 >> 6) << 3) + 104;
            *(uint64_u *)v38 = *(uint64_u *)v38 | ((uint64_t)1 << ((uint8_t)v35 & 0x3f));
            v39 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42);
            local_148 = v_fmuladd32x4(v_fneg32x4(v16), v43, u128(0x8000000080000000, 0x8000000080000000));
            sub_14008d280(a1, local_194, 0, v36, v35, &local_148);
            local_158 = v_fmul32x4(v16, v43);
            sub_14008d280(*(uint64_u *)&local_194[4], local_198, 1, v36, v35, &local_158);
            sub_14008c3a0(*(uint64_u *)&local_194[4], v36, *(uint16_u *)local_194, *(uint16_u *)local_198);
            sub_14008c3a0(*(uint64_u *)&local_194[4], v35, *(uint16_u *)&local_194[2], *(uint16_u *)&local_198[2]);
            sub_14008c650(*(uint64_u *)&local_194[4], *(uint32_u *)local_194, *(uint32_u *)local_198);
            a1 = *(ptr_u *)&local_194[4];
            v1 = (struct s_144f10f80_32 *)a1->f0x20_64;
        }
    continue_b21:
        v44 = v1->f0x4_32;
        v45 = (uint32_t)v3 + 1;
        v3 = v45;
        v4 = v4 + 1;
        v5 = v44;
    } while (v5 > (uint16_t)v45);
    return;
}

uint64_t sub_144f11460(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    uint64_t v3;
    float v26, v27, v28, v29;

    v1 = (void *)a5;
    v2 = v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)a6);
    if (0.975f > as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) + as_f32((uint32_t)v2)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a1;
    v6 = *(uint128_t *)a4;
    v7 = *(uint128_t *)v1;
    v8 = v_fsub32x4(v4, v5);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v5), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v4), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v13, v6), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v13, v7), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v23, v22) & (uint32_t)v_fcmp_uge32x4(v25, v24)) & 1) == 0) {
        if (!(as_f32((uint32_t)v22) > as_f32((uint32_t)v23))) {
            v26 = as_f32((uint32_t)v22);
        } else {
            v26 = as_f32((uint32_t)v23);
        }
        if (as_f32((uint32_t)v24) > as_f32((uint32_t)v25)) {
            v27 = as_f32((uint32_t)v25);
        } else {
            v27 = as_f32((uint32_t)v24);
        }
        v28 = f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)!(as_f32((uint32_t)v23) < as_f32((uint32_t)v22)), 0, 32), v23, v22)), as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < as_f32((uint32_t)v24)), 0, 32), v24, v25)));
        v29 = f32_max_x86(v26, v27);
    } else {
        v28 = as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < as_f32((uint32_t)v25)), 0, 32), v23, v25));
        v29 = as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < as_f32((uint32_t)v22)), 0, 32), v22, v24));
    }
    if (v28 > v29) {
        v30 = v_fsub32x4(v7, v6);
        v31 = v_fsub32x4(v6, v5);
        v32 = v_shuffle32x4(v_fmul32x4(v30, v8), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_shuffle32x4(v_fmul32x4(v31, v8), 0, 0, 1, 2, 7);
        v36 = v_shuffle32x4(v_fmul32x4(v30, v31), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v40 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fmuladd32x4(v_fneg32x4(v34), v34, v_fmul32x4(v42, v11));
        v44 = v_fadd32x4(v39, v34);
        v45 = rcpps(v43);
        v46 = rcpps(v11);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v45, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v_fmuladd32x4(v34, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v39, v42))));
        v48 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46);
        v49 = v_fmul32x4(v_fmin_x86_32x4(v39, v44), v48);
        v50 = v_select32x4(v_fcmp_olt32x4(v49, v47), v_fmin_x86_32x4(v47, v_fmul32x4(v_fmax_x86_32x4(v39, v44), v48)), v49);
        v51 = v_fmuladd32x4(v8, v_fmin_x86_32x4(v50, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v50), v5);
        v52 = rcpps(v42);
        v53 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v51, v6), v30), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
        v56 = v_fadd32x4(v51, v_fmuladd32x4(v_fneg32x4(v30), v_fcmp_olt32x4(0, v55) & v_fmin_x86_32x4(v55, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v6)));
        v57 = (uint64_t)v56;
        v58 = v_shuffle64x2(v56, v56, 1, 2);
        v59 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
        v60 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v3 = (uint32_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)), 0x3bb851ec) & v_fcmp_olt32x4(insert128(v59, as_u32(f32_max_x86(as_f32((uint32_t)v59), as_f32((uint32_t)v58))), 0, 32), 0x3da0902e));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_144f11780(uint64_t a1, struct s_144f11780_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v2, v3, v8, v18, v19, v23, v28, v39, v40, v48, v50, v66, v69;
    v256_t v4, v6, v7, v9, v10, v11, v13;
    uint32_t v5, v17, v22, v27, v36, v37, v41, v42, v45, v46, v47, v49, v77, v87;
    uint128_t v12, v24, v25, v29, v30, v31, v32, v33, v34, v35, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v62, v63, v64, v67, v70, v71;
    void *v14, *v15, *v20, *v60, *v61, *v68, *v74, *v75, *v78, *v79, *v80, *v81, *v83, *v85, *v89;
    uint16_t v16, v21, v26, v43, v76, v82;
    struct s_144f11780_32 *v38, *v44;
    float v65, v72, v84, v88;
    uint8_t v73;
    struct s_144f11780_33 *v86;
    uint8_t local_108[96];
    uint128_t local_a8;
    uint128_t local_98;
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    *(uint64_u *)&local_108[24] = a1;
    v1 = (((uint64_t)((int32_t)a3 < 512 ? (uint32_t)a3 : 512) << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_108 - v1;
    __chkstk();
    v3 = v2 - v1;
    *(uint64_u *)&local_108[64] = a3;
    if ((int32_t)a3 < 1) {
        return;
    }
    v4 = concat256_128(ymm4h, xmm4);
    v5 = *(uint64_u *)&local_108[64];
    v6 = zext256_64((uint64_t)v5 - 1);
    v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = 0;
    do {
        v9 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
        v11 = xor256(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v_eq32x8(v4, v4));
        v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
        v13 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v12, v12, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=rw",   v8,   v2,   u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff),   trunc128_256(v13),   u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff),   extract128_256(v13, 128));
        __unknown("unlifted vmaskmovps mem=rw",   v8,   v3,   u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff),   trunc128_256(v13),   u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff),   extract128_256(v13, 128));
        v8 = v8 + 8;
    } while (((v5 + 7) & 0xfffffff8) != v8);
    v14 = (void *)a2 + 0x10280;
    v15 = (void *)a2 + 448;
    *(uint64_u *)&local_108[56] = v2;
    *(uint64_u *)&local_108[72] = v3;
    v16 = 0;
    v17 = (v8 & 0xffffffffffff0000) | 2;
    do {
        v18 = v16;
        v19 = *(uint16_u *)(*(uint64_u *)&local_108[24] + (v18 << 1));
        *(uint64_u *)&local_108[32] = v19;
        v20 = v14 + ((uint32_t)(v19 * 5) << 4);
        v21 = *(uint16_u *)v20;
        *(uint64_u *)&local_108[8] = v21;
        v22 = (uint32_t)v21 & 0x3fff;
        v23 = (uint64_t)a2 + ((uint64_t)v22 << 3) + 8648;
        v24 = v_shuffle32x4((uint128_t)*(uint64_u *)v23, (uint128_t)*(uint32_u *)v23, 0, 1, 5, 4);
        v25 = *(uint128_t *)(v15 + (v22 << 4));
        v26 = *(uint16_u *)(v20 + 4);
        *(uint64_u *)&local_108[16] = v26;
        v27 = (uint32_t)v26 & 0x3fff;
        v28 = (uint64_t)a2 + ((uint64_t)v27 << 3) + 8648;
        v29 = v_fsub32x4(v25, v24);
        v30 = v_fsub32x4(*(uint128_t *)(v15 + (v27 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v28, (uint128_t)*(uint32_u *)v28, 0, 1, 5, 4));
        v31 = v_fsub32x4(v30, v29);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) == 0) {
            v32 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v32 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v33 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v31, v31, 1, 1, 3, 3), v31 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v31, 0, 1, -1, 5);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v32 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))), v33);
        }
        v36 = v18 + 1;
        *(uint32_u *)&local_108[44] = v17;
        *(uint32_u *)&local_108[48] = v36;
        v37 = (uint16_t)v36;
        *(uint32_u *)&local_108[52] = v37;
        if (v37 >= *(uint32_u *)&local_108[64]) {
            *(uint64_u *)&local_108[80] = 0;
            *(uint64_u *)&local_108[88] = 0;
            v38 = NULL;
            v39 = 0;
        } else {
            *(uint64_u *)&local_108[88] = 0;
            *(uint64_u *)&local_108[80] = 0;
            v40 = v17;
            v38 = NULL;
            v41 = 0;
            for (;;) {
                v42 = v40 - 1;
                v39 = v42;
                v43 = *(uint16_u *)(*(uint64_u *)&local_108[24] + ((uint64_t)(uint16_t)v42 << 1));
                v44 = v14 + ((uint32_t)((uint64_t)v43 * 5) << 4);
                v45 = *(uint16_u *)v44;
                v46 = *(uint16_u *)((void *)v44 + 4);
                v47 = v45 & 0x3fff;
                v48 = (uint64_t)a2 + ((uint64_t)v47 << 3) + 8648;
                v49 = v46 & 0x3fff;
                v50 = (uint64_t)a2 + ((uint64_t)v49 << 3) + 8648;
                v51 = v_fsub32x4(*(uint128_t *)(v15 + (v47 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v48, (uint128_t)*(uint32_u *)v48, 0, 1, 5, 4));
                v52 = v_fsub32x4(*(uint128_t *)(v15 + (v49 << 4)), v_shuffle32x4((uint128_t)*(uint64_u *)v50, (uint128_t)*(uint32_u *)v50, 0, 1, 5, 4));
                v53 = v_fsub32x4(v52, v51);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v53, 0)) & 7) == 0) {
                    v54 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v54 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v55 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v53, v53, 1, 1, 3, 3), v53 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v53, 0, 1, -1, 5);
                    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v54 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), v55);
                }
                if ((*(uint32_u *)(v20 + 12) & 3) == 1 || (v58 = v_shuffle32x4(v_fmul32x4(v54, v32), 0, 0, 1, 2, 7), v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), !(-0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))))) || (*(uint32_u *)((void *)v44 + 12) & 3) == 1) {
                    if (((v46 ^ *(uint32_u *)&local_108[8]) & 0x3fff) == 0) {
                        v60 = *(ptr_u *)&local_108[56];
                        *(uint16_u *)(v20 + 18) = v43;
                        *(uint32_u *)(v60 + (v18 << 2)) = 0;
                        v38 = v44;
                    } else {
                        if (((v45 ^ *(uint32_u *)&local_108[16]) & 0x3fff) == 0) {
                            v61 = *(ptr_u *)&local_108[72];
                            *(uint16_u *)(v20 + 74) = v43;
                            *(uint32_u *)(v61 + (v18 << 2)) = 0;
                        } else {
                            if ((*(uint8_t *)(v20 + 9) & 1) != 0) {
                                v39 = v41;
                                goto continue_b23;
                            }
                            v62 = v_fsub32x4(v29, v52);
                            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                            v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
                            if (0.005f >= v65) {
                                v66 = *(uint64_u *)&local_108[56] + (v18 << 2);
                                if (!(*(float_u *)v66 > v65)) {
                                    v39 = v41;
                                    goto continue_b23;
                                }
                                *(uint16_u *)(v20 + 16) = v43;
                                *(float_u *)v66 = v65;
                                v38 = v44;
                                goto continue_b23;
                            }
                            v67 = v_fsub32x4(v30, v51);
                            v68 = *(ptr_u *)&local_108[72];
                            v69 = v18 << 2;
                            v70 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                            v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                            if (0.005f >= v72) {
                                v73 = *(float_u *)(v68 + v69) > v72;
                            } else {
                                v73 = 0;
                            }
                            if (v73 == 0) {
                                v39 = v41;
                                goto continue_b23;
                            }
                            v74 = *(ptr_u *)&local_108[72];
                            *(uint16_u *)(v20 + 72) = v43;
                            *(float_u *)(v74 + v69) = v72;
                        }
                        *(ptr_u *)&local_108[80] = v44;
                        *(uint64_u *)&local_108[88] = v39;
                        v39 = v41;
                    }
                } else {
                    v39 = v41;
                }
            continue_b23:
                if ((uint16_t)v40 < *(uint32_u *)&local_108[64]) {
                    v40 = (uint32_t)v40 + 1;
                    v41 = v39;
                } else {
                    break;
                }
            }
        }
        v75 = v20 + 16;
        v76 = *(uint16_u *)v75;
        v77 = a2->f0x10274_32;
        v78 = *(ptr_u *)&local_108[56];
        v79 = *(ptr_u *)&local_108[72];
        if (v77 > v76) {
            v80 = v20 + 18;
            if (v77 <= *(uint16_u *)v80) {
                *(uint16_u *)v80 = v76;
            }
            *(uint16_u *)v75 = 0xffff;
        }
        v81 = v20 + 72;
        v82 = *(uint16_u *)v81;
        if (v77 > v82) {
            v83 = v20 + 74;
            if (v77 <= *(uint16_u *)v83) {
                *(uint16_u *)v83 = v82;
            }
            *(uint16_u *)v81 = 0xffff;
        }
        if (v38 != NULL) {
            v84 = *(float_u *)(v78 + (v18 << 2));
            v85 = v79 + ((uint64_t)(uint16_t)v39 << 2);
            if (*(float_u *)v85 > v84) {
                v38->f0x4a_16 = *(uint64_u *)&local_108[32];
                *(float_u *)v85 = v84;
            }
        }
        v86 = *(ptr_u *)&local_108[80];
        v87 = *(uint32_u *)&local_108[44];
        if (v86 == NULL) goto continue_144f11c94;
        v88 = *(float_u *)(v79 + (v18 << 2));
        v89 = v78 + ((uint64_t)*(uint16_u *)&local_108[88] << 2);
        if (*(float_u *)v89 > v88) {
            v86->f0x12_16 = *(uint64_u *)&local_108[32];
            *(float_u *)v89 = v88;
        }
    continue_144f11c94:
        v16 = *(uint32_u *)&local_108[48];
        v17 = v87 + 1;
    } while (*(int32_u *)&local_108[52] < *(int32_u *)&local_108[64]);
    return;
}
