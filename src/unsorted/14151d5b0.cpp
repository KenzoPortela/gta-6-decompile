#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14151d5b0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/144d9a260.h"

void sub_14151d5b0(void)
{
    struct class_1461a91f0 *v1;

    v1 = (struct class_1461a91f0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1461a91f0 *)(v1))->ctor();
    }
    return;
}

struct class_1461a91f0 *class_1461a91f0::ctor()
{
    this->f0xc_32 = 0;
    this->vt = ((struct class_1461a91f0_vtbl *)((void *)&g_1461a91f0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
