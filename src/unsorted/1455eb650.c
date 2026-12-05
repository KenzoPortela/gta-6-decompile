#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455eb650.h"
#include "__w/1/s/Source/Services/Achievements/achievements_api.h"
#include "unsorted/145614d00.h"

uint64_t sub_1455eb650(struct s_145614d00_0 *a1)
{
    uint64_t v1;
    uint8_t local_2d8[704];

    if (a1 == NULL) {
        v1 = *(uint64_u *)&g_1467e2038 ^ (uint64_t)local_2d8;
    } else {
        v1 = sub_145614d00(a1);
    }
    return v1;
}
