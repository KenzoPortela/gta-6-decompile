#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428ead60.h"
#include "unsorted/140004430.h"
#include "unsorted/140006170.h"
#include "unsorted/140983660.h"
#include "unsorted/140c99d70.h"
#include "unsorted/1428e8500.h"

int8_t sub_1428ead60(struct s_1428ead60_0 *a1, struct s_140004430_0 *a2)
{
    if ((uint8_t)sub_140006170(a1->f0x1b8_32) != 0) {
        if (a1->f0x278_8 == 1) {
            sub_1428e8500(*(uint64_u *)&g_147b943c8, a2, (void *)a1 + 448);
            return 1;
        }
    }
    return 0;
}
