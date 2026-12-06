#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415bc50.h"
#include "unsorted/14044f900.h"
#include "unsorted/14407c810.h"

uint64_t sub_14415bc50(void *a1, struct s_14044f900_0 *a2)
{
    sub_14407c810(a2, "MinAndBoundingRadius", a1);
    return sub_14407c810(a2, "MaxAndInscribedRadius", a1 + 16);
}
