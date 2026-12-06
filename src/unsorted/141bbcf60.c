#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bbcf60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1405e53a0.h"
#include "unsorted/140844220.h"
#include "unsorted/140a652c0.h"
#include "unsorted/141351a50.h"
#include "unsorted/14154dcd0.h"
#include "unsorted/14196add0.h"
#include "unsorted/141bbcfd0.h"
#include "unsorted/141bbd0d0.h"
#include "unsorted/1424cec10.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_141bbcf60(struct s_1424d02e0_0 *a1, struct s_14196add0_1 *a2)
{
    struct s_141351ab0_0 *v1;

    sub_140004b40(&g_14a9e7c50);
    v1 = (struct s_141351ab0_0 *)sub_14154dcd0(a1, a2);
    if (v1 != NULL) {
        sub_141bbcfd0(v1, a2);
        if ((uint8_t)sub_141bbd0d0(v1) != 0) {
            sub_1424d02e0(a1, v1);
        }
    }
    return sub_144d9dab0(&g_14a9e7c50);
}
