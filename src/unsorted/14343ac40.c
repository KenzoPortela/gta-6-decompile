#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14343ac40.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14037f390.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/140ac7070.h"
#include "unsorted/14343a950.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1455b9fd0.h"

uint64_t sub_14343ac40(struct s_14343ac40_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14343ac40_32 *v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_14343ac40_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14343ac40_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(v1);
        if (a3 == 0) {
            local_1a = 255;
            v1 = (struct s_14343ac40_32 *)sub_140ac7480(v2, a2, sub_14037f390, a1, &local_1a);
        } else {
            local_19 = 255;
            v1 = (struct s_14343ac40_32 *)sub_1409e5a90(v2, a2, sub_14037f390, a1, &local_19);
        }
    }
    return (uint64_t)v1;
}
