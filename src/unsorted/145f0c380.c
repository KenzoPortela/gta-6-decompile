#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f0c380.h"
#include "unsorted/140ca4f10.h"
#include "unsorted/141331c80.h"
#include "unsorted/145a87480.h"
#include "unsorted/145bedcc0.h"

uint128_t sub_145f0c380(void)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(v256_t *)&g_14615b500;
    v2 = *(v256_t *)&g_14615b520;
    *(uint32_u *)&g_149c60b78 = 0;
    v3 = *(v256_t *)&g_14615e320;
    *(v256_u *)&g_149c60b80 = v1;
    *(v256_u *)&g_149c60ba0 = v2;
    v4 = *(v256_t *)&g_14615e340;
    *(v256_u *)&g_149c60bc0 = v3;
    v5 = *(v256_t *)&g_146161740;
    *(v256_u *)&g_149c60be0 = v4;
    v6 = *(v256_t *)&g_146161760;
    *(v256_u *)&g_149c60c00 = v5;
    v7 = *(v256_t *)&g_146161780;
    *(v256_u *)&g_149c60c20 = v6;
    v8 = *(v256_t *)&g_1461617a0;
    *(v256_u *)&g_149c60c40 = v7;
    v9 = *(v256_t *)&g_14617c260;
    *(v256_u *)&g_149c60c60 = v8;
    v10 = *(v256_t *)&g_14617c280;
    *(v256_u *)&g_149c60c80 = v9;
    v11 = *(v256_t *)&g_14617c2a0;
    *(v256_u *)&g_149c60ca0 = v10;
    v12 = *(v256_t *)&g_14617c2c0;
    *(v256_u *)&g_149c60cc0 = v11;
    *(v256_u *)&g_149c60ce0 = v12;
    return trunc128_256(v1);
}
