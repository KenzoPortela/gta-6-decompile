#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1d300.h"
#include "unsorted/140333c90.h"
#include "unsorted/1405f3140.h"
#include "unsorted/141dcc620.h"
#include "unsorted/143242820.h"

int32_t sub_144c1d300(uint32_t a1)
{
    struct s_144c1d300_32 *v1;

    if ((uint8_t)sub_140333d10() != 0) {
        v1 = *(ptr_u *)&g_14aae3818;
        if (v1 != NULL) {
            return sub_143245720(v1->f0x40_64, v1->f0x48_32, a1);
        }
    }
    return 0;
}
