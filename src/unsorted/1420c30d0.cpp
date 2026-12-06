#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c30d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1450efd40.h"

uint64_t class_1465c7fa0::vf6()
{
    struct s_1420c30d0_32 *v1;

    v1 = (struct s_1420c30d0_32 *)sub_144db7a60(this->f0x10_64);
    if (v1 != NULL) {
        v1 = (struct s_1420c30d0_32 *)sub_1450f21c0(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)((void *)v1 + 18) = *(uint8_t *)((void *)v1 + 18) & 0xf9;
        }
    }
    return (uint64_t)v1;
}
