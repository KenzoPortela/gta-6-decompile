#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427c2190.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140031a00.h"
#include "unsorted/140035cc0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037a40.h"
#include "unsorted/140056e60.h"
#include "unsorted/1406ce2b0.h"
#include "unsorted/1408cfa20.h"
#include "unsorted/14276b500.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144fa7a70.h"
#include "unsorted/144fa7a90.h"
#include "unsorted/1455db8cc.h"

void sub_1427c2190(void)
{
    struct s_1427c2190_35 *v1;
    struct s_1427c2190_36 *v2;

    if ((uint8_t)sub_140037a40(0) == 0 || *(uint8_t *)&g_1478a9bc1 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1427c2190_35 *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    sub_144fa7a70(v1->f0x8_64, 59);
    if ((uint8_t)(*(uint8_t *)(v1->f0x8_64 + 0x12295) - 3) <= 253) {
        sub_140056e60(*(uint64_u *)&g_1478a9a28, v1, 0, 0, sub_1400366d0);
    }
    sub_144e3cdd0(v1, 0);
    v2 = (struct s_1427c2190_36 *)v1->f0x8_64;
    if ((uint8_t)(v2->f0x12295_8 - 3) <= 253) {
        sub_1406ce2b0(*(uint64_u *)&g_1478a9a30, v1, 0, sub_1408cfa20);
        v2 = (struct s_1427c2190_36 *)v1->f0x8_64;
    }
    sub_144fa7a90(v2); return;
}
