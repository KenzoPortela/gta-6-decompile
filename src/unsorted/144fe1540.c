#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fe1540.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140133910.h"
#include "unsorted/140521ee0.h"

void sub_144fe1540(struct s_144fe1540_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 <= 0xffff) {
        return;
    }
    sub_1400fd6e0(&g_149fe5f10);
    v1 = a1->f0x10_64 + ((uint32_t)(uint16_t)a2 << 4);
    if (a2 >> 16 == *(uint16_u *)(v1 + 8)) {
        sub_140133910(a1, *(uint64_u *)v1);
    }
    sub_140522430(&g_149fe5f10); return;
}
