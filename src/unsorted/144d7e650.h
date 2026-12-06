#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#define s_144d7e770_36 s_1402bd670_32
#define s_144d7e650_1 s_1400720b0_37
#define s_144d7e6f0_32 s_1400df830_33
#define s_144d7e6f0_33 s_140adf960_34
#define s_144d7e6f0_34 s_140242ce0_33
#define s_144d7e770_32 s_144d1fef0_41
#define s_144d7e770_34 s_140007de0_32
#define s_144d7e770_35 s_140adf960_34

#define FD_SLOTS_class_146738540 FD_SLOTS_class_1467282b0
struct class_146738540_vtbl { FD_SLOTS_class_146738540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146738540_vtbl) == 128, "");
#define FD_FIELDS_class_146738540 FD_FIELDS_class_1467282b0
struct class_146738540 { union { struct class_146738540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146738540 
#ifdef __cplusplus
struct class_146738540 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146738540) == 248, "");
struct s_144d7e6f0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7e6f0_2) == 24, "");
struct s_144d7e770_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7e770_1) == 24, "");
struct s_144d7e770_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7e770_2) == 24, "");
struct s_144d7e770_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7e770_33) == 544, "");

struct class_1467288e0;
struct class_146738540;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;
struct s_144d7e6f0_2;
struct s_144d7e770_1;
struct s_144d7e770_2;

extern const uint8_t g_146732de8[];
extern const uint8_t g_146738540[];

void *sub_144d7e650(void *a1, struct s_144d7e650_1 *a2);
uint64_t sub_144d7e6f0(uint64_t a1, uint64_t a2, struct s_144d7e6f0_2 *a3, uint64_t a4);
uint64_t sub_144d7e770(uint64_t a1, struct s_144d7e770_1 *a2, struct s_144d7e770_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
