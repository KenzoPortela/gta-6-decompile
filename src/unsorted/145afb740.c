#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afb740.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/144d9a260.h"

struct s_1401bd1f0_0 *sub_145afb740(void)
{
    struct s_1401bd1f0_0 *v1;

    v1 = (struct s_1401bd1f0_0 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        sub_145afb770(v1);
    }
    return v1;
}

struct s_1401bd1f0_0 *sub_145afb770(struct s_1401bd1f0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    sub_1401bd1f0((void *)a1 + 32, 0, 0);
    return a1;
}
