#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143411030.h"
#include "unsorted/14007a980.h"
#include "unsorted/140a00460.h"
#include "unsorted/140af8330.h"
#include "unsorted/144d9f7c0.h"

uint64_t sub_143411030(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_140afb3d0_0 *v1;
    struct s_143411030_32 *v2;

    v1 = (struct s_140afb3d0_0 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140afb3d0_0 *)sub_140afb3d0(v1);
    if (v1 != NULL) {
        v2 = (struct s_143411030_32 *)sub_140afbc10(v1, *(uint32_u *)a2);
        if (v2 == NULL) {
            v1 = (struct s_140afb3d0_0 *)v2;
        } else {
            if (v2->f0x54_32 != a3) {
                v2->f0x54_32 = a3;
                sub_140afb970(v1, 0);
                return sub_140a00460(v1);
            }
            v1 = (struct s_140afb3d0_0 *)v2;
        }
    }
    return (uint64_t)v1;
}
