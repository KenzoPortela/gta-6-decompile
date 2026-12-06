#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1c5e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145af43f0.h"
#include "unsorted/145af4400.h"
#include "unsorted/145af4420.h"

void *sub_142f1c5e0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(176, 16);
    if (v1 != NULL) {
        sub_145af43f0(v1);
        sub_145af4400(v1 + 8);
        sub_145af4420(v1 + 16);
    }
    return v1;
}
