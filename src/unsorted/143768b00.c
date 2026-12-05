#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143768b00.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1403d6380.h"
#include "unsorted/144e8b4f0.h"

uint64_t sub_143768b00(void *a1)
{
    uint64_t v1;

    v1 = sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999e7ac);
    return v1 != 0 ? v1 + 16 : (uint64_t)&g_14aad4060;
}
