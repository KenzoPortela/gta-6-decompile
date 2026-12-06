#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142080860.h"
#include "unsorted/1400e9cb0.h"
#include "unsorted/1400e9dd0.h"
#include "unsorted/1400fcf00.h"
#include "unsorted/143bdcf20.h"
#include "unsorted/14501f4a0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_142080860(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14929cf00 = 0;
    *(uint64_u *)&g_14929cf08 = 127;
    *(uint64_u *)&g_14929cf10 = 127;
    v1 = 8;
    do {
        sub_14501f4a0((void *)&g_149c3e1d0 + v1, 0, 0, 0, 1, 0, 255, 1, 1);
        v1 = v1 + 56;
    } while (v1 != 0xe008);
    *(uint64_u *)&g_149c3e1a0 = 0;
    *(uint64_u *)&g_149c3e1b8 = 0;
    *(uint32_u *)&g_149c3e1b0 = 0;
    return atexit(sub_143bdcf20);
}
