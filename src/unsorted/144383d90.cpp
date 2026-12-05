#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144383d90.h"
#include "unsorted/140003340.h"
#include "unsorted/14001b330.h"
#include "unsorted/14390e240.h"
#include "unsorted/14436e520.h"
#include "unsorted/144f136d0.h"

void *sub_144383d90(void *a1, struct s_144383d90_1 *a2, struct s_14436f070_1 *a3)
{
    void *v1;

    *(ptr_u *)a1 = a2;
    if (a2 != NULL) {
        a2->f0x10_32 = a2->f0x10_32 + 1;
    }
    v1 = ((char *)(a1)) + 16;
    ((struct class_146681330 *)((struct class_146681330 *)v1))->ctor();
    sub_14436f070(((struct s_1401b3800_1 *)(v1)), a3);
    return a1;
}
