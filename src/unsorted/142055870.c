#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142055870.h"
#include "unsorted/141427180.h"
#include "unsorted/1452ec420.h"

int32_t sub_142055870(struct s_142055870_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = 0;
        for (;;) {
            v4 = sub_1452ec420(*(uint64_u *)(v2 + v3 + 16));
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            if ((uint64_t)v1 * 272 - 272 == v3) {
                return v4;
            }
            v3 = v3 + 272;
        }
    }
    return 0;
}
