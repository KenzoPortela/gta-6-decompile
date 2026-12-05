#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142628030.h"
#include "unsorted/1425f3720.h"
#include "unsorted/1426274e0.h"

uint64_t sub_142628030(void)
{
    if (*(uint64_u *)&g_1476b8eb8 == (uint64_t)&g_1478cdd58) {
        *(uint64_u *)&g_1476b8eb8 = 0;
        return ((uint64_t (*)(FD_ANYARGS))sub_1425f3910)();
    }
    return   (uint64_t)&g_1478cdd58;
}
