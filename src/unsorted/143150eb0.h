#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/144caaf60.h"
#define s_143151750_38 s_140240890_32
#define s_143150eb0_33 s_14037f780_34
#define s_143150eb0_34 s_1400095e0_32
#define s_143150ff0_35 s_14025e1e0_0
#define s_143150ff0_36 s_140de2240_33
#define s_143150ff0_37 s_1400262f0_0
#define s_143150ff0_38 s_142adf5c0_3
#define s_143150ff0_39 s_140014c20_0
#define s_143151750_0 s_1400056a0_0
#define s_143151750_32 s_140003ab0_36
#define s_143151750_33 s_1402ad2d0_0
#define s_143151750_34 s_140f49760_32
#define s_143151750_35 s_140001440_34
#define s_143151750_37 s_140384c90_32
#define s_143151750_39 s_14023f840_35
#define s_143151750_40 s_140001440_34
#define s_143152960_2 s_140014c20_0
#define s_143152960_32 s_14037f420_0

#define FD_SLOTS_class_14671dd30 FD_SLOTS_class_14671a870
struct class_14671dd30_vtbl { FD_SLOTS_class_14671dd30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dd30_vtbl) == 24, "");
#define FD_FIELDS_class_14671dd30 FD_FIELDS_class_14671a870 \
    uint8_t _pad_0xc[4];
struct class_14671dd30 { union { struct class_14671dd30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dd30 
#ifdef __cplusplus
int8_t vf1(struct s_143150eb0_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dd30) == 16, "");
struct s_143150eb0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143150eb0_1) == 32, "");
struct s_143150eb0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[932];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[1276];
    uint32_t f0x93c_32;
    uint64_t f0x940_64;
    uint8_t _pad_0x948[96];
    uint32_t f0x9a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143150eb0_32) == 2476, "");
struct s_143150ff0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143150ff0_33) == 80, "");
struct s_143150ff0_34 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143150ff0_34) == 72, "");
struct s_143151750_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143151750_1) == 16, "");
struct s_143151750_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143151750_36) == 16, "");
#define s_143150ff0_32 class_1463cd830
#define s_143150ff0_0 class_1463cdad0

struct class_14671dd30;
struct s_143150eb0_1;
#define s_143150ff0_0 class_1463cdad0
struct class_1463cdad0;
struct s_1400056a0_0;
struct s_143151750_1;
struct s_140014c20_0;
#define s_1450fce70_0 class_1463cdad0
struct class_1463cdad0;

int8_t sub_143150ff0(struct s_143150ff0_0 *a1, void *a2, float a3);
uint64_t sub_143151750(struct s_143151750_0 *a1, struct s_143151750_1 *a2, void *a3);
int8_t sub_143152960(struct s_1450fce70_0 *a1, uint64_t a2, struct s_143152960_2 *a3, void *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
