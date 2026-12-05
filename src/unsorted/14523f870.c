#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14523f870.h"
#include "unsorted/1415a1570.h"
#include "unsorted/144f39a00.h"

void *sub_14523f870(uint32_t a1)
{
    struct s_14523f870_32 *v1;
    void *v2;

    v1 = (struct s_14523f870_32 *)sub_144f39fd0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1f08_64;
    }
    return v2;
}
