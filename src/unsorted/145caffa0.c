#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145caffa0.h"
#include "unsorted/1404b6850.h"
#include "unsorted/14053f950.h"
#include "unsorted/140e9edd0.h"
#include "unsorted/14253df80.h"

struct s_145caffa0_0 *sub_145caffa0(struct s_145caffa0_0 *a1, struct s_145caffa0_1 *a2)
{
    if (a1->f0x15f0_8 == a2->f0x15f0_8) {
        sub_142548c70(a1, a2);
    } else {
        sub_1404b6850(a1);
        a1->f0x15f0_8 = a2->f0x15f0_8;
        sub_14053f980(a1, a2);
    }
    return a1;
}
