#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452fec40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140551300.h"
#include "unsorted/1452fec90.h"
#include "unsorted/1452feca0.h"

int8_t sub_1452fec40(uint32_t a1, struct s_1452feca0_0 *a2, uint8_t a3)
{
    struct s_1452fec40_32 *v1;
    uint64_t v2;

    if (a2 != NULL) {
        v1 = (struct s_1452fec40_32 *)sub_1452feca0(a2);
        if (v1 != NULL) {
            v2 = sub_1452fec90(v1->f0x48_32);
            if ((uint8_t)v2 != 0) {
                if ((a3 | ((a1 & 0x1fc0000) != 0x140000)) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
