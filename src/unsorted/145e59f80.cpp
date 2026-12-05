#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e59f80.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d9d390.h"
#include "unsorted/141426b50.h"
#include "unsorted/144615b20.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458f4250.h"

uint64_t sub_145e59f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d486e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d486e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144615b20)), ((uint64_t)(sub_1458f4250)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141426b50());
    }
    return (uint64_t)v1;
}
