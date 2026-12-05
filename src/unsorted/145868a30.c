#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145868a30.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145868a30(void)
{
    return sub_145868a40();
}

uint64_t sub_145868a40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14698ee80;
    if (v1 == 0) {
        return sub_140c884b0(&g_14698ee80, sub_140a64340);
    }
    return v1;
}
