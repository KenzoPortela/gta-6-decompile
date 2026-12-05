#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b9080.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aede00.h"
#include "unsorted/1417f8520.h"
#include "unsorted/142a1c670.h"
#include "unsorted/144d9dab0.h"

void *sub_1417b9080(struct s_142a1cf40_0 *a1, uint32_t a2)
{
    struct s_142a1cf40_1 *v1;
    void *v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1cf40_1 *)sub_1417f8520();
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_142a1cf40(a1, v1, a2);
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
