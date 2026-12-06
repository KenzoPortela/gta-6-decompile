#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dcc850.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401ad270.h"
#include "unsorted/144dee960.h"

uint64_t sub_143dcc850(uint32_t a1)
{
    if ((uint8_t)sub_1401af4b0() == 0) {
        return sub_143dcc880(a1);
    }
    return 0;
}

uint64_t sub_143dcc880(uint32_t a1)
{
    struct class_14654d350 *v1;

    v1 = (struct class_14654d350 *)sub_144dee960();
    return v1->vt->vf6(v1, a1);
}
