#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581d000.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14581d000(void)
{
    return sub_14581d010();
}

uint64_t sub_14581d010(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146bcfad8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146bcfad8, sub_14067edf0);
    }
    return v1;
}
