#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459aaa10.h"
#include "unsorted/140014c20.h"
#include "unsorted/1407de650.h"
#include "unsorted/141ca13b0.h"
#include "unsorted/141ca1500.h"

uint64_t sub_1459aaa10(uint64_t a1, void *a2, struct s_1459aaa10_2 *a3)
{
    uint64_t v1;

    sub_141ca1500(&g_149ed8480);
    v1 = VCALL(a2, 86)(a2, a3->f0x8_32);
    return sub_141ca13b0(&g_149ed8480, VCALL(a2, 103)(a2), (uint32_t)v1);
}
