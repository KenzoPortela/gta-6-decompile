#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416018b0.h"
#include "unsorted/140317110.h"
#include "unsorted/140835770.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140af2100.h"
#include "unsorted/144da31b0.h"

uint64_t class_1461d2930::vf33()
{
    return this->sub_1416018c0();
}

uint64_t class_1461d2930::sub_1416018c0()
{
    uint32_t v1;
    struct s_144da31b0_0 *v2;
    uint64_t v3;
    struct s_1409519a0_0 *v4;

    v1 = this->f0x84_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 424));
    v3 = (uint64_t)v1 * 304;
    do {
        v4 = (struct s_1409519a0_0 *)sub_144da31b0(v2);
        if (v4 != NULL) {
            v4 = (struct s_1409519a0_0 *)sub_1409519a0(v4, 1, 0x7585d45d);
        }
        v2 = ((struct s_140837590_37 *)(((char *)((void *)v2)) + 304));
        v3 = v3 - 304;
    } while (v3 != 0);
    return (uint64_t)v4;
}
