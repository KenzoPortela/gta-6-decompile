#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302ca60.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/144e52850.h"

int8_t sub_14302ca60(struct s_14302ca60_0 *a1, struct s_14003d080_1 *a2)
{
    uint64_t v1;

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
            v1 = sub_14003d050(a2, 8);
            if ((uint8_t)v1 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
