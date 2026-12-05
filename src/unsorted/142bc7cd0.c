#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc7cd0.h"
#include "unsorted/142ba85c0.h"

void sub_142bc7cd0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = sub_142ba85c0(a2) != 0 ? a2 : 0;
    return;
}
