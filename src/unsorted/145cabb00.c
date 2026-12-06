#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cabb00.h"
#include "unsorted/14006dc20.h"
#include "unsorted/141cf3280.h"
#include "unsorted/142475aa0.h"

void sub_145cabb00(uint64_t a1, uint64_t a2)
{
    void *v1;

    v1 = *(ptr_u *)&g_148759d00;
    sub_141cf3280(&g_1475e7378, 0, a1, a2 / ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1, 0), 1);
    return;
}
