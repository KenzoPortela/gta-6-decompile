#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0bc30.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14434e8c0.h"
#include "unsorted/14434e8f0.h"
#include "unsorted/14434e9d0.h"
#include "unsorted/1458782b0.h"

uint64_t sub_145e0bc30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce2a78;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ce2a78, sub_140979f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14434e8c0, sub_14434e8f0, sub_140c10490);
        sub_141293be0(&g_146ce2a57, 0x8451f94f, 240, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458782b0());
    }
    return (uint64_t)v1;
}
