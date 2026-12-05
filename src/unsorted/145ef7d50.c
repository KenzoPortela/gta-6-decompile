#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef7d50.h"
#include "unsorted/140f96910.h"
#include "unsorted/142dc90c0.h"
#include "unsorted/143340310.h"

void sub_145ef7d50(struct s_145ef7d50_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_145ef7d50_32 *v1;

    a1->f0x34_32 = a2;
    a1->f0x3c_32 = a3;
    v1 = (struct s_145ef7d50_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_143344ae0(v1, a2);
        v1->f0x104_16 = a3;
    }
    return;
}
