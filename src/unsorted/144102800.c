#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144102800.h"
#include "unsorted/14006e820.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140557b40.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144107620.h"
#include "unsorted/144107630.h"
#include "unsorted/144107640.h"
#include "unsorted/145805200.h"
#include "unsorted/145debf70.h"

void sub_144102800(struct class_1465a8b10 *a1)
{
    struct s_144102800_33 *v1;

    v1 = (struct s_144102800_33 *)sub_145805200(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x0_64 = (uint64_t)sub_144107620;
    v1->f0x18_64 = (uint64_t)sub_144107630;
    v1->f0x20_64 = (uint64_t)sub_144107640;
    v1->f0x58_64 = (uint64_t)sub_140557b40;
    v1->f0x74_32 = 0xf18f8d0;
    v1->f0x80_32 = 0x9b7765cb;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab2f0);
    return;
}
