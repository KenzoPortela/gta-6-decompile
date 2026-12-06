#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#define s_144d20d20_32 s_1402bc1e0_32
#define s_144d20ae0_35 s_1402bd670_32
#define s_144d20c80_35 s_1402bd670_32
#define s_144d20ae0_33 s_1445d0760_0
#define s_144d20ae0_34 s_140bd7660_34
#define s_144d20c80_33 s_140007de0_32
#define s_144d20c80_34 s_140adf960_34
#define s_144d20df0_1 s_1400720b0_37
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_14672a8a0 FD_SLOTS_class_146737e30
struct class_14672a8a0_vtbl { FD_SLOTS_class_14672a8a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14672a8a0_vtbl) == 128, "");
#define FD_FIELDS_class_14672a8a0 FD_FIELDS_class_146737e30
struct class_14672a8a0 { union { struct class_14672a8a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14672a8a0 
#ifdef __cplusplus
struct class_14672a8a0 * ctor(struct class_14663eae8 *a2); struct class_14672a8a0 * ctor_2(struct class_14663eae8 *a2); struct class_14672a8a0 * ctor_3(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14672a8a0) == 248, "");
struct s_144d20ae0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d20ae0_0) == 144, "");
struct s_144d20ae0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d20ae0_32) == 80, "");
struct s_144d20c80_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d20c80_1) == 24, "");
struct s_144d20c80_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d20c80_2) == 24, "");
struct s_144d20c80_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d20c80_32) == 544, "");
#define s_144d20d20_2 class_14663e220

struct class_1467288e0;
struct class_14672a790;
struct class_14672a8a0;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
#define s_140ebbc80_1 class_14663e220
struct class_14663e220;
struct s_144d20ae0_0;
struct s_144d20c80_1;
struct s_144d20c80_2;
#define s_144d20d20_2 class_14663e220
struct class_14663e220;
struct s_1400720b0_37;
struct s_14041fc70_0;

extern const uint8_t g_14672a8a0[];
extern const uint8_t g_1467340d8[];

void sub_144d20ae0(struct s_144d20ae0_0 *a1, void *a2);
uint64_t class_14672a790__vf28(uint64_t a1, struct s_144d20c80_1 *a2, struct s_144d20c80_2 *a3, uint64_t a4);
uint64_t class_14672a8a0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d20d20_2 *a3);
void *sub_144d20df0(void *a1, struct s_144d20df0_1 *a2);

#ifdef __cplusplus
}
#endif
