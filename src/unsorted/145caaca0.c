#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145caaca0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/14032a8a0.h"
#include "unsorted/140a78230.h"
#include "unsorted/144e529a0.h"
#include "unsorted/144e52aa0.h"
#include "unsorted/1451d3c40.h"
#include "unsorted/145647140.h"

void sub_145caaca0(struct s_145caaca0_0 *a1)
{
    struct s_145caaca0_32 *v1;
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(local_1038, 0xf0a244ef, local_1008, 4096);
    if (a1->f0x650_8 == 1) {
        v1 = (struct s_145caaca0_32 *)sub_1451d3c40(a1->f0x8_16);
        if (v1 != NULL) {
            sub_140a78950(v1->f0x45e_16);
        }
        a1->f0x650_8 = 0;
    }
    sub_144e529a0(local_1038);
    return;
}
