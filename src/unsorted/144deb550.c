#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144deb550.h"
#include "unsorted/140019cc0.h"
#include "unsorted/140340570.h"
#include "unsorted/144ff4b00.h"

void sub_144deb550(struct s_144deb550_0 *a1, struct s_144ff4b00_0 *a2, uint16_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140019cc0(((uint32_t)a3 << 2) + a1->f0x8_64);
    if ((v1 & 0x7fffffff) != 0) {
        return;
    }
    if (v1 > 0xffff) {
        a1->f0x10_32 = a1->f0x10_32 - 1;
    }
    sub_144ff4b00(a2, a1->f0x18_32); return;
}
