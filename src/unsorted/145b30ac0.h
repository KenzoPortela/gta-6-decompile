#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#define s_145b30ac0_1 s_1400720b0_37

#define FD_SLOTS_class_1467484c0 FD_SLOTS_class_1467282b0 \
    fn_t vf16;
struct class_1467484c0_vtbl { FD_SLOTS_class_1467484c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467484c0_vtbl) == 136, "");
#define FD_FIELDS_class_1467484c0 FD_FIELDS_class_1467282b0
struct class_1467484c0 { union { struct class_1467484c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467484c0 
#ifdef __cplusplus
struct class_1467484c0 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467484c0) == 248, "");

struct class_1467288e0;
struct class_1467484c0;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;

extern const uint8_t g_146733dd8[];
extern const uint8_t g_1467484c0[];

void *sub_145b30ac0(void *a1, struct s_145b30ac0_1 *a2);

#ifdef __cplusplus
}
#endif
