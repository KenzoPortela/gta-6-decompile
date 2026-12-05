#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145140860.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14011c030.h"
#include "unsorted/1451407e0.h"

uint64_t class_146514960::vf18()
{
    struct s_145140860_32 *v1;
    uint64_t v2;
    uint16_t v3;

    v1 = (struct s_145140860_32 *)sub_1451407e0(((struct s_14046ac00_0 *)(((char *)((void *)this)) + 24)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xd8_16;
        v2 = v3 != 0xffff ? (uint64_t)v3 * 272 + v1->f0x18_64 : 0;
    }
    return v2;
}
