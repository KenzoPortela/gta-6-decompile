#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cac480.h"
#include "unsorted/1419181c0.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/14314e880.h"
#include "unsorted/144d9a260.h"

void sub_144cac480(void)
{
    struct class_14671d8c0 *v1;

    v1 = (struct class_14671d8c0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->vt = ((struct class_14671d8c0_vtbl *)((void *)&g_14671d8c0));
        v1->f0x10_64 = (uint64_t)&g_146720420;
        v1->f0x18_32 = 0;
    }
    return;
}
