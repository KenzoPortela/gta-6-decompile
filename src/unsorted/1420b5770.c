#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b5770.h"
#include "unsorted/144d9a260.h"

void sub_1420b5770(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(96);
    if (v1 != 0) {
        *(uint64_u *)v1 = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)v1 + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v1 + 16) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)(v1 + 16) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v1 + 32) = 0xc3340000c3340000;
        *(uint64_u *)((void *)(v1 + 32) + 8) = 0xc3340000c3340000;
        *(uint64_u *)(v1 + 48) = 0x4334000043340000;
        *(uint64_u *)((void *)(v1 + 48) + 8) = 0x4334000043340000;
        *(uint64_u *)(v1 + 64) = 0x3c23d70a3c23d70a;
        *(uint64_u *)((void *)(v1 + 64) + 8) = 0x3c23d70a3c23d70a;
        *(uint64_u *)(v1 + 80) = 0x447a0000447a0000;
        *(uint64_u *)((void *)(v1 + 80) + 8) = 0x447a0000447a0000;
    }
    return;
}
