#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce0630.h"
#include "unsorted/14021fda0.h"
#include "unsorted/14068adf0.h"
#include "unsorted/141280680.h"
#include "unsorted/14546af90.h"

void sub_145ce0630(struct s_14068ae90_0 *a1)
{
    struct s_14068ae90_0 *v1;
    uint64_t v2;

    if ((uint32_t)sub_14546af90(a1) != 0) {
        v1 = a1;
        v2 = 0;
        for (;;) {
            sub_141280680(v1);
            v2 = v2 + 1;
            if (v2 < (uint32_t)sub_14546af90(a1)) {
                v1 = (void *)v1 + 72;
            } else {
                break;
            }
        }
    }
    return;
}
