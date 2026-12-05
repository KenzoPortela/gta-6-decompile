#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d28420.h"
#include "unsorted/14004b940.h"
#include "unsorted/141cff1c0.h"
#include "unsorted/142680800.h"
#include "unsorted/144d9a260.h"

struct class_1462fc060 *sub_141d28420(void *a1, void *a2)
{
    struct class_1462fc060 *v1, *v2;

    v1 = (struct class_1462fc060 *)sub_144d9c160(4776);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1462fc060 *)(v1))->ctor(*(uint64_u *)a1, *(uint32_u *)a2);
        v2 = v1;
    }
    sub_141cff250(((struct class_146187d60 *)(v2)));
    return v1;
}
