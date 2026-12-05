#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145588530.h"
#include "unsorted/140001000.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140863d60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14501bf10.h"

int32_t sub_145588530(struct s_145588530_0 *a1)
{
    struct s_145588530_32 *v1;
    struct s_140863d60_0 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145588530_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        return 0;
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_140863d60_0 *)v1->f0x898_64;
    }
    return sub_140863d60(v2);
}
