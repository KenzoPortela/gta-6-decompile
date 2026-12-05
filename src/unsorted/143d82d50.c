#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d82d50.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400546e0.h"
#include "unsorted/14032b350.h"
#include "unsorted/144f7b6a0.h"

int8_t sub_143d82d50(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            sub_14032b370(*(uint64_u *)&g_149975a40);
            return 1;
        }
    }
    if ((uint8_t)sub_1400546e0() == 0) {
        return 1;
    }
    sub_14032b370(*(uint64_u *)&g_149975a40);
    return 1;
}
