#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14484f6a0.h"
#include "unsorted/140014c20.h"
#include "unsorted/144840130.h"
#include "unsorted/14484f250.h"
#include "unsorted/14484f390.h"

uint64_t sub_14484f6a0(uint64_t a1, void *a2, struct s_14484f6a0_2 *a3)
{
    uint64_t v1;

    sub_14484f390(&g_149ed8030);
    v1 = VCALL(a2, 86)(a2, a3->f0x8_32);
    return sub_14484f250(&g_149ed8030, VCALL(a2, 103)(a2), (uint32_t)v1);
}
