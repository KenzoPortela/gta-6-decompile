#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144065770.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1406ab800.h"
#include "unsorted/14128b5a0.h"
#include "unsorted/145bbc190.h"

uint64_t sub_144065770(uint64_t a1, struct s_145bbc190_1 *a2, uint32_t a3)
{
    struct s_144065770_32 *v1;
    uint64_t v2;

    v1 = (struct s_144065770_32 *)sub_145bbc190(a1, a2);
    VCALL(v1, 1)(v1, a3);
    v2 = sub_14128bc40(v1);
    VCALL(v1, 0)(v1, 1);
    return v2;
}
