#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141582270.h"
#include "unsorted/140004550.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402af090.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/140eca500.h"
#include "unsorted/1410d51d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"
#include "unsorted/1454cb6e0.h"
#include "unsorted/145647140.h"
#include "unsorted/145bb4e70.h"

void sub_141582270(uint8_t a1)
{
    uint64_t v1, v2, v6, v8, v11, v13, v14, v26, v27;
    uint32_t v3, v15, v17, v19, v21, v22, v23, v24, v29, v30, v31, v33, v35, v36, v37, v38;
    struct s_141582270_32 *v4;
    int8_t v5;
    struct s_141582270_33 *v7;
    void *v9, *v16, *v18, *v20, *v28, *v32, *v34, *v39;
    uint8_t v10;
    struct s_141582270_34 *v12;
    struct s_141582270_35 *v25;
    uint8_t local_1748[48];
    uint8_t local_1718[20];
    uint8_t local_16f8[12];
    uint8_t local_16e8[5800];

    __chkstk();
    v1 = a1;
    v2 = v1 * 40;
    *(uint64_u *)(g_14a9d75b0 + v2) = 0;
    v3 = *(uint32_u *)(g_14a9d7590 + v2);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_141582270_32 *)sub_140eca500(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x34_8;
    if (v5 < 0) {
        return;
    }
    v6 = v4->f0x40_64 + ((int64_t)v5 << 7);
    if (*(uint8_t *)(v6 + 117) != 1) {
        return;
    }
    v7 = *(ptr_u *)(v6 + 96);
    if (v7 == NULL || v7->f0x40_64 == 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Default Wet Presets",   &v8);
    v9 = (void *)sub_144d9c140(4, 128);
    if (v9 != NULL) {
        *(v256_u *)(v9 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 72) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 8) = v256(0, 0, 0, 0);
    }
    *(uint32_u *)v9 = v8;
    *(uint32_u *)(v9 + 4) = v3;
    *(uint32_u *)local_16e8 = 0;
    *(v256_u *)&local_16e8[5768] = v256(0, 0, 0, 0);
    *(v256_u *)&local_16e8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[40] = 0;
    *(v256_u *)&local_16e8[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[80] = 0;
    *(v256_u *)&local_16e8[88] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[120] = 0;
    *(v256_u *)&local_16e8[128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[160] = 0;
    *(v256_u *)&local_16e8[168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[200] = 0;
    *(v256_u *)&local_16e8[208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[240] = 0;
    *(uint32_u *)&local_16e8[280] = 0;
    *(v256_u *)&local_16e8[248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[320] = 0;
    *(v256_u *)&local_16e8[288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[360] = 0;
    *(v256_u *)&local_16e8[328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[400] = 0;
    *(v256_u *)&local_16e8[368] = v256(0, 0, 0, 0);
    *(v256_u *)&local_16e8[408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[440] = 0;
    *(v256_u *)&local_16e8[448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[480] = 0;
    *(v256_u *)&local_16e8[488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[520] = 0;
    *(v256_u *)&local_16e8[528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[560] = 0;
    *(v256_u *)&local_16e8[568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[600] = 0;
    *(v256_u *)&local_16e8[608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[640] = 0;
    *(uint32_u *)&local_16e8[680] = 0;
    *(v256_u *)&local_16e8[648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[720] = 0;
    *(v256_u *)&local_16e8[688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[760] = 0;
    *(v256_u *)&local_16e8[728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[800] = 0;
    *(v256_u *)&local_16e8[768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[840] = 0;
    *(v256_u *)&local_16e8[808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[880] = 0;
    *(v256_u *)&local_16e8[848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[920] = 0;
    *(v256_u *)&local_16e8[888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[960] = 0;
    *(v256_u *)&local_16e8[928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1000] = 0;
    *(v256_u *)&local_16e8[968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1040] = 0;
    *(v256_u *)&local_16e8[1008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1080] = 0;
    *(v256_u *)&local_16e8[1048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1120] = 0;
    *(v256_u *)&local_16e8[1088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1160] = 0;
    *(v256_u *)&local_16e8[1128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1200] = 0;
    *(v256_u *)&local_16e8[1168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1240] = 0;
    *(v256_u *)&local_16e8[1208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1280] = 0;
    *(v256_u *)&local_16e8[1248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1320] = 0;
    *(v256_u *)&local_16e8[1288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1360] = 0;
    *(v256_u *)&local_16e8[1328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1400] = 0;
    *(v256_u *)&local_16e8[1368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1440] = 0;
    *(v256_u *)&local_16e8[1408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1480] = 0;
    *(v256_u *)&local_16e8[1448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1520] = 0;
    *(v256_u *)&local_16e8[1488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1560] = 0;
    *(v256_u *)&local_16e8[1528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1600] = 0;
    *(v256_u *)&local_16e8[1568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1640] = 0;
    *(v256_u *)&local_16e8[1608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1680] = 0;
    *(v256_u *)&local_16e8[1648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1720] = 0;
    *(v256_u *)&local_16e8[1688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1760] = 0;
    *(v256_u *)&local_16e8[1728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1800] = 0;
    *(v256_u *)&local_16e8[1768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1840] = 0;
    *(v256_u *)&local_16e8[1808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1880] = 0;
    *(v256_u *)&local_16e8[1848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1920] = 0;
    *(v256_u *)&local_16e8[1888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[1960] = 0;
    *(v256_u *)&local_16e8[1928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2000] = 0;
    *(v256_u *)&local_16e8[1968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2040] = 0;
    *(v256_u *)&local_16e8[2008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2080] = 0;
    *(v256_u *)&local_16e8[2048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2120] = 0;
    *(v256_u *)&local_16e8[2088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2160] = 0;
    *(v256_u *)&local_16e8[2128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2200] = 0;
    *(v256_u *)&local_16e8[2168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2240] = 0;
    *(v256_u *)&local_16e8[2208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2280] = 0;
    *(v256_u *)&local_16e8[2248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2320] = 0;
    *(v256_u *)&local_16e8[2288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2360] = 0;
    *(v256_u *)&local_16e8[2328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2400] = 0;
    *(v256_u *)&local_16e8[2368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2440] = 0;
    *(v256_u *)&local_16e8[2408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2480] = 0;
    *(v256_u *)&local_16e8[2448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2520] = 0;
    *(v256_u *)&local_16e8[2488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2560] = 0;
    *(v256_u *)&local_16e8[2528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2600] = 0;
    *(v256_u *)&local_16e8[2568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2640] = 0;
    *(v256_u *)&local_16e8[2608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2680] = 0;
    *(v256_u *)&local_16e8[2648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2720] = 0;
    *(v256_u *)&local_16e8[2688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2760] = 0;
    *(v256_u *)&local_16e8[2728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2800] = 0;
    *(v256_u *)&local_16e8[2768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2840] = 0;
    *(v256_u *)&local_16e8[2808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2880] = 0;
    *(v256_u *)&local_16e8[2848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2920] = 0;
    *(v256_u *)&local_16e8[2888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[2960] = 0;
    *(v256_u *)&local_16e8[2928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3000] = 0;
    *(v256_u *)&local_16e8[2968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3040] = 0;
    *(v256_u *)&local_16e8[3008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3080] = 0;
    *(v256_u *)&local_16e8[3048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3120] = 0;
    *(v256_u *)&local_16e8[3088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3160] = 0;
    *(v256_u *)&local_16e8[3128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3200] = 0;
    *(v256_u *)&local_16e8[3168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3240] = 0;
    *(v256_u *)&local_16e8[3208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3280] = 0;
    *(v256_u *)&local_16e8[3248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3320] = 0;
    *(v256_u *)&local_16e8[3288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3360] = 0;
    *(v256_u *)&local_16e8[3328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3400] = 0;
    *(v256_u *)&local_16e8[3368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3440] = 0;
    *(v256_u *)&local_16e8[3408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3480] = 0;
    *(v256_u *)&local_16e8[3448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3520] = 0;
    *(v256_u *)&local_16e8[3488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3560] = 0;
    *(v256_u *)&local_16e8[3528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3600] = 0;
    *(v256_u *)&local_16e8[3568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3640] = 0;
    *(v256_u *)&local_16e8[3608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3680] = 0;
    *(v256_u *)&local_16e8[3648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3720] = 0;
    *(v256_u *)&local_16e8[3688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3760] = 0;
    *(v256_u *)&local_16e8[3728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3800] = 0;
    *(v256_u *)&local_16e8[3768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3840] = 0;
    *(v256_u *)&local_16e8[3808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3880] = 0;
    *(v256_u *)&local_16e8[3848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3920] = 0;
    *(v256_u *)&local_16e8[3888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[3960] = 0;
    *(v256_u *)&local_16e8[3928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4000] = 0;
    *(v256_u *)&local_16e8[3968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4040] = 0;
    *(v256_u *)&local_16e8[4008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4080] = 0;
    *(v256_u *)&local_16e8[4048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4120] = 0;
    *(v256_u *)&local_16e8[4088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4160] = 0;
    *(v256_u *)&local_16e8[4128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4200] = 0;
    *(v256_u *)&local_16e8[4168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4240] = 0;
    *(v256_u *)&local_16e8[4208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4280] = 0;
    *(v256_u *)&local_16e8[4248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4320] = 0;
    *(v256_u *)&local_16e8[4288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4360] = 0;
    *(v256_u *)&local_16e8[4328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4400] = 0;
    *(v256_u *)&local_16e8[4368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4440] = 0;
    *(v256_u *)&local_16e8[4408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4480] = 0;
    *(v256_u *)&local_16e8[4448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4520] = 0;
    *(v256_u *)&local_16e8[4488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4560] = 0;
    *(v256_u *)&local_16e8[4528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4600] = 0;
    *(v256_u *)&local_16e8[4568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4640] = 0;
    *(v256_u *)&local_16e8[4608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4680] = 0;
    *(v256_u *)&local_16e8[4648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4720] = 0;
    *(v256_u *)&local_16e8[4688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4760] = 0;
    *(v256_u *)&local_16e8[4728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4800] = 0;
    *(v256_u *)&local_16e8[4768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4840] = 0;
    *(v256_u *)&local_16e8[4808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4880] = 0;
    *(v256_u *)&local_16e8[4848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4920] = 0;
    *(v256_u *)&local_16e8[4888] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[4960] = 0;
    *(v256_u *)&local_16e8[4928] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5000] = 0;
    *(v256_u *)&local_16e8[4968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5040] = 0;
    *(v256_u *)&local_16e8[5008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5080] = 0;
    *(v256_u *)&local_16e8[5048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5120] = 0;
    *(v256_u *)&local_16e8[5088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5160] = 0;
    *(v256_u *)&local_16e8[5128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5200] = 0;
    *(v256_u *)&local_16e8[5168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5240] = 0;
    *(v256_u *)&local_16e8[5208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5280] = 0;
    *(v256_u *)&local_16e8[5248] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5320] = 0;
    *(v256_u *)&local_16e8[5288] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5360] = 0;
    *(v256_u *)&local_16e8[5328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5400] = 0;
    *(v256_u *)&local_16e8[5368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5440] = 0;
    *(v256_u *)&local_16e8[5408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5480] = 0;
    *(v256_u *)&local_16e8[5448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5520] = 0;
    *(v256_u *)&local_16e8[5488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5560] = 0;
    *(v256_u *)&local_16e8[5528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5600] = 0;
    *(v256_u *)&local_16e8[5568] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5640] = 0;
    *(v256_u *)&local_16e8[5608] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5680] = 0;
    *(v256_u *)&local_16e8[5648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5720] = 0;
    *(v256_u *)&local_16e8[5688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_16e8[5760] = 0;
    *(v256_u *)&local_16e8[5728] = v256(0, 0, 0, 0);
    sub_1454cb6e0(v9, 1, local_16e8);
    v10 = 1;
    *(uint32_u *)&local_1718[16] = 0;
    *(uint128_t *)local_1718 = 0;
    v11 = (uint64_t)local_1748 + v1 * 1160;
    v12 = *(ptr_u *)(v11 + 1232);
    if (v12 == NULL) {
        v13 = 0;
    } else if (v12->f0x8_8 != 1) {
        v13 = 0;
    } else {
        v14 = v12->f0x0_64;
        if (v14 == 0) {
            v13 = 0;
        } else {
            v15 = *(uint32_u *)&g_14ab42f20;
            v16 = *(ptr_u *)&g_14ab42f18;
            *(uint32_u *)&local_1718[16] = 1;
            *(uint64_u *)local_1718 = v14;
            v17 = *(uint32_u *)(v16 + ((v14 % v15) << 2));
            if (v17 == -1) {
                v13 = 1;
                v10 = 0;
            } else {
                v18 = *(ptr_u *)&g_14ab42f08;
                v19 = v17;
                for (;;) {
                    v20 = v18 + ((uint64_t)v19 << 4);
                    if (*(uint64_u *)v20 != v14) goto continue_141582cff;
                    v21 = *(uint32_u *)(v20 + 8);
                    if (v21 == -1) break;
                    v22 = v21 & 0x3fffff;
                    if (v22 == 0x3fffff) break;
                    v23 = *(uint32_u *)&g_14ab42e94;
                    sub_1451d0a60(local_16f8, ((v23 & 0x3f) << 22) | v22, v23);
                    sub_144fefc40((void *)&g_14a9d7598 + v2, *(uint32_u *)local_16f8, (__clobbered_r8 & 0xffffffffffff0000) | 32);
                    break;
                continue_141582cff:
                    v24 = *(uint32_u *)(v20 + 12);
                    if (v24 == -1) break;
                    v19 = v24;
                }
                v13 = 1;
                v10 = 0;
            }
        }
    }
    v25 = *(ptr_u *)(v11 + 1224);
    if (v25 != NULL) {
        if (v25->f0x8_8 == 1) {
            v26 = v25->f0x0_64;
            if (v26 != 0) {
                v27 = *(uint32_u *)&g_14ab42f20;
                v28 = *(ptr_u *)&g_14ab42f18;
                v29 = v13 + 1;
                *(uint32_u *)&local_1718[16] = v29;
                *(uint64_u *)(local_1748 + ((uint64_t)(uint32_t)v13 << 3) + 48) = v26;
                v30 = *(uint32_u *)(v28 + ((v26 % v27) << 2));
                if (v30 == -1) {
                    v31 = v29;
                    goto L_b27;
                }
                v32 = *(ptr_u *)&g_14ab42f08;
                v33 = v30;
                for (;;) {
                    v34 = v32 + ((uint64_t)v33 << 4);
                    if (*(uint64_u *)v34 == v26) break;
                    v35 = *(uint32_u *)(v34 + 12);
                    if (v35 == -1) {
                        v31 = v29;
                        goto L_b27;
                    }
                    v33 = v35;
                }
                v36 = *(uint32_u *)(v34 + 8);
                if (v36 == -1) {
                    v31 = v29;
                    goto L_b27;
                }
                v37 = v36 & 0x3fffff;
                if (v37 == 0x3fffff) {
                    v31 = v29;
                    goto L_b27;
                }
                v38 = *(uint32_u *)&g_14ab42e94;
                sub_1451d0a60(local_16f8, ((v38 & 0x3f) << 22) | v37, v38);
                sub_144fefc40((void *)&g_14a9d7594 + v2, *(uint32_u *)local_16f8, (__clobbered_r8 & 0xffffffffffff0000) | 32);
                v31 = v29;
                goto L_b27;
            }
        }
    }
    if (v10 != 0) {
        sub_144d9c130(v9);
        return;
    }
    v31 = 1;
L_b27:
    sub_145bb4e70((void *)&g_14a9d75a0 + v2);
    v39 = *(ptr_u *)(g_14a9d75a8 + v2);
    *(ptr_u *)local_16f8 = local_1718;
    *(uint32_u *)&local_16f8[8] = v31;
    sub_1402eaeb0(v39, local_16f8, 3, (__clobbered_r9 & 0xffffffffffffff00) | 2, 0);
    sub_144d9c130(v9);
    return;
}
