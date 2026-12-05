#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14436af10.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404b0340.h"

void *sub_14436af10(struct s_14436af10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        sub_1404b0740(a1);
        v1 = (void *)a1->f0x20_64;
    }
    return v1;
}
