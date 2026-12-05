#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcc390.h"
#include "unsorted/140003340.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144ff7ca0.h"
#include "unsorted/144ffa950.h"

void sub_141fcc390(void *a1)
{
    struct s_141fcc390_32 *v1;

    v1 = (struct s_141fcc390_32 *)sub_144f124c0(a1, 1);
    if (v1 == NULL) {
        return;
    }
    sub_144ff7ca0((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0xa9976948);
    sub_144ffb0b0((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0xe855bca9, 1);
    sub_144ffb0b0((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0xb25c1279, 0); return;
}
