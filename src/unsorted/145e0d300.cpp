#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0d300.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/144349600.h"
#include "unsorted/144349630.h"
#include "unsorted/144349680.h"
#include "unsorted/145810b20.h"
#include "unsorted/1458782b0.h"
#include "unsorted/1458bfb80.h"
#include "unsorted/14595d180.h"

uint64_t sub_145e0d300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce5520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce5520)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144349600)), ((uint64_t)(sub_144349630)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce53d3 = sub_1458bfb80();
        *(uint64_u *)&g_146ce542f = sub_145810b20();
        *(uint64_u *)&g_146ce548b = sub_1458782b0();
        *(uint64_u *)&g_146ce54e7 = sub_14595d190();
        sub_141293be0(&g_146ce538f, 0x8451f94f);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595d180());
    }
    return (uint64_t)v1;
}
