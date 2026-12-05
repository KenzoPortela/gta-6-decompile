#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419238c0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1408bd0c0.h"
#include "unsorted/141923900.h"
#include "unsorted/144dda430.h"

void *sub_1419238c0(void *a1)
{
    struct s_1419238c0_32 *v1;

    v1 = (struct s_1419238c0_32 *)sub_141923900(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144ddb170(v1->f0xa0_16) != 0) {
            return (void *)v1;
        }
    }
    return (void *)&g_14a98d8e0;
}
