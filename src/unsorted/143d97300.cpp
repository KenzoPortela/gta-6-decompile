#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d97300.h"
#include "unsorted/1401784d0.h"
#include "unsorted/140487980.h"
#include "unsorted/140511a40.h"
#include "unsorted/1406edae0.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/140810d30.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/142097ac0.h"
#include "unsorted/1423ca960.h"
#include "unsorted/14258db70.h"
#include "unsorted/1425bef70.h"
#include "unsorted/142676030.h"
#include "unsorted/1438d9860.h"
#include "unsorted/144fab310.h"
#include "unsorted/145098940.h"

void sub_143d97300(void)
{
    sub_1426786c0();
    ((struct class_146546c60 *)(*(uint64_u *)&g_1493f3628))->sub_142097ac0();
    ((struct class_146546c60 *)(*(uint64_u *)&g_1493f3628))->sub_143d97350();
    if ((uint8_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 160))(&g_1475de450)   == 0) {
        return;
    }
    sub_1423ca960(1); return;
}

void class_146546c60::sub_143d97350()
{
    uint32_t v1;

    sub_14258db70(((struct s_14258db70_0 *)(((char *)((void *)this)) + 1440)));
    sub_14258db70(((struct s_14258db70_0 *)(((char *)((void *)this)) + 1576)));
    sub_145098940(((struct class_146186300 *)(this)));
    if (*(uint32_u *)&g_1493f3650 != 0) {
        v1 = *(uint32_u *)&g_1493f3650;
        *(uint32_u *)&g_1493f3650 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(((void *)(*(uint64_u *)&g_1493f3658)));
        }
        *(uint32_u *)&g_1493f3650 = 0;
    }
    sub_144fab4b0(1);
    *(uint8_t *)&g_14999b0f8 = 0;
    *(uint8_t *)&g_1493f3660 = 0;
    sub_140511a40();
    this->f0xfe0_16 = 1;
    this->f0x1050_16 = 1;
    this->f0x10c0_16 = 1;
    sub_140810d30(); return;
}
