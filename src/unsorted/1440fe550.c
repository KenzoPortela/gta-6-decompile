#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fe550.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151e20.h"
#include "unsorted/1440fc390.h"
#include "unsorted/1441118e0.h"
#include "unsorted/1441118f0.h"
#include "unsorted/144111900.h"
#include "unsorted/144ff0d50.h"
#include "unsorted/145805230.h"
#include "unsorted/145debf70.h"

void sub_1440fe550(struct class_1465a8b10 *a1)
{
    struct s_1440fe550_33 *v1;

    v1 = (struct s_1440fe550_33 *)sub_145805230(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x0_64 = (uint64_t)sub_1441118e0;
    v1->f0x18_64 = (uint64_t)sub_1441118f0;
    v1->f0x20_64 = (uint64_t)sub_144111900;
    v1->f0x58_64 = (uint64_t)sub_144ff0d50;
    v1->f0x74_32 = 0xf409770f;
    v1->f0x80_32 = 0x3fb59743;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aafd0);
    return;
}
