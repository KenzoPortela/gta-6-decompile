#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bbd9f0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140358c00.h"
#include "unsorted/144d9f7c0.h"

int32_t sub_145bbd9f0(uint32_t a1, struct s_140066b50_0 *a2)
{
    struct s_145bbd9f0_32 *v1;

    v1 = (struct s_145bbd9f0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL || v1->f0x1d14_8 != 1) {
        return 0;
    }
    return sub_140066b50(a2, 0x118679f6);
}
