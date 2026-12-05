#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea56d0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1404660e0.h"
#include "unsorted/140db5e90.h"

void sub_144ea56d0(void *a1, struct class_1463d7670 *a2)
{
    struct s_144ea56d0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_148012738;
    v2 = (uint64_t)a1 + ((uint64_t)(uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) << 5) + 30;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    return;
}
