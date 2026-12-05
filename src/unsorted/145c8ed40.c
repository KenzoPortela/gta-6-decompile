#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c8ed40.h"
#include "unsorted/140968410.h"
#include "unsorted/142213c90.h"

void sub_145c8ed40(void)
{
    void *v1;

    if (*(uint64_u *)&g_147134010 == 0) {
        v1 = (void *)sub_140968480(*(uint64_u *)&g_146845e28, 1);
        if (v1 != NULL) {
            *(uint64_u *)&g_147134010 = VCALL(v1, 31)(v1, *(uint64_u *)&g_146845e28);
        }
    }
    return;
}
