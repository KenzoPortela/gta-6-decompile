#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587b960.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14131f8b0.h"

uint64_t sub_14587b960(void)
{
    return sub_14587b970();
}

uint64_t sub_14587b970(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146d43538;
    if (v1 == 0) {
        return sub_140c884b0(&g_146d43538, sub_14067edf0);
    }
    return v1;
}
