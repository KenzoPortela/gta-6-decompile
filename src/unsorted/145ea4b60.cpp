#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea4b60.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1420782a0.h"
#include "unsorted/1421bac40.h"
#include "unsorted/144d93c20.h"

uint64_t sub_145ea4b60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dfcae0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146dfcae0, sub_144d93c20);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420782a0, sub_1421bdf50, sub_140004380);
    }
    return (uint64_t)v1;
}
