#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe49b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408d06b0.h"

int8_t sub_141fe49b0(struct s_14020cc20_0 *a1)
{
    uint64_t v1;

    v1 = sub_1408d1cb0(sub_14020cc20(a1));
    return ((uint8_t)v1 ^ 1) | (((uint8_t)*(uint32_u *)&g_14a94378c & 1) == 0);
}
