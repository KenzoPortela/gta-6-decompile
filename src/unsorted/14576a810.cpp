#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14576a810.h"
#include "unsorted/140001000.h"
#include "unsorted/14130ca10.h"
#include "unsorted/14139edb0.h"
#include "unsorted/14154dc60.h"
#include "unsorted/1415510f0.h"
#include "unsorted/1450caf90.h"

uint64_t sub_14576a810(struct s_14154dc60_0 *a1)
{
    struct s_1450caf90_0 *v1;
    struct class_14652e0f0 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1450caf90_0 *)sub_14154dc60(a1);
        v2 = (struct class_14652e0f0 *)sub_14130ca10();
        if (v2 != NULL) {
            ((struct class_14652e0f0 *)(v2))->ctor(v1);
            return (uint64_t)v2;
        }
    }
    return 0;
}
