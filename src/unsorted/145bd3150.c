#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd3150.h"
#include "unsorted/14080e220.h"
#include "unsorted/141dce280.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145332a70.h"

uint64_t sub_145bd3150(uint32_t a1, uint32_t a2, struct s_141dce280_3 *a3, uint32_t a4)
{
    uint32_t local_2c;

    sub_144f61e80(&local_2c);
    return sub_145bd31a0(sub_144f61f30(local_2c) + 1064, a1, a2, a3, a4);
}

uint64_t sub_145bd31a0(void *a1, uint32_t a2, uint32_t a3, struct s_141dce280_3 *a4, uint64_t a5)
{
    return sub_141dce280(a1, a2, a3 / (a2 - 7 < 2 ? (uint32_t)1000 : 1) + sub_145332a70(a2), a4, a5);
}
