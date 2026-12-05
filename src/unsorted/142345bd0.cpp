#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142345bd0.h"
#include "unsorted/14102d7c0.h"
#include "unsorted/1419e9770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586f380.h"

void sub_142345bd0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 16;
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)(a1)) + 152)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)(a1)) + 128)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)(a1)) + 104)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)(a1)) + 80)));
    ((struct class_1461b4740 *)((struct class_1461b4740 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
