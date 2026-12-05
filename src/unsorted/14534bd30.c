#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14534bd30.h"
#include "unsorted/14037c520.h"
#include "unsorted/144da2360.h"

uint64_t sub_14534bd30(uint32_t a1)
{
    if ((~a1 & 0xfffffff) == 0) {
        return 0;
    }
    return sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a1);
}
