#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc9b00.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cc9a80.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6280.h"

uint64_t class_146363e70::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc9b00_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142cc9b00_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v1 = (struct s_142cc9b00_32 *)sub_144ef6280(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = this->f0xc_32;
            v3 = ((uint8_t)v2 ^ 1) | (*(uint32_u *)((void *)v1 + 36) & 0xfffffffe);
            *(uint32_u *)((void *)v1 + 32) = (v2 << 31) | (*(uint32_u *)((void *)v1 + 32) & 0x7fffffff);
            *(uint32_u *)((void *)v1 + 36) = v3;
        }
    }
    return (uint64_t)v1;
}
