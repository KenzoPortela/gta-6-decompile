#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418e7220.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1455e0e30.h"

int32_t sub_1418e7220(void)
{
    if ((uint8_t)sub_1455dca58(10)   == 0) {
        return 0;
    }
    return sub_1418e7250();
}

int8_t sub_1418e7250(void)
{
    return sub_1418e7260();
}

int8_t sub_1418e7260(void)
{
    uint64_t v1;
    uint8_t local_18[13];

    v1 = sub_1455e0e30(local_18);
    return ((int32_t)v1 > -1) & *(uint8_t *)&local_18[12];
}
