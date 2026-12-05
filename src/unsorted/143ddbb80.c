#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ddbb80.h"
#include "unsorted/1409dd790.h"
#include "unsorted/1432bc2f0.h"
#include "unsorted/1456f5860.h"

uint64_t sub_143ddbb80(struct class_14654cdc0 *a1)
{
    void *v1;
    uint64_t v2;

    if ((uint8_t)sub_1432bc450(a1->f0x348_32) != 0) {
        if (a1->f0x330_32 != 1) {
            a1->f0x328_16 = 0;
            v1 = (void *)sub_1456f5a10();
            v2 = VCALL(v1, 5)(v1, a1->f0x8_32, (void *)a1 + 800, 16, (void *)a1 + 816);
            return v2;
        }
    }
    return 0;
}
