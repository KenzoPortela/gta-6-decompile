#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142001050.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/144d9e2f0.h"

int32_t sub_142001050(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    int32_t v2;
    uint32_t v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xd83d8c49));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        return 1;
    }
    v2 = local_14;
    if (v2 < 491911335) {
        if (v2 != 286618014) {
            if (v2 != 345525985) {
                v3 = 1;
            } else {
                v3 = 3;
            }
        } else {
            v3 = 5;
        }
    } else if (v2 != 1203035403) {
        if (v2 == 491911335) {
            v3 = 6;
        } else if (v2 != 1952192729) {
            v3 = 1;
        } else {
            v3 = 2;
        }
    } else {
        v3 = 4;
    }
    return v3;
}
