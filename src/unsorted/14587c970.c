#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587c970.h"
#include "unsorted/140006410.h"
#include "unsorted/140048b50.h"
#include "unsorted/14587c9c0.h"

void sub_14587c970(struct s_14587c980_0 *a1)
{
    sub_14587c980(a1); return;
}

void sub_14587c980(struct s_14587c980_0 *a1)
{
    struct s_140048b50_0 *v1;

    v1 = (struct s_140048b50_0 *)a1->f0x180_64;
    if (v1 != NULL) {
        sub_140048b50(v1);
        a1->f0x180_64 = 0;
    }
    sub_14587c9c0((void *)a1 + 64); return;
}
