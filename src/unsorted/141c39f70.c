#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c39f70.h"
#include "unsorted/140001000.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/142aec820.h"
#include "unsorted/1440b3b20.h"
#include "unsorted/144fd55e0.h"
#include "unsorted/1459252f0.h"
#include "unsorted/145925330.h"
#include "unsorted/145925440.h"

void sub_141c39f70(struct s_141c39f70_0 *a1, struct s_141c39f70_1 *a2, uint32_t a3)
{
    if ((uint8_t)sub_144fd55e0(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_145925440(a2->f0x9c_32) != 0) {
        sub_142af4160(0, a2->f0x9c_32, a1);
    }
    if ((uint32_t)sub_14096c700(a2) == a3) {
        if (sub_1459252f0(a2->f0x9c_32, a1) != (uint64_t)a1) {
            if ((uint8_t)sub_145925330(a2, a1) != 0) {
                sub_1440b3b20(a2); return;
            }
        }
    }
    return;
}
