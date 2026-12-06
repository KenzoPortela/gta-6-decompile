#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144887a50.h"
#include "unsorted/140001000.h"
#include "unsorted/142968d40.h"
#include "unsorted/144e72170.h"

uint64_t sub_144887a50(struct s_144887a50_0 *a1)
{
    struct s_144887a50_32 *v1;

    v1 = (struct s_144887a50_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1 = (struct s_144887a50_32 *)sub_144e726b0(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_142968d40(v1, a1->f0x8_32);
        }
    }
    return (uint64_t)v1;
}
