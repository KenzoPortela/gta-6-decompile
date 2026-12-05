#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e46230.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140039c50.h"
#include "unsorted/14008eee0.h"
#include "unsorted/140307190.h"
#include "unsorted/140cba630.h"

void sub_144e46230(struct class_14646d8b0 *a1, struct s_140039c50_2 *a2)
{
    uint16_t v1;
    void *v2;

    v1 = (uint16_t)sub_144e462a0();
    if (v1 != 0xffff) {
        v2 = (void *)(*(uint64_u *)&g_148406440 + (((uint32_t)v1 << 6) + ((uint64_t)v1 << 2)));
        ((struct class_14646d8b0 *)(a1))->sub_140039c50(((struct s_140039c50_1 *)(v2)), a2);
        *(uint32_u *)(((char *)(v2)) + 4) = a1->f0xf0_32;
    }
    a1->f0x12e_16 = v1;
    return;
}

int16_t sub_144e462a0(void)
{
    uint16_t v1, v2;

    v1 = *(uint16_u *)&g_148406478;
    *(uint16_u *)&g_148406478 = v1 + 1;
    if ((uint32_t)v1 + 1 >= *(uint32_u *)&g_14840643c) {
        v2 = 0xffff;
    } else {
        v2 = v1;
    }
    return v2;
}
