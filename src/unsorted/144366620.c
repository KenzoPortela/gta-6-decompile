#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144366620.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140193ed0.h"
#include "unsorted/1415aa580.h"
#include "unsorted/1451e8ce0.h"

float sub_144366620(uint64_t a1, struct s_144366620_1 *a2)
{
    uint32_t v1;

    if (a2->f0x0_64 == 0) {
        v1 = 0;
    } else if ((int16_t)sub_1451e8ce0(a2) < 0) {
        v1 = 0;
    } else if ((uint16_t)sub_1451e8ce0(a2) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(sub_1415aa580(a1, a2) + 4);
    }
    return as_f32(v1);
}
