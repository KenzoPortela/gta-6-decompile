#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#define s_144d7bc60_1 s_1400720b0_37

#define FD_SLOTS_class_146738c80 FD_SLOTS_class_1467282b0
struct class_146738c80_vtbl { FD_SLOTS_class_146738c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146738c80_vtbl) == 128, "");
#define FD_FIELDS_class_146738c80 FD_FIELDS_class_1467282b0
struct class_146738c80 { union { struct class_146738c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146738c80 
#ifdef __cplusplus
struct class_146738c80 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146738c80) == 248, "");

struct class_1467288e0;
struct class_146738c80;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;

extern const uint8_t g_146732f38[];
extern const uint8_t g_146738c80[];

void *sub_144d7bc60(void *a1, struct s_144d7bc60_1 *a2);

#ifdef __cplusplus
}
#endif
