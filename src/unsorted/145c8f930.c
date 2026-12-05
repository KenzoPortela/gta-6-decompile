#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c8f930.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140298ee0.h"
#include "unsorted/140299030.h"
#include "unsorted/141dbc550.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1458947f0.h"

uint64_t sub_145c8f930(void *a1, uint32_t a2)
{
    struct s_145c8f930_32 *v1;

    sub_140004b40(&g_149ab35f0);
    v1 = (struct s_145c8f930_32 *)sub_140299030(&g_149ab3020, a2);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
    } else {
        sub_145894850(v1->f0x8_64, a1);
    }
    return sub_144d9dab0(&g_149ab35f0);
}
