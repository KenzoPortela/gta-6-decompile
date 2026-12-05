#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420a890.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140355c70.h"
#include "unsorted/14076b190.h"
#include "unsorted/14420a840.h"
#include "unsorted/144f97130.h"
#include "unsorted/145761eb0.h"
#include "unsorted/14589d8a0.h"

void class_1465bd4b0::vf3(uint64_t a2, void *a3)
{
    void *v1, *v4, *v11;
    uint32_t v2, v9;
    uint64_t v3, v5, v6, v10;
    struct s_14420a890_32 *v7;
    struct s_14589dd30_0 *v8;
    uint8_t local_88[72];

    v1 = (void *)this->f0x68_64;
    v2 = this->f0x64_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v4 = v1;
        v6 = v5;
        for (;;) {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)v4));
            if ((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), ((void *)(a2))) != 0) {
                v3 = v2;
                break;
            }
            if (v6 == 8) {
                v3 = v2;
                v4 = ((char *)(v1)) + v5;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v6 = v6 - 8;
        }
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return;
    }
    this->vt->vf7__purecall(this, local_88);
    v8 = (struct s_14589dd30_0 *)sub_144f97130(24);
    if (v8 != NULL) {
        sub_14589dcc0(v8, ((void *)(a2)), a3, local_88);
    }
    v9 = this->f0x64_32;
    if (v9 != this->f0x60_32) {
        v10 = v9;
    } else {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)this)) + 96)), (v9 > 1 ? v9 >> 1 : 1) + v9);
        v10 = this->f0x64_32;
    }
    v11 = (void *)this->f0x68_64;
    this->f0x64_32 = v10 + 1;
    *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v8;
    sub_14589dc80(this->f0x64_32, ((void *)(this->f0x68_64)));
    return;
}
