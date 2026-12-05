#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c33100.h"
#include "unsorted/140008ce0.h"
#include "unsorted/141cff1c0.h"
#include "unsorted/141d14170.h"
#include "unsorted/144d9a260.h"

struct class_146187fe0 *sub_141c33100(void *a1, void *a2)
{
    struct class_146187fe0 *v1, *v2;

    v1 = (struct class_146187fe0 *)sub_144d9c160(4736);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_146187fe0 *)(v1))->ctor(*(uint64_u *)a1, (int64_t)*(int32_u *)a2);
        v2 = v1;
    }
    sub_141cff250(((struct class_146187d60 *)(v2)));
    return v1;
}
