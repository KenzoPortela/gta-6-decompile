#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8d670.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140733450.h"
#include "unsorted/1453a9440.h"

void sub_143c8d670(struct s_143c8d670_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 + *(uint32_u *)&g_14abbef40;
    if ((uint32_t)sub_1453aaea0(a1->f0x4a8_64, a1->f0x4b0_16, 33, a2) >= v1) {
        return;
    }
    sub_140733e00((void *)a1 + 1192, 33, a2, v1); return;
}
