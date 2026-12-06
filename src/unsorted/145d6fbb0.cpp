#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6fbb0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1420782a0.h"
#include "unsorted/1421bac40.h"
#include "unsorted/143681950.h"

uint64_t sub_145d6fbb0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b73d08;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b73d08, sub_143681950);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420782a0, sub_1421bdf50, sub_140004380);
    }
    return (uint64_t)v1;
}
