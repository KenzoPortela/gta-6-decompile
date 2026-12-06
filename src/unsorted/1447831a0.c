#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447831a0.h"
#include "unsorted/140014c60.h"
#include "unsorted/144783180.h"
#include "unsorted/1448aa100.h"
#include "unsorted/144ed4bb0.h"

uint64_t sub_1447831a0(struct s_144ed4bc0_0 *a1, struct s_1448b55a0_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = sub_144ed4bb0(a1, a3, a5, &local_10);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_1448b55a0(a2, local_10);
}
