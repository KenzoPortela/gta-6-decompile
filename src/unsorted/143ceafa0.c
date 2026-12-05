#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ceafa0.h"
#include "unsorted/1417ca540.h"
#include "unsorted/142c18d50.h"
#include "unsorted/142c18d80.h"

void sub_143ceafa0(uint64_t a1, uint8_t a2, uint8_t a3)
{
    struct s_142c18d50_0 *v1;

    v1 = (struct s_142c18d50_0 *)sub_1417ca600(a1);
    if (v1 == NULL) {
        return;
    }
    if (a2 == 0) {
        sub_142c18d80(v1, a3); return;
    }
    sub_142c18d50(v1, a3); return;
}
