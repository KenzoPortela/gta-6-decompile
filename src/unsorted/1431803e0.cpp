#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431803e0.h"
#include "unsorted/14148d350.h"
#include "unsorted/14316bec0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14580bac0.h"

struct class_14670d500 *class_14670d500::vf2()
{
    struct class_14670d500 *v1, *v2;

    v1 = (struct class_14670d500 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14670d500 *)(v1))->ctor();
        v2 = v1;
    } else {
        v2 = NULL;
    }
    sub_14316cfe0(this, v2);
    return v1;
}
