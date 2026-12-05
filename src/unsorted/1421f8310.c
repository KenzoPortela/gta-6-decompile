#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421f8310.h"
#include "unsorted/140006170.h"
#include "unsorted/1400546e0.h"
#include "unsorted/1403dc030.h"
#include "unsorted/14041aa50.h"
#include "unsorted/1420a2580.h"
#include "unsorted/142625ce0.h"
#include "unsorted/142bd24f0.h"
#include "unsorted/144eebc90.h"
#include "unsorted/144f46280.h"
#include "unsorted/144f462a0.h"

int8_t sub_1421f8310(void)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(uint32_u *)*(uint64_u *)&g_14a02d000;
    v2 = sub_144eec1e0(v1);
    v3 = 1;
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_140006170(v1) == 0) {
            if ((uint8_t)sub_144f46280() == 0) {
                v3 = (uint8_t)sub_144f462a0();
            }
        }
    }
    sub_142bd24f0(v3);
    sub_1420a2580();
    sub_142625ce0();
    sub_14041aa50();
    sub_1403dc030();
    return 1;
}
