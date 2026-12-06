#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef3c60.h"
#include "unsorted/140014c20.h"

int32_t sub_145ef3c60(struct s_145ef3c60_0 *a1)
{
    uint32_t v1;

    v1 = (a1->f0x8_32 & 0xfffffbce) | 0x20;
    a1->f0x8_32 = v1;
    return v1;
}
