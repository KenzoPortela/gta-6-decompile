#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141426ec0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/140440e30.h"
#include "unsorted/140869e30.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/1455184d0.h"

void sub_141426ec0(struct class_1463e5de0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    if (as_f32((uint32_t)sub_145518790(a1, 0)) > 0.0f) {
        v1 = a1->f0x23c_32;
        if ((~v1 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_14, v1);
            if ((uint8_t)sub_1400497f0(*(uint32_u *)&g_14abcc594, local_14) != 0) {
                return;
            }
        }
    }
    a1->f0x100_32 = 0xbf800000;
    return;
}
