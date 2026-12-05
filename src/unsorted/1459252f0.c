#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459252f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140b5bec0.h"
#include "unsorted/140d11850.h"
#include "unsorted/143018f50.h"
#include "unsorted/1440b3160.h"
#include "unsorted/144fc0620.h"

uint64_t sub_1459252f0(uint32_t a1, struct s_140d15620_1 *a2)
{
    struct s_1440b3160_0 *v1;
    struct s_1459252f0_32 *v2;

    v1 = (struct s_1440b3160_0 *)sub_144fc0920(a1);
    if (v1 != NULL) {
        v2 = (struct s_1459252f0_32 *)sub_1440b3160(v1, a2);
        if (v2 != NULL) {
            return sub_140b5c2a0(v2->f0x10_32);
        }
    }
    return 0;
}
