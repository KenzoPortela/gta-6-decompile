#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8f700.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d0bea0.h"
#include "unsorted/140d1d010.h"
#include "unsorted/1437975a0.h"
#include "unsorted/143797670.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ef1de0.h"

uint64_t sub_145d8f700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbf110));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbf110)), ((uint64_t)(sub_140d0bea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437975a0)), ((uint64_t)(sub_145ef1de0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140d1d010());
    }
    return (uint64_t)v1;
}
