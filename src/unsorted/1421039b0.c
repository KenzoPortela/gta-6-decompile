#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421039b0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1407fb110.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f820f0.h"

int32_t class_14664de90__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_1421039b0_32 *v2;
    uint8_t v3;

    if (sub_144e6ea00(a2, 0) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1421039b0_32 *)sub_144f820f0();
        v3 = v2->f0x338_8;
        v1 = ((uint64_t)(uint32_t)(((uint64_t)v2 & 0xffffffffffffff00) | v3) & 0xffffffffffffff00) | (((v3 & 4) >> 2) & v3);
    }
    return v1;
}
