#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbc620.h"
#include "unsorted/140004b40.h"
#include "unsorted/140032520.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/140ee3110.h"
#include "unsorted/144d9dab0.h"

int32_t sub_141fbc620(struct s_140ee3110_0 *a1, uint32_t a2)
{
    struct s_141fbc620_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_141fbc620_32 *)sub_140ee3110(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x44_32;
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
