#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144975f80_1 s_1421316a0_33
#define s_144975f80_32 s_1421316a0_34
#define s_144975f80_34 s_140166af0_37
#define s_144975f80_35 s_14001a900_38
#define s_144975f80_36 s_1403e5690_33
#define s_144975f80_38 s_14001a900_38
#define s_144975f80_39 s_14018f440_16
#define s_144975f80_40 s_1401184e0_32
#define s_144975f80_42 s_1401184e0_32
#define s_144975f80_44 s_140166af0_37
#define s_144975f80_46 s_14001a900_38
#define s_144975f80_47 s_14002cc50_32
#define s_144975f80_49 s_140166af0_37
#define s_144975f80_51 s_14001a900_38
#define s_144975f80_52 s_140003340_34
#define s_144975f80_53 s_140003340_34
#define s_144975f80_54 s_14001a900_38
#define s_144975f80_55 s_140003340_34
#define s_144975f80_56 s_14001a900_38
#define s_144975f80_57 s_140003340_34

struct s_144975f80_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144975f80_33) == 56, "");
struct s_144975f80_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144975f80_37) == 56, "");
struct s_144975f80_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144975f80_41) == 248, "");
struct s_144975f80_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144975f80_43) == 56, "");
struct s_144975f80_45 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144975f80_45) == 56, "");
struct s_144975f80_48 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144975f80_48) == 56, "");
struct s_144975f80_50 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144975f80_50) == 56, "");

struct s_1421316a0_33;

extern const uint8_t g_14669a060[];
extern const uint8_t g_14669a070[];

void sub_144975f80(uint64_t a1, struct s_144975f80_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
